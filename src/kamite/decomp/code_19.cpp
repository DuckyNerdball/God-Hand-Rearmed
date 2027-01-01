// Written by tools/decomp (decomp.h): the decomp's C at 0x190000 to 0x19FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cOm10.cpp

// cOm10::setCarry (SetStateDisabled_190068)
template <class Env>
bool f190068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x654u)) != 0)
    {
        c.call(0x1FD668u, 0x19009Cu, {I(c.u32((self + 0x654u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x1900B0u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x1900B8u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm10::setBreak (cOmBase_startKnockStepG)
template <class Env>
bool f1900C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
        {
            {
                c.putQuad(o1, vf0);
            }
            vf4 = c.quad(self_2);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o1, vf4);
            {
                vf4 = c.quad(o1);
                c.putQuad(o0, vf4);
            }
        }
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        flag_2 = (self + 0x5B0u);
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00166730.c

// GetSingletonA
template <class Env>
bool f190178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785BD8u;
    if (c.s32(0x785BD8u) == 0)
    {
        c.call(0x1C8F30u, 0x19019Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x1901B4u, {I(p), I(0x423F00u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm11.cpp

// cOm11::cOm11 (InitObjSlots_1901C8)
template <class Env>
bool f1901C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1901F0u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x423F58u);
    t1 = (self + 0x620u);
    t2 = 24;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x190220u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0xF80u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm11::~cOm11 (FreeMultiSlotResources_190250)
template <class Env>
bool f190250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423F58u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) != 0)
            {
                c.call(0x1FE278u, 0x1902A4u, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x610u)) != 0)
    {
        c.call(0x1FE148u, 0x1902C8u, {I(0x574380u), I(c.u32((self + 0x610u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x610u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1902D8u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm11::Initialize (cOm11_Initialize)
template <class Env>
bool f1902F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // boardSize
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // boardOfs
    [[maybe_unused]] const uint32_t o2 = sp + 0x90u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // postSize
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // postOfs0
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // postOfs1
    [[maybe_unused]] const uint32_t o9 = sp + 0x60u; // postOfs2
    [[maybe_unused]] const uint32_t o10 = sp + 0x70u; // postOfs3
    [[maybe_unused]] const uint32_t o11 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // boardPos
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o25 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    float vx{};
    float vx_2{};
    float vz{};
    float vx_3{};
    float vz_2{};
    float vx_4{};
    float vz_3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t flag{};
    uint32_t t10{};
    uint32_t flag_2{};
    uint32_t t11{};
    uint32_t flag_3{};
    uint32_t t12{};
    uint32_t flag_4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t13{};
    int32_t t14{};
    int32_t no_2{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t flag_5{};
    int32_t no_3{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t flag_6{};
    uint32_t num{};
    int32_t no_4{};
    uint32_t t19{};
    uint8_t t20{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts{};
    int32_t no_5{};
    uint32_t t21{};
    uint8_t t22{};
    uint32_t t23{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19033Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.0f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 8.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x190394u, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x610u), t1);
    if (c.u32((self + 0x610u)) != 0)
    {
        t4 = c.u32((self + 0x610u));
        no = static_cast<int32_t>(c.u8(0x424018u));
        c.put32(o2, no);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t3 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
            }
            if (t3 != 0)
            {
                t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end3;
            }
            t2 = 0x0u;
        }
    end3:;
        {
            c.putF(o5, 0.0f);
            c.putF((o5 + 0x4u), 0.0f);
            c.putF((o5 + 0x8u), 0.0f);
            c.putF((o5 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x190414u, {I(t4), I((t2 + 0x80u)), I(o1), I(o5), I(o0)}); // cDamageUnit::AddDamageCollBox
        c.put16((c.u32((self + 0x610u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x610u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x190438u, {I(c.u32((self + 0x610u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.putF(o6, 0.3f);
        c.putF((o6 + 0x4u), 2.0f);
        c.putF((o6 + 0x8u), 0.3f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    vx = (-2.66f);
    {
        c.putF(o7, vx);
        c.putF((o7 + 0x4u), 0.34f);
        c.putF((o7 + 0x8u), 1.765f);
        c.putF((o7 + 0xCu), 1.0f);
    }
    vx_2 = (-2.66f);
    vz = (-0.028f);
    {
        c.putF(o8, vx_2);
        c.putF((o8 + 0x4u), 0.34f);
        c.putF((o8 + 0x8u), vz);
        c.putF((o8 + 0xCu), 1.0f);
    }
    vx_3 = (-2.66f);
    vz_2 = (-1.86f);
    {
        c.putF(o9, vx_3);
        c.putF((o9 + 0x4u), 0.34f);
        c.putF((o9 + 0x8u), vz_2);
        c.putF((o9 + 0xCu), 1.0f);
    }
    vx_4 = (-2.66f);
    vz_3 = (-3.73f);
    {
        c.putF(o10, vx_4);
        c.putF((o10 + 0x4u), 0.34f);
        c.putF((o10 + 0x8u), vz_3);
        c.putF((o10 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x190514u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t5);
    c.call(0x1FE218u, 0x190528u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t6);
    c.call(0x1FE218u, 0x19053Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t7);
    c.call(0x1FE218u, 0x190550u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t8);
    if (c.u32((self + 0x600u)) != 0)
    {
        t9 = c.u32((self + 0x600u));
        {
            c.putF(o11, 0.0f);
            c.putF((o11 + 0x4u), 0.0f);
            c.putF((o11 + 0x8u), 0.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x190584u, {I(t9), I((self + 0x80u)), I(o7), I(o11), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        t10 = c.u32((self + 0x604u));
        {
            c.putF(o12, 0.0f);
            c.putF((o12 + 0x4u), 0.0f);
            c.putF((o12 + 0x8u), 0.0f);
            c.putF((o12 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1905C4u, {I(t10), I((self + 0x80u)), I(o8), I(o12), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag_2 = c.u32((self + 0x604u));
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        t11 = c.u32((self + 0x608u));
        {
            c.putF(o13, 0.0f);
            c.putF((o13 + 0x4u), 0.0f);
            c.putF((o13 + 0x8u), 0.0f);
            c.putF((o13 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x190604u, {I(t11), I((self + 0x80u)), I(o9), I(o13), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag_3 = c.u32((self + 0x608u));
        {
            c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    if (c.u32((self + 0x60Cu)) != 0)
    {
        t12 = c.u32((self + 0x60Cu));
        {
            c.putF(o14, 0.0f);
            c.putF((o14 + 0x4u), 0.0f);
            c.putF((o14 + 0x8u), 0.0f);
            c.putF((o14 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x190640u, {I(t12), I((self + 0x80u)), I(o10), I(o14), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag_4 = c.u32((self + 0x60Cu));
        {
            c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.put16((self + 0xF88u), 1);
    c.put16((self + 0xF8Au), c.s16((self + 0xF88u)));
    c.put16((self + 0xF8Cu), c.s16((self + 0xF8Au)));
    c.put16((self + 0xF8Eu), c.s16((self + 0xF8Cu)));
    c.call(0x1B7280u, 0x190674u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x190684u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x190694u, {I(self), I(2u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906A4u, {I(self), I(3u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906B4u, {I(self), I(4u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906C4u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906D4u, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906E4u, {I(self), I(0x42u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906F4u, {I(self), I(0x43u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x190704u, {I(self), I(0x44u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x424010u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t14 = j < (add(static_cast<int32_t>(c.u8((0x424010u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x424010u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t14 != 0)
                {
                    {
                        t13 = c.u8((self + 0x2B4u));
                    }
                    t14 = j < static_cast<int32_t>(t13);
                }
                if (!((t14 != 0))) break;
                c.loop();
                {
                    no_2 = j;
                    c.put32(o2, no_2);
                    {
                        c.put32(o15, 0);
                        c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t16 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o15)) && (c.s32(o2) < c.s32(o16))));
                        }
                        if (t16 != 0)
                        {
                            t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end22;
                        }
                        t15 = 0x0u;
                    }
                end22:;
                    flag_5 = (t15 + 0x154u);
                    {
                        c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_3 = j;
                    c.put32(o2, no_3);
                    {
                        c.put32(o17, 0);
                        c.put32(o18, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t18 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o17)) && (c.s32(o2) < c.s32(o18))));
                        }
                        if (t18 != 0)
                        {
                            t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end25;
                        }
                        t17 = 0x0u;
                    }
                end25:;
                    flag_6 = (t17 + 0x154u);
                    {
                        c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    num = static_cast<uint32_t>(c.u8(0x424023u));
    {
        c.putQuad(o19, vf0);
    }
    no_4 = static_cast<int32_t>(c.u8(0x424018u));
    c.put32(o2, no_4);
    {
        c.put32(o20, 0);
        c.put32(o21, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t20 = static_cast<uint8_t>(c.s32(o2) < c.s32(o21));
        }
        if (t20 != 0)
        {
            t19 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end29;
        }
        t19 = 0x0u;
    }
end29:;
    c.call(0x147C60u, 0x19085Cu, {I(o19), I(t19)}); // MtxGetTrans
    i_2 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < num)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            no_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x424022u)) + i_2));
            c.put32(o2, no_5);
            {
                c.put32(o22, 0);
                c.put32(o23, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t22 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o22)) && (c.s32(o2) < c.s32(o23))));
                }
                if (t22 != 0)
                {
                    t21 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end32;
                }
                t21 = 0x0u;
            }
        end32:;
            pParts = t21;
            {
                c.putQuad(o24, vf0);
            }
            c.call(0x147C60u, 0x1908B8u, {I(o24), I(pParts)}); // MtxGetTrans
            {
                {
                    c.putQuad(o26, vf0);
                }
                vf4 = c.quad(o24);
                vf5 = c.quad(o19);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o26, vf4);
                {
                    vf4 = c.quad(o26);
                    c.putQuad(o25, vf4);
                }
            }
            {
                if (o24 != o25)
                {
                    c.putF(o24, c.f32(o25));
                    c.putF((o24 + 0x4u), c.f32((o25 + 0x4u)));
                    c.putF((o24 + 0x8u), c.f32((o25 + 0x8u)));
                }
                t23 = o24;
            }
            c.call(0x147C40u, 0x190904u, {I(pParts), I(o24)}); // MtxSetTrans
        }
        i_2 = i_2 + 1u;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOm11::R0_wait (UpdateSlotHitCounters_190BF0)
template <class Env>
bool f190BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t damage{};
    uint32_t t2{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1B7380u, 0x190C34u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0xF88u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0xF88u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0xF88u))) < 0)
                {
                    c.put8((self + 0xF90u), static_cast<int8_t>(i));
                    flag = (self + 0x5B0u);
                    {
                        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                    }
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
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cOm11::R0_die (Tramp_func_001B79B0_001915B8)
template <class Env>
bool f1915B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1915C8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm11::startPiece (func_001915D8)
template <class Env>
bool f1915D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // pieceSpeed
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // pieceRotSpeed
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t unnamed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t o{};
    uint32_t o_2{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    int32_t no_5{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    unnamed = static_cast<int32_t>(c.arg(4));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o5, 0);
        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
        }
        if (t6 != 0)
        {
            t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end7;
        }
        t5 = 0x0u;
    }
end7:;
    c.call(0x1501D0u, 0x1916CCu, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o7, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o8, vf4);
    }
    c.call(0x31D020u, 0x1916F0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x191710u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x191724u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x191738u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x19174Cu, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x191760u, {}); // fRand1_1
    t12 = c.f0();
    c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t12, 0.08f))));
    t15 = ((self + static_cast<uint32_t>(no) * 96u) + 0x620u);
    no_5 = no;
    c.put32(o0, no_5);
    {
        c.put32(o9, 0);
        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end11;
        }
        t13 = 0x0u;
    }
end11:;
    mtx = (t13 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x1917D0u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1917DCu, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1917E8u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1917F8u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x191804u, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x191810u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x191838u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm11::breakPost (SetSlotEntryBitFlag_191860)
template <class Env>
bool f191860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (c.u32(((self + no * 4u) + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x191894u, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    flag = (self + 0xF80u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// cOm11::breakGroup (func_001918D0)
template <class Env>
bool f1918D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // group
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    float s{};
    __m128i g3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.put32(o0, static_cast<int32_t>(c.arg(2)));
    flag = (self + 0xF80u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
    c.call(0x1B7280u, 0x191930u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x191940u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x191950u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x191960u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        s = 0.02f;
        {
            vf4 = c.quad(o1);
            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g3));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o1, vf4);
        }
        t2 = o1;
    }
    i = static_cast<int32_t>(c.u8((0x424010u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t4 = (add(static_cast<int32_t>(c.u8((0x424010u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x424010u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t4) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x1915D8u, 0x1919F0u, {I(self), I(i), I(o1), I(o2), I(c.s32(o0))}); // cOm11::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001901c8.c

// GetObjSingleton_191A60
template <class Env>
bool f191A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BE8u) == 0)
    {
        c.call(0x1B8058u, 0x191A84u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x191A9Cu, {I(0x785BE8u), I(0x424008u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm12.cpp

// cOm12::cOm12 (InitObjSlots_191AB0)
template <class Env>
bool f191AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x191AD8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x424040u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x191B08u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm12::~cOm12 (ResetField214FreeField600_191B38)
template <class Env>
bool f191B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424040u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x191B74u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x191B84u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm12::Initialize (cOm12_Initialize)
template <class Env>
bool f191B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x191BB8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.3358f);
        c.putF((o0 + 0x4u), 0.901f);
        c.putF((o0 + 0x8u), 0.1776f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x191C30u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x191C60u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x191CA4u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm12::Move (Tramp_func_001C29D0_00191CC8)
template <class Env>
bool f191CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x191CD8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001901c8.c

// GetObjSingleton_191CE8
template <class Env>
bool f191CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BF8u) == 0)
    {
        c.call(0x1C3BE8u, 0x191D0Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x191D24u, {I(0x785BF8u), I(0x424110u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm13.cpp

// cOm13::cOm13 (InitObjSlots_191D38)
template <class Env>
bool f191D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x191D60u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x424128u);
    t1 = (self + 0x650u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x191D90u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm13::~cOm13 (cOm13__dtor)
template <class Env>
bool f191DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424128u);
    c.call(0x1BBF00u, 0x191DDCu, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOm13::Initialize (cOmDoor_initWithBox)
template <class Env>
bool f191DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x191E08u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.449f);
        c.putF((o0 + 0x4u), 2.4318f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vx_2 = ((-0.7245f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x191E90u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x191EC0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x610u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.call(0x1BD228u, 0x191EF4u, {I(self)}); // cOmDoor::setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7);
    c.call(0x1BBF68u, 0x191F0Cu, {I(self)}); // cOmDoor::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm13::Move (Tramp_func_001BC0A0_00191F30)
template <class Env>
bool f191F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x191F40u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001901c8.c

// GetObjSingleton_191F50
template <class Env>
bool f191F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C08u) == 0)
    {
        c.call(0x1BD528u, 0x191F74u, {}); // func_001BD528
        c.call(0x31EEA8u, 0x191F8Cu, {I(0x785C08u), I(0x4241D8u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm14.cpp

// cOm14::cOm14 (InitObjSlots_191FA0)
template <class Env>
bool f191FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x191FC8u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x4241F0u);
    t1 = (self + 0x650u);
    t2 = 0;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x191FF8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm14::~cOm14 (cOm14__dtor)
template <class Env>
bool f192028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4241F0u);
    c.call(0x1BBF00u, 0x192044u, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOm14::Initialize (DoorBoxObj_construct)
template <class Env>
bool f192050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192070u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.45f);
        c.putF((o0 + 0x4u), 3.0f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vx_2 = ((-0.725000024f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1920F4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x192124u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x610u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.call(0x1BD228u, 0x192158u, {I(self)}); // cOmDoor::setObjCollision
    c.put8((self + 0x624u), 1);
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x19216Cu, {I(self)}); // cOmDoor::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm14::Move (Tramp_func_001BC0A0_00192198)
template <class Env>
bool f192198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x1921A8u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001901c8.c

// GetOrInit_D785C18_1921B8
template <class Env>
bool f1921B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C18u) == 0)
    {
        c.call(0x1BD528u, 0x1921DCu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x1921F4u, {I(0x785C18u), I(0x4242A0u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C18u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm15.cpp

// cOm15::~cOm15 (InitObjVtableFreeField604_192210)
template <class Env>
bool f192210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424328u);
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x19224Cu, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x604u), 0x0u);
    }
    c.call(0x1B6F38u, 0x19225Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm15::Initialize (cOm15_Initialize)
template <class Env>
bool f192270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192290u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.74f);
        c.putF((o0 + 0x4u), 2.36f);
        c.putF((o0 + 0x8u), 0.274f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = (1.17999995f);
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x192314u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0)
    {
        t2 = c.u32((self + 0x604u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x19234Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    c.call(0x1B7280u, 0x19235Cu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19236Cu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.put16((self + 0x602u), 30);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 10) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end6;
                }
                t3 = 0x0u;
            }
        end6:;
            flag = (t3 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end9;
                }
                t5 = 0x0u;
            }
        end9:;
            flag_2 = (t5 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm15::R0_wait (func_00192588)
template <class Env>
bool f192588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t o{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint8_t t4{};
    float t5{};
    uint32_t flag_5{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) != 0)
    {
        o = (c.u32((self + 0x604u)) + 0x10u);
        {
            vf4 = c.quad(o);
            c.putQuad(o0, vf4);
        }
        self_2 = (self + 0x5C0u);
        {
            if (self_2 != o0)
            {
                c.putF(self_2, c.f32(o0));
                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t1 = self_2;
        }
        flag = c.u32((c.u32((self + 0x604u)) + 0x60u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
        }
        if (t2 != 0)
        {
            flag_2 = c.u32((c.u32((self + 0x604u)) + 0x60u));
            {
                t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 6) & INT64_C(1)) != 0);
            }
            if (t3 != 0)
            {
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
                flag_3 = (self + 0x5B0u);
                {
                    c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 0))));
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
        flag_4 = c.u32((c.u32((self + 0x604u)) + 0x60u));
        {
            t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 3) & INT64_C(1)) != 0);
        }
        if (t4 != 0)
        {
            c.call(0x31D000u, 0x19263Cu, {}); // fRand0_1
            t5 = c.f0();
            if (flt(t5, 0.8f))
            {
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
                flag_5 = (self + 0x5B0u);
                {
                    c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 0))));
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

// cOm15::R0_die (Tramp_func_001B79B0_001928B0)
template <class Env>
bool f1928B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1928C0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm15::setAllPiece (cOmDamaged_switchOff)
template <class Env>
bool f1928D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FD668u, 0x1928FCu, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x19290Cu, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19291Cu, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x19292Cu, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x19293Cu, {I(self), I(0x80u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
done:
    return c.leave();
}

// ---- src/cod/00192960.c

// GetOrInit_D_00785C28_192960
template <class Env>
bool f192960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C28u) == 0)
    {
        c.call(0x1B8058u, 0x192984u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x19299Cu, {I(0x785C28u), I(0x4243D8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C28u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm17.cpp

// cOm17::cOm17 (cOm17__ctor)
template <class Env>
bool f1929B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1929D8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4243F0u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x192A08u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm17::~cOm17 (ResetField214FreeField600B_192A38)
template <class Env>
bool f192A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4243F0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x192A74u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x192A84u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm17::Initialize (cOm17_Initialize)
template <class Env>
bool f192A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192AB8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.2f);
        c.putF((o0 + 0x4u), 1.2f);
        c.putF((o0 + 0x8u), 0.4f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x192B30u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x192B60u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x192BA4u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm17::Move (Tramp_func_001C29D0_00192BC8)
template <class Env>
bool f192BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x192BD8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/00192960.c

// GetObjSingleton_192BE8
template <class Env>
bool f192BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C38u) == 0)
    {
        c.call(0x1C3BE8u, 0x192C0Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x192C24u, {I(0x785C38u), I(0x4244C0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C38u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm18.cpp

// cOm18::cOm18 (InitObjSlots_192C38)
template <class Env>
bool f192C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x192C60u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4244D8u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x192C90u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm18::~cOm18 (ResetField214FreeField600C_192CC0)
template <class Env>
bool f192CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4244D8u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x192CFCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x192D0Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm18::Initialize (cOm18_Initialize)
template <class Env>
bool f192D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size0
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // size1
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // box0
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // box1
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // ofs0
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // ofs1
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vx_3{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192D50u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.4f);
        c.putF((o0 + 0x4u), 1.2f);
        c.putF((o0 + 0x8u), 2.3f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 2.3f);
        c.putF((o1 + 0x4u), 1.2f);
        c.putF((o1 + 0x8u), 0.4f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o2, vx);
        c.putF((o2 + 0x4u), vy);
        c.putF((o2 + 0x8u), vz);
        c.putF((o2 + 0xCu), 1.0f);
    }
    vx_2 = c.f32(o1);
    vy_2 = c.f32((o1 + 0x4u));
    vz_2 = c.f32((o1 + 0x8u));
    {
        c.putF(o3, vx_2);
        c.putF((o3 + 0x4u), vy_2);
        c.putF((o3 + 0x8u), vz_2);
        c.putF((o3 + 0xCu), 1.0f);
    }
    {
        c.putF(o4, 0.0f);
        c.putF((o4 + 0x4u), 0.0f);
        c.putF((o4 + 0x8u), 1.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    vx_3 = (-1.0f);
    {
        c.putF(o5, vx_3);
        c.putF((o5 + 0x4u), 0.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x192E24u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 0.0f);
            c.putF((o6 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x192E5Cu, {I(t2), I((self + 0x80u)), I(o4), I(o6), I(o2)}); // cDamageUnit::AddDamageCollBox
        t3 = c.u32((self + 0x600u));
        {
            c.putF(o7, 0.0f);
            c.putF((o7 + 0x4u), 0.0f);
            c.putF((o7 + 0x8u), 0.0f);
            c.putF((o7 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x192E84u, {I(t3), I((self + 0x80u)), I(o5), I(o7), I(o3)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x192EC8u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm18::Move (Tramp_func_001C29D0_00192EF8)
template <class Env>
bool f192EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x192F08u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/00190068.c

// GetInstance_192F18
template <class Env>
bool f192F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C48u) == 0)
    {
        c.call(0x1C3BE8u, 0x192F3Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x192F54u, {I(0x785C48u), I(0x4245A8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C48u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm19.cpp

// cOm19::cOm19 (InitObjSlots_192F68)
template <class Env>
bool f192F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x192F90u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4245C0u);
    t1 = (self + 0x620u);
    t2 = 4;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x192FC0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm19::~cOm19 (ResetField214FreeField600D_192FF0)
template <class Env>
bool f192FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4245C0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19302Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19303Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm19::Initialize (cOmHitVolume_setupBox13x19x08)
template <class Env>
bool f193050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193070u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.3f);
        c.putF((o0 + 0x4u), 1.9f);
        c.putF((o0 + 0x8u), 0.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1930E8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x193118u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(5));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19315Cu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm19::Move (Tramp_func_001C29D0_00193180)
template <class Env>
bool f193180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193190u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001931a0.c

// GetObjSingleton_1931A0
template <class Env>
bool f1931A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C58u) == 0)
    {
        c.call(0x1C3BE8u, 0x1931C4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1931DCu, {I(0x785C58u), I(0x424690u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C58u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm1a.cpp

// cOm1a::cOm1a (cOm1a__ctor)
template <class Env>
bool f1931F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x193218u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4246A8u);
    t1 = (self + 0x620u);
    t2 = 3;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x193248u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm1a::~cOm1a (ResetField214FreeField600I_193278)
template <class Env>
bool f193278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4246A8u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1932B4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1932C4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm1a::Initialize (cOmHitVolume_setupBox08x17x08)
template <class Env>
bool f1932D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1932F8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.8f);
        c.putF((o0 + 0x4u), 1.7f);
        c.putF((o0 + 0x8u), 0.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x193364u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x193394u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(4));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x1933D8u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm1a::Move (func_001933F8)
template <class Env>
bool f1933F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193408u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001931a0.c

// GetOrInit_785C68_193418
template <class Env>
bool f193418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C68u) == 0)
    {
        c.call(0x1C3BE8u, 0x19343Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x193454u, {I(0x785C68u), I(0x424778u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C68u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm1b.cpp

// cOm1b::cOm1b (Setup_Ptr_214_VU0Array_620_193468)
template <class Env>
bool f193468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x193490u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x424790u);
    t1 = (self + 0x620u);
    t2 = 4;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1934C0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm1b::~cOm1b (ResetField214FreeField600E_1934F0)
template <class Env>
bool f1934F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424790u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19352Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19353Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm1b::Initialize (cOm1b_Initialize)
template <class Env>
bool f193550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vz_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t flag{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193570u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.18f);
        c.putF((o0 + 0x4u), 1.61f);
        c.putF((o0 + 0x8u), 0.67f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vz_2 = (0.335000008f);
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), vz_2);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1935F8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x193628u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    if (c.u32((self + 0x600u)) != 0)
    {
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(5));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x193684u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm1b::Move (func_001936A8)
template <class Env>
bool f1936A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1936B8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001931a0.c

// GetInstance_1936C8
template <class Env>
bool f1936C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C78u) == 0)
    {
        c.call(0x1C3BE8u, 0x1936ECu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x193704u, {I(0x785C78u), I(0x424860u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C78u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm1c.cpp

// cOm1c::cOm1c (Setup_Field_214_Obj0000Array_620_193718)
template <class Env>
bool f193718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x193740u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x424878u);
    t1 = (self + 0x620u);
    t2 = 4;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x193770u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm1c::~cOm1c (ClearSlotResources_1937A0)
template <class Env>
bool f1937A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424878u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1937DCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1937ECu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm1c::Initialize (cOm1c_Initialize)
template <class Env>
bool f193800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193820u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.5f);
        c.putF((o0 + 0x4u), 0.9291f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x193894u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1938C4u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(5));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x193908u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm1c::Move (func_00193928)
template <class Env>
bool f193928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193938u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/00193948.c

// GetBInstance_193948
template <class Env>
bool f193948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C88u) == 0)
    {
        c.call(0x1C3BE8u, 0x19396Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x193984u, {I(0x785C88u), I(0x424948u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C88u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm1d.cpp

// cOm1d::cOm1d (InitSlotVu0Data_193998)
template <class Env>
bool f193998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1939C0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x424960u);
    t1 = (self + 0x620u);
    t2 = 4;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1939F0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm1d::~cOm1d (ResetField214FreeField600F_193A20)
template <class Env>
bool f193A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424960u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x193A5Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x193A6Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm1d::Initialize (cOm1d_Initialize)
template <class Env>
bool f193A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193AA0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.62f);
        c.putF((o0 + 0x4u), 1.1591f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x193B18u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x193B48u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(5));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x193B8Cu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm1d::Move (func_00193BB0)
template <class Env>
bool f193BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193BC0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/00193948.c

// GetCInstance_193BD0
template <class Env>
bool f193BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785C98u) == 0)
    {
        c.call(0x1C3BE8u, 0x193BF4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x193C0Cu, {I(0x785C98u), I(0x424A30u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785C98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm1e.cpp

// cOm1e::cOm1e (InitSlotVu0DataC_193C20)
template <class Env>
bool f193C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x193C48u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x424A48u);
    t1 = (self + 0x620u);
    t2 = 3;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x193C78u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm1e::~cOm1e (ResetField214FreeField600G_193CA8)
template <class Env>
bool f193CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424A48u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x193CE4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x193CF4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm1e::Initialize (cOmHitVolume_setupBox24x12x02)
template <class Env>
bool f193D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193D28u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.4306f);
        c.putF((o0 + 0x4u), 1.1591f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x193DA0u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x193DD0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(4));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x193E14u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm1e::Move (func_00193E38)
template <class Env>
bool f193E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193E48u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/00193948.c

// GetDInstance_193E58
template <class Env>
bool f193E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785CA8u) == 0)
    {
        c.call(0x1C3BE8u, 0x193E7Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x193E94u, {I(0x785CA8u), I(0x424B18u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785CA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm1f.cpp

// cOm1f::cOm1f (cOm1f__ctor)
template <class Env>
bool f193EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t self_12{};
    uint32_t self_13{};
    uint32_t self_14{};
    uint32_t self_15{};
    uint32_t self_16{};
    uint32_t self_17{};
    uint32_t self_18{};
    uint32_t self_19{};
    uint32_t self_20{};
    uint32_t self_21{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_22{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x193EC8u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x424B68u);
    self_2 = (self + 0x620u);
    {
        c.putQuad(self_2, vf0);
    }
    t1 = (self + 0x630u);
    t2 = 8;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_3 = (t1 + 0x10u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x20u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x30u);
            {
                c.putQuad(self_5, vf0);
            }
            self_6 = (t1 + 0x40u);
            {
                c.putQuad(self_6, vf0);
            }
            c.call(0x16F640u, 0x193F08u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    self_7 = (self + 0x990u);
    {
        self_8 = (self_7 + 0x50u);
        {
            c.putQuad(self_8, vf0);
        }
        self_9 = (self_7 + 0x60u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_7 + 0x70u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_7 + 0x80u);
        {
            c.putQuad(self_11, vf0);
        }
        self_12 = (self_7 + 0x90u);
        {
            c.putQuad(self_12, vf0);
        }
        self_13 = (self_7 + 0xA0u);
        {
            c.putQuad(self_13, vf0);
        }
        self_14 = (self_7 + 0xB0u);
        {
            c.putQuad(self_14, vf0);
        }
        self_15 = (self_7 + 0xC0u);
        {
            c.putQuad(self_15, vf0);
        }
        self_16 = (self_7 + 0xD0u);
        {
            c.putQuad(self_16, vf0);
        }
        self_17 = (self_7 + 0xE0u);
        {
            c.putQuad(self_17, vf0);
        }
        self_18 = (self_7 + 0xF0u);
        {
            c.putQuad(self_18, vf0);
        }
        self_19 = (self_7 + 0x100u);
        {
            c.putQuad(self_19, vf0);
        }
        self_20 = (self_7 + 0x110u);
        {
            c.putQuad(self_20, vf0);
        }
        self_21 = (self_7 + 0x120u);
        {
            c.putQuad(self_21, vf0);
        }
        c.put8(self_7, 0u);
        c.put8((self_7 + 0x1u), 0u);
        c.put8((self_7 + 0x2u), 0u);
        c.put32((self_7 + 0x4u), 0x0u);
        c.put32((self_7 + 0x8u), 0x0u);
        c.putF((self_7 + 0x30u), 0.0f);
        c.putF((self_7 + 0x34u), 0.0f);
        c.putF((self_7 + 0x38u), 0.0f);
        c.putF((self_7 + 0x3Cu), 0.0f);
        c.putF((self_7 + 0x130u), 0.0f);
        c.putF((self_7 + 0x134u), 0.0f);
        c.putF((self_7 + 0x138u), 0.0f);
        c.putF((self_7 + 0x13Cu), 0.0f);
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32(((self_7 + i * 4u) + 0xCu), 0x0u);
            }
            i = i + 1u;
        }
    }
    self_22 = (self + 0xB10u);
    {
        c.putQuad(self_22, vf0);
    }
    c.put32((self + 0x614u), 0x0u);
    c.put32((self + 0xB20u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cOm1f::~cOm1f (FreeMultiResource_193FD8)
template <class Env>
bool f193FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424B68u);
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x194014u, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x604u), 0x0u);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE148u, 0x194030u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    if (c.u32((self + 0x614u)) != 0)
    {
        c.call(0x12EC58u, 0x19404Cu, {I(0x5CAE50u), I(c.u32((self + 0x614u)))}); // cCollisionScroll::release
        c.put32((self + 0x614u), 0x0u);
    }
    c.call(0x305778u, 0x194060u, {I(0x7419A0u), I(0x177u)}); // espSys::effDataRelease
    c.call(0x1B6F38u, 0x19406Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// ---- edits/194080.cc

// cOm1f_Initialize
template <class Env>
bool f194080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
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
    uint32_t child{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t t5{};
    uint32_t child_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t6{};
    int32_t n_2{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    int32_t t7{};
    uint32_t solid{};
    float rad{};
    uint32_t child_3{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t8{};
    int32_t n_3{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b_4{};
    int32_t idx_4{};
    int32_t lo{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t v_8{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t12{};
    int64_t in{};
    int32_t below{};
    uint32_t b_5{};
    int32_t idx_5{};
    int32_t lo_3{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t v_9{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t16{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t pack{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1940B0u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 2.2f;
    y = 2.5f;
    z = 2.2f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = 2.1000001f;
    y_2 = c.f32((sp + 0x4u));
    z_2 = 2.1000001f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x20u);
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
    c.call(0x1FE0E8u, 0x194128u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b = self;
        frame = (sp + 0x30u);
        idx = 2;
        {
            n = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            c.put32(frame, n);
            if (idx < n)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end4;
            }
            t2 = 0x0u;
            goto end4;
        }
    end4:;
        child = t2;
        v_4 = (sp + 0x40u);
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
        c.call(0x1FD9D8u, 0x194188u, {I(c.u32((self + 0x608u))), I((child + 0x80u)), I((sp + 0x20u)), I((sp + 0x40u)), I((sp + 0x10u))}); // func_001FD9D8
        t3 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x610u), t3);
        c.put16((c.u32((self + 0x608u)) + 0x46u), 84);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 0x270F);
        t4 = c.u32((self + 0x608u));
        c.put32(t4, c.u32(t4) | 1u);
        c.call(0x1FD668u, 0x1941C0u, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_5 = (sp + 0x30u);
    x_5 = c.f32(sp);
    y_5 = c.f32((sp + 0x4u));
    z_5 = c.f32((sp + 0x8u));
    w_5 = 1.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), w_5);
    }
    c.call(0x1FE218u, 0x1941F8u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t5);
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        b_2 = self;
        frame_2 = (sp + 0x60u);
        idx_2 = 2;
        {
            n_2 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            c.put32(frame_2, n_2);
            if (idx_2 < n_2)
            {
                t6 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end7;
            }
            t6 = 0x0u;
            goto end7;
        }
    end7:;
        child_2 = t6;
        v_6 = (sp + 0x60u);
        x_6 = 0.0f;
        y_6 = 0.0f;
        z_6 = 0.0f;
        w_6 = 1.0f;
        {
            c.putF(v_6, x_6);
            c.putF((v_6 + 0x4u), y_6);
            c.putF((v_6 + 0x8u), z_6);
            c.putF((v_6 + 0xCu), w_6);
        }
        c.call(0x1FD9D8u, 0x194258u, {I(c.u32((self + 0x604u))), I((child_2 + 0x80u)), I((sp + 0x20u)), I((sp + 0x60u)), I((sp + 0x30u))}); // func_001FD9D8
        t7 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x60Cu), t7);
        c.call(0x1FD668u, 0x194268u, {I(c.u32((self + 0x604u))), I(1)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((self + 0x548u), 120);
    c.put16((self + 0x54Au), 120);
    solid = 0x462FC0u;
    rad = (fadd((fmul(c.f32(sp), 0.5f)), 0.3f));
    c.call(0x1346F8u, 0x1942B0u, {I(solid), I(self), I(0)}, {0.3f}); // cCollisionSolidManage_CreateUnit
    b_3 = self;
    frame_3 = (sp + 0x80u);
    idx_3 = 2;
    {
        n_3 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
        c.put32(frame_3, n_3);
        if (idx_3 < n_3)
        {
            t8 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
            goto end9;
        }
        t8 = 0x0u;
        goto end9;
    }
end9:;
    child_3 = t8;
    v_7 = (sp + 0x10u);
    x_7 = 0.0f;
    y_7 = 1.0f;
    z_7 = 0.0f;
    w_7 = 1.0f;
    {
        c.putF(v_7, x_7);
        c.putF((v_7 + 0x4u), y_7);
        c.putF((v_7 + 0x8u), z_7);
        c.putF((v_7 + 0xCu), w_7);
    }
    c.call(0x134880u, 0x194304u, {I(solid), I(self), I((child_3 + 0x80u)), I((sp + 0x10u))}, {rad}); // cCollisionSolidManage_CreateSphere
    c.call(0x1B7280u, 0x194314u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b_4 = self;
            idx_4 = i;
            lo = 0;
            c.put32((sp + 0xA0u), idx_4);
            c.put32((sp + 0xA4u), lo);
            {
                t11 = (sp + 0xA0u);
                t10 = (sp + 0xA4u);
                c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                v_8 = t11;
                lo_2 = t10;
                hi = 0xE0000000u;
                {
                    in = INT64_C(0);
                    if (c.s32(v_8) >= c.s32(lo_2))
                    {
                        below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_8) < c.s32(hi)));
                        in = static_cast<int64_t>(below);
                    }
                    t12 = in;
                    goto end13;
                }
            end13:;
                if (static_cast<uint8_t>((t12 & INT64_C(255)) != 0) != 0)
                {
                    t9 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0xA0u))) * 4u));
                    goto end12;
                }
                t9 = 0x0u;
                goto end12;
            }
        end12:;
            c.put32((t9 + 0x154u), c.s32((t9 + 0x154u)) | 8);
            b_5 = self;
            idx_5 = i;
            lo_3 = 0;
            c.put32((sp + 0xA0u), idx_5);
            c.put32((sp + 0xA4u), lo_3);
            {
                t15 = (sp + 0xA0u);
                t14 = (sp + 0xA4u);
                c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
                v_9 = t15;
                lo_4 = t14;
                hi_2 = 0xE0000008u;
                {
                    in_2 = INT64_C(0);
                    if (c.s32(v_9) >= c.s32(lo_4))
                    {
                        below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_9) < c.s32(hi_2)));
                        in_2 = static_cast<int64_t>(below_2);
                    }
                    t16 = in_2;
                    goto end15;
                }
            end15:;
                if (static_cast<uint8_t>((t16 & INT64_C(255)) != 0) != 0)
                {
                    t13 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0xA0u))) * 4u));
                    goto end14;
                }
                t13 = 0x0u;
                goto end14;
            }
        end14:;
            c.put32((t13 + 0x154u), c.s32((t13 + 0x154u)) | 16);
        }
        i = add(i, 1);
    }
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
    c.put32((self + 0x5B8u), ((c.s32((self + 0x5B8u)) & (-65)) | 0x1188));
    c.call(0x1959A8u, 0x194408u, {I(self), I(0)}); // cOm1f_changeSetType
    pack = c.u32((self + 0x304u));
    c.call(0x305758u, 0x194424u, {I(0x7419A0u), I(375), I(static_cast<uint32_t>((add(c.s32((pack + 0xCu)), static_cast<int32_t>(pack)))))}); // espSys_effDataRegist
    c.call(0x306528u, 0x194444u, {I(1), I(1), I(self), I(0x0u), I(1), I(0xFFFFFFFFu)}); // SetEffect
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm1f.cpp

// cOm1f::R0_wait (NoOp_194550)
template <class Env>
bool f194550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm1f::R0_move (cOmBase_tickPhaseTable194558)
template <class Env>
bool f1946E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // R1_func
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x18u);
    c.put32(o0, 0xFFFF0000u);
    c.put32((o0 + 0x4u), 0x1947C8u); // R1_chase
    c.put32((o0 + 0x8u), 0xFFFF0000u);
    c.put32((o0 + 0xCu), 0x194CB0u); // R1_stay
    c.put32((o0 + 0x10u), 0xFFFF0000u);
    c.put32((o0 + 0x14u), 0x194D10u); // R1_press
    t1 = (o0 + c.u8((self + 0x2F5u)) * 8u);
    t2 = c.s16((t1 + 0x2u));
    t3 = self + static_cast<uint32_t>(c.s16(t1));
    if ((t2 >= 0)) // virtual
    {
        t5 = c.u32(self + static_cast<uint32_t>(c.s16((t1 + 0x4u)))) + static_cast<uint32_t>(t2 - 1) * 8u;
        t3 += static_cast<uint32_t>(c.s16(t5));
        t4 = c.u32((t5 + 0x4u));
    }
    else
        t4 = c.u32((t1 + 0x4u));
    c.callAt(t4, 0x1947B0u, {I(t3)});
    c.call(0x194558u, 0x1947B8u, {I(self)}); // cOm1f::checkHit
done:
    return c.leave();
}

// cOm1f::R0_die (Tramp_func_001B79B0_001953C8)
template <class Env>
bool f1953C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1953D8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm1f::setPiece (func_001953E8)
template <class Env>
bool f1953E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // pieceSpeed
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // pieceRotSpeed
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x1954B4u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.1f))));
    c.call(0x31D000u, 0x1954C8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.3f))));
    c.call(0x31D020u, 0x1954E8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.1f))));
    c.call(0x31D020u, 0x1954FCu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x195510u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x195524u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x630u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x195594u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1955A0u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1955ACu, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1955BCu, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1955C8u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1955D4u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1955FCu, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm1f::setAllPiece (func_00195620)
template <class Env>
bool f195620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rotSpeed
    uint32_t self{};
    uint32_t flag{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_3{};
    uint32_t o{};
    uint32_t t5{};
    float s{};
    __m128i g6{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FD668u, 0x19564Cu, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FD668u, 0x195660u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    if (c.u32((self + 0x614u)) != 0)
    {
        flag = (c.u32((self + 0x614u)) + 0x8u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
    c.call(0x1B7280u, 0x19568Cu, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19569Cu, {I(self), I(0x42u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1956ACu, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1956BCu, {I(self), I(0x42u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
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
                    goto end3;
                }
                t1 = 0x0u;
            }
        end3:;
            flag_2 = (t1 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t3 = 0x0u;
            }
        end6:;
            flag_3 = (t3 + 0x154u);
            {
                c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x1957A0u, {I(self)}); // cModel::calcParts
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        s = 0.005f;
        {
            vf4 = c.quad(o5);
            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g6));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t5 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 3;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1953E8u, 0x195818u, {I(self), I(i_2), I(o5), I(o6)}); // cOm1f::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm1f::getLockOnPos (FollowObj_getHitPos)
template <class Env>
bool f195850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t t1{};
    uint32_t self_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t result{};
    uint32_t t14{};
    uint32_t t15{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FD8D8u, 0x19587Cu, {I(c.u32((self + 0x604u))), I(c.s32((self + 0x60Cu)))}); // cDamageUnit::getCollUnit
        t1 = static_cast<uint32_t>(c.v0());
        pUnit = t1;
        t3 = pUnit != 0;
        if (t3 != 0)
        {
            self_2 = pUnit;
            {
                t2 = static_cast<uint8_t>((c.u32(self_2) & 0x203u) == 3u);
            }
            t3 = t2 != 0;
        }
        if ((t3 != 0))
        {
            t4 = c.u32((pUnit + 0x34u));
            t5 = c.u32((t4 + 0x100u)); // the table of cCollisionShape
            c.callAt(c.u32((t5 + 0x44u)), 0x1958B8u, {I(t4 + static_cast<uint32_t>(c.s16((t5 + 0x40u))))}); // getCenter__15cCollisionShape
            t6 = static_cast<uint32_t>(c.v0());
            self_3 = (self + 0x620u);
            {
                if (self_3 != t6)
                {
                    c.putF(self_3, c.f32(t6));
                    c.putF((self_3 + 0x4u), c.f32((t6 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((t6 + 0x8u)));
                }
                t7 = self_3;
            }
            c.putF((self + 0x624u), fsub(c.f32((self + 0x624u)), 2.0f));
            c.call(0x2DB6B0u, 0x1958F8u, {}); // Getplayer
            t8 = static_cast<uint32_t>(c.v0());
            t9 = c.u32((t8 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t9 + 0x84u)), 0x19590Cu, {I(t8 + static_cast<uint32_t>(c.s16((t9 + 0x80u))))}); // getPos__8cGameObj
            t10 = static_cast<uint32_t>(c.v0());
            if (flt(c.f32((self + 0x624u)), (fadd(c.f32((t10 + 0x4u)), 0.5f))))
            {
                c.call(0x2DB6B0u, 0x195930u, {}); // Getplayer
                t11 = static_cast<uint32_t>(c.v0());
                t12 = c.u32((t11 + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t12 + 0x84u)), 0x195944u, {I(t11 + static_cast<uint32_t>(c.s16((t12 + 0x80u))))}); // getPos__8cGameObj
                t13 = static_cast<uint32_t>(c.v0());
                c.putF((self + 0x624u), (fadd(c.f32((t13 + 0x4u)), 0.5f)));
            }
            result = (self + 0x620u);
            goto done;
        }
    }
    t14 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t14 + 0x84u)), 0x195968u, {I(self + static_cast<uint32_t>(c.s16((t14 + 0x80u))))}); // getPos__8cGameObj
    t15 = static_cast<uint32_t>(c.v0());
    result = t15;
done:
    c.returnI(result);
    return c.leave();
}

// cOm1f::getHitCheckPos (cOm1f_getHitCheckPos)
template <class Env>
bool f195980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x214u)); // the table of cOm1f
    c.callAt(c.u32((t1 + 0x6Cu)), 0x19599Cu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x68u))))}); // getLockOnPos__5cOm1f
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cOm1f::changeSetType (cOm1f_changeSetType)
template <class Env>
bool f1959A8(Env &env, R5900Context *ctx)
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
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t type{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t7{};
    uint8_t t8{};
    int32_t no_5{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_3{};
    int32_t no_6{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = 1;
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
    if (t1 != 0)
    {
        no_2 = 1;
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
        flag = (t3 + 0x154u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
        }
        no_3 = 1;
        c.put32(o0, no_3);
        {
            c.put32(o5, 0);
            c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t6 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
            }
            if (t6 != 0)
            {
                t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end6;
            }
            t5 = 0x0u;
        }
    end6:;
        flag_2 = (t5 + 0x154u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
        }
        c.call(0x149EB8u, 0x195A58u, {I(self)}); // cModel::calcParts
    }
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        default:;
        c.call(0x1B7280u, 0x195A78u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.put32((self + 0x600u), 0u);
        no_4 = 1;
        c.put32(o0, no_4);
        {
            c.put32(o7, 0);
            c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o8));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end9;
            }
            t7 = 0x0u;
        }
    end9:;
        if (t7 != 0)
        {
            no_5 = 1;
            c.put32(o0, no_5);
            {
                c.put32(o9, 0);
                c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t10 = static_cast<uint8_t>(c.s32(o0) < c.s32(o10));
                }
                if (t10 != 0)
                {
                    t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end11;
                }
                t9 = 0x0u;
            }
        end11:;
            flag_3 = (t9 + 0x154u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_6 = 1;
            c.put32(o0, no_6);
            {
                c.put32(o11, 0);
                c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t12 = static_cast<uint8_t>(c.s32(o0) < c.s32(o12));
                }
                if (t12 != 0)
                {
                    t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end14;
                }
                t11 = 0x0u;
            }
        end14:;
            flag_4 = (t11 + 0x154u);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        break;
        case 1:;
        c.call(0x1B7280u, 0x195B14u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
        c.put32((self + 0x600u), 1u);
        break;
    }
done:
    return c.leave();
}

// cOm1f::setStart (cOm1f_setStart)
template <class Env>
bool f195B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u32((self + 0x600u))))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 1u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cOm1f::setMoveRange (cOm1f_setMoveRange)
template <class Env>
bool f195B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float minX{};
    float maxX{};
    float minZ{};
    float maxZ{};
    self = static_cast<uint32_t>(c.arg(0));
    minX = c.argF(0);
    maxX = c.argF(1);
    minZ = c.argF(2);
    maxZ = c.argF(3);
    c.putF((self + 0xAF8u), minX);
    c.putF((self + 0xAFCu), maxX);
    c.putF((self + 0xB00u), minZ);
    c.putF((self + 0xB04u), maxZ);
done:
    return c.leave();
}

// cOm1f::setHomePos (cOm1f_setHomePos)
template <class Env>
bool f195B88(Env &env, R5900Context *ctx)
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
    self_2 = (self + 0xB10u);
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

// ---- src/cod/00193948.c

// GetEInstance_195BD0
template <class Env>
bool f195BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785CB8u;
    if (c.s32(0x785CB8u) == 0)
    {
        c.call(0x1B8058u, 0x195BF4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x195C0Cu, {I(p), I(0x424C18u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm20.cpp

// cOm20::cOm20 (InitSlotVu0DataB_195C20)
template <class Env>
bool f195C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x195C48u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x424C30u);
    t1 = (self + 0x620u);
    t2 = 4;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x195C78u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm20::~cOm20 (ResetField214FreeField600H_195CA8)
template <class Env>
bool f195CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424C30u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x195CE4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x195CF4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm20::Initialize (cOm20_Initialize)
template <class Env>
bool f195D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t flag{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x195D28u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 5.2f);
        c.putF((o0 + 0x4u), 0.8f);
        c.putF((o0 + 0x8u), 2.4f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = (-0.4f);
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x195DACu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x195DDCu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put16((self + 0x5F4u), (-1));
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(5));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put16((self + 0x5F6u), 10);
    c.put32((self + 0x5F0u), 0u);
    c.call(0x1C28A0u, 0x195E34u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm20::Move (func_00195E58)
template <class Env>
bool f195E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x195E68u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/00193c20.c

// GetBInstance_195E78
template <class Env>
bool f195E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785CC8u;
    if (c.s32(p) == 0)
    {
        c.call(0x1C3BE8u, 0x195E9Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x195EB4u, {I(p), I(0x424D00u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm21.cpp

// cOm21::~cOm21 (InitObjVtableField214_195ED0)
template <class Env>
bool f195ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424D18u);
    c.call(0x1B6F38u, 0x195EECu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm21::Initialize (cOm21_Initialize)
template <class Env>
bool f195EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x195F08u, {I(self)}); // cOmBase::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm21::R0_wait (NoOp_195FE0)
template <class Env>
bool f195FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm21::R0_die (Tramp_func_001B79B0_00195FE8)
template <class Env>
bool f195FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x195FF8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00193c20.c

// GetInstance_196008
template <class Env>
bool f196008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785CD8u;
    if (c.s32(p) == 0)
    {
        c.call(0x1B8058u, 0x19602Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x196044u, {I(p), I(0x424DC8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm22.cpp

// cOm22::cOm22 (InitObjSlotArray_196058)
template <class Env>
bool f196058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x196080u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x424E18u);
    t1 = (self + 0x610u);
    t2 = 9;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1960B0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x9D0u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm22::~cOm22 (FreeObjSlotArray_1960E0)
template <class Env>
bool f1960E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424E18u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) != 0)
            {
                c.call(0x1FE278u, 0x196134u, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x196158u, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x604u), 0x0u);
    }
    c.call(0x1B6F38u, 0x196168u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm22::Initialize (cOm22_Initialize)
template <class Env>
bool f196188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // boardSize
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // boardOfs
    [[maybe_unused]] const uint32_t o2 = sp + 0x60u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // postSize
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // postOfs
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // boardPos
    [[maybe_unused]] const uint32_t o14 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    float vx{};
    float vz{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t7{};
    int32_t t8{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_2{};
    int32_t no_3{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag_3{};
    uint32_t num{};
    int32_t no_4{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts{};
    int32_t no_5{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t t17{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1961C8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.25f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 5.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x196224u, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        no = static_cast<int32_t>(c.u8(0x424ED2u));
        c.put32(o2, no);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t3 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
            }
            if (t3 != 0)
            {
                t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end3;
            }
            t2 = 0x0u;
        }
    end3:;
        {
            c.putF(o5, 0.0f);
            c.putF((o5 + 0x4u), 0.0f);
            c.putF((o5 + 0x8u), 0.0f);
            c.putF((o5 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1962A4u, {I(t4), I((t2 + 0x80u)), I(o1), I(o5), I(o0)}); // cDamageUnit::AddDamageCollBox
        c.put16((c.u32((self + 0x604u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1962C8u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.putF(o6, 0.4f);
        c.putF((o6 + 0x4u), 3.4f);
        c.putF((o6 + 0x8u), 0.4f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    vx = (-2.0f);
    vz = (-2.5f);
    {
        c.putF(o7, vx);
        c.putF((o7 + 0x4u), 0.0f);
        c.putF((o7 + 0x8u), vz);
        c.putF((o7 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x196330u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t5);
    if (c.u32((self + 0x600u)) != 0)
    {
        t6 = c.u32((self + 0x600u));
        {
            c.putF(o8, 0.0f);
            c.putF((o8 + 0x4u), 0.0f);
            c.putF((o8 + 0x8u), 0.0f);
            c.putF((o8 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x196360u, {I(t6), I((self + 0x80u)), I(o7), I(o8), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.put16((self + 0x9D8u), 1);
    c.call(0x1B7280u, 0x196388u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x196398u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1963A8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1963B8u, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x424ED0u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t8 = j < (add(static_cast<int32_t>(c.u8((0x424ED0u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x424ED0u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t8 != 0)
                {
                    {
                        t7 = c.u8((self + 0x2B4u));
                    }
                    t8 = j < static_cast<int32_t>(t7);
                }
                if (!((t8 != 0))) break;
                c.loop();
                {
                    no_2 = j;
                    c.put32(o2, no_2);
                    {
                        c.put32(o9, 0);
                        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t10 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o9)) && (c.s32(o2) < c.s32(o10))));
                        }
                        if (t10 != 0)
                        {
                            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end13;
                        }
                        t9 = 0x0u;
                    }
                end13:;
                    flag_2 = (t9 + 0x154u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_3 = j;
                    c.put32(o2, no_3);
                    {
                        c.put32(o11, 0);
                        c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t12 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o11)) && (c.s32(o2) < c.s32(o12))));
                        }
                        if (t12 != 0)
                        {
                            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end16;
                        }
                        t11 = 0x0u;
                    }
                end16:;
                    flag_3 = (t11 + 0x154u);
                    {
                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    num = static_cast<uint32_t>(c.u8(0x424ED7u));
    {
        c.putQuad(o13, vf0);
    }
    no_4 = static_cast<int32_t>(c.u8(0x424ED2u));
    c.put32(o2, no_4);
    {
        c.put32(o14, 0);
        c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(c.s32(o2) < c.s32(o15));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end20;
        }
        t13 = 0x0u;
    }
end20:;
    c.call(0x147C60u, 0x19650Cu, {I(o13), I(t13)}); // MtxGetTrans
    i_2 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < num)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            no_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x424ED6u)) + i_2));
            c.put32(o2, no_5);
            {
                c.put32(o16, 0);
                c.put32(o17, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t16 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o16)) && (c.s32(o2) < c.s32(o17))));
                }
                if (t16 != 0)
                {
                    t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end23;
                }
                t15 = 0x0u;
            }
        end23:;
            pParts = t15;
            {
                c.putQuad(o18, vf0);
            }
            c.call(0x147C60u, 0x196568u, {I(o18), I(pParts)}); // MtxGetTrans
            {
                {
                    c.putQuad(o20, vf0);
                }
                vf4 = c.quad(o18);
                vf5 = c.quad(o13);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o20, vf4);
                {
                    vf4 = c.quad(o20);
                    c.putQuad(o19, vf4);
                }
            }
            {
                if (o18 != o19)
                {
                    c.putF(o18, c.f32(o19));
                    c.putF((o18 + 0x4u), c.f32((o19 + 0x4u)));
                    c.putF((o18 + 0x8u), c.f32((o19 + 0x8u)));
                }
                t17 = o18;
            }
            c.call(0x147C40u, 0x1965B4u, {I(pParts), I(o18)}); // MtxSetTrans
        }
        i_2 = i_2 + 1u;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOm22::R0_wait (UpdateSlotTimerState_1968A0)
template <class Env>
bool f1968A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t damage{};
    uint32_t t2{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1B7380u, 0x1968E4u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0x9D8u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0x9D8u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0x9D8u))) < 0)
                {
                    c.put8((self + 0x9DAu), static_cast<int8_t>(i));
                    flag = (self + 0x5B0u);
                    {
                        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                    }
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
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cOm22::R0_die (Tramp_func_001B79B0_00197188)
template <class Env>
bool f197188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x197198u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm22::startPiece (func_001971A8)
template <class Env>
bool f1971A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // pieceSpeed
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // pieceRotSpeed
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t unnamed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t o{};
    uint32_t o_2{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    int32_t no_5{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    unnamed = static_cast<int32_t>(c.arg(4));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o5, 0);
        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
        }
        if (t6 != 0)
        {
            t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end7;
        }
        t5 = 0x0u;
    }
end7:;
    c.call(0x1501D0u, 0x19729Cu, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o7, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o8, vf4);
    }
    c.call(0x31D020u, 0x1972C0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x1972E0u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x1972F4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x197308u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x19731Cu, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x197330u, {}); // fRand1_1
    t12 = c.f0();
    c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t12, 0.08f))));
    t15 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
    no_5 = no;
    c.put32(o0, no_5);
    {
        c.put32(o9, 0);
        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end11;
        }
        t13 = 0x0u;
    }
end11:;
    mtx = (t13 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x1973A0u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1973ACu, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1973B8u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1973C8u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1973D4u, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1973E0u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x197408u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm22::breakPost (SetSlotDeadBit_197430)
template <class Env>
bool f197430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (c.u32(((self + no * 4u) + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x197464u, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    flag = (self + 0x9D0u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// cOm22::breakGroup (func_001974A0)
template <class Env>
bool f1974A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // group
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    float s{};
    __m128i g3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.put32(o0, static_cast<int32_t>(c.arg(2)));
    flag = (self + 0x9D0u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
    c.call(0x1B7280u, 0x197500u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x197510u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x197520u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x197530u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        s = 0.02f;
        {
            vf4 = c.quad(o1);
            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g3));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o1, vf4);
        }
        t2 = o1;
    }
    i = static_cast<int32_t>(c.u8((0x424ED0u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t4 = (add(static_cast<int32_t>(c.u8((0x424ED0u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x424ED0u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t4) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x1971A8u, 0x1975C0u, {I(self), I(i), I(o1), I(o2), I(c.s32(o0))}); // cOm22::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00193c20.c

// GetInstanceB_197630
template <class Env>
bool f197630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785CE8u) == 0)
    {
        c.call(0x1B8058u, 0x197654u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x19766Cu, {I(0x785CE8u), I(0x424EC8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785CE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm23.cpp

// cOm23::cOm23 (InitObjSlotArrayB_197680)
template <class Env>
bool f197680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1976A8u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x424F28u);
    t1 = (self + 0x610u);
    t2 = 9;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1976D8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x9D0u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm23::~cOm23 (FreeObjSlotArrayB_197708)
template <class Env>
bool f197708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x424F28u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) != 0)
            {
                c.call(0x1FE278u, 0x19775Cu, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x197780u, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x604u), 0x0u);
    }
    c.call(0x1B6F38u, 0x197790u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm23::Initialize (cOm23_Initialize)
template <class Env>
bool f1977B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // boardSize
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // boardOfs
    [[maybe_unused]] const uint32_t o2 = sp + 0x60u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // postSize
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // postOfs
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // boardPos
    [[maybe_unused]] const uint32_t o14 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    float vx{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t7{};
    int32_t t8{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_2{};
    int32_t no_3{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag_3{};
    uint32_t num{};
    int32_t no_4{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts{};
    int32_t no_5{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t t17{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1977F0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.25f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 7.75f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x197848u, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        no = static_cast<int32_t>(c.u8(0x424FE2u));
        c.put32(o2, no);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t3 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
            }
            if (t3 != 0)
            {
                t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end3;
            }
            t2 = 0x0u;
        }
    end3:;
        {
            c.putF(o5, 0.0f);
            c.putF((o5 + 0x4u), 0.0f);
            c.putF((o5 + 0x8u), 0.0f);
            c.putF((o5 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1978C8u, {I(t4), I((t2 + 0x80u)), I(o1), I(o5), I(o0)}); // cDamageUnit::AddDamageCollBox
        c.put16((c.u32((self + 0x604u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1978ECu, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.putF(o6, 0.4f);
        c.putF((o6 + 0x4u), 3.75f);
        c.putF((o6 + 0x8u), 0.4f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    vx = (-2.0f);
    {
        c.putF(o7, vx);
        c.putF((o7 + 0x4u), 0.0f);
        c.putF((o7 + 0x8u), 3.45f);
        c.putF((o7 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x197954u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t5);
    if (c.u32((self + 0x600u)) != 0)
    {
        t6 = c.u32((self + 0x600u));
        {
            c.putF(o8, 0.0f);
            c.putF((o8 + 0x4u), 0.0f);
            c.putF((o8 + 0x8u), 0.0f);
            c.putF((o8 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x197984u, {I(t6), I((self + 0x80u)), I(o7), I(o8), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.put16((self + 0x9D8u), 1);
    c.call(0x1B7280u, 0x1979ACu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1979BCu, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1979CCu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1979DCu, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x424FE0u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t8 = j < (add(static_cast<int32_t>(c.u8((0x424FE0u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x424FE0u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t8 != 0)
                {
                    {
                        t7 = c.u8((self + 0x2B4u));
                    }
                    t8 = j < static_cast<int32_t>(t7);
                }
                if (!((t8 != 0))) break;
                c.loop();
                {
                    no_2 = j;
                    c.put32(o2, no_2);
                    {
                        c.put32(o9, 0);
                        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t10 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o9)) && (c.s32(o2) < c.s32(o10))));
                        }
                        if (t10 != 0)
                        {
                            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end13;
                        }
                        t9 = 0x0u;
                    }
                end13:;
                    flag_2 = (t9 + 0x154u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_3 = j;
                    c.put32(o2, no_3);
                    {
                        c.put32(o11, 0);
                        c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t12 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o11)) && (c.s32(o2) < c.s32(o12))));
                        }
                        if (t12 != 0)
                        {
                            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end16;
                        }
                        t11 = 0x0u;
                    }
                end16:;
                    flag_3 = (t11 + 0x154u);
                    {
                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    num = static_cast<uint32_t>(c.u8(0x424FE7u));
    {
        c.putQuad(o13, vf0);
    }
    no_4 = static_cast<int32_t>(c.u8(0x424FE2u));
    c.put32(o2, no_4);
    {
        c.put32(o14, 0);
        c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(c.s32(o2) < c.s32(o15));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end20;
        }
        t13 = 0x0u;
    }
end20:;
    c.call(0x147C60u, 0x197B34u, {I(o13), I(t13)}); // MtxGetTrans
    i_2 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < num)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            no_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x424FE6u)) + i_2));
            c.put32(o2, no_5);
            {
                c.put32(o16, 0);
                c.put32(o17, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t16 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o16)) && (c.s32(o2) < c.s32(o17))));
                }
                if (t16 != 0)
                {
                    t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end23;
                }
                t15 = 0x0u;
            }
        end23:;
            pParts = t15;
            {
                c.putQuad(o18, vf0);
            }
            c.call(0x147C60u, 0x197B90u, {I(o18), I(pParts)}); // MtxGetTrans
            {
                {
                    c.putQuad(o20, vf0);
                }
                vf4 = c.quad(o18);
                vf5 = c.quad(o13);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o20, vf4);
                {
                    vf4 = c.quad(o20);
                    c.putQuad(o19, vf4);
                }
            }
            {
                if (o18 != o19)
                {
                    c.putF(o18, c.f32(o19));
                    c.putF((o18 + 0x4u), c.f32((o19 + 0x4u)));
                    c.putF((o18 + 0x8u), c.f32((o19 + 0x8u)));
                }
                t17 = o18;
            }
            c.call(0x147C40u, 0x197BDCu, {I(pParts), I(o18)}); // MtxSetTrans
        }
        i_2 = i_2 + 1u;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOm23::R0_wait (UpdateSlotTimerStateB_197EC8)
template <class Env>
bool f197EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t damage{};
    uint32_t t2{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1B7380u, 0x197F0Cu, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0x9D8u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0x9D8u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0x9D8u))) < 0)
                {
                    c.put8((self + 0x9DAu), static_cast<int8_t>(i));
                    flag = (self + 0x5B0u);
                    {
                        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                    }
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
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cOm23::R0_die (Tramp_func_001B79B0_001987B0)
template <class Env>
bool f1987B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1987C0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm23::startPiece (func_001987D0)
template <class Env>
bool f1987D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // pieceSpeed
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // pieceRotSpeed
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t unnamed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t o{};
    uint32_t o_2{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    int32_t no_5{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    unnamed = static_cast<int32_t>(c.arg(4));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o5, 0);
        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
        }
        if (t6 != 0)
        {
            t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end7;
        }
        t5 = 0x0u;
    }
end7:;
    c.call(0x1501D0u, 0x1988C4u, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o7, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o8, vf4);
    }
    c.call(0x31D020u, 0x1988E8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x198908u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x19891Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x198930u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x198944u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x198958u, {}); // fRand1_1
    t12 = c.f0();
    c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t12, 0.08f))));
    t15 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
    no_5 = no;
    c.put32(o0, no_5);
    {
        c.put32(o9, 0);
        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end11;
        }
        t13 = 0x0u;
    }
end11:;
    mtx = (t13 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x1989C8u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1989D4u, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1989E0u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1989F0u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1989FCu, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x198A08u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x198A30u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm23::breakPost (SetSlotDeadBitB_198A58)
template <class Env>
bool f198A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (c.u32(((self + no * 4u) + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x198A8Cu, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    flag = (self + 0x9D0u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// cOm23::breakGroup (func_00198AC8)
template <class Env>
bool f198AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // group
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    uint32_t no{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    float s{};
    __m128i g3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.put32(o0, static_cast<int32_t>(c.arg(2)));
    flag = (self + 0x9D0u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
    c.call(0x1B7280u, 0x198B28u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x198B38u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x198B48u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x198B58u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        s = 0.02f;
        {
            vf4 = c.quad(o1);
            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g3));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o1, vf4);
        }
        t2 = o1;
    }
    i = static_cast<int32_t>(c.u8((0x424FE0u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t4 = (add(static_cast<int32_t>(c.u8((0x424FE0u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x424FE0u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t4) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x1987D0u, 0x198BE8u, {I(self), I(i), I(o1), I(o2), I(c.s32(o0))}); // cOm23::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00197680.c

// GetInstanceC_198C58
template <class Env>
bool f198C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785CF8u) == 0)
    {
        c.call(0x1B8058u, 0x198C7Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x198C94u, {I(0x785CF8u), I(0x424FD8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785CF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm24.cpp

// cOm24::cOm24 (InitObjVtableC_198CA8)
template <class Env>
bool f198CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x198CBCu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x425000u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm24::~cOm24 (FreeObjSlotC_198CE0)
template <class Env>
bool f198CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425000u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x198D1Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x198D2Cu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOm24::Initialize (cOm24_Initialize)
template <class Env>
bool f198D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // sizeModel
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // box
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // scale
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t3{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x198D64u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.0f);
        c.putF((o0 + 0x4u), 1.2f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o1, vf4);
    }
    if (c.u32((self + 0x5E0u)) != 0)
    {
        switch (static_cast<int32_t>(c.u8((c.u32((self + 0x5E0u)) + 0x2Cu))))
        {
            case 0:;
            break;
            case 1:;
            c.putF(o0, 1.0f);
            c.putF((o0 + 0x4u), 1.4f);
            c.putF((o0 + 0x8u), 0.2f);
            break;
            case 2:;
            c.putF(o0, 0.9f);
            c.putF((o0 + 0x4u), 0.9f);
            c.putF((o0 + 0x8u), 0.2f);
            break;
        }
    }
    vx = c.f32(o1);
    vy = c.f32((o1 + 0x4u));
    vz = c.f32((o1 + 0x8u));
    {
        c.putF(o2, vx);
        c.putF((o2 + 0x4u), vy);
        c.putF((o2 + 0x8u), vz);
        c.putF((o2 + 0xCu), 1.0f);
    }
    vy_2 = (fmul(c.f32((o2 + 0x4u)), (-0.5f)));
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), vy_2);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x198E70u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x198EA4u, {I(t2), I((self + 0x80u)), I(o3), I(o4), I(o2)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    {
        c.putQuad(o5, vf0);
    }
    c.putF(o5, (fdiv(c.f32(o0), c.f32(o1))));
    c.putF((o5 + 0x4u), (fdiv(c.f32((o0 + 0x4u)), c.f32((o1 + 0x4u)))));
    c.putF((o5 + 0x8u), (fdiv(c.f32((o0 + 0x8u)), c.f32((o1 + 0x8u)))));
    c.putF((o5 + 0xCu), 1.0f);
    self_2 = (self + 0x110u);
    {
        if (self_2 != o5)
        {
            c.putF(self_2, c.f32(o5));
            c.putF((self_2 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t3 = self_2;
    }
    c.call(0x1BFB28u, 0x198F20u, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cOm24::Move (func_00198F48)
template <class Env>
bool f198F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x198F58u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// ---- src/cod/00197680.c

// GetInstanceD_198F68
template <class Env>
bool f198F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785D08u) == 0)
    {
        c.call(0x1C0018u, 0x198F8Cu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x198FA4u, {I(0x785D08u), I(0x4250B8u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785D08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm25.cpp

// cOm25::cOm25 (InitObjSlotArrayD_198FB8)
template <class Env>
bool f198FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x198FE0u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x4250F0u);
    t1 = (self + 0x660u);
    t2 = 8;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x199010u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm25::~cOm25 (FreeObjSlotD_199040)
template <class Env>
bool f199040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4250F0u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x19907Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x19908Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm25::Initialize (SpawnDamageVolumeAndFlagParts_B)
template <class Env>
bool f1990A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1990C0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0568f);
        c.putF((o0 + 0x4u), 1.0587f);
        c.putF((o0 + 0x8u), 1.0568f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = (1.25870001f);
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x199138u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x199168u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x14B6F8u, 0x199180u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x199198u, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) & 0xFFFFFFFEu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t5 = 0x0u;
            }
        end8:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t7 = 0x0u;
            }
        end11:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm25::R0_wait (UpdateSlotHpState_1993C8)
template <class Env>
bool f1993C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1993E0u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            {
                c.put8((self + 0x2F4u), 2u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            flag = (self + 0x5B0u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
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
done:
    return c.leave();
}

// cOm25::R0_die (Tramp_func_001B79B0_001997C8)
template <class Env>
bool f1997C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1997D8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm25::setPiece (func_001997E8)
template <class Env>
bool f1997E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x1998B8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1998D8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x1998F8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x19990Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x199920u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x199934u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x1999A4u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1999B0u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1999BCu, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1999CCu, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1999D8u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1999E4u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x199A0Cu, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm25::setAllPiece (func_00199A38)
template <class Env>
bool f199A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rotSpeed
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t9{};
    float s{};
    __m128i g10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x199A64u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x199A70u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x199A8Cu, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x199AACu, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x199AC4u, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t5 = 0x0u;
            }
        end2:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t7 = 0x0u;
            }
        end5:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x199BB8u, {I(self)}); // cModel::calcParts
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        s = 0.01f;
        {
            vf4 = c.quad(o5);
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t9 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1997E8u, 0x199C30u, {I(self), I(i_2), I(o5), I(o6)}); // cOm25::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm25::setCarry (ClearObjActiveFlag_199C68)
template <class Env>
bool f199C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x199C9Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x199CB0u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x199CB8u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm25::setBreak (cOmBase_startKnockStepH)
template <class Env>
bool f199CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
        {
            {
                c.putQuad(o1, vf0);
            }
            vf4 = c.quad(self_2);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o1, vf4);
            {
                vf4 = c.quad(o1);
                c.putQuad(o0, vf4);
            }
        }
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        flag_2 = (self + 0x5B0u);
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00197680.c

// GetInstanceE_199D70
template <class Env>
bool f199D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785D18u) == 0)
    {
        c.call(0x1C8F30u, 0x199D94u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x199DACu, {I(0x785D18u), I(0x4251A8u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785D18u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm26.cpp

// cOm26::cOm26 (InitObjVtableE_199DC0)
template <class Env>
bool f199DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x199DD4u, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x4251C0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm26::~cOm26 (FreeObjSlotE_199DF8)
template <class Env>
bool f199DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4251C0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x199E34u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x199E44u, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOm26::Initialize (SpawnDamageTakeVolumeG)
template <class Env>
bool f199E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x199E78u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.0f);
        c.putF((o0 + 0x4u), 2.0f);
        c.putF((o0 + 0x8u), 0.4f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = ((-1.0f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x199EF0u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x199F20u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1BFB28u, 0x199F34u, {I(self)}); // cOmGlass::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 9))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm26::Move (func_00199F60)
template <class Env>
bool f199F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x199F70u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm26__tf
template <class Env>
bool f199F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D28u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C0018u, 0x199FA4u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x199FBCu, {I(s0), I(0x425278u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm27.cpp

// cOm27::cOm27 (cOm27__ctor)
template <class Env>
bool f199FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x199FF8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x425290u);
    t1 = (self + 0x620u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19A028u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm27::~cOm27 (cOm27__dtor)
template <class Env>
bool f19A058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425290u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19A094u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19A0A4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm27::Initialize (cOm27_Initialize)
template <class Env>
bool f19A0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A0D8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.6f);
        c.putF((o0 + 0x4u), 3.5f);
        c.putF((o0 + 0x8u), 3.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19A140u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19A170u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(7));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19A1B0u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm27::Move (func_0019A1D0)
template <class Env>
bool f19A1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A1E0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm27__tf
template <class Env>
bool f19A1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D38u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C3BE8u, 0x19A214u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19A22Cu, {I(s0), I(0x425360u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm28.cpp

// cOm28::cOm28 (cOm28__ctor)
template <class Env>
bool f19A240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A268u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x425378u);
    t1 = (self + 0x620u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19A298u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm28::~cOm28 (cOm28__dtor)
template <class Env>
bool f19A2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425378u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19A304u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19A314u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm28::Initialize (cOm28_Initialize)
template <class Env>
bool f19A328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A348u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.8f);
        c.putF((o0 + 0x4u), 2.8f);
        c.putF((o0 + 0x8u), 2.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19A3A8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19A3D8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(7));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19A418u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm28::Move (func_0019A438)
template <class Env>
bool f19A438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A448u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm28__tf
template <class Env>
bool f19A458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D48u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C3BE8u, 0x19A47Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19A494u, {I(s0), I(0x425448u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm29.cpp

// cOm29::cOm29 (cOm29__ctor)
template <class Env>
bool f19A4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A4D0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x425460u);
    t1 = (self + 0x620u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19A500u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm29::~cOm29 (cOm29__dtor)
template <class Env>
bool f19A530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425460u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19A56Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19A57Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm29::Initialize (cOm29_Initialize)
template <class Env>
bool f19A590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A5B0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.6f);
        c.putF((o0 + 0x4u), 2.8f);
        c.putF((o0 + 0x8u), 2.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19A61Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19A64Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(7));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19A68Cu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm29::Move (func_0019A6B0)
template <class Env>
bool f19A6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A6C0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm29__tf
template <class Env>
bool f19A6D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D58u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C3BE8u, 0x19A6F4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19A70Cu, {I(s0), I(0x425530u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm2a.cpp

// cOm2a::cOm2a (cOm2a__ctor)
template <class Env>
bool f19A720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A748u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x425548u);
    t1 = (self + 0x620u);
    t2 = 4;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19A778u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm2a::~cOm2a (cOm2a__dtor)
template <class Env>
bool f19A7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425548u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19A7E4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19A7F4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm2a::Initialize (cOm2a_Initialize)
template <class Env>
bool f19A808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A828u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.4f);
        c.putF((o0 + 0x4u), 1.0f);
        c.putF((o0 + 0x8u), 2.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19A890u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19A8C0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(5));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19A904u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm2a::Move (func_0019A928)
template <class Env>
bool f19A928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A938u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm2a__tf
template <class Env>
bool f19A948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D68u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C3BE8u, 0x19A96Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19A984u, {I(s0), I(0x425618u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm2b.cpp

// cOm2b::cOm2b (cOm2b__ctor)
template <class Env>
bool f19A998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A9C0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x425630u);
    t1 = (self + 0x620u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19A9F0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm2b::~cOm2b (cOm2b__dtor)
template <class Env>
bool f19AA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425630u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19AA5Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19AA6Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm2b::Initialize (cOm2b_Initialize)
template <class Env>
bool f19AA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19AAA0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.8f);
        c.putF((o0 + 0x4u), 0.6f);
        c.putF((o0 + 0x8u), 1.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = (1.0f);
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19AB18u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19AB48u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(7));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19AB88u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm2b::Move (func_0019ABA8)
template <class Env>
bool f19ABA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19ABB8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm2b__tf
template <class Env>
bool f19ABC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D78u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1C3BE8u, 0x19ABECu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19AC04u, {I(s0), I(0x425700u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm2c.cpp

// cOm2c::cOm2c (cOm2c__ctor)
template <class Env>
bool f19AC18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19AC40u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x425718u);
    t1 = (self + 0x620u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19AC70u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm2c::~cOm2c (cOm2c__dtor)
template <class Env>
bool f19ACA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425718u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19ACDCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19ACECu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm2c::Initialize (cOm2c_Initialize)
template <class Env>
bool f19AD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19AD20u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.2f);
        c.putF((o0 + 0x4u), 1.1f);
        c.putF((o0 + 0x8u), 1.4f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19AD98u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19ADC8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(7));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19AE08u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm2c::Move (func_0019AE28)
template <class Env>
bool f19AE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19AE38u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm2c__tf
template <class Env>
bool f19AE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D88u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C3BE8u, 0x19AE6Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19AE84u, {I(s0), I(0x4257E8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm2d.cpp

// cOm2d::cOm2d (cOm2d__ctor)
template <class Env>
bool f19AE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x19AEC0u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x425820u);
    t1 = (self + 0x610u);
    t2 = 11;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19AEF0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put8((self + 0xA92u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cOm2d::~cOm2d (cOm2d__dtor)
template <class Env>
bool f19AF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425820u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19AF5Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1B6F38u, 0x19AF6Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm2d::Initialize (cOm2d_Initialize)
template <class Env>
bool f19AF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t3{};
    int32_t t4{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19AFA0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.2f);
        c.putF((o0 + 0x4u), 2.0f);
        c.putF((o0 + 0x8u), 1.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19B008u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19B038u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1B7280u, 0x19B054u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19B064u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19B074u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19B084u, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x4258D8u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t4 = j < (add(static_cast<int32_t>(c.u8((0x4258D8u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x4258D8u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t4 != 0)
                {
                    {
                        t3 = c.u8((self + 0x2B4u));
                    }
                    t4 = j < static_cast<int32_t>(t3);
                }
                if (!((t4 != 0))) break;
                c.loop();
                {
                    no = j;
                    c.put32(o4, no);
                    {
                        c.put32(o5, 0);
                        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                        }
                        if (t6 != 0)
                        {
                            t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                            goto end10;
                        }
                        t5 = 0x0u;
                    }
                end10:;
                    flag = (t5 + 0x154u);
                    {
                        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_2 = j;
                    c.put32(o4, no_2);
                    {
                        c.put32(o7, 0);
                        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t8 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                        }
                        if (t8 != 0)
                        {
                            t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                            goto end13;
                        }
                        t7 = 0x0u;
                    }
                end13:;
                    flag_2 = (t7 + 0x154u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm2d::R0_wait (func_0019B458)
template <class Env>
bool f19B458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x19B470u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            {
                c.put8((self + 0x2F4u), 2u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            flag = (self + 0x5B0u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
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
done:
    return c.leave();
}

// cOm2d::R0_die (Tramp_func_001B79B0_0019B760)
template <class Env>
bool f19B760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x19B770u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm2d::startPiece (func_0019B780)
template <class Env>
bool f19B780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // pieceSpeed
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // pieceRotSpeed
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t o{};
    uint32_t o_2{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    int32_t no_5{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o5, 0);
        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
        }
        if (t6 != 0)
        {
            t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end7;
        }
        t5 = 0x0u;
    }
end7:;
    c.call(0x1501D0u, 0x19B874u, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o7, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o8, vf4);
    }
    c.call(0x31D020u, 0x19B898u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.2f))));
    c.call(0x31D000u, 0x19B8B8u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.2f))));
    c.call(0x31D020u, 0x19B8CCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.2f))));
    c.call(0x31D020u, 0x19B8E0u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.1f))));
    c.call(0x31D020u, 0x19B8F4u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.1f))));
    c.call(0x31D020u, 0x19B908u, {}); // fRand1_1
    t12 = c.f0();
    c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t12, 0.1f))));
    t15 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
    no_5 = no;
    c.put32(o0, no_5);
    {
        c.put32(o9, 0);
        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end11;
        }
        t13 = 0x0u;
    }
end11:;
    mtx = (t13 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x19B978u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x19B984u, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x19B990u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x19B9A0u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x19B9ACu, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x19B9B8u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x19B9E0u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm2d::breakGroup (func_0019BA08)
template <class Env>
bool f19BA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // group
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    uint32_t no{};
    uint32_t o{};
    uint32_t t1{};
    float s{};
    __m128i g2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.put32(o0, static_cast<int32_t>(c.arg(2)));
    c.call(0x1B7280u, 0x19BA3Cu, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19BA4Cu, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x19BA5Cu, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x19BA6Cu, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        s = 0.01f;
        {
            vf4 = c.quad(o1);
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o1, vf4);
        }
        t1 = o1;
    }
    i = static_cast<int32_t>(c.u8((0x4258D8u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t3 = (add(static_cast<int32_t>(c.u8((0x4258D8u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x4258D8u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t3) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x19B780u, 0x19BAF8u, {I(self), I(i), I(o1), I(o2)}); // cOm2d::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm2d__tf
template <class Env>
bool f19BB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785D98u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1B8058u, 0x19BB8Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x19BBA4u, {I(s0), I(0x4258D0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm2e.cpp

// cOm2e::cOm2e (cOm2e__ctor)
template <class Env>
bool f19BBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19BBE0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4258F0u);
    t1 = (self + 0x620u);
    t2 = 11;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19BC10u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm2e::~cOm2e (cOm2e__dtor)
template <class Env>
bool f19BC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4258F0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19BC7Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19BC8Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm2e::Initialize (cOmHitVolume_setupLongBox)
template <class Env>
bool f19BCA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19BCC0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.0f);
        c.putF((o0 + 0x4u), 1.0f);
        c.putF((o0 + 0x8u), 2.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19BD24u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19BD54u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(12));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19BD98u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm2e::Move (func_0019BDB8)
template <class Env>
bool f19BDB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19BDC8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm2e__tf
template <class Env>
bool f19BDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785DA8u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C3BE8u, 0x19BDFCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19BE14u, {I(s0), I(0x4259C0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm2f.cpp

// cOm2f::cOm2f (cOm2f__ctor)
template <class Env>
bool f19BE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19BE50u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4259D8u);
    t1 = (self + 0x620u);
    t2 = 7;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19BE80u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm2f::~cOm2f (cOm2f__dtor)
template <class Env>
bool f19BEB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4259D8u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19BEECu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19BEFCu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm2f::Initialize (cOm2f_Initialize)
template <class Env>
bool f19BF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19BF30u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.4f);
        c.putF((o0 + 0x4u), 2.2f);
        c.putF((o0 + 0x8u), 1.4f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19BF9Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19BFCCu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(8));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19C010u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm2f::Move (func_0019C030)
template <class Env>
bool f19C030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19C040u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// cOm2f::callBreakSe (VoiceFighter_playHitVoice)
template <class Env>
bool f19C050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x5F6u))) >= 0)
    {
        c.call(0x2CBA48u, 0x19C090u, {I(0x5FEE00u), I(2u), I16(c.s16((self + 0x5F6u))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    }
    c.call(0x2CBA48u, 0x19C0B4u, {I(0x5FEE00u), I(2u), I16(19), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm2f__tf
template <class Env>
bool f19C0C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785DB8u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C3BE8u, 0x19C0ECu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19C104u, {I(s0), I(0x425AA8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm30.cpp

// cOm30::cOm30 (cOm30__ctor)
template <class Env>
bool f19C118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x19C12Cu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x425AC0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm30::~cOm30 (cOm30__dtor)
template <class Env>
bool f19C150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425AC0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19C18Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x19C19Cu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOm30::Initialize (SpawnDamageTakeVolumeE)
template <class Env>
bool f19C1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19C1D0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.84f);
        c.putF((o0 + 0x4u), 1.356f);
        c.putF((o0 + 0x8u), 0.84f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = ((-0.677999973f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19C24Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19C27Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1BFB28u, 0x19C290u, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm30::Move (func_0019C2B0)
template <class Env>
bool f19C2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x19C2C0u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm30__tf
template <class Env>
bool f19C2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785DC8u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C0018u, 0x19C2F4u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x19C30Cu, {I(s0), I(0x425B78u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm31.cpp

// cOm31::cOm31 (cOm31__ctor)
template <class Env>
bool f19C320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x19C348u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x425B90u);
    t1 = (self + 0x650u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19C378u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm31::~cOm31 (cOm31__dtor)
template <class Env>
bool f19C3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425B90u);
    c.call(0x1BBF00u, 0x19C3C4u, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOm31::Initialize (DoorBox_initWithBoxC)
template <class Env>
bool f19C3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19C3F0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.5f);
        c.putF((o0 + 0x4u), 2.4f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vx_2 = (fmul(fneg(c.f32(o0)), 0.5f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19C478u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19C4A8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x610u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.call(0x1BD228u, 0x19C4DCu, {I(self)}); // cOmDoor::setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7);
    c.call(0x1BBF68u, 0x19C4F4u, {I(self)}); // cOmDoor::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm31::Move (func_0019C518)
template <class Env>
bool f19C518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x19C528u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm31__tf
template <class Env>
bool f19C538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785DD8u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1BD528u, 0x19C55Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x19C574u, {I(s0), I(0x425C40u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm32.cpp

// cOm32::cOm32 (cOm32__ctor)
template <class Env>
bool f19C588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x19C5B0u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x425C78u);
    t1 = (self + 0x660u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19C5E0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm32::~cOm32 (cOm32__dtor)
template <class Env>
bool f19C610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425C78u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x19C64Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x19C65Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm32::Initialize (cOm32_Initialize)
template <class Env>
bool f19C670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19C68Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.02f);
        c.putF((o0 + 0x4u), 1.288f);
        c.putF((o0 + 0x8u), 1.02f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19C6F4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x19C734u, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1B7280u, 0x19C750u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19C760u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t3 = 0x0u;
            }
        end8:;
            flag = (t3 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t5 = 0x0u;
            }
        end11:;
            flag_2 = (t5 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm32::R0_wait (func_0019C980)
template <class Env>
bool f19C980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x19C998u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            {
                c.put8((self + 0x2F4u), 2u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            flag = (self + 0x5B0u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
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
done:
    return c.leave();
}

// cOm32::R0_die (Tramp_func_001B79B0_0019CD80)
template <class Env>
bool f19CD80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x19CD90u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm32::setPiece (func_0019CDA0)
template <class Env>
bool f19CDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x19CE70u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x19CE90u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x19CEA4u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x19CEB8u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x19CECCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x19CEE0u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x19CF50u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x19CF5Cu, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x19CF68u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x19CF78u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x19CF84u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x19CF90u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x19CFB8u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm32::setAllPiece (func_0019CFE0)
template <class Env>
bool f19CFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rotSpeed
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t5{};
    float s{};
    __m128i g6{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x19D00Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x19D020u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x19D030u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x19D040u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x19D050u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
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
                    goto end2;
                }
                t1 = 0x0u;
            }
        end2:;
            flag = (t1 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t3 = 0x0u;
            }
        end5:;
            flag_2 = (t3 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x19D138u, {I(self)}); // cModel::calcParts
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        s = 0.01f;
        {
            vf4 = c.quad(o5);
            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g6));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t5 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x19CDA0u, 0x19D1B0u, {I(self), I(i_2), I(o5), I(o6)}); // cOm32::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm32::setCarry (ResetObjState_19D1E8)
template <class Env>
bool f19D1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x19D21Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x19D230u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x19D238u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm32::setBreak (cOmBase_startKnockStep)
template <class Env>
bool f19D248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
        {
            {
                c.putQuad(o1, vf0);
            }
            vf4 = c.quad(self_2);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o1, vf4);
            {
                vf4 = c.quad(o1);
                c.putQuad(o0, vf4);
            }
        }
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        flag_2 = (self + 0x5B0u);
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0019d1e8.c

// GetTypeDesc_19D2F0
template <class Env>
bool f19D2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785DE8u) == 0)
    {
        c.call(0x1C8F30u, 0x19D314u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x19D32Cu, {I(0x785DE8u), I(0x425D30u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785DE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm33.cpp

// cOm33::cOm33 (InitObjVu0Fields_19D340)
template <class Env>
bool f19D340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x19D368u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x425D48u);
    t1 = (self + 0x650u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19D398u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm33::~cOm33 (cOm33__dtor)
template <class Env>
bool f19D3C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425D48u);
    c.call(0x1BBF00u, 0x19D3E4u, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOm33::Initialize (DoorBox_initWithBoxD)
template <class Env>
bool f19D3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19D410u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.5f);
        c.putF((o0 + 0x4u), 3.1f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vx_2 = (fmul(fneg(c.f32(o0)), 0.5f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19D498u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19D4C8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x610u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.call(0x1BD228u, 0x19D4FCu, {I(self)}); // cOmDoor::setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7);
    c.call(0x1BBF68u, 0x19D514u, {I(self)}); // cOmDoor::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm33::Move (func_0019D538)
template <class Env>
bool f19D538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x19D548u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/0019d1e8.c

// GetObjTypeDesc_19D558
template <class Env>
bool f19D558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785DF8u) == 0)
    {
        c.call(0x1BD528u, 0x19D57Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x19D594u, {I(0x785DF8u), I(0x425DF8u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785DF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm34.cpp

// cOm34::cOm34 (InitObjVtable_19D5A8)
template <class Env>
bool f19D5A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x19D5BCu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x425E10u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm34::~cOm34 (FreeObjResource_19D5E0)
template <class Env>
bool f19D5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425E10u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19D61Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x19D62Cu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOm34::Initialize (SpawnDamageTakeVolumeF)
template <class Env>
bool f19D640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19D660u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0f);
        c.putF((o0 + 0x4u), 1.36f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = ((-0.680000007f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19D6DCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19D70Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1BFB28u, 0x19D720u, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm34::Move (func_0019D740)
template <class Env>
bool f19D740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x19D750u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// ---- src/cod/0019d1e8.c

// GetClassTypeInfo_19D760
template <class Env>
bool f19D760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    if (c.s32(0x785E08u) == 0)
    {
        c.call(0x1C0018u, 0x19D784u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x19D79Cu, {I(0x785E08u), I(0x425EC8u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = static_cast<int32_t>(0x785E08u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm35.cpp

// cOm35::cOm35 (SetObjVtable_19D7B0)
template <class Env>
bool f19D7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x19D7C4u, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x425EE0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm35::~cOm35 (ClearObjResource_19D7E8)
template <class Env>
bool f19D7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425EE0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19D824u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x19D834u, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOm35::Initialize (SpawnDamageTakeVolumeD)
template <class Env>
bool f19D848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19D868u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.6f);
        c.putF((o0 + 0x4u), 1.5f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = ((-0.75f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19D8ECu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19D91Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1BFB28u, 0x19D930u, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm35::Move (func_0019D950)
template <class Env>
bool f19D950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x19D960u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// ---- src/cod/0019d7e8.c

// GetTypeInstance_19D970
template <class Env>
bool f19D970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E18u) == 0)
    {
        c.call(0x1C0018u, 0x19D994u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x19D9ACu, {I(0x785E18u), I(0x425F98u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E18u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm36.cpp

// cOm36::cOm36 (InitObjVu0Block_19D9C0)
template <class Env>
bool f19D9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19D9E8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x425FB0u);
    t1 = (self + 0x620u);
    t2 = 4;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19DA18u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm36::~cOm36 (ClearObjSlot_19DA48)
template <class Env>
bool f19DA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x425FB0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19DA84u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19DA94u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm36::Initialize (cOm36_Initialize)
template <class Env>
bool f19DAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19DAC8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.3f);
        c.putF((o0 + 0x4u), 1.9f);
        c.putF((o0 + 0x8u), 0.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19DB40u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19DB70u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(5));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19DBB4u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm36::Move (func_0019DBD8)
template <class Env>
bool f19DBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19DBE8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019d7e8.c

// GetClassDescriptor_19DBF8
template <class Env>
bool f19DBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E28u) == 0)
    {
        c.call(0x1C3BE8u, 0x19DC1Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19DC34u, {I(0x785E28u), I(0x426080u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E28u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm37.cpp

// cOm37::cOm37 (InitVu0ObjBlock_19DC48)
template <class Env>
bool f19DC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19DC70u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426098u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19DCA0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm37::~cOm37 (ResetObjSlotResource_19DCD0)
template <class Env>
bool f19DCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426098u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19DD0Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19DD1Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm37::Initialize (cOmHitVolume_setupBox08x46x08)
template <class Env>
bool f19DD30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vz_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19DD50u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.8f);
        c.putF((o0 + 0x4u), 4.6f);
        c.putF((o0 + 0x8u), 0.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vz_2 = (0.400000006f);
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), vz_2);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19DDCCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19DDFCu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19DE40u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm37::Move (func_0019DE60)
template <class Env>
bool f19DE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19DE70u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019d7e8.c

// GetSubclassDescriptor_19DE80
template <class Env>
bool f19DE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E38u) == 0)
    {
        c.call(0x1C3BE8u, 0x19DEA4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19DEBCu, {I(0x785E38u), I(0x426168u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E38u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm38.cpp

// cOm38::cOm38 (InitVu0ObjData_19DED0)
template <class Env>
bool f19DED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19DEF8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426180u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19DF28u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm38::~cOm38 (ClearObjVu0Resource_19DF58)
template <class Env>
bool f19DF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426180u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19DF94u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19DFA4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm38::Initialize (cOm38_Initialize)
template <class Env>
bool f19DFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19DFDCu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.6f);
        c.putF((o0 + 0x4u), 1.0f);
        c.putF((o0 + 0x8u), 0.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19E040u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19E074u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x19E084u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 1.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x19E0B4u, {I(t4), I((self + 0x80u)), I(o4)}, {1.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 50);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x19E0D4u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        flag = c.u32((self + 0x604u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19E128u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm38::Move (func_0019E150)
template <class Env>
bool f19E150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E160u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019ded0.c

// GetTypeRegistry_19E170
template <class Env>
bool f19E170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E48u) == 0)
    {
        c.call(0x1C3BE8u, 0x19E194u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19E1ACu, {I(0x785E48u), I(0x426250u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E48u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm39.cpp

// cOm39::cOm39 (InitObjVu0Array_19E1C0)
template <class Env>
bool f19E1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E1E8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426268u);
    t1 = (self + 0x620u);
    t2 = 3;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19E218u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm39::~cOm39 (ResetObjVtableAndFree_19E248)
template <class Env>
bool f19E248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426268u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19E284u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19E294u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm39::Initialize (cOmHitVolume_setupThinBox)
template <class Env>
bool f19E2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19E2C8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.4f);
        c.putF((o0 + 0x4u), 1.1f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19E340u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19E370u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(4));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19E3B4u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm39::Move (func_0019E3D8)
template <class Env>
bool f19E3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E3E8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019ded0.c

// GetObjClassDesc_19E3F8
template <class Env>
bool f19E3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E58u) == 0)
    {
        c.call(0x1C3BE8u, 0x19E41Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19E434u, {I(0x785E58u), I(0x426338u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E58u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm3a.cpp

// cOm3a::cOm3a (InitObjSlots_19E448)
template <class Env>
bool f19E448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E470u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426350u);
    t1 = (self + 0x620u);
    t2 = 9;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19E4A0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm3a::~cOm3a (ResetObjVtableAndFree_19E4D0)
template <class Env>
bool f19E4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426350u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19E50Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19E51Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm3a::Initialize (cOm3a_Initialize)
template <class Env>
bool f19E530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19E550u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.4f);
        c.putF((o0 + 0x4u), 1.0f);
        c.putF((o0 + 0x8u), 2.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19E5B8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19E5E8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(10));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19E62Cu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm3a::Move (func_0019E650)
template <class Env>
bool f19E650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E660u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019e670.c

// GetObjClassDesc_19E670
template <class Env>
bool f19E670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E68u) == 0)
    {
        c.call(0x1C3BE8u, 0x19E694u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19E6ACu, {I(0x785E68u), I(0x426420u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E68u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm3b.cpp

// cOm3b::cOm3b (InitObjSlots_19E6C0)
template <class Env>
bool f19E6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E6E8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426438u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19E718u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm3b::~cOm3b (ResetObjVtableAndFree_19E748)
template <class Env>
bool f19E748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426438u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19E784u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19E794u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm3b::Initialize (cOm3b_Initialize)
template <class Env>
bool f19E7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19E7C8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.8f);
        c.putF((o0 + 0x4u), 1.15f);
        c.putF((o0 + 0x8u), 0.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19E834u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19E864u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19E8A8u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm3b::Move (func_0019E8C8)
template <class Env>
bool f19E8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E8D8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019e670.c

// GetObjClassDesc_19E8E8
template <class Env>
bool f19E8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E78u) == 0)
    {
        c.call(0x1C3BE8u, 0x19E90Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19E924u, {I(0x785E78u), I(0x426508u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E78u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm3c.cpp

// cOm3c::cOm3c (InitObjSlots_19E938)
template <class Env>
bool f19E938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E960u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426520u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19E990u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm3c::~cOm3c (ResetObjVtableAndFree_19E9C0)
template <class Env>
bool f19E9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426520u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19E9FCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19EA0Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm3c::Initialize (cOmHitVolume_setupBox15x11x12)
template <class Env>
bool f19EA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19EA40u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.5f);
        c.putF((o0 + 0x4u), 1.1f);
        c.putF((o0 + 0x8u), 1.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19EAB4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19EAE4u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19EB28u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm3c::Move (func_0019EB48)
template <class Env>
bool f19EB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19EB58u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019e670.c

// GetObjClassDesc_19EB68
template <class Env>
bool f19EB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785E88u) == 0)
    {
        c.call(0x1C3BE8u, 0x19EB8Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19EBA4u, {I(0x785E88u), I(0x4265F0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E88u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm3d.cpp

// cOm3d::cOm3d (InitObjSlots_19EBB8)
template <class Env>
bool f19EBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19EBE0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426608u);
    t1 = (self + 0x620u);
    t2 = 3;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19EC10u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm3d::~cOm3d (ResetObjVtableAndFree_19EC40)
template <class Env>
bool f19EC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426608u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19EC7Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19EC8Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm3d::Initialize (cOm3d_Initialize)
template <class Env>
bool f19ECA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19ECC0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.6f);
        c.putF((o0 + 0x4u), 0.7f);
        c.putF((o0 + 0x8u), 0.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19ED2Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19ED5Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(4));
    }
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put32((self + 0x5ECu), 0u);
    c.put16((self + 0x5F6u), 15);
    c.put16((self + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19EDA0u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm3d::Move (func_0019EDC0)
template <class Env>
bool f19EDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19EDD0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019ec40.c

// GetObjClassDesc_19EDE0
template <class Env>
bool f19EDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (!(c.u32(0x785E98u) != 0))
    {
        c.call(0x1C3BE8u, 0x19EE04u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19EE1Cu, {I(0x785E98u), I(0x4266D8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785E98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm3e.cpp

// cOm3e::cOm3e (InitObjSlots_19EE30)
template <class Env>
bool f19EE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19EE58u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4266F0u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19EE88u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm3e::~cOm3e (ResetObjVtableAndFree_19EEB8)
template <class Env>
bool f19EEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4266F0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19EEF4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19EF04u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm3e::Initialize (cOm3e_Initialize)
template <class Env>
bool f19EF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19EF38u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.6f);
        c.putF((o0 + 0x4u), 0.7f);
        c.putF((o0 + 0x8u), 0.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19EFA4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19EFD4u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19F018u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm3e::Move (func_0019F038)
template <class Env>
bool f19F038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19F048u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019ec40.c

// GetObjClassDesc_19F058
template <class Env>
bool f19F058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EA8u) == 0)
    {
        c.call(0x1C3BE8u, 0x19F07Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x19F094u, {I(0x785EA8u), I(0x4267C0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm3f.cpp

// cOm3f::cOm3f (InitObjSlots_19F0A8)
template <class Env>
bool f19F0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x19F0D0u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x4267F8u);
    t1 = (self + 0x660u);
    t2 = 12;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19F100u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm3f::~cOm3f (ResetObjVtableAndFree_19F130)
template <class Env>
bool f19F130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4267F8u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x19F16Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x19F17Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm3f::Initialize (cOm3f_Initialize)
template <class Env>
bool f19F190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19F1B0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0568f);
        c.putF((o0 + 0x4u), 2.1174f);
        c.putF((o0 + 0x8u), 1.0568f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x19F21Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x19F24Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x14B6F8u, 0x19F264u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x19F27Cu, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) & 0xFFFFFFFEu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 13) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t5 = 0x0u;
            }
        end8:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t7 = 0x0u;
            }
        end11:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm3f::R0_wait (func_0019F4B0)
template <class Env>
bool f19F4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x19F4C8u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            {
                c.put8((self + 0x2F4u), 2u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            flag = (self + 0x5B0u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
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
done:
    return c.leave();
}

// cOm3f::R0_die (Tramp_func_001B79B0_0019F8B0)
template <class Env>
bool f19F8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x19F8C0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm3f::setPiece (func_0019F8D0)
template <class Env>
bool f19F8D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    no_2 = no;
    c.put32(o0, no_2);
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x19F9A0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x19F9C0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x19F9E0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x19F9F4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x19FA08u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x19FA1Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x19FA8Cu, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x19FA98u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x19FAA4u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x19FAB4u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x19FAC0u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x19FACCu, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x19FAF4u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm3f::setAllPiece (func_0019FB20)
template <class Env>
bool f19FB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rotSpeed
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t9{};
    float s{};
    __m128i g10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x19FB4Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x19FB58u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x19FB74u, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x19FB94u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x19FBACu, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 13) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t5 = 0x0u;
            }
        end2:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t7 = 0x0u;
            }
        end5:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x19FCA0u, {I(self)}); // cModel::calcParts
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        s = 0.01f;
        {
            vf4 = c.quad(o5);
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t9 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 13) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x19F8D0u, 0x19FD18u, {I(self), I(i_2), I(o5), I(o6)}); // cOm3f::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm3f::setCarry (ClearDamageCollAndState_19FD50)
template <class Env>
bool f19FD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x19FD84u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x19FD98u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x19FDA0u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm3f::setBreak (cOmBase_startKnockStepI)
template <class Env>
bool f19FDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
        {
            {
                c.putQuad(o1, vf0);
            }
            vf4 = c.quad(self_2);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o1, vf4);
            {
                vf4 = c.quad(o1);
                c.putQuad(o0, vf4);
            }
        }
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        flag_2 = (self + 0x5B0u);
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0019fd50.c

// GetTypeDescriptor_19FE58
template <class Env>
bool f19FE58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EB8u) == 0)
    {
        c.call(0x1C8F30u, 0x19FE7Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x19FE94u, {I(0x785EB8u), I(0x4268B0u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm40.cpp

// cOm40::cOm40 (Setup_Field_214_Field_620_19FEA8)
template <class Env>
bool f19FEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19FED0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4268C8u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x19FF00u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm40::~cOm40 (FreeActorResources_19FF30)
template <class Env>
bool f19FF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4268C8u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19FF6Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x19FF7Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm40::Initialize (cOm40_Initialize)
template <class Env>
bool f19FF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19FFB0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.2f);
        c.putF((o0 + 0x4u), 1.5f);
        c.putF((o0 + 0x8u), 1.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1A0018u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1A0048u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put16((self + 0x5F4u), (-1));
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 0x11u);
    c.put16((self + 0x5F6u), 46);
    c.put32((self + 0x5F0u), 0u);
    c.call(0x1C28A0u, 0x1A0090u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode19[278] = {
    {"SetStateDisabled_190068", 0x190068u, &callEntry<&f190068<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepG", 0x1900C8u, &leafEntry<&f1900C8<kamite::native::RealEnv>>},
    {"GetSingletonA", 0x190178u, &callEntry<&f190178<kamite::native::RealEnv>>},
    {"InitObjSlots_1901C8", 0x1901C8u, &callEntry<&f1901C8<kamite::native::RealEnv>>},
    {"FreeMultiSlotResources_190250", 0x190250u, &callEntry<&f190250<kamite::native::RealEnv>>},
    {"cOm11_Initialize", 0x1902F8u, &callEntry<&f1902F8<kamite::native::RealEnv>>},
    {"UpdateSlotHitCounters_190BF0", 0x190BF0u, &callEntry<&f190BF0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001915B8", 0x1915B8u, &callEntry<&f1915B8<kamite::native::RealEnv>>},
    {"func_001915D8", 0x1915D8u, &callEntry<&f1915D8<kamite::native::RealEnv>>},
    {"SetSlotEntryBitFlag_191860", 0x191860u, &callEntry<&f191860<kamite::native::RealEnv>>},
    {"func_001918D0", 0x1918D0u, &callEntry<&f1918D0<kamite::native::RealEnv>>},
    {"GetObjSingleton_191A60", 0x191A60u, &callEntry<&f191A60<kamite::native::RealEnv>>},
    {"InitObjSlots_191AB0", 0x191AB0u, &callEntry<&f191AB0<kamite::native::RealEnv>>},
    {"ResetField214FreeField600_191B38", 0x191B38u, &callEntry<&f191B38<kamite::native::RealEnv>>},
    {"cOm12_Initialize", 0x191B98u, &callEntry<&f191B98<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00191CC8", 0x191CC8u, &callEntry<&f191CC8<kamite::native::RealEnv>>},
    {"GetObjSingleton_191CE8", 0x191CE8u, &callEntry<&f191CE8<kamite::native::RealEnv>>},
    {"InitObjSlots_191D38", 0x191D38u, &callEntry<&f191D38<kamite::native::RealEnv>>},
    {"cOm13__dtor", 0x191DC0u, &callEntry<&f191DC0<kamite::native::RealEnv>>},
    {"cOmDoor_initWithBox", 0x191DE8u, &callEntry<&f191DE8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_00191F30", 0x191F30u, &callEntry<&f191F30<kamite::native::RealEnv>>},
    {"GetObjSingleton_191F50", 0x191F50u, &callEntry<&f191F50<kamite::native::RealEnv>>},
    {"InitObjSlots_191FA0", 0x191FA0u, &callEntry<&f191FA0<kamite::native::RealEnv>>},
    {"cOm14__dtor", 0x192028u, &callEntry<&f192028<kamite::native::RealEnv>>},
    {"DoorBoxObj_construct", 0x192050u, &callEntry<&f192050<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_00192198", 0x192198u, &callEntry<&f192198<kamite::native::RealEnv>>},
    {"GetOrInit_D785C18_1921B8", 0x1921B8u, &callEntry<&f1921B8<kamite::native::RealEnv>>},
    {"InitObjVtableFreeField604_192210", 0x192210u, &callEntry<&f192210<kamite::native::RealEnv>>},
    {"cOm15_Initialize", 0x192270u, &callEntry<&f192270<kamite::native::RealEnv>>},
    {"func_00192588", 0x192588u, &callEntry<&f192588<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001928B0", 0x1928B0u, &callEntry<&f1928B0<kamite::native::RealEnv>>},
    {"cOmDamaged_switchOff", 0x1928D8u, &callEntry<&f1928D8<kamite::native::RealEnv>>},
    {"GetOrInit_D_00785C28_192960", 0x192960u, &callEntry<&f192960<kamite::native::RealEnv>>},
    {"cOm17__ctor", 0x1929B0u, &callEntry<&f1929B0<kamite::native::RealEnv>>},
    {"ResetField214FreeField600B_192A38", 0x192A38u, &callEntry<&f192A38<kamite::native::RealEnv>>},
    {"cOm17_Initialize", 0x192A98u, &callEntry<&f192A98<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00192BC8", 0x192BC8u, &callEntry<&f192BC8<kamite::native::RealEnv>>},
    {"GetObjSingleton_192BE8", 0x192BE8u, &callEntry<&f192BE8<kamite::native::RealEnv>>},
    {"InitObjSlots_192C38", 0x192C38u, &callEntry<&f192C38<kamite::native::RealEnv>>},
    {"ResetField214FreeField600C_192CC0", 0x192CC0u, &callEntry<&f192CC0<kamite::native::RealEnv>>},
    {"cOm18_Initialize", 0x192D20u, &callEntry<&f192D20<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00192EF8", 0x192EF8u, &callEntry<&f192EF8<kamite::native::RealEnv>>},
    {"GetInstance_192F18", 0x192F18u, &callEntry<&f192F18<kamite::native::RealEnv>>},
    {"InitObjSlots_192F68", 0x192F68u, &callEntry<&f192F68<kamite::native::RealEnv>>},
    {"ResetField214FreeField600D_192FF0", 0x192FF0u, &callEntry<&f192FF0<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox13x19x08", 0x193050u, &callEntry<&f193050<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00193180", 0x193180u, &callEntry<&f193180<kamite::native::RealEnv>>},
    {"GetObjSingleton_1931A0", 0x1931A0u, &callEntry<&f1931A0<kamite::native::RealEnv>>},
    {"cOm1a__ctor", 0x1931F0u, &callEntry<&f1931F0<kamite::native::RealEnv>>},
    {"ResetField214FreeField600I_193278", 0x193278u, &callEntry<&f193278<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox08x17x08", 0x1932D8u, &callEntry<&f1932D8<kamite::native::RealEnv>>},
    {"func_001933F8", 0x1933F8u, &callEntry<&f1933F8<kamite::native::RealEnv>>},
    {"GetOrInit_785C68_193418", 0x193418u, &callEntry<&f193418<kamite::native::RealEnv>>},
    {"Setup_Ptr_214_VU0Array_620_193468", 0x193468u, &callEntry<&f193468<kamite::native::RealEnv>>},
    {"ResetField214FreeField600E_1934F0", 0x1934F0u, &callEntry<&f1934F0<kamite::native::RealEnv>>},
    {"cOm1b_Initialize", 0x193550u, &callEntry<&f193550<kamite::native::RealEnv>>},
    {"func_001936A8", 0x1936A8u, &callEntry<&f1936A8<kamite::native::RealEnv>>},
    {"GetInstance_1936C8", 0x1936C8u, &callEntry<&f1936C8<kamite::native::RealEnv>>},
    {"Setup_Field_214_Obj0000Array_620_193718", 0x193718u, &callEntry<&f193718<kamite::native::RealEnv>>},
    {"ClearSlotResources_1937A0", 0x1937A0u, &callEntry<&f1937A0<kamite::native::RealEnv>>},
    {"cOm1c_Initialize", 0x193800u, &callEntry<&f193800<kamite::native::RealEnv>>},
    {"func_00193928", 0x193928u, &callEntry<&f193928<kamite::native::RealEnv>>},
    {"GetBInstance_193948", 0x193948u, &callEntry<&f193948<kamite::native::RealEnv>>},
    {"InitSlotVu0Data_193998", 0x193998u, &callEntry<&f193998<kamite::native::RealEnv>>},
    {"ResetField214FreeField600F_193A20", 0x193A20u, &callEntry<&f193A20<kamite::native::RealEnv>>},
    {"cOm1d_Initialize", 0x193A80u, &callEntry<&f193A80<kamite::native::RealEnv>>},
    {"func_00193BB0", 0x193BB0u, &callEntry<&f193BB0<kamite::native::RealEnv>>},
    {"GetCInstance_193BD0", 0x193BD0u, &callEntry<&f193BD0<kamite::native::RealEnv>>},
    {"InitSlotVu0DataC_193C20", 0x193C20u, &callEntry<&f193C20<kamite::native::RealEnv>>},
    {"ResetField214FreeField600G_193CA8", 0x193CA8u, &callEntry<&f193CA8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox24x12x02", 0x193D08u, &callEntry<&f193D08<kamite::native::RealEnv>>},
    {"func_00193E38", 0x193E38u, &callEntry<&f193E38<kamite::native::RealEnv>>},
    {"GetDInstance_193E58", 0x193E58u, &callEntry<&f193E58<kamite::native::RealEnv>>},
    {"cOm1f__ctor", 0x193EA8u, &callEntry<&f193EA8<kamite::native::RealEnv>>},
    {"FreeMultiResource_193FD8", 0x193FD8u, &callEntry<&f193FD8<kamite::native::RealEnv>>},
    {"cOm1f_Initialize", 0x194080u, &callEntry<&f194080<kamite::native::RealEnv>>},
    {"NoOp_194550", 0x194550u, &leafEntry<&f194550<kamite::native::RealEnv>>},
    {"cOmBase_tickPhaseTable194558", 0x1946E0u, &callEntry<&f1946E0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001953C8", 0x1953C8u, &callEntry<&f1953C8<kamite::native::RealEnv>>},
    {"func_001953E8", 0x1953E8u, &callEntry<&f1953E8<kamite::native::RealEnv>>},
    {"func_00195620", 0x195620u, &callEntry<&f195620<kamite::native::RealEnv>>},
    {"FollowObj_getHitPos", 0x195850u, &callEntry<&f195850<kamite::native::RealEnv>>},
    {"cOm1f_getHitCheckPos", 0x195980u, &callEntry<&f195980<kamite::native::RealEnv>>},
    {"cOm1f_changeSetType", 0x1959A8u, &callEntry<&f1959A8<kamite::native::RealEnv>>},
    {"cOm1f_setStart", 0x195B30u, &leafEntry<&f195B30<kamite::native::RealEnv>>},
    {"cOm1f_setMoveRange", 0x195B70u, &leafEntry<&f195B70<kamite::native::RealEnv>>},
    {"cOm1f_setHomePos", 0x195B88u, &leafEntry<&f195B88<kamite::native::RealEnv>>},
    {"GetEInstance_195BD0", 0x195BD0u, &callEntry<&f195BD0<kamite::native::RealEnv>>},
    {"InitSlotVu0DataB_195C20", 0x195C20u, &callEntry<&f195C20<kamite::native::RealEnv>>},
    {"ResetField214FreeField600H_195CA8", 0x195CA8u, &callEntry<&f195CA8<kamite::native::RealEnv>>},
    {"cOm20_Initialize", 0x195D08u, &callEntry<&f195D08<kamite::native::RealEnv>>},
    {"func_00195E58", 0x195E58u, &callEntry<&f195E58<kamite::native::RealEnv>>},
    {"GetBInstance_195E78", 0x195E78u, &callEntry<&f195E78<kamite::native::RealEnv>>},
    {"InitObjVtableField214_195ED0", 0x195ED0u, &callEntry<&f195ED0<kamite::native::RealEnv>>},
    {"cOm21_Initialize", 0x195EF8u, &callEntry<&f195EF8<kamite::native::RealEnv>>},
    {"NoOp_195FE0", 0x195FE0u, &leafEntry<&f195FE0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00195FE8", 0x195FE8u, &callEntry<&f195FE8<kamite::native::RealEnv>>},
    {"GetInstance_196008", 0x196008u, &callEntry<&f196008<kamite::native::RealEnv>>},
    {"InitObjSlotArray_196058", 0x196058u, &callEntry<&f196058<kamite::native::RealEnv>>},
    {"FreeObjSlotArray_1960E0", 0x1960E0u, &callEntry<&f1960E0<kamite::native::RealEnv>>},
    {"cOm22_Initialize", 0x196188u, &callEntry<&f196188<kamite::native::RealEnv>>},
    {"UpdateSlotTimerState_1968A0", 0x1968A0u, &callEntry<&f1968A0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00197188", 0x197188u, &callEntry<&f197188<kamite::native::RealEnv>>},
    {"func_001971A8", 0x1971A8u, &callEntry<&f1971A8<kamite::native::RealEnv>>},
    {"SetSlotDeadBit_197430", 0x197430u, &callEntry<&f197430<kamite::native::RealEnv>>},
    {"func_001974A0", 0x1974A0u, &callEntry<&f1974A0<kamite::native::RealEnv>>},
    {"GetInstanceB_197630", 0x197630u, &callEntry<&f197630<kamite::native::RealEnv>>},
    {"InitObjSlotArrayB_197680", 0x197680u, &callEntry<&f197680<kamite::native::RealEnv>>},
    {"FreeObjSlotArrayB_197708", 0x197708u, &callEntry<&f197708<kamite::native::RealEnv>>},
    {"cOm23_Initialize", 0x1977B0u, &callEntry<&f1977B0<kamite::native::RealEnv>>},
    {"UpdateSlotTimerStateB_197EC8", 0x197EC8u, &callEntry<&f197EC8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001987B0", 0x1987B0u, &callEntry<&f1987B0<kamite::native::RealEnv>>},
    {"func_001987D0", 0x1987D0u, &callEntry<&f1987D0<kamite::native::RealEnv>>},
    {"SetSlotDeadBitB_198A58", 0x198A58u, &callEntry<&f198A58<kamite::native::RealEnv>>},
    {"func_00198AC8", 0x198AC8u, &callEntry<&f198AC8<kamite::native::RealEnv>>},
    {"GetInstanceC_198C58", 0x198C58u, &callEntry<&f198C58<kamite::native::RealEnv>>},
    {"InitObjVtableC_198CA8", 0x198CA8u, &callEntry<&f198CA8<kamite::native::RealEnv>>},
    {"FreeObjSlotC_198CE0", 0x198CE0u, &callEntry<&f198CE0<kamite::native::RealEnv>>},
    {"cOm24_Initialize", 0x198D40u, &callEntry<&f198D40<kamite::native::RealEnv>>},
    {"func_00198F48", 0x198F48u, &callEntry<&f198F48<kamite::native::RealEnv>>},
    {"GetInstanceD_198F68", 0x198F68u, &callEntry<&f198F68<kamite::native::RealEnv>>},
    {"InitObjSlotArrayD_198FB8", 0x198FB8u, &callEntry<&f198FB8<kamite::native::RealEnv>>},
    {"FreeObjSlotD_199040", 0x199040u, &callEntry<&f199040<kamite::native::RealEnv>>},
    {"SpawnDamageVolumeAndFlagParts_B", 0x1990A0u, &callEntry<&f1990A0<kamite::native::RealEnv>>},
    {"UpdateSlotHpState_1993C8", 0x1993C8u, &callEntry<&f1993C8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001997C8", 0x1997C8u, &callEntry<&f1997C8<kamite::native::RealEnv>>},
    {"func_001997E8", 0x1997E8u, &callEntry<&f1997E8<kamite::native::RealEnv>>},
    {"func_00199A38", 0x199A38u, &callEntry<&f199A38<kamite::native::RealEnv>>},
    {"ClearObjActiveFlag_199C68", 0x199C68u, &callEntry<&f199C68<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepH", 0x199CC8u, &leafEntry<&f199CC8<kamite::native::RealEnv>>},
    {"GetInstanceE_199D70", 0x199D70u, &callEntry<&f199D70<kamite::native::RealEnv>>},
    {"InitObjVtableE_199DC0", 0x199DC0u, &callEntry<&f199DC0<kamite::native::RealEnv>>},
    {"FreeObjSlotE_199DF8", 0x199DF8u, &callEntry<&f199DF8<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeG", 0x199E58u, &callEntry<&f199E58<kamite::native::RealEnv>>},
    {"func_00199F60", 0x199F60u, &callEntry<&f199F60<kamite::native::RealEnv>>},
    {"cOm26__tf", 0x199F80u, &callEntry<&f199F80<kamite::native::RealEnv>>},
    {"cOm27__ctor", 0x199FD0u, &callEntry<&f199FD0<kamite::native::RealEnv>>},
    {"cOm27__dtor", 0x19A058u, &callEntry<&f19A058<kamite::native::RealEnv>>},
    {"cOm27_Initialize", 0x19A0B8u, &callEntry<&f19A0B8<kamite::native::RealEnv>>},
    {"func_0019A1D0", 0x19A1D0u, &callEntry<&f19A1D0<kamite::native::RealEnv>>},
    {"cOm27__tf", 0x19A1F0u, &callEntry<&f19A1F0<kamite::native::RealEnv>>},
    {"cOm28__ctor", 0x19A240u, &callEntry<&f19A240<kamite::native::RealEnv>>},
    {"cOm28__dtor", 0x19A2C8u, &callEntry<&f19A2C8<kamite::native::RealEnv>>},
    {"cOm28_Initialize", 0x19A328u, &callEntry<&f19A328<kamite::native::RealEnv>>},
    {"func_0019A438", 0x19A438u, &callEntry<&f19A438<kamite::native::RealEnv>>},
    {"cOm28__tf", 0x19A458u, &callEntry<&f19A458<kamite::native::RealEnv>>},
    {"cOm29__ctor", 0x19A4A8u, &callEntry<&f19A4A8<kamite::native::RealEnv>>},
    {"cOm29__dtor", 0x19A530u, &callEntry<&f19A530<kamite::native::RealEnv>>},
    {"cOm29_Initialize", 0x19A590u, &callEntry<&f19A590<kamite::native::RealEnv>>},
    {"func_0019A6B0", 0x19A6B0u, &callEntry<&f19A6B0<kamite::native::RealEnv>>},
    {"cOm29__tf", 0x19A6D0u, &callEntry<&f19A6D0<kamite::native::RealEnv>>},
    {"cOm2a__ctor", 0x19A720u, &callEntry<&f19A720<kamite::native::RealEnv>>},
    {"cOm2a__dtor", 0x19A7A8u, &callEntry<&f19A7A8<kamite::native::RealEnv>>},
    {"cOm2a_Initialize", 0x19A808u, &callEntry<&f19A808<kamite::native::RealEnv>>},
    {"func_0019A928", 0x19A928u, &callEntry<&f19A928<kamite::native::RealEnv>>},
    {"cOm2a__tf", 0x19A948u, &callEntry<&f19A948<kamite::native::RealEnv>>},
    {"cOm2b__ctor", 0x19A998u, &callEntry<&f19A998<kamite::native::RealEnv>>},
    {"cOm2b__dtor", 0x19AA20u, &callEntry<&f19AA20<kamite::native::RealEnv>>},
    {"cOm2b_Initialize", 0x19AA80u, &callEntry<&f19AA80<kamite::native::RealEnv>>},
    {"func_0019ABA8", 0x19ABA8u, &callEntry<&f19ABA8<kamite::native::RealEnv>>},
    {"cOm2b__tf", 0x19ABC8u, &callEntry<&f19ABC8<kamite::native::RealEnv>>},
    {"cOm2c__ctor", 0x19AC18u, &callEntry<&f19AC18<kamite::native::RealEnv>>},
    {"cOm2c__dtor", 0x19ACA0u, &callEntry<&f19ACA0<kamite::native::RealEnv>>},
    {"cOm2c_Initialize", 0x19AD00u, &callEntry<&f19AD00<kamite::native::RealEnv>>},
    {"func_0019AE28", 0x19AE28u, &callEntry<&f19AE28<kamite::native::RealEnv>>},
    {"cOm2c__tf", 0x19AE48u, &callEntry<&f19AE48<kamite::native::RealEnv>>},
    {"cOm2d__ctor", 0x19AE98u, &callEntry<&f19AE98<kamite::native::RealEnv>>},
    {"cOm2d__dtor", 0x19AF20u, &callEntry<&f19AF20<kamite::native::RealEnv>>},
    {"cOm2d_Initialize", 0x19AF80u, &callEntry<&f19AF80<kamite::native::RealEnv>>},
    {"func_0019B458", 0x19B458u, &callEntry<&f19B458<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0019B760", 0x19B760u, &callEntry<&f19B760<kamite::native::RealEnv>>},
    {"func_0019B780", 0x19B780u, &callEntry<&f19B780<kamite::native::RealEnv>>},
    {"func_0019BA08", 0x19BA08u, &callEntry<&f19BA08<kamite::native::RealEnv>>},
    {"cOm2d__tf", 0x19BB68u, &callEntry<&f19BB68<kamite::native::RealEnv>>},
    {"cOm2e__ctor", 0x19BBB8u, &callEntry<&f19BBB8<kamite::native::RealEnv>>},
    {"cOm2e__dtor", 0x19BC40u, &callEntry<&f19BC40<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupLongBox", 0x19BCA0u, &callEntry<&f19BCA0<kamite::native::RealEnv>>},
    {"func_0019BDB8", 0x19BDB8u, &callEntry<&f19BDB8<kamite::native::RealEnv>>},
    {"cOm2e__tf", 0x19BDD8u, &callEntry<&f19BDD8<kamite::native::RealEnv>>},
    {"cOm2f__ctor", 0x19BE28u, &callEntry<&f19BE28<kamite::native::RealEnv>>},
    {"cOm2f__dtor", 0x19BEB0u, &callEntry<&f19BEB0<kamite::native::RealEnv>>},
    {"cOm2f_Initialize", 0x19BF10u, &callEntry<&f19BF10<kamite::native::RealEnv>>},
    {"func_0019C030", 0x19C030u, &callEntry<&f19C030<kamite::native::RealEnv>>},
    {"VoiceFighter_playHitVoice", 0x19C050u, &callEntry<&f19C050<kamite::native::RealEnv>>},
    {"cOm2f__tf", 0x19C0C8u, &callEntry<&f19C0C8<kamite::native::RealEnv>>},
    {"cOm30__ctor", 0x19C118u, &callEntry<&f19C118<kamite::native::RealEnv>>},
    {"cOm30__dtor", 0x19C150u, &callEntry<&f19C150<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeE", 0x19C1B0u, &callEntry<&f19C1B0<kamite::native::RealEnv>>},
    {"func_0019C2B0", 0x19C2B0u, &callEntry<&f19C2B0<kamite::native::RealEnv>>},
    {"cOm30__tf", 0x19C2D0u, &callEntry<&f19C2D0<kamite::native::RealEnv>>},
    {"cOm31__ctor", 0x19C320u, &callEntry<&f19C320<kamite::native::RealEnv>>},
    {"cOm31__dtor", 0x19C3A8u, &callEntry<&f19C3A8<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxC", 0x19C3D0u, &callEntry<&f19C3D0<kamite::native::RealEnv>>},
    {"func_0019C518", 0x19C518u, &callEntry<&f19C518<kamite::native::RealEnv>>},
    {"cOm31__tf", 0x19C538u, &callEntry<&f19C538<kamite::native::RealEnv>>},
    {"cOm32__ctor", 0x19C588u, &callEntry<&f19C588<kamite::native::RealEnv>>},
    {"cOm32__dtor", 0x19C610u, &callEntry<&f19C610<kamite::native::RealEnv>>},
    {"cOm32_Initialize", 0x19C670u, &callEntry<&f19C670<kamite::native::RealEnv>>},
    {"func_0019C980", 0x19C980u, &callEntry<&f19C980<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0019CD80", 0x19CD80u, &callEntry<&f19CD80<kamite::native::RealEnv>>},
    {"func_0019CDA0", 0x19CDA0u, &callEntry<&f19CDA0<kamite::native::RealEnv>>},
    {"func_0019CFE0", 0x19CFE0u, &callEntry<&f19CFE0<kamite::native::RealEnv>>},
    {"ResetObjState_19D1E8", 0x19D1E8u, &callEntry<&f19D1E8<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStep", 0x19D248u, &leafEntry<&f19D248<kamite::native::RealEnv>>},
    {"GetTypeDesc_19D2F0", 0x19D2F0u, &callEntry<&f19D2F0<kamite::native::RealEnv>>},
    {"InitObjVu0Fields_19D340", 0x19D340u, &callEntry<&f19D340<kamite::native::RealEnv>>},
    {"cOm33__dtor", 0x19D3C8u, &callEntry<&f19D3C8<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxD", 0x19D3F0u, &callEntry<&f19D3F0<kamite::native::RealEnv>>},
    {"func_0019D538", 0x19D538u, &callEntry<&f19D538<kamite::native::RealEnv>>},
    {"GetObjTypeDesc_19D558", 0x19D558u, &callEntry<&f19D558<kamite::native::RealEnv>>},
    {"InitObjVtable_19D5A8", 0x19D5A8u, &callEntry<&f19D5A8<kamite::native::RealEnv>>},
    {"FreeObjResource_19D5E0", 0x19D5E0u, &callEntry<&f19D5E0<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeF", 0x19D640u, &callEntry<&f19D640<kamite::native::RealEnv>>},
    {"func_0019D740", 0x19D740u, &callEntry<&f19D740<kamite::native::RealEnv>>},
    {"GetClassTypeInfo_19D760", 0x19D760u, &callEntry<&f19D760<kamite::native::RealEnv>>},
    {"SetObjVtable_19D7B0", 0x19D7B0u, &callEntry<&f19D7B0<kamite::native::RealEnv>>},
    {"ClearObjResource_19D7E8", 0x19D7E8u, &callEntry<&f19D7E8<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeD", 0x19D848u, &callEntry<&f19D848<kamite::native::RealEnv>>},
    {"func_0019D950", 0x19D950u, &callEntry<&f19D950<kamite::native::RealEnv>>},
    {"GetTypeInstance_19D970", 0x19D970u, &callEntry<&f19D970<kamite::native::RealEnv>>},
    {"InitObjVu0Block_19D9C0", 0x19D9C0u, &callEntry<&f19D9C0<kamite::native::RealEnv>>},
    {"ClearObjSlot_19DA48", 0x19DA48u, &callEntry<&f19DA48<kamite::native::RealEnv>>},
    {"cOm36_Initialize", 0x19DAA8u, &callEntry<&f19DAA8<kamite::native::RealEnv>>},
    {"func_0019DBD8", 0x19DBD8u, &callEntry<&f19DBD8<kamite::native::RealEnv>>},
    {"GetClassDescriptor_19DBF8", 0x19DBF8u, &callEntry<&f19DBF8<kamite::native::RealEnv>>},
    {"InitVu0ObjBlock_19DC48", 0x19DC48u, &callEntry<&f19DC48<kamite::native::RealEnv>>},
    {"ResetObjSlotResource_19DCD0", 0x19DCD0u, &callEntry<&f19DCD0<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox08x46x08", 0x19DD30u, &callEntry<&f19DD30<kamite::native::RealEnv>>},
    {"func_0019DE60", 0x19DE60u, &callEntry<&f19DE60<kamite::native::RealEnv>>},
    {"GetSubclassDescriptor_19DE80", 0x19DE80u, &callEntry<&f19DE80<kamite::native::RealEnv>>},
    {"InitVu0ObjData_19DED0", 0x19DED0u, &callEntry<&f19DED0<kamite::native::RealEnv>>},
    {"ClearObjVu0Resource_19DF58", 0x19DF58u, &callEntry<&f19DF58<kamite::native::RealEnv>>},
    {"cOm38_Initialize", 0x19DFB8u, &callEntry<&f19DFB8<kamite::native::RealEnv>>},
    {"func_0019E150", 0x19E150u, &callEntry<&f19E150<kamite::native::RealEnv>>},
    {"GetTypeRegistry_19E170", 0x19E170u, &callEntry<&f19E170<kamite::native::RealEnv>>},
    {"InitObjVu0Array_19E1C0", 0x19E1C0u, &callEntry<&f19E1C0<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E248", 0x19E248u, &callEntry<&f19E248<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupThinBox", 0x19E2A8u, &callEntry<&f19E2A8<kamite::native::RealEnv>>},
    {"func_0019E3D8", 0x19E3D8u, &callEntry<&f19E3D8<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19E3F8", 0x19E3F8u, &callEntry<&f19E3F8<kamite::native::RealEnv>>},
    {"InitObjSlots_19E448", 0x19E448u, &callEntry<&f19E448<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E4D0", 0x19E4D0u, &callEntry<&f19E4D0<kamite::native::RealEnv>>},
    {"cOm3a_Initialize", 0x19E530u, &callEntry<&f19E530<kamite::native::RealEnv>>},
    {"func_0019E650", 0x19E650u, &callEntry<&f19E650<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19E670", 0x19E670u, &callEntry<&f19E670<kamite::native::RealEnv>>},
    {"InitObjSlots_19E6C0", 0x19E6C0u, &callEntry<&f19E6C0<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E748", 0x19E748u, &callEntry<&f19E748<kamite::native::RealEnv>>},
    {"cOm3b_Initialize", 0x19E7A8u, &callEntry<&f19E7A8<kamite::native::RealEnv>>},
    {"func_0019E8C8", 0x19E8C8u, &callEntry<&f19E8C8<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19E8E8", 0x19E8E8u, &callEntry<&f19E8E8<kamite::native::RealEnv>>},
    {"InitObjSlots_19E938", 0x19E938u, &callEntry<&f19E938<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E9C0", 0x19E9C0u, &callEntry<&f19E9C0<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox15x11x12", 0x19EA20u, &callEntry<&f19EA20<kamite::native::RealEnv>>},
    {"func_0019EB48", 0x19EB48u, &callEntry<&f19EB48<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19EB68", 0x19EB68u, &callEntry<&f19EB68<kamite::native::RealEnv>>},
    {"InitObjSlots_19EBB8", 0x19EBB8u, &callEntry<&f19EBB8<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19EC40", 0x19EC40u, &callEntry<&f19EC40<kamite::native::RealEnv>>},
    {"cOm3d_Initialize", 0x19ECA0u, &callEntry<&f19ECA0<kamite::native::RealEnv>>},
    {"func_0019EDC0", 0x19EDC0u, &callEntry<&f19EDC0<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19EDE0", 0x19EDE0u, &callEntry<&f19EDE0<kamite::native::RealEnv>>},
    {"InitObjSlots_19EE30", 0x19EE30u, &callEntry<&f19EE30<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19EEB8", 0x19EEB8u, &callEntry<&f19EEB8<kamite::native::RealEnv>>},
    {"cOm3e_Initialize", 0x19EF18u, &callEntry<&f19EF18<kamite::native::RealEnv>>},
    {"func_0019F038", 0x19F038u, &callEntry<&f19F038<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19F058", 0x19F058u, &callEntry<&f19F058<kamite::native::RealEnv>>},
    {"InitObjSlots_19F0A8", 0x19F0A8u, &callEntry<&f19F0A8<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19F130", 0x19F130u, &callEntry<&f19F130<kamite::native::RealEnv>>},
    {"cOm3f_Initialize", 0x19F190u, &callEntry<&f19F190<kamite::native::RealEnv>>},
    {"func_0019F4B0", 0x19F4B0u, &callEntry<&f19F4B0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0019F8B0", 0x19F8B0u, &callEntry<&f19F8B0<kamite::native::RealEnv>>},
    {"func_0019F8D0", 0x19F8D0u, &callEntry<&f19F8D0<kamite::native::RealEnv>>},
    {"func_0019FB20", 0x19FB20u, &callEntry<&f19FB20<kamite::native::RealEnv>>},
    {"ClearDamageCollAndState_19FD50", 0x19FD50u, &callEntry<&f19FD50<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepI", 0x19FDB0u, &leafEntry<&f19FDB0<kamite::native::RealEnv>>},
    {"GetTypeDescriptor_19FE58", 0x19FE58u, &callEntry<&f19FE58<kamite::native::RealEnv>>},
    {"Setup_Field_214_Field_620_19FEA8", 0x19FEA8u, &callEntry<&f19FEA8<kamite::native::RealEnv>>},
    {"FreeActorResources_19FF30", 0x19FF30u, &callEntry<&f19FF30<kamite::native::RealEnv>>},
    {"cOm40_Initialize", 0x19FF90u, &callEntry<&f19FF90<kamite::native::RealEnv>>},
};
}
