// Written by tools/decomp (decomp.h): the decomp's C at 0x170000 to 0x17FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cOl04.cpp

// cOl04::Initialize (cOmHitVolume_setupCylinder)
template <class Env>
bool f170050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x170068u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x170094u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x1700D8u, {I(t2), I((self + 0x80u)), I(o0), I(o1)}, {4.0f, 0.8f}); // cDamageUnit::AddDamageCollCylinder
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
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put32((self + 0x5ECu), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x170118u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl04::Move (Tramp_func_001C29D0_00170130)
template <class Env>
bool f170130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x170140u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// cOl04::setBreakEffect (func_00170150)
template <class Env>
bool f170150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306528u, 0x170178u, {I(1u), I(4u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// cOl04::callBreakSe (func_00170188)
template <class Env>
bool f170188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1701C8u, {I(0x5FEE00u), I(2u), I16(0), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x2CBA48u, 0x1701ECu, {I(0x5FEE00u), I(2u), I16(2), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// ---- src/cod/0016fc30.c

// GetOrInitSingleton7857D8_170200
template <class Env>
bool f170200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7857D8u) == 0)
    {
        c.call(0x1C3BE8u, 0x170224u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x17023Cu, {I(0x7857D8u), I(0x4204E0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7857D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl05.cpp

// cOl05::cOl05 (InitObjVU0Fields8Slots_170250)
template <class Env>
bool f170250(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x170278u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4204F8u);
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
            c.call(0x16F640u, 0x1702A8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl05::~cOl05 (FreeObjResourceAndDestroyB_1702D8)
template <class Env>
bool f1702D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4204F8u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x170314u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x170324u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOl05::Initialize (cOmHitVolume_setupCylinderH4)
template <class Env>
bool f170338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x170350u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x17037Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x1703C0u, {I(t2), I((self + 0x80u)), I(o0), I(o1)}, {4.0f, 0.8f}); // cDamageUnit::AddDamageCollCylinder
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
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put32((self + 0x5ECu), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x170400u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl05::Move (Tramp_func_001C29D0_00170418)
template <class Env>
bool f170418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x170428u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// cOl05::setBreakEffect (func_00170438)
template <class Env>
bool f170438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306528u, 0x170460u, {I(1u), I(5u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// cOl05::callBreakSe (func_00170470)
template <class Env>
bool f170470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1704B0u, {I(0x5FEE00u), I(2u), I16(0), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x2CBA48u, 0x1704D4u, {I(0x5FEE00u), I(2u), I16(2), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// ---- src/cod/00170250.c

// GetOrInitSingleton7857E8_1704E8
template <class Env>
bool f1704E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7857E8u) == 0)
    {
        c.call(0x1C3BE8u, 0x17050Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x170524u, {I(0x7857E8u), I(0x4205C8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7857E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl06.cpp

// cOl06::cOl06 (InitObjSetVtable4205E0_170538)
template <class Env>
bool f170538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x17054Cu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x4205E0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl06::~cOl06 (FreeObjResourceAndDestroyD_170570)
template <class Env>
bool f170570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4205E0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1705ACu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x1705BCu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOl06::Initialize (cOl06_Initialize)
template <class Env>
bool f1705D0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1705F0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.1f);
        c.putF((o0 + 0x4u), 2.91f);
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
    vy_2 = ((-1.45500004f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x170678u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1706A8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1BFB28u, 0x1706BCu, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl06::Move (Tramp_func_001BFB80_001706E0)
template <class Env>
bool f1706E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x1706F0u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// cOl06::callBreakSe (InitObjVU0Slots0A0C_170700)
template <class Env>
bool f170700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x170740u, {I(0x5FEE00u), I(2u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x2CBA48u, 0x170764u, {I(0x5FEE00u), I(2u), I16(12), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// ---- src/cod/00170250.c

// GetOrInit_D_007857F8_170778
template <class Env>
bool f170778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    if (c.s32(0x7857F8u) == 0)
    {
        c.call(0x1C0018u, 0x17079Cu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x1707B4u, {I(0x7857F8u), I(0x420698u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = static_cast<int32_t>(0x7857F8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl07.cpp

// cOl07::cOl07 (InitObjSetVtable4206B0_1707C8)
template <class Env>
bool f1707C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x1707DCu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x4206B0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl07::~cOl07 (FreeObjResourceAndDestroyE_170800)
template <class Env>
bool f170800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4206B0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x17083Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x17084Cu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOl07::Initialize (cOl07_Initialize)
template <class Env>
bool f170860(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x170880u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.076f);
        c.putF((o0 + 0x4u), 0.774f);
        c.putF((o0 + 0x8u), 0.764f);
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
    vy_2 = ((-0.386999995f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x170908u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x170938u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1BFB28u, 0x17094Cu, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl07::Move (Tramp_func_001BFB80_00170970)
template <class Env>
bool f170970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x170980u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// cOl07::callBreakSe (InitActorVU0Slots0A0C_170990)
template <class Env>
bool f170990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1709D0u, {I(0x5FEE00u), I(2u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x2CBA48u, 0x1709F4u, {I(0x5FEE00u), I(2u), I16(12), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// ---- src/cod/00170990.c

// GetOrInitSingleton785818_170A08
template <class Env>
bool f170A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785818u) == 0)
    {
        c.call(0x1C0018u, 0x170A2Cu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x170A44u, {I(0x785818u), I(0x420768u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785818u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl08.cpp

// cOl08::cOl08 (InitActorSetVtable_170A58)
template <class Env>
bool f170A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x170A6Cu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x420780u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl08::~cOl08 (FreeActorVtableState_170A90)
template <class Env>
bool f170A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420780u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x170ACCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x170ADCu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOl08::Initialize (cOl08_Initialize)
template <class Env>
bool f170AF0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x170B10u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.766f);
        c.putF((o0 + 0x4u), 0.774f);
        c.putF((o0 + 0x8u), 0.764f);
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
    vy_2 = ((-0.386999995f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x170B98u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x170BC8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1BFB28u, 0x170BDCu, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl08::Move (Tramp_func_001BFB80_00170C00)
template <class Env>
bool f170C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x170C10u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// cOl08::callBreakSe (InitActorVU0Slots0A0CB_170C20)
template <class Env>
bool f170C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x170C60u, {I(0x5FEE00u), I(2u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x2CBA48u, 0x170C84u, {I(0x5FEE00u), I(2u), I16(12), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// ---- src/cod/00170990.c

// GetOrInitSingleton785828_170C98
template <class Env>
bool f170C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785828u) == 0)
    {
        c.call(0x1C0018u, 0x170CBCu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x170CD4u, {I(0x785828u), I(0x420838u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785828u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl09.cpp

// cOl09::cOl09 (InitActorSetVtable2_170CE8)
template <class Env>
bool f170CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x170CFCu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x420850u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl09::~cOl09 (FreeActorVtableState2_170D20)
template <class Env>
bool f170D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420850u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x170D5Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x170D6Cu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOl09::Initialize (cOl09_Initialize)
template <class Env>
bool f170D80(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x170DA0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.292f);
        c.putF((o0 + 0x4u), 0.774f);
        c.putF((o0 + 0x8u), 0.698f);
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
    vy_2 = ((-0.386999995f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x170E28u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x170E58u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1BFB28u, 0x170E6Cu, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl09::Move (Tramp_func_001BFB80_00170E90)
template <class Env>
bool f170E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x170EA0u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// ---- src/cod/00170990.c

// GetOrInitSingleton785838_170EB0
template <class Env>
bool f170EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785838u) == 0)
    {
        c.call(0x1C0018u, 0x170ED4u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x170EECu, {I(0x785838u), I(0x420908u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785838u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl0a.cpp

// cOl0a::cOl0a (InitActorBD580Vtable_170F00)
template <class Env>
bool f170F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD580u, 0x170F14u, {I(self)}); // cOmDoor2::cOmDoor2
    c.put32((self + 0x214u), 0x420920u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl0a::~cOl0a (cOl0a__dtor)
template <class Env>
bool f170F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420920u);
    c.call(0x1BD650u, 0x170F54u, {I(self), I(how)}); // cOmDoor2::~cOmDoor2
done:
    return c.leave();
}

// cOl0a::Initialize (cOmSized_startC)
template <class Env>
bool f170F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x170F74u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.0f);
        c.putF((o0 + 0x4u), 4.1f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x600u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.call(0x1BDA00u, 0x170FCCu, {I(self)}); // cOmDoor2::setObjCollision
    c.call(0x1BD698u, 0x170FD4u, {I(self)}); // cOmDoor2::Initialize
    c.call(0x1BDD88u, 0x170FE8u, {I(self)}, {4.2f}); // cOmDoor2::setOpenHeight
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl0a::Move (Tramp_func_001BFB80_00171000)
template <class Env>
bool f171000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD6B0u, 0x171010u, {I(self)}); // cOmDoor2::Move
done:
    return c.leave();
}

// ---- src/cod/00171020.c

// GetOrInitSingleton785848_171020
template <class Env>
bool f171020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785848u) == 0)
    {
        c.call(0x1BDE00u, 0x171044u, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x17105Cu, {I(0x785848u), I(0x4209D0u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785848u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl0c.cpp

// cOl0c::cOl0c (cOl0c__ctor)
template <class Env>
bool f171070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x171084u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x420CA0u);
    t1 = (self + 0x600u);
    t2 = 34;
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
        }
        t1 += 80u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x2AD238u, 0x1710D8u, {I((self + 0x1AE0u)), I(4), I(6), I((self + 0x600u)), I((self + 0x10F0u)), I(106)}); // Cloth::Cloth
done:
    c.returnI(self);
    return c.leave();
}

// cOl0c::~cOl0c (VtObj_destroyDerived)
template <class Env>
bool f1710F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420CA0u);
    c.call(0x2AD288u, 0x171120u, {I((self + 0x1AE0u)), I(2)}); // Cloth::~Cloth
    c.call(0x1B6F38u, 0x17112Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl0c::Initialize (cOl0c_Initialize)
template <class Env>
bool f171140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t x{};
    [[maybe_unused]] uint32_t once0{};
    int32_t y{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x171154u, {I(self)}); // cOmBase::Initialize
    c.call(0x1717C0u, 0x171164u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl0c::SetInitialPosition
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(x < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            y = 1;
            once1 = 0u;
            for (;;)
            {
                if (!(y < 7)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (((x == (mul((quotient(x, 1)), 1))) && (y == (mul((quotient(y, 1)), 1)))))
                    {
                        no = (sub((add(static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>((quotient(x, 1)))))), (quotient(y, 1)))), 1));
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
                        pParts = t1;
                        flag = (pParts + 0x154u);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
                        }
                        flag_2 = (pParts + 0x154u);
                        {
                            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
                        }
                    }
                }
                y = add(y, 1);
            }
        }
        x = add(x, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl0c::R0_wait (func_001712C8)
template <class Env>
bool f1712C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // parentRot
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // rot
    [[maybe_unused]] const uint32_t o10 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t x{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    int32_t x_2{};
    uint32_t t3{};
    uint32_t self_3{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t4{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once1{};
    int32_t y{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts_2{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t self_4{};
    int32_t x_4{};
    int32_t y_2{};
    uint32_t t7{};
    uint32_t self_5{};
    int32_t x_5{};
    int32_t y_3{};
    uint32_t t8{};
    float vy_2{};
    float length{};
    float t9{};
    float rate{};
    uint32_t t10{};
    float sq{};
    float rate_2{};
    float vx_2{};
    float vy_3{};
    float vz_2{};
    float vw{};
    uint32_t t11{};
    int32_t x_6{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t pParts_3{};
    int32_t no_3{};
    uint32_t t12{};
    uint8_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14A2B0u, 0x171310u, {I(self)}); // cModel::calcNullPart
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(x < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (x == (mul((quotient(x, 1)), 1)))
            {
                no = static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>((quotient(x, 1))))));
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
                        goto end2;
                    }
                    t1 = 0x0u;
                }
            end2:;
                pParts = t1;
                c.call(0x150138u, 0x17139Cu, {I(pParts)}); // cParts::calcLocalMtx
                c.call(0x1501D0u, 0x1713A8u, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                self_2 = (self + 0x1AE0u);
                x_2 = x;
                {
                    t3 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(0, (add(c.s32(self_2), 1)))), x_2))) * 80u);
                }
                self_3 = pParts;
                {
                    vx = c.f32((self_3 + 0xB0u));
                    vy = c.f32((self_3 + 0xB4u));
                    vz = c.f32((self_3 + 0xB8u));
                    {
                        c.putF(o3, vx);
                        c.putF((o3 + 0x4u), vy);
                        c.putF((o3 + 0x8u), vz);
                        c.putF((o3 + 0xCu), 1.0f);
                    }
                }
                {
                    if (t3 != o3)
                    {
                        c.putF(t3, c.f32(o3));
                        c.putF((t3 + 0x4u), c.f32((o3 + 0x4u)));
                        c.putF((t3 + 0x8u), c.f32((o3 + 0x8u)));
                    }
                    t4 = t3;
                }
            }
        }
        x = add(x, 1);
    }
    c.call(0x2AD590u, 0x17140Cu, {I((self + 0x1AE0u))}, {0.033333335f}); // Cloth::move
    if (c.u8(0x3BDA00u) != 0)
    {
        c.put8(0x3BDA00u, 0u);
        c.call(0x1717C0u, 0x17142Cu, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl0c::SetInitialPosition
    }
    x_3 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(x_3 < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            y = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(y < 7)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if (((x_3 == (mul((quotient(x_3, 1)), 1))) && (y == (mul((quotient(y, 1)), 1)))))
                    {
                        no_2 = (add(static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>((quotient(x_3, 1)))))), (quotient(y, 1))));
                        c.put32(o0, no_2);
                        {
                            c.put32(o4, 0);
                            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o4)) && (c.s32(o0) < c.s32(o5))));
                            }
                            if (t6 != 0)
                            {
                                t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                                goto end10;
                            }
                            t5 = 0x0u;
                        }
                    end10:;
                        pParts_2 = t5;
                        self_4 = (self + 0x1AE0u);
                        x_4 = x_3;
                        y_2 = (add(y, 1));
                        {
                            t7 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self_4), 1)))), x_4))) * 80u);
                        }
                        self_5 = (self + 0x1AE0u);
                        x_5 = x_3;
                        y_3 = y;
                        {
                            t8 = (c.u32((self_5 + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self_5), 1)))), x_5))) * 80u);
                        }
                        {
                            {
                                c.putQuad(o7, vf0);
                            }
                            vf4 = c.quad(t7);
                            vf5 = c.quad(t8);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o7, vf4);
                            {
                                vf4 = c.quad(o7);
                                c.putQuad(o6, vf4);
                            }
                        }
                        c.unset(o8, 0x10u);
                        c.call(0x15A190u, 0x171508u, {I(o8), I((c.u32((pParts_2 + 0x148u)) + 0x80u))}); // Quaternion::SetRotationMatrix
                        c.unset(o9, 0x10u);
                        vy_2 = (-1.0f);
                        {
                            c.putF(o10, 0.0f);
                            c.putF((o10 + 0x4u), vy_2);
                            c.putF((o10 + 0x8u), 0.0f);
                            c.putF((o10 + 0xCu), 1.0f);
                        }
                        c.unset(o11, 0x10u);
                        {
                            {
                                c.putQuad(o12, vf0);
                            }
                            c.call(0x101E28u, 0x171524u, {I(o6)}); // cVec::magnitude
                            t9 = c.f0();
                            length = t9;
                            if (flt(0.0f, length))
                            {
                                rate = (fdiv(1.0f, length));
                                c.putF(o12, (fmul(c.f32(o6), rate)));
                                c.putF((o12 + 0x4u), (fmul(c.f32((o6 + 0x4u)), rate)));
                                c.putF((o12 + 0x8u), (fmul(c.f32((o6 + 0x8u)), rate)));
                                c.putF((o12 + 0xCu), c.f32((o6 + 0xCu)));
                            }
                            {
                                vf4 = c.quad(o12);
                                c.putQuad(o11, vf4);
                            }
                        }
                        c.call(0x15A878u, 0x171590u, {I(o9), I(o10), I(o11)}); // Quaternion::SetVectorRotation
                        {
                            sq = (fadd((fadd((fadd((fmul(c.f32(o8), c.f32(o8))), (fmul(c.f32((o8 + 0x4u)), c.f32((o8 + 0x4u)))))), (fmul(c.f32((o8 + 0x8u)), c.f32((o8 + 0x8u)))))), (fmul(c.f32((o8 + 0xCu)), c.f32((o8 + 0xCu))))));
                            rate_2 = (fdiv(1.0f, sq));
                            c.putF(o8, (fmul(fneg(c.f32(o8)), rate_2)));
                            c.putF((o8 + 0x4u), (fmul(fneg(c.f32((o8 + 0x4u))), rate_2)));
                            c.putF((o8 + 0x8u), (fmul(fneg(c.f32((o8 + 0x8u))), rate_2)));
                            c.putF((o8 + 0xCu), fmul(c.f32((o8 + 0xCu)), rate_2));
                            t10 = o8;
                        }
                        {
                            vx_2 = (fadd((fadd((fsub((fmul(c.f32((t10 + 0x4u)), c.f32((o9 + 0x8u)))), (fmul(c.f32((t10 + 0x8u)), c.f32((o9 + 0x4u)))))), (fmul(c.f32(t10), c.f32((o9 + 0xCu)))))), (fmul(c.f32((t10 + 0xCu)), c.f32(o9)))));
                            vy_3 = (fadd((fadd((fsub((fmul(c.f32((t10 + 0x8u)), c.f32(o9))), (fmul(c.f32(t10), c.f32((o9 + 0x8u)))))), (fmul(c.f32((t10 + 0x4u)), c.f32((o9 + 0xCu)))))), (fmul(c.f32((t10 + 0xCu)), c.f32((o9 + 0x4u))))));
                            vz_2 = (fadd((fadd((fsub((fmul(c.f32(t10), c.f32((o9 + 0x4u)))), (fmul(c.f32((t10 + 0x4u)), c.f32(o9))))), (fmul(c.f32((t10 + 0x8u)), c.f32((o9 + 0xCu)))))), (fmul(c.f32((t10 + 0xCu)), c.f32((o9 + 0x8u))))));
                            vw = (fsub((fsub((fsub((fmul(c.f32((t10 + 0xCu)), c.f32((o9 + 0xCu)))), (fmul(c.f32(t10), c.f32(o9))))), (fmul(c.f32((t10 + 0x4u)), c.f32((o9 + 0x4u)))))), (fmul(c.f32((t10 + 0x8u)), c.f32((o9 + 0x8u))))));
                            {
                                c.putF(o13, vx_2);
                                c.putF((o13 + 0x4u), vy_3);
                                c.putF((o13 + 0x8u), vz_2);
                                c.putF((o13 + 0xCu), vw);
                            }
                        }
                        {
                            c.putF(o9, c.f32(o13));
                            c.putF((o9 + 0x4u), c.f32((o13 + 0x4u)));
                            c.putF((o9 + 0x8u), c.f32((o13 + 0x8u)));
                            c.putF((o9 + 0xCu), c.f32((o13 + 0xCu)));
                            t11 = o9;
                        }
                        c.call(0x1476D0u, 0x1716ACu, {I(pParts_2), I(c.u32((pParts_2 + 0xD0u)))}); // MtxInitTransVec
                        c.call(0x147BB0u, 0x1716BCu, {I(pParts_2), I(pParts_2), I(o9)}); // MtxMulRotQuaternion
                        c.call(0x1501D0u, 0x1716C8u, {I(pParts_2), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                    }
                }
                y = add(y, 1);
            }
        }
        x_3 = add(x_3, 1);
    }
    x_6 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(x_6 < 5)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            if (x_6 == (mul((quotient(x_6, 1)), 1)))
            {
                no_3 = (add(static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>((quotient(x_6, 1)))))), 6));
                c.put32(o0, no_3);
                {
                    c.put32(o14, 0);
                    c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t13 = static_cast<uint8_t>(c.s32(o0) < c.s32(o15));
                    }
                    if (t13 != 0)
                    {
                        t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end28;
                    }
                    t12 = 0x0u;
                }
            end28:;
                pParts_3 = t12;
                c.call(0x1476D0u, 0x17174Cu, {I(pParts_3), I(c.u32((pParts_3 + 0xD0u)))}); // MtxInitTransVec
                c.call(0x1501D0u, 0x171758u, {I(pParts_3), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
            }
        }
        x_6 = add(x_6, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl0c::R0_die (Tramp_func_001B79B0_001717A0)
template <class Env>
bool f1717A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1717B0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl0c::SetInitialPosition (func_001717C0)
template <class Env>
bool f1717C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // y
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // x
    [[maybe_unused]] const uint32_t o14 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o20 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t y{};
    [[maybe_unused]] uint32_t once0{};
    int32_t x{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_4{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t5{};
    uint32_t self_5{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t7{};
    int32_t t8{};
    uint32_t self_6{};
    uint32_t t9{};
    uint32_t prev{};
    int32_t t10{};
    int32_t t11{};
    uint32_t self_7{};
    uint32_t t12{};
    uint32_t next{};
    float rate{};
    uint32_t self_8{};
    int32_t x_4{};
    int32_t y_3{};
    uint32_t t13{};
    uint32_t self_9{};
    uint32_t o_3{};
    float s{};
    float s_2{};
    uint32_t t14{};
    float s_3{};
    __m128i g15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    int32_t y_4{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t19{};
    uint32_t self_10{};
    int32_t y_5{};
    uint32_t t20{};
    uint32_t prev_2{};
    int32_t t21{};
    uint32_t self_11{};
    int32_t y_6{};
    uint32_t t22{};
    uint32_t next_2{};
    float rate_2{};
    uint32_t self_12{};
    int32_t x_5{};
    int32_t y_7{};
    uint32_t t23{};
    uint32_t self_13{};
    uint32_t o_4{};
    float s_4{};
    float s_5{};
    uint32_t t24{};
    float s_6{};
    __m128i g25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
    self_2 = c.u32((self + 0xF0u));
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
    self_3 = (self + 0x100u);
    o_2 = rot;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    c.call(0x14A2B0u, 0x17184Cu, {I(self)}); // cModel::calcNullPart
    y = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(y < 7)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            x = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(x < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (((x == (mul((quotient(x, 1)), 1))) && (y == (mul((quotient(y, 1)), 1)))))
                    {
                        no = (add(static_cast<int32_t>(c.u8((0x4209E8u + static_cast<uint32_t>((quotient(x, 1)))))), (quotient(y, 1))));
                        c.put32(o0, no);
                        {
                            c.put32(o1, 0);
                            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                            }
                            if (t4 != 0)
                            {
                                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                                goto end5;
                            }
                            t3 = 0x0u;
                        }
                    end5:;
                        pParts = t3;
                        c.call(0x150138u, 0x1718B4u, {I(pParts)}); // cParts::calcLocalMtx
                        c.call(0x1501D0u, 0x1718C0u, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                        self_4 = (self + 0x1AE0u);
                        x_2 = x;
                        y_2 = y;
                        {
                            t5 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self_4), 1)))), x_2))) * 80u);
                        }
                        self_5 = pParts;
                        {
                            vx = c.f32((self_5 + 0xB0u));
                            vy = c.f32((self_5 + 0xB4u));
                            vz = c.f32((self_5 + 0xB8u));
                            {
                                c.putF(o3, vx);
                                c.putF((o3 + 0x4u), vy);
                                c.putF((o3 + 0x8u), vz);
                                c.putF((o3 + 0xCu), 1.0f);
                            }
                        }
                        {
                            if (t5 != o3)
                            {
                                c.putF(t5, c.f32(o3));
                                c.putF((t5 + 0x4u), c.f32((o3 + 0x4u)));
                                c.putF((t5 + 0x8u), c.f32((o3 + 0x8u)));
                            }
                            t6 = t5;
                        }
                    }
                }
                x = add(x, 1);
            }
        }
        y = add(y, 1);
    }
    c.put32(o4, 0);
    once2 = 0u;
    for (;;)
    {
        if (!(c.s32(o4) < 7)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            x_3 = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(x_3 < 5)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (c.s32(o4) != (mul((quotient(c.s32(o4), 1)), 1)))
                    {
                        t8 = x_3;
                        c.put32(o5, 1);
                        {
                            t7 = (sub(c.s32(o4), (remainder(c.s32(o4), c.s32(o5)))));
                        }
                        self_6 = (self + 0x1AE0u);
                        {
                            t9 = (c.u32((self_6 + 0x10u)) + static_cast<uint32_t>((add((mul(t7, (add(c.s32(self_6), 1)))), t8))) * 80u);
                        }
                        prev = t9;
                        t11 = x_3;
                        c.put32(o6, 1);
                        {
                            t10 = (add(c.s32(o4), (remainder((sub(c.s32(o6), (remainder(c.s32(o4), c.s32(o6))))), c.s32(o6)))));
                        }
                        self_7 = (self + 0x1AE0u);
                        {
                            t12 = (c.u32((self_7 + 0x10u)) + static_cast<uint32_t>((add((mul(t10, (add(c.s32(self_7), 1)))), t11))) * 80u);
                        }
                        next = t12;
                        rate = (fdiv(toFloat((sub(c.s32(o4), (mul((quotient(c.s32(o4), 1)), 1))))), 1.0f));
                        self_8 = (self + 0x1AE0u);
                        x_4 = x_3;
                        y_3 = c.s32(o4);
                        {
                            t13 = (c.u32((self_8 + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self_8), 1)))), x_4))) * 80u);
                        }
                        t16 = prev;
                        self_9 = next;
                        o_3 = prev;
                        {
                            {
                                c.putQuad(o10, vf0);
                            }
                            vf4 = c.quad(self_9);
                            vf5 = c.quad(o_3);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o10, vf4);
                            {
                                vf4 = c.quad(o10);
                                c.putQuad(o9, vf4);
                            }
                        }
                        s = rate;
                        {
                            {
                                vf4 = c.quad(o9);
                                c.putQuad(o11, vf4);
                            }
                            s_2 = s;
                            {
                                s_3 = s_2;
                                {
                                    vf4 = c.quad(o11);
                                    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                    vf5 = hold(_mm_castsi128_ps(g15));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o11, vf4);
                                }
                                t14 = o11;
                            }
                            {
                                vf4 = c.quad(t14);
                                c.putQuad(o8, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(t16);
                                c.putQuad(o12, vf4);
                            }
                            {
                                vf4 = c.quad(o12);
                                vf5 = c.quad(o8);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o12, vf4);
                                t17 = o12;
                            }
                            {
                                vf4 = c.quad(t17);
                                c.putQuad(o7, vf4);
                            }
                        }
                        {
                            if (t13 != o7)
                            {
                                c.putF(t13, c.f32(o7));
                                c.putF((t13 + 0x4u), c.f32((o7 + 0x4u)));
                                c.putF((t13 + 0x8u), c.f32((o7 + 0x8u)));
                            }
                            t18 = t13;
                        }
                    }
                }
                x_3 = add(x_3, 1);
            }
        }
        c.put32(o4, add(c.s32(o4), 1));
    }
    y_4 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(y_4 < 7)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put32(o13, 0);
            once5 = 0u;
            for (;;)
            {
                if (!(c.s32(o13) < 5)) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    if (c.s32(o13) != (mul((quotient(c.s32(o13), 1)), 1)))
                    {
                        c.put32(o14, 1);
                        {
                            t19 = (sub(c.s32(o13), (remainder(c.s32(o13), c.s32(o14)))));
                        }
                        self_10 = (self + 0x1AE0u);
                        y_5 = y_4;
                        {
                            t20 = (c.u32((self_10 + 0x10u)) + static_cast<uint32_t>((add((mul(y_5, (add(c.s32(self_10), 1)))), t19))) * 80u);
                        }
                        prev_2 = t20;
                        c.put32(o15, 1);
                        {
                            t21 = (add(c.s32(o13), (remainder((sub(c.s32(o15), (remainder(c.s32(o13), c.s32(o15))))), c.s32(o15)))));
                        }
                        self_11 = (self + 0x1AE0u);
                        y_6 = y_4;
                        {
                            t22 = (c.u32((self_11 + 0x10u)) + static_cast<uint32_t>((add((mul(y_6, (add(c.s32(self_11), 1)))), t21))) * 80u);
                        }
                        next_2 = t22;
                        rate_2 = (fdiv(toFloat((sub(c.s32(o13), (mul((quotient(c.s32(o13), 1)), 1))))), 1.0f));
                        self_12 = (self + 0x1AE0u);
                        x_5 = c.s32(o13);
                        y_7 = y_4;
                        {
                            t23 = (c.u32((self_12 + 0x10u)) + static_cast<uint32_t>((add((mul(y_7, (add(c.s32(self_12), 1)))), x_5))) * 80u);
                        }
                        t26 = prev_2;
                        self_13 = next_2;
                        o_4 = prev_2;
                        {
                            {
                                c.putQuad(o19, vf0);
                            }
                            vf4 = c.quad(self_13);
                            vf5 = c.quad(o_4);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o19, vf4);
                            {
                                vf4 = c.quad(o19);
                                c.putQuad(o18, vf4);
                            }
                        }
                        s_4 = rate_2;
                        {
                            {
                                vf4 = c.quad(o18);
                                c.putQuad(o20, vf4);
                            }
                            s_5 = s_4;
                            {
                                s_6 = s_5;
                                {
                                    vf4 = c.quad(o20);
                                    g25 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                                    vf5 = hold(_mm_castsi128_ps(g25));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o20, vf4);
                                }
                                t24 = o20;
                            }
                            {
                                vf4 = c.quad(t24);
                                c.putQuad(o17, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(t26);
                                c.putQuad(o21, vf4);
                            }
                            {
                                vf4 = c.quad(o21);
                                vf5 = c.quad(o17);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o21, vf4);
                                t27 = o21;
                            }
                            {
                                vf4 = c.quad(t27);
                                c.putQuad(o16, vf4);
                            }
                        }
                        {
                            if (t23 != o16)
                            {
                                c.putF(t23, c.f32(o16));
                                c.putF((t23 + 0x4u), c.f32((o16 + 0x4u)));
                                c.putF((t23 + 0x8u), c.f32((o16 + 0x8u)));
                            }
                            t28 = t23;
                        }
                    }
                }
                c.put32(o13, add(c.s32(o13), 1));
            }
        }
        y_4 = add(y_4, 1);
    }
    c.call(0x2AD2B8u, 0x1719D4u, {I((self + 0x1AE0u)), I(0xD4u), I(0x4209F8u), I(35), I(0x420A88u), I(106)}, {5.0f}); // Cloth::init
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl0c::setPos (cEm_copyPosAndRefresh)
template <class Env>
bool f171A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t pos_2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    pos_2 = pos;
    {
        self_2 = (self + 0x490u);
        o = pos_2;
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
        self_3 = c.u32((self + 0xF0u));
        o_2 = (self + 0x490u);
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t2 = self_3;
        }
    }
    c.call(0x1717C0u, 0x171A60u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl0c::SetInitialPosition
done:
    return c.leave();
}

// cOl0c::setRot (cOl0c_setRot)
template <class Env>
bool f171A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t rot_2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    rot_2 = rot;
    {
        self_2 = (self + 0x100u);
        o = rot_2;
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
    c.call(0x1717C0u, 0x171AA0u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl0c::SetInitialPosition
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_a.c

// GetSingleton785868_171AB8
template <class Env>
bool f171AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785868u) == 0)
    {
        c.call(0x1B8058u, 0x171ADCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x171AF4u, {I(0x785868u), I(0x420D50u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785868u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl0d.cpp

// cOl0d::cOl0d (cOl0d__ctor)
template <class Env>
bool f171B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD580u, 0x171B24u, {I(self)}); // cOmDoor2::cOmDoor2
    c.put32((self + 0x214u), 0x420D68u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl0d::~cOl0d (cOl0d__dtor)
template <class Env>
bool f171B48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420D68u);
    c.call(0x1BD650u, 0x171B64u, {I(self), I(how)}); // cOmDoor2::~cOmDoor2
done:
    return c.leave();
}

// cOl0d::Initialize (cOmSized_startLarge)
template <class Env>
bool f171B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x171B88u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.2f);
        c.putF((o0 + 0x4u), 3.1f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x600u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.call(0x1BDA00u, 0x171BE4u, {I(self)}); // cOmDoor2::setObjCollision
    c.call(0x1BD698u, 0x171BECu, {I(self)}); // cOmDoor2::Initialize
    c.call(0x1BDD88u, 0x171BF8u, {I(self)}, {3.2f}); // cOmDoor2::setOpenHeight
    c.put32((self + 0x5A0u), c.u32((self + 0x5A0u)) | 0x10u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl0d::Move (Tramp_func_001BD6B0_00171C20)
template <class Env>
bool f171C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD6B0u, 0x171C30u, {I(self)}); // cOmDoor2::Move
done:
    return c.leave();
}

// ---- src/cod/001684d8.c

// cOl0d__tf
template <class Env>
bool f171C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785888u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x1BDE00u, 0x171C64u, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x171C7Cu, {I(s0), I(0x420E18u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl0e.cpp

// cOl0e::cOl0e (cOl0e__ctor)
template <class Env>
bool f171C90(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x171CB8u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x420EF0u);
    t1 = (self + 0x610u);
    t2 = 19;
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
            c.call(0x16F640u, 0x171CE8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0xD90u), 0u);
    c.put32((self + 0xDA8u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl0e::~cOl0e (ReleaseObjSlotsAndEffect)
template <class Env>
bool f171D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420EF0u);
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
                c.call(0x1FE278u, 0x171D74u, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x171D9Cu, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x604u), 0x0u);
    }
    if (c.u32((self + 0xDA8u)) != 0)
    {
        c.call(0x12EC58u, 0x171DB4u, {I(0x5CAE50u), I(c.u32((self + 0xDA8u)))}); // cCollisionScroll::release
        c.put32((self + 0xDA8u), 0x0u);
    }
    c.call(0x1B6F38u, 0x171DC4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl0e::Initialize (cOl0e_Initialize)
template <class Env>
bool f171DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o6 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // attr
    [[maybe_unused]] const uint32_t o8 = sp + 0x18u; // no
    [[maybe_unused]] const uint32_t o9 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x20u; // a temporary
    uint32_t self{};
    float vy{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t flag{};
    float vx{};
    float vy_2{};
    float vz{};
    uint32_t t3{};
    float s{};
    __m128i g4{};
    float vy_3{};
    uint32_t mtx{};
    uint32_t t5{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t6{};
    int32_t t7{};
    int32_t no{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    uint32_t flag_6{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x171E10u, {I(self)}); // cOmBase::Initialize
    vy = 1e+01f;
    {
        c.putF(o0, 2.1f);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), 2.1f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 2.1f);
        c.putF((o1 + 0x4u), 2.5f);
        c.putF((o1 + 0x8u), 2.1f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.put32((self + 0x604u), 0x0u);
    c.call(0x1FE218u, 0x171E90u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x171EC4u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.put16((self + 0xD98u), 200);
    vx = c.f32(o0);
    vy_2 = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o4, vx);
        c.putF((o4 + 0x4u), vy_2);
        c.putF((o4 + 0x8u), vz);
        c.putF((o4 + 0xCu), 1.0f);
    }
    {
        s = 0.1f;
        {
            vf4 = c.quad(o4);
            g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g4));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o4, vf4);
        }
        t3 = o4;
    }
    vy_3 = (fmul(c.f32((o0 + 0x4u)), 0.5f));
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), vy_3);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    c.unset(o7, 0x60u);
    c.copy(o7, 0x420E30u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o7 + 0x20u));
    c.put32((sp + 0x8u), (o7 + 0x30u));
    c.put32((sp + 0x10u), (o7 + 0x40u));
    c.put32((sp + 0x18u), (o7 + 0x50u));
    c.call(0x12EAD8u, 0x172048u, {I(0x5CAE50u), I(self), I(mtx), I(o5), I(o6), I(o4), I(o7), I((o7 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xDA8u), t5);
    c.call(0x1B7280u, 0x17205Cu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x17206Cu, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x17207Cu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x17208Cu, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x149EB8u, 0x172094u, {I(self)}); // cModel::calcParts
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x420FA8u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t7 = j < (add(static_cast<int32_t>(c.u8((0x420FA8u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x420FA8u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t7 != 0)
                {
                    {
                        t6 = c.u8((self + 0x2B4u));
                    }
                    t7 = j < static_cast<int32_t>(t6);
                }
                if (!((t7 != 0))) break;
                c.loop();
                {
                    no = j;
                    c.put32(o8, no);
                    {
                        c.put32(o9, 0);
                        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t9 = static_cast<uint8_t>(((c.s32(o8) >= c.s32(o9)) && (c.s32(o8) < c.s32(o10))));
                        }
                        if (t9 != 0)
                        {
                            t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o8)) * 4u));
                            goto end14;
                        }
                        t8 = 0x0u;
                    }
                end14:;
                    flag_2 = (t8 + 0x154u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_2 = j;
                    c.put32(o8, no_2);
                    {
                        c.put32(o11, 0);
                        c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t11 = static_cast<uint8_t>(((c.s32(o8) >= c.s32(o11)) && (c.s32(o8) < c.s32(o12))));
                        }
                        if (t11 != 0)
                        {
                            t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o8)) * 4u));
                            goto end17;
                        }
                        t10 = 0x0u;
                    }
                end17:;
                    flag_3 = (t10 + 0x154u);
                    {
                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    flag_4 = (self + 0x5B8u);
    {
        c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 7))));
    }
    flag_5 = (self + 0x5B8u);
    {
        c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 8))));
    }
    flag_6 = (self + 0x5B8u);
    {
        c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, 10))));
    }
    c.put8((self + 0xD9Bu), 0u);
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOl0e::R0_wait (cOmLifeCounter_checkHit)
template <class Env>
bool f172490(Env &env, R5900Context *ctx)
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
            c.call(0x1B7380u, 0x1724D4u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0xD98u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0xD98u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0xD98u))) < 0)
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
                    c.put8((self + 0xD9Au), static_cast<int8_t>(i));
                }
                else
                {
                    c.call(0x1731B8u, 0x172524u, {I(self)}); // cOl0e::startShake
                }
            }
        }
        i = add(i, 1);
    }
    c.call(0x1B7EE0u, 0x172544u, {I(self)}, {2.5f}); // cOmBase::setPickUpButton
    c.call(0x173258u, 0x17254Cu, {I(self)}); // cOl0e::moveShake
done:
    return c.leave();
}

// cOl0e::R0_die (Tramp_func_001B79B0_00173198)
template <class Env>
bool f173198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1731A8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl0e::startShake (cEm00_startStagger)
template <class Env>
bool f1731B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x8Cu)), 0x1731E0u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x88u))))}); // getRot__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    c.putF((self + 0xDA4u), c.f32((t2 + 0x4u)));
    c.put16((self + 0xDA0u), 6);
    c.call(0x2CBA48u, 0x17321Cu, {I(0x5FEE00u), I(2u), I16(45), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x2CBA48u, 0x173240u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// cOl0e::startPiece (func_001733B0)
template <class Env>
bool f1733B0(Env &env, R5900Context *ctx)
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
    c.call(0x1501D0u, 0x1734A4u, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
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
    c.call(0x31D020u, 0x1734C8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x1734E8u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x1734FCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x173510u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x173524u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x173538u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x1735A8u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1735B4u, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1735C0u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1735D0u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1735DCu, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1735E8u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x173610u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl0e::breakFoot (func_00173638)
template <class Env>
bool f173638(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x17366Cu, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    flag = (self + 0xD90u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// cOl0e::breakGroup (func_001736A8)
template <class Env>
bool f1736A8(Env &env, R5900Context *ctx)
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
    flag = (self + 0xD90u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
    c.call(0x1B7280u, 0x173708u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x173718u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x173728u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x173738u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    i = static_cast<int32_t>(c.u8((0x420FA8u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t4 = (add(static_cast<int32_t>(c.u8((0x420FA8u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x420FA8u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t4) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x1733B0u, 0x1737C8u, {I(self), I(i), I(o1), I(o2), I(c.s32(o0))}); // cOl0e::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl0e::setFake (cOl0e_setFake)
template <class Env>
bool f173820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t1) == 1)
    {
        goto done;
    }
    c.put8((self + 0xD9Bu), on);
    if (static_cast<int32_t>(on) == 1)
    {
        if (c.u32((self + 0x600u)) != 0)
        {
            c.call(0x1FD668u, 0x173868u, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        }
        if (c.u32((self + 0xDA8u)) != 0)
        {
            flag_2 = (c.u32((self + 0xDA8u)) + 0x8u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
            }
        }
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        flag_3 = (self + 0x5B8u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 8)))));
        }
    }
    else
    {
        if (c.u32((self + 0x600u)) != 0)
        {
            c.call(0x1FD668u, 0x1738A8u, {I(c.u32((self + 0x600u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        }
        if (c.u32((self + 0xDA8u)) != 0)
        {
            flag_4 = (c.u32((self + 0xDA8u)) + 0x8u);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 0))));
            }
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        flag_5 = (self + 0x5B8u);
        {
            c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 8))));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
done:
    return c.leave();
}

// cScrPiece::isActive (GetField_54_173900)
template <class Env>
bool f173900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x54u));
done:
    c.returnI(result);
    return c.leave();
}

// cScrPiece::setSpeed (CopyVec3ToField20_173908)
template <class Env>
bool f173908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t speed{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x20u);
    o = speed;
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

// cScrPiece::setRotSpeed (CopyVec3ToField30_173938)
template <class Env>
bool f173938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rotSpeed{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rotSpeed = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x30u);
    o = rotSpeed;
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

// cScrPiece::setScale (CopyVec3ToField40_173968)
template <class Env>
bool f173968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t scale{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    scale = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x40u);
    o = scale;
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

// cScrPiece::setMat (Obj0000_Set_Field_50_173998)
template <class Env>
bool f173998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x50u), mtx);
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl0e__tf
template <class Env>
bool f1739A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785898u) == 0)
    {
        c.call(0x1B8058u, 0x1739C4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1739DCu, {I(0x785898u), I(0x420FA0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785898u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl10.cpp

// cOl10::cOl10 (cOl10__ctor)
template <class Env>
bool f1739F0(Env &env, R5900Context *ctx)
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
    c.call(0x1C7D98u, 0x173A18u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x420FE0u);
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
            c.call(0x16F640u, 0x173A48u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl10::~cOl10 (cOl10__dtor)
template <class Env>
bool f173A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x420FE0u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x173AB4u, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x173AC4u, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOl10::Initialize (cOl10_Initialize)
template <class Env>
bool f173AD8(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x173AF4u, {I(self)}); // cOmBase::Initialize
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
    c.call(0x1FE218u, 0x173B5Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FDC00u, 0x173B9Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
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
    c.call(0x1B7280u, 0x173BB8u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x173BC8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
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

// cOl10::R0_wait (func_00173DE8)
template <class Env>
bool f173DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x173E00u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOl10::R0_die (Tramp_func_001B79B0_001741E8)
template <class Env>
bool f1741E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1741F8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl10::setPiece (func_00174208)
template <class Env>
bool f174208(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1742D8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1742F8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x17430Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x174320u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x174334u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x174348u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x1743B8u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1743C4u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1743D0u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1743E0u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1743ECu, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1743F8u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x174420u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl10::setAllPiece (func_00174448)
template <class Env>
bool f174448(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x174474u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x174488u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x174498u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1744A8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1744B8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    c.call(0x149EB8u, 0x1745A0u, {I(self)}); // cModel::calcParts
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
            c.call(0x174208u, 0x174618u, {I(self), I(i_2), I(o5), I(o6)}); // cOl10::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl10::setCarry (func_00174650)
template <class Env>
bool f174650(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x174684u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x174698u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x1746A0u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOl10::setBreak (cOmBase_startKnockStepJ)
template <class Env>
bool f1746B0(Env &env, R5900Context *ctx)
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

// ---- src/cod/001739a0.c

// cOl10__tf
template <class Env>
bool f174758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858A8u) == 0)
    {
        c.call(0x1C8F30u, 0x17477Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x174794u, {I(0x7858A8u), I(0x421098u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl11.cpp

// cOl11::cOl11 (cOl11__ctor)
template <class Env>
bool f1747A8(Env &env, R5900Context *ctx)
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
    c.call(0x1C7D98u, 0x1747D0u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x4210D0u);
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
            c.call(0x16F640u, 0x174800u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl11::~cOl11 (cOl11__dtor)
template <class Env>
bool f174830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4210D0u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x17486Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x17487Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOl11::Initialize (cOl11_Initialize)
template <class Env>
bool f174890(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1748B0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0568f);
        c.putF((o0 + 0x4u), 1.0587f);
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
    c.call(0x1FE218u, 0x17491Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x17494Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x14B6F8u, 0x174964u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x17497Cu, {I(self), I(1)}); // cModel::getMeshPtr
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

// cOl11::R0_wait (func_00174BB0)
template <class Env>
bool f174BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x174BC8u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOl11::R0_die (Tramp_func_001B79B0_00174FB0)
template <class Env>
bool f174FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x174FC0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl11::setPiece (func_00174FD0)
template <class Env>
bool f174FD0(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1750A0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1750C0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x1750E0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1750F4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x175108u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x17511Cu, {}); // fRand1_1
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
        c.call(0x16F640u, 0x17518Cu, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x175198u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1751A4u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1751B4u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1751C0u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1751CCu, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1751F4u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl11::setAllPiece (func_00175220)
template <class Env>
bool f175220(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x17524Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x175258u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x175274u, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x175294u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x1752ACu, {I(self), I(1)}); // cModel::getMeshPtr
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
    c.call(0x149EB8u, 0x1753A0u, {I(self)}); // cModel::calcParts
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
            c.call(0x174FD0u, 0x175418u, {I(self), I(i_2), I(o5), I(o6)}); // cOl11::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl11::setCarry (func_00175450)
template <class Env>
bool f175450(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x175484u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x175498u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x1754A0u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOl11::setBreak (cOmBase_startKnockStepK)
template <class Env>
bool f1754B0(Env &env, R5900Context *ctx)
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

// ---- src/cod/001739a0.c

// cOl11__tf
template <class Env>
bool f175558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858C8u) == 0)
    {
        c.call(0x1C8F30u, 0x17557Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x175594u, {I(0x7858C8u), I(0x421188u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl12.cpp

// cOl12::cOl12 (cOl12__ctor)
template <class Env>
bool f1755A8(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1755D0u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4211D8u);
    t1 = (self + 0x610u);
    t2 = 18;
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
            c.call(0x16F640u, 0x175600u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0xD30u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl12::~cOl12 (cOl12__dtor)
template <class Env>
bool f175630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4211D8u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) != 0)
            {
                c.call(0x1FE278u, 0x175684u, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE148u, 0x1756A8u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1756B8u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// ---- edits/1756D8.cc

// cOl12_Initialize
template <class Env>
bool f1756D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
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
    uint32_t child_2{};
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t8{};
    uint32_t child_3{};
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
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17570Cu, {I(self)}); // func_001B6FB8
    v = sp;
    x = 7.5f;
    y = 0.4f;
    z = 2.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = 0.0f;
    y_2 = (-0.2f);
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x1FE0E8u, 0x175770u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x421294u));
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
        c.call(0x1FD9D8u, 0x1757F0u, {I(c.u32((self + 0x608u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x175814u, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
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
    x_5 = 0.0f;
    y_5 = 0.0f;
    z_5 = 0.0f;
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    v_7 = (sp + 0x50u);
    x_6 = 0.0f;
    y_6 = 0.0f;
    z_6 = 0.0f;
    w_6 = 1.0f;
    {
        c.putF(v_7, x_6);
        c.putF((v_7 + 0x4u), y_6);
        c.putF((v_7 + 0x8u), z_6);
        c.putF((v_7 + 0xCu), w_6);
    }
    c.call(0x1FE218u, 0x175888u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    c.call(0x1FE218u, 0x17589Cu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t7);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        child_2 = (static_cast<int32_t>(c.u8(0x421290u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x421290u) * 4u)) : 0x0u);
        v_8 = (sp + 0x70u);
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
        c.call(0x1FD9D8u, 0x17591Cu, {I(c.u32((self + 0x600u))), I((child_2 + 0x80u)), I((sp + 0x40u)), I((sp + 0x70u)), I((sp + 0x20u))}); // func_001FD9D8
        t8 = c.u32((self + 0x600u));
        c.put32(t8, c.u32(t8) | 1u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        child_3 = (static_cast<int32_t>(c.u8(0x421292u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x421292u) * 4u)) : 0x0u);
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
        c.call(0x1FD9D8u, 0x1759ACu, {I(c.u32((self + 0x604u))), I((child_3 + 0x80u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x20u))}); // func_001FD9D8
        t9 = c.u32((self + 0x604u));
        c.put32(t9, c.u32(t9) | 1u);
    }
    c.put16((self + 0xD38u), 1);
    c.put16((self + 0xD3Au), 1);
    c.call(0x1B7280u, 0x1759D8u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1759E8u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1759F8u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x175A08u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x175A18u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x175A28u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x149EB8u, 0x175A30u, {I(self)}); // cModel_calcParts
    g = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x421290u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t11 = i < (add(static_cast<int32_t>(c.u8((0x421290u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x421290u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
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
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl12.cpp

// cOl12::R0_wait (func_00175E00)
template <class Env>
bool f175E00(Env &env, R5900Context *ctx)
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
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1B7380u, 0x175E44u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0xD38u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0xD38u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0xD38u))) < 0)
                {
                    c.put8((self + 0xD3Cu), static_cast<int8_t>(i));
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

// cOl12::R0_die (Tramp_func_001B79B0_00176738)
template <class Env>
bool f176738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x176748u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl12::startPiece (func_00176758)
template <class Env>
bool f176758(Env &env, R5900Context *ctx)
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
    c.call(0x1501D0u, 0x17684Cu, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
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
    c.call(0x31D020u, 0x176870u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x176890u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x1768A4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x1768B8u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x1768CCu, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x1768E0u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x176950u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x17695Cu, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x176968u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x176978u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x176984u, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x176990u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1769B8u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl12::breakPost (func_001769E0)
template <class Env>
bool f1769E0(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x176A14u, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    flag = (self + 0xD30u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// cOl12::breakGroup (func_00176A50)
template <class Env>
bool f176A50(Env &env, R5900Context *ctx)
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
    flag = (self + 0xD30u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
    c.call(0x1B7280u, 0x176AB0u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x176AC0u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x176AD0u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x176AE0u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    i = static_cast<int32_t>(c.u8((0x421290u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t4 = (add(static_cast<int32_t>(c.u8((0x421290u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x421290u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t4) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x176758u, 0x176B70u, {I(self), I(i), I(o1), I(o2), I(c.s32(o0))}); // cOl12::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl12__tf
template <class Env>
bool f176BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858D8u) == 0)
    {
        c.call(0x1B8058u, 0x176C04u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x176C1Cu, {I(0x7858D8u), I(0x421288u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl13.cpp

// cOl13::cOl13 (cOl13__ctor)
template <class Env>
bool f176C30(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x176C58u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4212E8u);
    t1 = (self + 0x610u);
    t2 = 18;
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
            c.call(0x16F640u, 0x176C88u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0xD30u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl13::~cOl13 (cOl13__dtor)
template <class Env>
bool f176CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4212E8u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) != 0)
            {
                c.call(0x1FE278u, 0x176D0Cu, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE148u, 0x176D30u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    c.call(0x1B6F38u, 0x176D40u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// ---- edits/176D60.cc

// cOl13_Initialize
template <class Env>
bool f176D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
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
    uint32_t child_2{};
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t8{};
    uint32_t child_3{};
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
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x176D94u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 7.5f;
    y = 0.4f;
    z = 2.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = 0.0f;
    y_2 = (-0.2f);
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x1FE0E8u, 0x176DF8u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x4213A4u));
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
        c.call(0x1FD9D8u, 0x176E78u, {I(c.u32((self + 0x608u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x176E9Cu, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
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
    x_5 = 0.0f;
    y_5 = 0.0f;
    z_5 = 0.0f;
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    v_7 = (sp + 0x50u);
    x_6 = 0.0f;
    y_6 = 0.0f;
    z_6 = 0.0f;
    w_6 = 1.0f;
    {
        c.putF(v_7, x_6);
        c.putF((v_7 + 0x4u), y_6);
        c.putF((v_7 + 0x8u), z_6);
        c.putF((v_7 + 0xCu), w_6);
    }
    c.call(0x1FE218u, 0x176F10u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    c.call(0x1FE218u, 0x176F24u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t7);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        child_2 = (static_cast<int32_t>(c.u8(0x4213A0u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x4213A0u) * 4u)) : 0x0u);
        v_8 = (sp + 0x70u);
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
        c.call(0x1FD9D8u, 0x176FA4u, {I(c.u32((self + 0x600u))), I((child_2 + 0x80u)), I((sp + 0x40u)), I((sp + 0x70u)), I((sp + 0x20u))}); // func_001FD9D8
        t8 = c.u32((self + 0x600u));
        c.put32(t8, c.u32(t8) | 1u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        child_3 = (static_cast<int32_t>(c.u8(0x4213A2u)) < static_cast<int32_t>(c.u8((self + 0x2B4u))) ? c.u32((c.u32((self + 0x278u)) + c.u8(0x4213A2u) * 4u)) : 0x0u);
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
        c.call(0x1FD9D8u, 0x177034u, {I(c.u32((self + 0x604u))), I((child_3 + 0x80u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x20u))}); // func_001FD9D8
        t9 = c.u32((self + 0x604u));
        c.put32(t9, c.u32(t9) | 1u);
    }
    c.put16((self + 0xD38u), 1);
    c.put16((self + 0xD3Au), 1);
    c.call(0x1B7280u, 0x177060u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x177070u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x177080u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x177090u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1770A0u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1770B0u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x149EB8u, 0x1770B8u, {I(self)}); // cModel_calcParts
    g = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x4213A0u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t11 = i < (add(static_cast<int32_t>(c.u8((0x4213A0u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x4213A0u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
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
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl13.cpp

// cOl13::R0_wait (func_00177488)
template <class Env>
bool f177488(Env &env, R5900Context *ctx)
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
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1B7380u, 0x1774CCu, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0xD38u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0xD38u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0xD38u))) < 0)
                {
                    c.put8((self + 0xD3Cu), static_cast<int8_t>(i));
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

// cOl13::R0_die (Tramp_func_001B79B0_00177DC0)
template <class Env>
bool f177DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x177DD0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl13::startPiece (func_00177DE0)
template <class Env>
bool f177DE0(Env &env, R5900Context *ctx)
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
    c.call(0x1501D0u, 0x177ED4u, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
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
    c.call(0x31D020u, 0x177EF8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x177F18u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x177F2Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x177F40u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x177F54u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x177F68u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x177FD8u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x177FE4u, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x177FF0u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x178000u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x17800Cu, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x178018u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x178040u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl13::breakPost (func_00178068)
template <class Env>
bool f178068(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x17809Cu, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    flag = (self + 0xD30u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// cOl13::breakGroup (func_001780D8)
template <class Env>
bool f1780D8(Env &env, R5900Context *ctx)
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
    flag = (self + 0xD30u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
    c.call(0x1B7280u, 0x178138u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x178148u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x178158u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x178168u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    i = static_cast<int32_t>(c.u8((0x4213A0u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t4 = (add(static_cast<int32_t>(c.u8((0x4213A0u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x4213A0u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t4) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x177DE0u, 0x1781F8u, {I(self), I(i), I(o1), I(o2), I(c.s32(o0))}); // cOl13::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl13__tf
template <class Env>
bool f178268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858E8u) == 0)
    {
        c.call(0x1B8058u, 0x17828Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1782A4u, {I(0x7858E8u), I(0x421398u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl14.cpp

// cOl14::cOl14 (cOl14__ctor)
template <class Env>
bool f1782B8(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1782E0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4213C0u);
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
            c.call(0x16F640u, 0x178310u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl14::~cOl14 (cOl14__dtor)
template <class Env>
bool f178340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4213C0u);
    c.call(0x1C2820u, 0x17835Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOl14::Initialize (cOl14_Initialize)
template <class Env>
bool f178368(Env &env, R5900Context *ctx)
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
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17838Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.6f);
        c.putF((o0 + 0x4u), 1.5f);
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
    c.call(0x1FE218u, 0x1783F8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x17842Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x17843Cu, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x17846Cu, {I(t4), I((self + 0x80u)), I(o4)}, {1.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x17848Cu, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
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
    c.call(0x1C28A0u, 0x1784D0u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl14::Move (Tramp_func_001C29D0_001784F8)
template <class Env>
bool f1784F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x178508u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl14__tf
template <class Env>
bool f178518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858F8u) == 0)
    {
        c.call(0x1C3BE8u, 0x17853Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x178554u, {I(0x7858F8u), I(0x421490u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl15.cpp

// cOl15::cOl15 (cOl15__ctor)
template <class Env>
bool f178568(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x178590u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4214A8u);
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
            c.call(0x16F640u, 0x1785C0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl15::~cOl15 (cOl15__dtor)
template <class Env>
bool f1785F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4214A8u);
    c.call(0x1C2820u, 0x17860Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOl15::Initialize (cOl15_Initialize)
template <class Env>
bool f178618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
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
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178638u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.0f);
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
    c.call(0x1FE218u, 0x178694u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FDC00u, 0x1786D4u, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    c.call(0x1FE0E8u, 0x1786E4u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x178718u, {I(t4), I((self + 0x80u)), I(o4)}, {3.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x178738u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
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
    c.call(0x1C28A0u, 0x17877Cu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl15::Move (Tramp_func_001C29D0_001787A0)
template <class Env>
bool f1787A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1787B0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl15__tf
template <class Env>
bool f1787C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785908u;
    if (!(c.s32(0x785908u) != 0))
    {
        c.call(0x1C3BE8u, 0x1787E4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1787FCu, {I(s0), I(0x421578u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl16.cpp

// cOl16::cOl16 (cOl16__ctor)
template <class Env>
bool f178810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x178824u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x421590u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl16::~cOl16 (cOl16__dtor)
template <class Env>
bool f178848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421590u);
    c.call(0x1B6F38u, 0x178864u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl16::Initialize (cOl16_Initialize)
template <class Env>
bool f178870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178884u, {I(self)}); // cOmBase::Initialize
    c.putF((self + 0x600u), 0.0f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl16::R0_wait (NoOp_178978)
template <class Env>
bool f178978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOl16::R0_die (Tramp_func_001B79B0_001789F8)
template <class Env>
bool f1789F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x178A08u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl16__tf
template <class Env>
bool f178A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785918u;
    if (!(c.s32(0x785918u) != 0))
    {
        c.call(0x1B8058u, 0x178A3Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x178A54u, {I(s0), I(0x421640u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl17.cpp

// cOl17::cOl17 (cOl17__ctor)
template <class Env>
bool f178A70(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x178A98u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x421658u);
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
            c.call(0x16F640u, 0x178AC8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl17::~cOl17 (cOl17__dtor)
template <class Env>
bool f178AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421658u);
    c.call(0x1C2820u, 0x178B14u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOl17::Initialize (cOl17_Initialize)
template <class Env>
bool f178B20(Env &env, R5900Context *ctx)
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
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178B44u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.7f);
        c.putF((o0 + 0x4u), 1.5f);
        c.putF((o0 + 0x8u), 1.352f);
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
    c.call(0x1FE218u, 0x178BBCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x178BF0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x178C00u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x178C34u, {I(t4), I((self + 0x80u)), I(o4)}, {2.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x178C54u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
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
    c.call(0x1C28A0u, 0x178C98u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl17::Move (Tramp_func_001C29D0_00178CC0)
template <class Env>
bool f178CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x178CD0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl17__tf
template <class Env>
bool f178CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785928u;
    if (!(c.s32(0x785928u) != 0))
    {
        c.call(0x1C3BE8u, 0x178D04u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x178D1Cu, {I(s0), I(0x421728u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl18.cpp

// cOl18::cOl18 (cOl18__ctor)
template <class Env>
bool f178D30(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x178D58u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x421740u);
    t1 = (self + 0x620u);
    t2 = 17;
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
            c.call(0x16F640u, 0x178D88u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl18::~cOl18 (cOl18__dtor)
template <class Env>
bool f178DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421740u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x178DF4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x178E04u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOl18::Initialize (cOmHitVolume_initTakeBox)
template <class Env>
bool f178E18(Env &env, R5900Context *ctx)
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
    uint32_t flag{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t damageSe{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x178E38u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.8f);
        c.putF((o0 + 0x4u), 3.0f);
        c.putF((o0 + 0x8u), 4.8f);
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
    c.call(0x1FE218u, 0x178EA0u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x178ED0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
        c.put8((self + 0x60Cu), static_cast<int8_t>(18));
    }
    c.put32((self + 0x5ECu), 0x11u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    damageSe = (-1);
    {
        c.put16((self + 0x5F4u), static_cast<int16_t>(damageSe));
        c.put16((self + 0x5F6u), static_cast<int16_t>(5));
    }
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 11))));
    }
    c.call(0x1C28A0u, 0x178F34u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl18::Move (Tramp_func_001C29D0_00178F58)
template <class Env>
bool f178F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x178F68u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl18__tf
template <class Env>
bool f178F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785938u;
    if (!(c.s32(0x785938u) != 0))
    {
        c.call(0x1C3BE8u, 0x178F9Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x178FB4u, {I(s0), I(0x421810u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl19.cpp

// cOl19::cOl19 (cOl19__ctor)
template <class Env>
bool f178FC8(Env &env, R5900Context *ctx)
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
    c.call(0x1C7D98u, 0x178FF0u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x421848u);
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
            c.call(0x16F640u, 0x179020u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl19::~cOl19 (cOl19__dtor)
template <class Env>
bool f179050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421848u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x17908Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x17909Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOl19::Initialize (cOmBase_setupSphereVolume)
template <class Env>
bool f1790B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1790C8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1790FCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FDAF0u, 0x179118u, {I(c.u32((self + 0x650u))), I((self + 0x80u)), I(o0)}, {0.5f}); // cDamageUnit::AddDamageCollSphere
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
    c.call(0x1B7280u, 0x179134u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x179144u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t3 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o2)) && (c.s32(o1) < c.s32(o3))));
                }
                if (t3 != 0)
                {
                    t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end5;
                }
                t2 = 0x0u;
            }
        end5:;
            flag = (t2 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o4)) && (c.s32(o1) < c.s32(o5))));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end8;
                }
                t4 = 0x0u;
            }
        end8:;
            flag_2 = (t4 + 0x154u);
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

// cOl19::R0_wait (func_00179358)
template <class Env>
bool f179358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x179370u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOl19::R0_die (Tramp_func_001B79B0_00179798)
template <class Env>
bool f179798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1797A8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl19::setPiece (func_001797B8)
template <class Env>
bool f1797B8(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x179888u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1798A8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1798BCu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1798D0u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1798E4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1798F8u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x179968u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x179974u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x179980u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x179990u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x17999Cu, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1799A8u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1799D0u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl19::setAllPiece (func_001799F8)
template <class Env>
bool f1799F8(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x179A24u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x179A38u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x179A48u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x179A58u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x179A68u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    c.call(0x149EB8u, 0x179B50u, {I(self)}); // cModel::calcParts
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
            c.call(0x1797B8u, 0x179BC8u, {I(self), I(i_2), I(o5), I(o6)}); // cOl19::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl19::setCarry (func_00179C00)
template <class Env>
bool f179C00(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x179C34u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x179C48u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x179C50u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOl19::setBreak (cOmBase_startKnockStepL)
template <class Env>
bool f179C60(Env &env, R5900Context *ctx)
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

// ---- src/cod/001739a0.c

// cOl19__tf
template <class Env>
bool f179D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785948u;
    if (!(c.s32(0x785948u) != 0))
    {
        c.call(0x1C8F30u, 0x179D2Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x179D44u, {I(s0), I(0x421900u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl1a.cpp

// cOl1a::cOl1a (cOl1a__ctor)
template <class Env>
bool f179D58(Env &env, R5900Context *ctx)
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
    c.call(0x1C7D98u, 0x179D80u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x421938u);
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
            c.call(0x16F640u, 0x179DB0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl1a::~cOl1a (cOl1a__dtor)
template <class Env>
bool f179DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421938u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x179E1Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x179E2Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOl1a::Initialize (cOl1a_Initialize)
template <class Env>
bool f179E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    uint32_t self{};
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
    c.call(0x1B6FB8u, 0x179E58u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x179E84u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x179EC4u, {I(t2), I((self + 0x80u)), I(o0), I(o1)}, {1.0f, 0.6f}); // cDamageUnit::AddDamageCollCylinder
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
    c.call(0x1B7280u, 0x179EE0u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x179EF0u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o2, no);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o3)) && (c.s32(o2) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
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
            c.put32(o2, no_2);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o5)) && (c.s32(o2) < c.s32(o6))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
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

// cOl1a::R0_wait (func_0017A108)
template <class Env>
bool f17A108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x17A120u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOl1a::R0_die (Tramp_func_001B79B0_0017A508)
template <class Env>
bool f17A508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17A518u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl1a::setPiece (func_0017A528)
template <class Env>
bool f17A528(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x17A5F8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x17A618u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x17A638u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x17A64Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x17A660u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x17A674u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x17A6E4u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x17A6F0u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x17A6FCu, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x17A70Cu, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x17A718u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x17A724u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x17A74Cu, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl1a::setAllPiece (func_0017A778)
template <class Env>
bool f17A778(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x17A7A4u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x17A7B8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x17A7C8u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x17A7D8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x17A7E8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    c.call(0x149EB8u, 0x17A8D0u, {I(self)}); // cModel::calcParts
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
        if (!(((i_2 < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x17A528u, 0x17A948u, {I(self), I(i_2), I(o5), I(o6)}); // cOl1a::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl1a::setCarry (func_0017A980)
template <class Env>
bool f17A980(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x17A9B4u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x17A9C8u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x17A9D0u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOl1a::setBreak (cOmBase_startKnockStepM)
template <class Env>
bool f17A9E0(Env &env, R5900Context *ctx)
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

// ---- src/cod/001739a0.c

// cOl1a__tf
template <class Env>
bool f17AA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785958u;
    if (!(c.s32(0x785958u) != 0))
    {
        c.call(0x1C8F30u, 0x17AAACu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x17AAC4u, {I(s0), I(0x4219F0u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl1b.cpp

// cOl1b::cOl1b (cOl1b__ctor)
template <class Env>
bool f17AAD8(Env &env, R5900Context *ctx)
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
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t self_12{};
    uint32_t self_13{};
    uint32_t self_14{};
    uint32_t self_15{};
    uint32_t self_16{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_17{};
    uint32_t self_18{};
    uint32_t self_19{};
    uint32_t self_20{};
    uint32_t self_21{};
    uint32_t self_22{};
    uint32_t self_23{};
    uint32_t self_24{};
    uint32_t self_25{};
    uint32_t self_26{};
    uint32_t self_27{};
    uint32_t self_28{};
    uint32_t self_29{};
    uint32_t self_30{};
    uint32_t self_31{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_32{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17AAECu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x421A08u);
    self_2 = (self + 0x610u);
    {
        self_3 = (self_2 + 0x50u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (self_2 + 0x60u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (self_2 + 0x70u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (self_2 + 0x80u);
        {
            c.putQuad(self_6, vf0);
        }
        self_7 = (self_2 + 0x90u);
        {
            c.putQuad(self_7, vf0);
        }
        self_8 = (self_2 + 0xA0u);
        {
            c.putQuad(self_8, vf0);
        }
        self_9 = (self_2 + 0xB0u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_2 + 0xC0u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_2 + 0xD0u);
        {
            c.putQuad(self_11, vf0);
        }
        self_12 = (self_2 + 0xE0u);
        {
            c.putQuad(self_12, vf0);
        }
        self_13 = (self_2 + 0xF0u);
        {
            c.putQuad(self_13, vf0);
        }
        self_14 = (self_2 + 0x100u);
        {
            c.putQuad(self_14, vf0);
        }
        self_15 = (self_2 + 0x110u);
        {
            c.putQuad(self_15, vf0);
        }
        self_16 = (self_2 + 0x120u);
        {
            c.putQuad(self_16, vf0);
        }
        c.put8(self_2, 0u);
        c.put8((self_2 + 0x1u), 0u);
        c.put8((self_2 + 0x2u), 0u);
        c.put32((self_2 + 0x4u), 0x0u);
        c.put32((self_2 + 0x8u), 0x0u);
        c.putF((self_2 + 0x30u), 0.0f);
        c.putF((self_2 + 0x34u), 0.0f);
        c.putF((self_2 + 0x38u), 0.0f);
        c.putF((self_2 + 0x3Cu), 0.0f);
        c.putF((self_2 + 0x130u), 0.0f);
        c.putF((self_2 + 0x134u), 0.0f);
        c.putF((self_2 + 0x138u), 0.0f);
        c.putF((self_2 + 0x13Cu), 0.0f);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self_2 + i * 4u) + 0xCu), 0x0u);
            }
            i = i + 1u;
        }
    }
    self_17 = (self + 0x770u);
    {
        self_18 = (self_17 + 0x50u);
        {
            c.putQuad(self_18, vf0);
        }
        self_19 = (self_17 + 0x60u);
        {
            c.putQuad(self_19, vf0);
        }
        self_20 = (self_17 + 0x70u);
        {
            c.putQuad(self_20, vf0);
        }
        self_21 = (self_17 + 0x80u);
        {
            c.putQuad(self_21, vf0);
        }
        self_22 = (self_17 + 0x90u);
        {
            c.putQuad(self_22, vf0);
        }
        self_23 = (self_17 + 0xA0u);
        {
            c.putQuad(self_23, vf0);
        }
        self_24 = (self_17 + 0xB0u);
        {
            c.putQuad(self_24, vf0);
        }
        self_25 = (self_17 + 0xC0u);
        {
            c.putQuad(self_25, vf0);
        }
        self_26 = (self_17 + 0xD0u);
        {
            c.putQuad(self_26, vf0);
        }
        self_27 = (self_17 + 0xE0u);
        {
            c.putQuad(self_27, vf0);
        }
        self_28 = (self_17 + 0xF0u);
        {
            c.putQuad(self_28, vf0);
        }
        self_29 = (self_17 + 0x100u);
        {
            c.putQuad(self_29, vf0);
        }
        self_30 = (self_17 + 0x110u);
        {
            c.putQuad(self_30, vf0);
        }
        self_31 = (self_17 + 0x120u);
        {
            c.putQuad(self_31, vf0);
        }
        c.put8(self_17, 0u);
        c.put8((self_17 + 0x1u), 0u);
        c.put8((self_17 + 0x2u), 0u);
        c.put32((self_17 + 0x4u), 0x0u);
        c.put32((self_17 + 0x8u), 0x0u);
        c.putF((self_17 + 0x30u), 0.0f);
        c.putF((self_17 + 0x34u), 0.0f);
        c.putF((self_17 + 0x38u), 0.0f);
        c.putF((self_17 + 0x3Cu), 0.0f);
        c.putF((self_17 + 0x130u), 0.0f);
        c.putF((self_17 + 0x134u), 0.0f);
        c.putF((self_17 + 0x138u), 0.0f);
        c.putF((self_17 + 0x13Cu), 0.0f);
        i_2 = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 8u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32(((self_17 + i_2 * 4u) + 0xCu), 0x0u);
            }
            i_2 = i_2 + 1u;
        }
    }
    self_32 = (self + 0x8D0u);
    {
        c.putQuad(self_32, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl1b::~cOl1b (cOl1b__dtor)
template <class Env>
bool f17AC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421A08u);
    if (c.u32((self + 0x60Cu)) != 0)
    {
        c.call(0x1FE278u, 0x17AC6Cu, {I(0x574380u), I(c.u32((self + 0x60Cu)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x60Cu), 0x0u);
    }
    c.call(0x1B6F38u, 0x17AC7Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl1b::Initialize (cOl1b_Initialize)
template <class Env>
bool f17AC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t t4{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t t7{};
    uint32_t flag{};
    int32_t hp{};
    uint32_t flag_2{};
    int32_t no_3{};
    uint32_t t8{};
    uint8_t t9{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17ACA4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 2.28f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x17ACDCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t1);
    t4 = c.u32((self + 0x60Cu)) != 0;
    if (t4 != 0)
    {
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
        t4 = t2 != 0;
    }
    if ((t4 != 0))
    {
        t7 = c.u32((self + 0x60Cu));
        no_2 = 0;
        c.put32(o1, no_2);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t6 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
            }
            if (t6 != 0)
            {
                t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end4;
            }
            t5 = 0x0u;
        }
    end4:;
        c.call(0x1FDAF0u, 0x17AD3Cu, {I(t7), I((t5 + 0x80u)), I(o0)}, {1.0f}); // cDamageUnit::AddDamageCollSphere
        flag = c.u32((self + 0x60Cu));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(120));
        hp = 120;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.put8((self + 0x602u), 0u);
    c.put8((self + 0x600u), 0u);
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
    }
    c.call(0x17B5E0u, 0x17AD84u, {I(self)}); // cOl1b::setOpenFix
    no_3 = 0;
    c.put32(o1, no_3);
    {
        c.put32(o6, 0);
        c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t9 = static_cast<uint8_t>(c.s32(o1) < c.s32(o7));
        }
        if (t9 != 0)
        {
            t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end10;
        }
        t8 = 0x0u;
    }
end10:;
    if (t8 != 0)
    {
        no_4 = 0;
        c.put32(o1, no_4);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t11 = static_cast<uint8_t>(c.s32(o1) < c.s32(o9));
            }
            if (t11 != 0)
            {
                t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end12;
            }
            t10 = 0x0u;
        }
    end12:;
        c.putF((self + 0x608u), c.f32((t10 + 0x100u)));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl1b::startShake (SetField_606_17AEA0)
template <class Env>
bool f17AEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x606u), 6);
done:
    return c.leave();
}

// cOl1b::R0_wait (cOl1b_update)
template <class Env>
bool f17B010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = static_cast<int32_t>(c.u8((self + 0x602u))) == 0;
    if (t2 != 0)
    {
        c.call(0x17B810u, 0x17B038u, {I(self)}); // cOl1b::isOpen
        t1 = static_cast<uint8_t>(c.v0());
        t2 = static_cast<int32_t>(t1) == 1;
    }
    if ((t2 != 0))
    {
        c.call(0x1B7380u, 0x17B054u, {I(self), I(c.u32((self + 0x60Cu)))}); // cOmBase::checkDamage
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == 1)
        {
            c.putF((self + 0x54Cu), 3.0f);
            if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
            {
                c.call(0x17B6E8u, 0x17B078u, {I(self)}); // cOl1b::setClose
            }
            else
            {
                c.call(0x17AEA0u, 0x17B088u, {I(self)}); // cOl1b::startShake
            }
        }
    }
    c.call(0x17AEB0u, 0x17B090u, {I(self)}); // cOl1b::moveShake
    c.call(0x17B810u, 0x17B098u, {I(self)}); // cOl1b::isOpen
    t4 = static_cast<uint8_t>(c.v0());
    t6 = static_cast<int32_t>(t4) == 1;
    if (t6 != 0)
    {
        c.call(0x17B818u, 0x17B0ACu, {I(self)}); // cOl1b::isActive
        t5 = static_cast<uint8_t>(c.v0());
        t6 = !(t5 != 0);
    }
    if ((t6 != 0))
    {
        c.call(0x1B7EE0u, 0x17B0C4u, {I(self)}, {2.0f}); // cOmBase::setPickUpButton
    }
done:
    return c.leave();
}

// cOl1b::R0_die (Tramp_func_001B79B0_0017B548)
template <class Env>
bool f17B548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17B558u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl1b::getLockOnPos (cGameObj_getRaisedLockOnPos)
template <class Env>
bool f17B568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x17B58Cu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    self_2 = (self + 0x8D0u);
    {
        if (self_2 != t2)
        {
            c.putF(self_2, c.f32(t2));
            c.putF((self_2 + 0x4u), c.f32((t2 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((t2 + 0x8u)));
        }
        t3 = self_2;
    }
    c.putF((self + 0x8D4u), fadd(c.f32((self + 0x8D4u)), 4.1f));
    result = (self + 0x8D0u);
done:
    c.returnI(result);
    return c.leave();
}

// cOl1b::setOpenFix (func_0017B5E0)
template <class Env>
bool f17B5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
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
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_2{};
    float vx{};
    int32_t no_3{};
    uint32_t t5{};
    uint8_t t6{};
    int32_t no_4{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    float vx_2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x602u))) != 1) && (static_cast<int32_t>(c.u8((self + 0x601u))) == 0)))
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
        if (t1 != 0)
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
            self_2 = (t3 + 0x100u);
            vx = (-1.3962634f);
            {
                c.putF(self_2, vx);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
            }
        }
        no_3 = 2;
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
        if (t5 != 0)
        {
            no_4 = 2;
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
                    goto end8;
                }
                t7 = 0x0u;
            }
        end8:;
            self_3 = (t7 + 0x100u);
            vx_2 = (-1.3962634f);
            {
                c.putF(self_3, vx_2);
                c.putF((self_3 + 0x4u), 0.0f);
                c.putF((self_3 + 0x8u), 0.0f);
            }
        }
        c.put8((self + 0x601u), 1u);
        c.put8((self + 0x600u), 0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl1b::setClose (cOl1b_setClose)
template <class Env>
bool f17B6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x601u))) == 1)
    {
        c.put8((self + 0x600u), 1u);
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl1b::setCloseFix (cOl1b_setCloseFix)
template <class Env>
bool f17B718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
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
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_2{};
    int32_t no_3{};
    uint32_t t5{};
    uint8_t t6{};
    int32_t no_4{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x601u))) == 1)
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
        if (t1 != 0)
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
            self_2 = (t3 + 0x100u);
            {
                c.putF(self_2, 1.3962634f);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
            }
        }
        no_3 = 2;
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
        if (t5 != 0)
        {
            no_4 = 2;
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
                    goto end8;
                }
                t7 = 0x0u;
            }
        end8:;
            self_3 = (t7 + 0x100u);
            {
                c.putF(self_3, 1.3962634f);
                c.putF((self_3 + 0x4u), 0.0f);
                c.putF((self_3 + 0x8u), 0.0f);
            }
        }
        c.put8((self + 0x601u), 0u);
        c.put8((self + 0x600u), 0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl1b::isOpen (GetField_601_17B810)
template <class Env>
bool f17B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x601u));
done:
    c.returnI(result);
    return c.leave();
}

// cOl1b::isActive (cOl1b_isActive)
template <class Env>
bool f17B818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x600u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl1b__tf
template <class Env>
bool f17B820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785968u;
    if (c.s32(0x785968u) == 0)
    {
        c.call(0x1B8058u, 0x17B844u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17B85Cu, {I(p), I(0x421AB8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl1c.cpp

// cOl1c::cOl1c (cOl1c__ctor)
template <class Env>
bool f17B870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17B884u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x421BB8u);
    t1 = (self + 0x600u);
    t2 = 14;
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
        }
        t1 += 80u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x2AD238u, 0x17B8D8u, {I((self + 0xD80u)), I(2), I(4), I((self + 0x600u)), I((self + 0xAB0u)), I(30)}); // Cloth::Cloth
done:
    c.returnI(self);
    return c.leave();
}

// cOl1c::~cOl1c (cGameObj_destructWithSubD80)
template <class Env>
bool f17B8F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421BB8u);
    c.call(0x2AD288u, 0x17B920u, {I((self + 0xD80u)), I(2)}); // Cloth::~Cloth
    c.call(0x1B6F38u, 0x17B92Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl1c::Initialize (cOl1c_Initialize)
template <class Env>
bool f17B940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t x{};
    [[maybe_unused]] uint32_t once0{};
    int32_t y{};
    [[maybe_unused]] uint32_t once1{};
    int32_t restX{};
    int32_t restY{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17B954u, {I(self)}); // cOmBase::Initialize
    c.call(0x17C028u, 0x17B964u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl1c::SetInitialPosition
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(x < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            y = 1;
            once1 = 0u;
            for (;;)
            {
                if (!(y < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    restX = (sub(x, (mul((quotient(x, 2)), 2))));
                    restY = (sub(y, (mul((quotient(y, 1)), 1))));
                    if (((restX == 0) && (restY == 0)))
                    {
                        no = (sub((add(static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(x, 2)))))), (quotient(y, 1)))), 1));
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
                        pParts = t1;
                        flag = (pParts + 0x154u);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
                        }
                        flag_2 = (pParts + 0x154u);
                        {
                            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
                        }
                    }
                }
                y = add(y, 1);
            }
        }
        x = add(x, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl1c::R0_wait (func_0017BAF0)
template <class Env>
bool f17BAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // parentRot
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // rot
    [[maybe_unused]] const uint32_t o10 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t x{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    int32_t x_2{};
    uint32_t t3{};
    uint32_t self_3{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t4{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once1{};
    int32_t y{};
    [[maybe_unused]] uint32_t once2{};
    int32_t restX{};
    int32_t restY{};
    uint32_t pParts_2{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t self_4{};
    int32_t x_4{};
    int32_t y_2{};
    uint32_t t7{};
    uint32_t self_5{};
    int32_t x_5{};
    int32_t y_3{};
    uint32_t t8{};
    float vy_2{};
    float length{};
    float t9{};
    float rate{};
    uint32_t t10{};
    float sq{};
    float rate_2{};
    float vx_2{};
    float vy_3{};
    float vz_2{};
    float vw{};
    uint32_t t11{};
    int32_t x_6{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t pParts_3{};
    int32_t no_3{};
    uint32_t t12{};
    uint8_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14A2B0u, 0x17BB3Cu, {I(self)}); // cModel::calcNullPart
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(x < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (x == (mul((quotient(x, 2)), 2)))
            {
                no = static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(x, 2))))));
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
                        goto end2;
                    }
                    t1 = 0x0u;
                }
            end2:;
                pParts = t1;
                c.call(0x150138u, 0x17BBB8u, {I(pParts)}); // cParts::calcLocalMtx
                c.call(0x1501D0u, 0x17BBC4u, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                self_2 = (self + 0xD80u);
                x_2 = x;
                {
                    t3 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(0, (add(c.s32(self_2), 1)))), x_2))) * 80u);
                }
                self_3 = pParts;
                {
                    vx = c.f32((self_3 + 0xB0u));
                    vy = c.f32((self_3 + 0xB4u));
                    vz = c.f32((self_3 + 0xB8u));
                    {
                        c.putF(o3, vx);
                        c.putF((o3 + 0x4u), vy);
                        c.putF((o3 + 0x8u), vz);
                        c.putF((o3 + 0xCu), 1.0f);
                    }
                }
                {
                    if (t3 != o3)
                    {
                        c.putF(t3, c.f32(o3));
                        c.putF((t3 + 0x4u), c.f32((o3 + 0x4u)));
                        c.putF((t3 + 0x8u), c.f32((o3 + 0x8u)));
                    }
                    t4 = t3;
                }
            }
        }
        x = add(x, 1);
    }
    c.call(0x2AD590u, 0x17BC28u, {I((self + 0xD80u))}, {0.033333335f}); // Cloth::move
    if (c.u8(0x3BDA50u) != 0)
    {
        c.put8(0x3BDA50u, 0u);
        c.call(0x17C028u, 0x17BC44u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl1c::SetInitialPosition
    }
    x_3 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(x_3 < 3)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            y = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(y < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    restX = (sub(x_3, (mul((quotient(x_3, 2)), 2))));
                    restY = (sub(y, (mul((quotient(y, 1)), 1))));
                    if (((restX == 0) && (restY == 0)))
                    {
                        no_2 = (add(static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(x_3, 2)))))), (quotient(y, 1))));
                        c.put32(o0, no_2);
                        {
                            c.put32(o4, 0);
                            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o4)) && (c.s32(o0) < c.s32(o5))));
                            }
                            if (t6 != 0)
                            {
                                t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                                goto end10;
                            }
                            t5 = 0x0u;
                        }
                    end10:;
                        pParts_2 = t5;
                        self_4 = (self + 0xD80u);
                        x_4 = x_3;
                        y_2 = (add(y, 1));
                        {
                            t7 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self_4), 1)))), x_4))) * 80u);
                        }
                        self_5 = (self + 0xD80u);
                        x_5 = x_3;
                        y_3 = y;
                        {
                            t8 = (c.u32((self_5 + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self_5), 1)))), x_5))) * 80u);
                        }
                        {
                            {
                                c.putQuad(o7, vf0);
                            }
                            vf4 = c.quad(t7);
                            vf5 = c.quad(t8);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o7, vf4);
                            {
                                vf4 = c.quad(o7);
                                c.putQuad(o6, vf4);
                            }
                        }
                        c.unset(o8, 0x10u);
                        c.call(0x15A190u, 0x17BD50u, {I(o8), I((c.u32((pParts_2 + 0x148u)) + 0x80u))}); // Quaternion::SetRotationMatrix
                        c.unset(o9, 0x10u);
                        vy_2 = (-1.0f);
                        {
                            c.putF(o10, 0.0f);
                            c.putF((o10 + 0x4u), vy_2);
                            c.putF((o10 + 0x8u), 0.0f);
                            c.putF((o10 + 0xCu), 1.0f);
                        }
                        c.unset(o11, 0x10u);
                        {
                            {
                                c.putQuad(o12, vf0);
                            }
                            c.call(0x101E28u, 0x17BD78u, {I(o6)}); // cVec::magnitude
                            t9 = c.f0();
                            length = t9;
                            if (flt(0.0f, length))
                            {
                                rate = (fdiv(1.0f, length));
                                c.putF(o12, (fmul(c.f32(o6), rate)));
                                c.putF((o12 + 0x4u), (fmul(c.f32((o6 + 0x4u)), rate)));
                                c.putF((o12 + 0x8u), (fmul(c.f32((o6 + 0x8u)), rate)));
                                c.putF((o12 + 0xCu), c.f32((o6 + 0xCu)));
                            }
                            {
                                vf4 = c.quad(o12);
                                c.putQuad(o11, vf4);
                            }
                        }
                        c.call(0x15A878u, 0x17BDE4u, {I(o9), I(o10), I(o11)}); // Quaternion::SetVectorRotation
                        {
                            sq = (fadd((fadd((fadd((fmul(c.f32(o8), c.f32(o8))), (fmul(c.f32((o8 + 0x4u)), c.f32((o8 + 0x4u)))))), (fmul(c.f32((o8 + 0x8u)), c.f32((o8 + 0x8u)))))), (fmul(c.f32((o8 + 0xCu)), c.f32((o8 + 0xCu))))));
                            rate_2 = (fdiv(1.0f, sq));
                            c.putF(o8, (fmul(fneg(c.f32(o8)), rate_2)));
                            c.putF((o8 + 0x4u), (fmul(fneg(c.f32((o8 + 0x4u))), rate_2)));
                            c.putF((o8 + 0x8u), (fmul(fneg(c.f32((o8 + 0x8u))), rate_2)));
                            c.putF((o8 + 0xCu), fmul(c.f32((o8 + 0xCu)), rate_2));
                            t10 = o8;
                        }
                        {
                            vx_2 = (fadd((fadd((fsub((fmul(c.f32((t10 + 0x4u)), c.f32((o9 + 0x8u)))), (fmul(c.f32((t10 + 0x8u)), c.f32((o9 + 0x4u)))))), (fmul(c.f32(t10), c.f32((o9 + 0xCu)))))), (fmul(c.f32((t10 + 0xCu)), c.f32(o9)))));
                            vy_3 = (fadd((fadd((fsub((fmul(c.f32((t10 + 0x8u)), c.f32(o9))), (fmul(c.f32(t10), c.f32((o9 + 0x8u)))))), (fmul(c.f32((t10 + 0x4u)), c.f32((o9 + 0xCu)))))), (fmul(c.f32((t10 + 0xCu)), c.f32((o9 + 0x4u))))));
                            vz_2 = (fadd((fadd((fsub((fmul(c.f32(t10), c.f32((o9 + 0x4u)))), (fmul(c.f32((t10 + 0x4u)), c.f32(o9))))), (fmul(c.f32((t10 + 0x8u)), c.f32((o9 + 0xCu)))))), (fmul(c.f32((t10 + 0xCu)), c.f32((o9 + 0x8u))))));
                            vw = (fsub((fsub((fsub((fmul(c.f32((t10 + 0xCu)), c.f32((o9 + 0xCu)))), (fmul(c.f32(t10), c.f32(o9))))), (fmul(c.f32((t10 + 0x4u)), c.f32((o9 + 0x4u)))))), (fmul(c.f32((t10 + 0x8u)), c.f32((o9 + 0x8u))))));
                            {
                                c.putF(o13, vx_2);
                                c.putF((o13 + 0x4u), vy_3);
                                c.putF((o13 + 0x8u), vz_2);
                                c.putF((o13 + 0xCu), vw);
                            }
                        }
                        {
                            c.putF(o9, c.f32(o13));
                            c.putF((o9 + 0x4u), c.f32((o13 + 0x4u)));
                            c.putF((o9 + 0x8u), c.f32((o13 + 0x8u)));
                            c.putF((o9 + 0xCu), c.f32((o13 + 0xCu)));
                            t11 = o9;
                        }
                        c.call(0x1476D0u, 0x17BF00u, {I(pParts_2), I(c.u32((pParts_2 + 0xD0u)))}); // MtxInitTransVec
                        c.call(0x147BB0u, 0x17BF10u, {I(pParts_2), I(pParts_2), I(o9)}); // MtxMulRotQuaternion
                        c.call(0x1501D0u, 0x17BF1Cu, {I(pParts_2), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                    }
                }
                y = add(y, 1);
            }
        }
        x_3 = add(x_3, 1);
    }
    x_6 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(x_6 < 3)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            if (x_6 == (mul((quotient(x_6, 2)), 2)))
            {
                no_3 = (add(static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(x_6, 2)))))), 4));
                c.put32(o0, no_3);
                {
                    c.put32(o14, 0);
                    c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t13 = static_cast<uint8_t>(c.s32(o0) < c.s32(o15));
                    }
                    if (t13 != 0)
                    {
                        t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end28;
                    }
                    t12 = 0x0u;
                }
            end28:;
                pParts_3 = t12;
                c.call(0x1476D0u, 0x17BFB4u, {I(pParts_3), I(c.u32((pParts_3 + 0xD0u)))}); // MtxInitTransVec
                c.call(0x1501D0u, 0x17BFC0u, {I(pParts_3), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
            }
        }
        x_6 = add(x_6, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl1c::R0_die (Tramp_func_001B79B0_0017C008)
template <class Env>
bool f17C008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17C018u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl1c::SetInitialPosition (func_0017C028)
template <class Env>
bool f17C028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // y
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // x
    [[maybe_unused]] const uint32_t o14 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o20 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t y{};
    [[maybe_unused]] uint32_t once0{};
    int32_t x{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_4{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t5{};
    uint32_t self_5{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t7{};
    int32_t t8{};
    uint32_t self_6{};
    uint32_t t9{};
    uint32_t prev{};
    int32_t t10{};
    int32_t t11{};
    uint32_t self_7{};
    uint32_t t12{};
    uint32_t next{};
    float rate{};
    uint32_t self_8{};
    int32_t x_4{};
    int32_t y_3{};
    uint32_t t13{};
    uint32_t self_9{};
    uint32_t o_3{};
    float s{};
    float s_2{};
    uint32_t t14{};
    float s_3{};
    __m128i g15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    int32_t y_4{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t19{};
    uint32_t self_10{};
    int32_t y_5{};
    uint32_t t20{};
    uint32_t prev_2{};
    int32_t t21{};
    uint32_t self_11{};
    int32_t y_6{};
    uint32_t t22{};
    uint32_t next_2{};
    float rate_2{};
    uint32_t self_12{};
    int32_t x_5{};
    int32_t y_7{};
    uint32_t t23{};
    uint32_t self_13{};
    uint32_t o_4{};
    float s_4{};
    float s_5{};
    uint32_t t24{};
    float s_6{};
    __m128i g25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
    self_2 = c.u32((self + 0xF0u));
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
    self_3 = (self + 0x100u);
    o_2 = rot;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    c.call(0x14A2B0u, 0x17C0B4u, {I(self)}); // cModel::calcNullPart
    y = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(y < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            x = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(x < 3)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (((x == (mul((quotient(x, 2)), 2))) && (y == (mul((quotient(y, 1)), 1)))))
                    {
                        no = (add(static_cast<int32_t>(c.u8((0x421AD0u + static_cast<uint32_t>((quotient(x, 2)))))), (quotient(y, 1))));
                        c.put32(o0, no);
                        {
                            c.put32(o1, 0);
                            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                            }
                            if (t4 != 0)
                            {
                                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                                goto end5;
                            }
                            t3 = 0x0u;
                        }
                    end5:;
                        pParts = t3;
                        c.call(0x150138u, 0x17C134u, {I(pParts)}); // cParts::calcLocalMtx
                        c.call(0x1501D0u, 0x17C140u, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                        self_4 = (self + 0xD80u);
                        x_2 = x;
                        y_2 = y;
                        {
                            t5 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self_4), 1)))), x_2))) * 80u);
                        }
                        self_5 = pParts;
                        {
                            vx = c.f32((self_5 + 0xB0u));
                            vy = c.f32((self_5 + 0xB4u));
                            vz = c.f32((self_5 + 0xB8u));
                            {
                                c.putF(o3, vx);
                                c.putF((o3 + 0x4u), vy);
                                c.putF((o3 + 0x8u), vz);
                                c.putF((o3 + 0xCu), 1.0f);
                            }
                        }
                        {
                            if (t5 != o3)
                            {
                                c.putF(t5, c.f32(o3));
                                c.putF((t5 + 0x4u), c.f32((o3 + 0x4u)));
                                c.putF((t5 + 0x8u), c.f32((o3 + 0x8u)));
                            }
                            t6 = t5;
                        }
                    }
                }
                x = add(x, 1);
            }
        }
        y = add(y, 1);
    }
    c.put32(o4, 0);
    once2 = 0u;
    for (;;)
    {
        if (!(c.s32(o4) < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            x_3 = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(x_3 < 3)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (c.s32(o4) != (mul((quotient(c.s32(o4), 1)), 1)))
                    {
                        t8 = x_3;
                        c.put32(o5, 1);
                        {
                            t7 = (sub(c.s32(o4), (remainder(c.s32(o4), c.s32(o5)))));
                        }
                        self_6 = (self + 0xD80u);
                        {
                            t9 = (c.u32((self_6 + 0x10u)) + static_cast<uint32_t>((add((mul(t7, (add(c.s32(self_6), 1)))), t8))) * 80u);
                        }
                        prev = t9;
                        t11 = x_3;
                        c.put32(o6, 1);
                        {
                            t10 = (add(c.s32(o4), (remainder((sub(c.s32(o6), (remainder(c.s32(o4), c.s32(o6))))), c.s32(o6)))));
                        }
                        self_7 = (self + 0xD80u);
                        {
                            t12 = (c.u32((self_7 + 0x10u)) + static_cast<uint32_t>((add((mul(t10, (add(c.s32(self_7), 1)))), t11))) * 80u);
                        }
                        next = t12;
                        rate = (fdiv(toFloat((sub(c.s32(o4), (mul((quotient(c.s32(o4), 1)), 1))))), 1.0f));
                        self_8 = (self + 0xD80u);
                        x_4 = x_3;
                        y_3 = c.s32(o4);
                        {
                            t13 = (c.u32((self_8 + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self_8), 1)))), x_4))) * 80u);
                        }
                        t16 = prev;
                        self_9 = next;
                        o_3 = prev;
                        {
                            {
                                c.putQuad(o10, vf0);
                            }
                            vf4 = c.quad(self_9);
                            vf5 = c.quad(o_3);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o10, vf4);
                            {
                                vf4 = c.quad(o10);
                                c.putQuad(o9, vf4);
                            }
                        }
                        s = rate;
                        {
                            {
                                vf4 = c.quad(o9);
                                c.putQuad(o11, vf4);
                            }
                            s_2 = s;
                            {
                                s_3 = s_2;
                                {
                                    vf4 = c.quad(o11);
                                    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                    vf5 = hold(_mm_castsi128_ps(g15));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o11, vf4);
                                }
                                t14 = o11;
                            }
                            {
                                vf4 = c.quad(t14);
                                c.putQuad(o8, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(t16);
                                c.putQuad(o12, vf4);
                            }
                            {
                                vf4 = c.quad(o12);
                                vf5 = c.quad(o8);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o12, vf4);
                                t17 = o12;
                            }
                            {
                                vf4 = c.quad(t17);
                                c.putQuad(o7, vf4);
                            }
                        }
                        {
                            if (t13 != o7)
                            {
                                c.putF(t13, c.f32(o7));
                                c.putF((t13 + 0x4u), c.f32((o7 + 0x4u)));
                                c.putF((t13 + 0x8u), c.f32((o7 + 0x8u)));
                            }
                            t18 = t13;
                        }
                    }
                }
                x_3 = add(x_3, 1);
            }
        }
        c.put32(o4, add(c.s32(o4), 1));
    }
    y_4 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(y_4 < 5)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put32(o13, 0);
            once5 = 0u;
            for (;;)
            {
                if (!(c.s32(o13) < 3)) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    if (c.s32(o13) != (mul((quotient(c.s32(o13), 2)), 2)))
                    {
                        c.put32(o14, 2);
                        {
                            t19 = (sub(c.s32(o13), (remainder(c.s32(o13), c.s32(o14)))));
                        }
                        self_10 = (self + 0xD80u);
                        y_5 = y_4;
                        {
                            t20 = (c.u32((self_10 + 0x10u)) + static_cast<uint32_t>((add((mul(y_5, (add(c.s32(self_10), 1)))), t19))) * 80u);
                        }
                        prev_2 = t20;
                        c.put32(o15, 2);
                        {
                            t21 = (add(c.s32(o13), (remainder((sub(c.s32(o15), (remainder(c.s32(o13), c.s32(o15))))), c.s32(o15)))));
                        }
                        self_11 = (self + 0xD80u);
                        y_6 = y_4;
                        {
                            t22 = (c.u32((self_11 + 0x10u)) + static_cast<uint32_t>((add((mul(y_6, (add(c.s32(self_11), 1)))), t21))) * 80u);
                        }
                        next_2 = t22;
                        rate_2 = (fdiv(toFloat((sub(c.s32(o13), (mul((quotient(c.s32(o13), 2)), 2))))), 2.0f));
                        self_12 = (self + 0xD80u);
                        x_5 = c.s32(o13);
                        y_7 = y_4;
                        {
                            t23 = (c.u32((self_12 + 0x10u)) + static_cast<uint32_t>((add((mul(y_7, (add(c.s32(self_12), 1)))), x_5))) * 80u);
                        }
                        t26 = prev_2;
                        self_13 = next_2;
                        o_4 = prev_2;
                        {
                            {
                                c.putQuad(o19, vf0);
                            }
                            vf4 = c.quad(self_13);
                            vf5 = c.quad(o_4);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o19, vf4);
                            {
                                vf4 = c.quad(o19);
                                c.putQuad(o18, vf4);
                            }
                        }
                        s_4 = rate_2;
                        {
                            {
                                vf4 = c.quad(o18);
                                c.putQuad(o20, vf4);
                            }
                            s_5 = s_4;
                            {
                                s_6 = s_5;
                                {
                                    vf4 = c.quad(o20);
                                    g25 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                                    vf5 = hold(_mm_castsi128_ps(g25));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o20, vf4);
                                }
                                t24 = o20;
                            }
                            {
                                vf4 = c.quad(t24);
                                c.putQuad(o17, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(t26);
                                c.putQuad(o21, vf4);
                            }
                            {
                                vf4 = c.quad(o21);
                                vf5 = c.quad(o17);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o21, vf4);
                                t27 = o21;
                            }
                            {
                                vf4 = c.quad(t27);
                                c.putQuad(o16, vf4);
                            }
                        }
                        {
                            if (t23 != o16)
                            {
                                c.putF(t23, c.f32(o16));
                                c.putF((t23 + 0x4u), c.f32((o16 + 0x4u)));
                                c.putF((t23 + 0x8u), c.f32((o16 + 0x8u)));
                            }
                            t28 = t23;
                        }
                    }
                }
                c.put32(o13, add(c.s32(o13), 1));
            }
        }
        y_4 = add(y_4, 1);
    }
    c.call(0x2AD2B8u, 0x17C368u, {I((self + 0xD80u)), I(0x3Eu), I(0x421AE0u), I(15), I(0x421B20u), I(30)}, {5.0f}); // Cloth::init
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl1c::setPos (cGameObj_setPosAndRefresh)
template <class Env>
bool f17C3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t pos_2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    pos_2 = pos;
    {
        self_2 = (self + 0x490u);
        o = pos_2;
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
        self_3 = c.u32((self + 0xF0u));
        o_2 = (self + 0x490u);
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t2 = self_3;
        }
    }
    c.call(0x17C028u, 0x17C3F8u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl1c::SetInitialPosition
done:
    return c.leave();
}

// cOl1c::setRot (cOl1c_setRot)
template <class Env>
bool f17C408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t rot_2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    rot_2 = rot;
    {
        self_2 = (self + 0x100u);
        o = rot_2;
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
    c.call(0x17C028u, 0x17C438u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl1c::SetInitialPosition
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785978_17C450
template <class Env>
bool f17C450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785978u) == 0)
    {
        c.call(0x1B8058u, 0x17C474u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17C48Cu, {I(0x785978u), I(0x421C68u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785978u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl1d.cpp

// cOl1d::cOl1d (cOl1d__ctor)
template <class Env>
bool f17C4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD580u, 0x17C4BCu, {I(self)}); // cOmDoor2::cOmDoor2
    c.put32((self + 0x214u), 0x421C80u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl1d::~cOl1d (cOl1d__dtor)
template <class Env>
bool f17C4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421C80u);
    c.call(0x1BD650u, 0x17C4FCu, {I(self), I(how)}); // cOmDoor2::~cOmDoor2
done:
    return c.leave();
}

// cOl1d::Initialize (cOmSized_startB)
template <class Env>
bool f17C508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17C51Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.22f);
        c.putF((o0 + 0x4u), 3.812f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x600u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.call(0x1BDA00u, 0x17C578u, {I(self)}); // cOmDoor2::setObjCollision
    c.call(0x1BD698u, 0x17C580u, {I(self)}); // cOmDoor2::Initialize
    c.call(0x1BDD88u, 0x17C590u, {I(self)}, {4.0f}); // cOmDoor2::setOpenHeight
    c.put32((self + 0x5A0u), c.u32((self + 0x5A0u)) | 0x10u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl1d::Move (Tramp_func_001BD6B0_0017C5B0)
template <class Env>
bool f17C5B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD6B0u, 0x17C5C0u, {I(self)}); // cOmDoor2::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl1d__tf
template <class Env>
bool f17C5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785988u;
    if (c.s32(0x785988u) == 0)
    {
        c.call(0x1BDE00u, 0x17C5F4u, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x17C60Cu, {I(p), I(0x421D30u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl1f.cpp

// cOl1f::cOl1f (cOl1f__ctor)
template <class Env>
bool f17C620(Env &env, R5900Context *ctx)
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
    c.call(0x1C7D98u, 0x17C648u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x421D68u);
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
            c.call(0x16F640u, 0x17C678u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl1f::~cOl1f (cOl1f__dtor)
template <class Env>
bool f17C6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421D68u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x17C6E4u, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x17C6F4u, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOl1f::Initialize (cOl1f_Initialize)
template <class Env>
bool f17C708(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x17C724u, {I(self)}); // cOmBase::Initialize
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
    c.call(0x1FE218u, 0x17C78Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FDC00u, 0x17C7CCu, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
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
    c.call(0x1B7280u, 0x17C7E8u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x17C7F8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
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

// cOl1f::R0_wait (func_0017CA18)
template <class Env>
bool f17CA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x17CA30u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOl1f::R0_die (Tramp_func_001B79B0_0017CE18)
template <class Env>
bool f17CE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17CE28u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl1f::setPiece (func_0017CE38)
template <class Env>
bool f17CE38(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x17CF08u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x17CF28u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x17CF3Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x17CF50u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x17CF64u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x17CF78u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x17CFE8u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x17CFF4u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x17D000u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x17D010u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x17D01Cu, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x17D028u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x17D050u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl1f::setAllPiece (func_0017D078)
template <class Env>
bool f17D078(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x17D0A4u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x17D0B8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x17D0C8u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x17D0D8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x17D0E8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    c.call(0x149EB8u, 0x17D1D0u, {I(self)}); // cModel::calcParts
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
            c.call(0x17CE38u, 0x17D248u, {I(self), I(i_2), I(o5), I(o6)}); // cOl1f::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl1f::setCarry (func_0017D280)
template <class Env>
bool f17D280(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x17D2B4u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x17D2C8u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x17D2D0u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOl1f::setBreak (cOmBase_startKnockStepN)
template <class Env>
bool f17D2E0(Env &env, R5900Context *ctx)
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

// ---- src/cod/001739a0.c

// cOl1f__tf
template <class Env>
bool f17D388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785998u;
    if (c.s32(0x785998u) == 0)
    {
        c.call(0x1C8F30u, 0x17D3ACu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x17D3C4u, {I(p), I(0x421E20u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl20.cpp

// cOl20::cOl20 (cOl20__ctor)
template <class Env>
bool f17D3D8(Env &env, R5900Context *ctx)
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
    c.call(0x1BBEB8u, 0x17D400u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x421E38u);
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
            c.call(0x16F640u, 0x17D430u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl20::~cOl20 (cOl20__dtor)
template <class Env>
bool f17D460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421E38u);
    c.call(0x1BBF00u, 0x17D47Cu, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOl20::Initialize (DoorObj_construct1B)
template <class Env>
bool f17D488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // ofs
    uint32_t self{};
    float vx{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17D4A0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.75f);
        c.putF((o0 + 0x4u), 3.1f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = ((-0.875f));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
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
        t1 = self_2;
    }
    c.call(0x1BD228u, 0x17D524u, {I(self)}); // cOmDoor::setObjCollision
    c.put8((self + 0x624u), 1);
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x17D538u, {I(self)}); // cOmDoor::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl20::Move (Tramp_func_001BC0A0_0017D560)
template <class Env>
bool f17D560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x17D570u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl20__tf
template <class Env>
bool f17D580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x7859A8u;
    if (c.s32(0x7859A8u) == 0)
    {
        c.call(0x1BD528u, 0x17D5A4u, {}); // func_001BD528
        c.call(0x31EEA8u, 0x17D5BCu, {I(p), I(0x421EE8u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl21.cpp

// cOl21::cOl21 (cOl21__ctor)
template <class Env>
bool f17D5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17D5E4u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x421F20u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x620u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x630u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x640u);
    {
        c.putQuad(self_5, vf0);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u), 0x0u);
        }
        i = add(i, 1);
    }
    c.put32((self + 0x674u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl21::~cOl21 (InitField214AndSubfields_17D638)
template <class Env>
bool f17D638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421F20u);
    c.call(0x17DF88u, 0x17D660u, {I(self)}); // cOl21::releaseCollision
    c.call(0x1B6F38u, 0x17D66Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl21::Initialize (cOl21_Initialize)
template <class Env>
bool f17D680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17D694u, {I(self)}); // cOmBase::Initialize
    c.call(0x17DCB8u, 0x17D69Cu, {I(self)}); // cOl21::createCollision
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl21::R0_move (func_0017D798)
template <class Env>
bool f17D798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // move
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // way
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    float rate{};
    float t2{};
    uint32_t self_2{};
    float s{};
    float s_2{};
    uint32_t t3{};
    float s_3{};
    __m128i g4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    float x{};
    float t7{};
    float r{};
    float t8{};
    float x_2{};
    float t9{};
    float r_2{};
    float t10{};
    int32_t t11{};
    uint8_t t12{};
    int32_t t13{};
    uint32_t self_4{};
    uint32_t t14{};
    uint32_t self_5{};
    uint32_t o{};
    uint32_t t15{};
    int32_t t16{};
    uint32_t t17{};
    uint32_t self_6{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t self_7{};
    uint32_t o_2{};
    float s_4{};
    uint32_t t20{};
    float s_5{};
    __m128i g21{};
    uint32_t self_8{};
    uint32_t t22{};
    uint32_t self_9{};
    uint32_t o_3{};
    uint32_t t23{};
    uint32_t p{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t self_10{};
    uint32_t t26{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t self_11{};
    uint32_t t29{};
    int32_t t30{};
    uint32_t self_12{};
    uint32_t t31{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x17D7BCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    c.call(0x292F50u, 0x17D7CCu, {I(0x5864F0u)}); // cEmManage::GetSpeedRate
    t2 = c.f0();
    rate = t2;
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F5u))))
    {
        case 0:;
        self_2 = (self + 0x640u);
        s = rate;
        {
            {
                vf4 = c.quad(self_2);
                c.putQuad(o2, vf4);
            }
            s_2 = s;
            {
                s_3 = s_2;
                {
                    vf4 = c.quad(o2);
                    g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                    vf5 = hold(_mm_castsi128_ps(g4));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o2, vf4);
                }
                t3 = o2;
            }
            {
                vf4 = c.quad(t3);
                c.putQuad(o1, vf4);
            }
        }
        {
            if (o0 != o1)
            {
                c.putF(o0, c.f32(o1));
                c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t5 = o0;
        }
        self_3 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(self_3);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(self_3, vf4);
            t6 = self_3;
        }
        if ((fle(c.f32(c.u32((self + 0xF0u))), c.f32((self + 0x620u))) || fle(c.f32((self + 0x630u)), c.f32(c.u32((self + 0xF0u))))))
        {
            c.putF((self + 0x640u), fneg(c.f32((self + 0x640u))));
            c.putF((self + 0x648u), fneg(c.f32((self + 0x648u))));
        }
        c.putF((self + 0x604u), fsub(c.f32((self + 0x604u)), rate));
        t11 = fle(c.f32((self + 0x604u)), 0.0f);
        if (t11 != 0)
        {
            x = (fsub(c.f32((self + 0x610u)), (fadd(c.f32(c.u32((self + 0xF0u))), c.f32((self + 0x640u))))));
            {
                t8 = fabsF(x);
                r = t8;
                t7 = r;
            }
            x_2 = c.f32((self + 0x640u));
            {
                t10 = fabsF(x_2);
                r_2 = t10;
                t9 = r_2;
            }
            t11 = fle(t7, t9);
        }
        if ((t11 != 0))
        {
            c.put8((self + 0x2F5u), 1u);
            c.putF((self + 0x604u), 6e+01f);
        }
        break;
        case 1:;
        c.putF((self + 0x604u), fsub(c.f32((self + 0x604u)), rate));
        if (fle(c.f32((self + 0x604u)), 0.0f))
        {
            c.put8((self + 0x2F5u), 0u);
            c.putF((self + 0x604u), 6e+01f);
        }
        break;
    }
    c.call(0x12CEF0u, 0x17D938u, {I(pl)}); // pl00::isNoGround
    t12 = static_cast<uint8_t>(c.v0());
    if (t12 != 0)
    {
        c.put8((self + 0x650u), 0u);
    }
    else
    {
        c.call(0x17E058u, 0x17D95Cu, {I(self), I(c.u32((pl + 0xF0u)))}, {3.8f}); // cOl21::isNear
        t13 = static_cast<int32_t>(c.v0());
        if (t13 != 0)
        {
            self_4 = c.u32((pl + 0xF0u));
            {
                vf4 = c.quad(self_4);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(self_4, vf4);
                t14 = self_4;
            }
            self_5 = (pl + 0x490u);
            o = c.u32((pl + 0xF0u));
            {
                if (self_5 != o)
                {
                    c.putF(self_5, c.f32(o));
                    c.putF((self_5 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o + 0x8u)));
                }
                t15 = self_5;
            }
            c.call(0x12CDF0u, 0x17D9A8u, {I(pl), I(o0)}); // pl00::setFloorMove
        }
        if (!(c.u8((self + 0x650u)) != 0))
        {
            c.call(0x17E058u, 0x17D9CCu, {I(self), I(c.u32((pl + 0xF0u)))}, {5.3f}); // cOl21::isNear
            t16 = static_cast<int32_t>(c.v0());
            if (t16 != 0)
            {
                {
                    c.putF(o3, 0.0f);
                    c.putF((o3 + 0x4u), 0.0f);
                    c.putF((o3 + 0x8u), 1.0f);
                    c.putF((o3 + 0xCu), 1.0f);
                }
                self_6 = (self + 0x80u);
                c.call(0x30A2B0u, 0x17D9FCu, {I(o3), I(self_6), I(o3)}); // sceVu0ApplyMatrix
                self_7 = c.u32((self + 0xF0u));
                o_2 = c.u32((pl + 0xF0u));
                {
                    {
                        c.putQuad(o5, vf0);
                    }
                    vf4 = c.quad(self_7);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o5, vf4);
                    {
                        vf4 = c.quad(o5);
                        c.putQuad(o4, vf4);
                    }
                }
                {
                    {
                        vf4 = c.quad(o4);
                        c.putQuad(o7, vf4);
                    }
                    s_4 = 0.5f;
                    {
                        s_5 = s_4;
                        {
                            vf4 = c.quad(o7);
                            g21 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                            vf5 = hold(_mm_castsi128_ps(g21));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o7, vf4);
                        }
                        t20 = o7;
                    }
                    {
                        vf4 = c.quad(t20);
                        c.putQuad(o6, vf4);
                    }
                }
                self_8 = c.u32((pl + 0xF0u));
                {
                    vf4 = c.quad(self_8);
                    vf5 = c.quad(o6);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(self_8, vf4);
                    t22 = self_8;
                }
                self_9 = (pl + 0x490u);
                o_3 = c.u32((pl + 0xF0u));
                {
                    if (self_9 != o_3)
                    {
                        c.putF(self_9, c.f32(o_3));
                        c.putF((self_9 + 0x4u), c.f32((o_3 + 0x4u)));
                        c.putF((self_9 + 0x8u), c.f32((o_3 + 0x8u)));
                    }
                    t23 = self_9;
                }
            }
            c.put8((self + 0x650u), 1u);
        }
    }
    {
        {
            self_10 = c.u32(0x754C58u);
            {
                t26 = c.u32((self_10 + 0x4u));
            }
        }
    }
    p = t26;
    once0 = 0u;
    for (;;)
    {
        {
            {
                self_11 = c.u32(0x754C58u);
                {
                    t29 = c.u32((self_11 + 0x8u));
                }
            }
        }
        if (!(p != t29)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu))) != 1057) && (static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu))) != 256)))
            {
                c.call(0x17E058u, 0x17DAECu, {I(self), I(c.u32((c.u32(p) + 0xF0u)))}, {3.8f}); // cOl21::isNear
                t30 = static_cast<int32_t>(c.v0());
                if (t30 != 0)
                {
                    self_12 = c.u32((c.u32(p) + 0xF0u));
                    {
                        vf4 = c.quad(self_12);
                        vf5 = c.quad(o0);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(self_12, vf4);
                        t31 = self_12;
                    }
                }
            }
        }
        p = p + 4u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl21::R0_die (Tramp_func_001B79B0_0017DB40)
template <class Env>
bool f17DB40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17DB50u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl21::initMove (cOl21_initMove)
template <class Env>
bool f17DB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // way
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t from{};
    uint32_t to{};
    float time{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t o_3{};
    uint32_t t3{};
    uint32_t self_5{};
    uint32_t o_4{};
    float count{};
    float t4{};
    uint8_t isReverse{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<uint32_t>(c.arg(1));
    to = static_cast<uint32_t>(c.arg(2));
    time = c.argF(0);
    self_2 = (self + 0x610u);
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
    self_3 = (self + 0x620u);
    o_2 = from;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    self_4 = (self + 0x630u);
    o_3 = to;
    {
        if (self_4 != o_3)
        {
            c.putF(self_4, c.f32(o_3));
            c.putF((self_4 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t3 = self_4;
    }
    self_5 = to;
    o_4 = from;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self_5);
        vf5 = c.quad(o_4);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    c.call(0x31D000u, 0x17DC14u, {}); // fRand0_1
    t4 = c.f0();
    count = (fmul(time, t4));
    c.putF((self + 0x640u), (fdiv(c.f32(o0), time)));
    c.putF((self + 0x644u), 0.0f);
    c.putF((self + 0x648u), (fdiv(c.f32((o0 + 0x8u)), time)));
    c.putF(c.u32((self + 0xF0u)), (fadd(c.f32(from), (fmul(c.f32((self + 0x640u)), count)))));
    c.putF((c.u32((self + 0xF0u)) + 0x8u), (fadd(c.f32((from + 0x8u)), (fmul(c.f32((self + 0x648u)), count)))));
    c.call(0x31CEF8u, 0x17DC74u, {}); // Rnd
    t5 = static_cast<uint32_t>(c.v0());
    isReverse = static_cast<uint8_t>((t5 & 1u) == 0u);
    if (isReverse != 0)
    {
        c.putF((self + 0x640u), fneg(c.f32((self + 0x640u))));
        c.putF((self + 0x648u), fneg(c.f32((self + 0x648u))));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl21::createCollision (cOl21_createShapes)
template <class Env>
bool f17DCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // attr
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // rot
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    uint32_t self{};
    float size{};
    float quarter{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float ang{};
    float vz{};
    float vy{};
    uint32_t t1{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    float ang_2{};
    float vz_2{};
    float vy_2{};
    uint32_t t2{};
    float vx{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x20u);
    c.put16(o0, 0u);
    c.put16((o0 + 0x2u), 1u);
    c.zero((o0 + 0x4u), 0x4u);
    c.zero((o0 + 0x8u), 0x2u);
    c.zero((o0 + 0xAu), 0x1u);
    c.zero((o0 + 0xBu), 0x1u);
    c.zero((o0 + 0xCu), 0x1u);
    c.zero((o0 + 0xDu), 0x1u);
    c.zero((o0 + 0xEu), 0x2u);
    c.put16((o0 + 0x10u), 5u);
    c.put16((o0 + 0x12u), 2u);
    c.zero((o0 + 0x14u), 0x4u);
    c.zero((o0 + 0x18u), 0x2u);
    c.zero((o0 + 0x1Au), 0x1u);
    c.zero((o0 + 0x1Bu), 0x1u);
    c.zero((o0 + 0x1Cu), 0x1u);
    c.zero((o0 + 0x1Du), 0x1u);
    c.zero((o0 + 0x1Eu), 0x2u);
    size = 4.2f;
    quarter = 1.5707964f;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            ang = (fmul(quarter, toFloat(i)));
            vz = (-1.8499999f);
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 1.0f);
                c.putF((o1 + 0x8u), vz);
                c.putF((o1 + 0xCu), 1.0f);
            }
            vy = (fsub(ang, 3.1415927f));
            {
                c.putF(o2, 0.0f);
                c.putF((o2 + 0x4u), vy);
                c.putF((o2 + 0x8u), 0.0f);
                c.putF((o2 + 0xCu), 1.0f);
            }
            c.call(0x12E990u, 0x17DE18u, {I(0x5CAE50u), I(self), I((self + 0x80u)), I(o1), I(o2), I(o0)}, {(fsub(size, 0.25f)), 2.0f}); // cCollisionScroll::createBoard
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u), t1);
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            ang_2 = (fmul(quarter, toFloat(i_2)));
            vz_2 = (-2.6999998f);
            {
                c.putF(o3, 0.0f);
                c.putF((o3 + 0x4u), 1.0f);
                c.putF((o3 + 0x8u), vz_2);
                c.putF((o3 + 0xCu), 1.0f);
            }
            vy_2 = (fsub(ang_2, 3.1415927f));
            {
                c.putF(o4, 0.0f);
                c.putF((o4 + 0x4u), vy_2);
                c.putF((o4 + 0x8u), 0.0f);
                c.putF((o4 + 0xCu), 1.0f);
            }
            c.call(0x12E990u, 0x17DEC8u, {I(0x5CAE50u), I(self), I((self + 0x80u)), I(o3), I(o4), I(o0)}, {(fadd(size, 1.2f)), 2.0f}); // cCollisionScroll::createBoard
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>((add(i_2, 4))) * 4u) + 0x654u), t2);
        }
        i_2 = add(i_2, 1);
    }
    vx = (-1.5707964f);
    {
        c.putF(o5, vx);
        c.putF((o5 + 0x4u), 0.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    c.call(0x12E990u, 0x17DF38u, {I(0x5CAE50u), I(self), I((self + 0x80u)), I(o6), I(o5), I((o0 + 0x10u))}, {(fsub(size, 0.5f)), (fsub(size, 0.5f))}); // cCollisionScroll::createBoard
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x674u), t3);
done:
    return c.leave();
}

// cOl21::releaseCollision (cOl21_releaseShapes)
template <class Env>
bool f17DF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u)) != 0)
            {
                c.call(0x12EC58u, 0x17DFC4u, {I(0x5CAE50u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u)))}); // cCollisionScroll::release
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x674u)) != 0)
    {
        c.call(0x12EC58u, 0x17DFECu, {I(0x5CAE50u), I(c.u32((self + 0x674u)))}); // cCollisionScroll::release
        c.put32((self + 0x674u), 0x0u);
    }
done:
    return c.leave();
}

// cOl21::setCollisionActive (cOl21_setCollisionActive)
template <class Env>
bool f17E010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    float time{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    time = c.argF(0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(on) == 1)
            {
                flag = (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u)) + 0x8u);
                {
                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                }
            }
            else
            {
                flag_2 = (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x654u)) + 0x8u);
                {
                    c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
                }
            }
        }
        i = add(i, 1);
    }
    c.putF((self + 0x608u), time);
done:
    return c.leave();
}

// cOl21::isNear (cGameObj_isWithinRangeXZ)
template <class Env>
bool f17E058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float distance{};
    int32_t ret{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    float t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    distance = c.argF(0);
    ret = 0;
    self_2 = pos;
    self_3 = c.u32((self + 0xF0u));
    c.call(0x1F7EB0u, 0x17E080u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
    t3 = c.f0();
    if (fle(t3, distance))
    {
        ret = 1;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl21__tf
template <class Env>
bool f17E0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x7859C8u;
    if (c.s32(0x7859C8u) == 0)
    {
        c.call(0x1B8058u, 0x17E0CCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17E0E4u, {I(p), I(0x421FD0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl22.cpp

// cOl22::cOl22 (cOl22__ctor)
template <class Env>
bool f17E0F8(Env &env, R5900Context *ctx)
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
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t self_12{};
    uint32_t self_13{};
    uint32_t self_14{};
    uint32_t self_15{};
    uint32_t self_16{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_17{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17E10Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x421FE8u);
    self_2 = (self + 0x610u);
    {
        self_3 = (self_2 + 0x50u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (self_2 + 0x60u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (self_2 + 0x70u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (self_2 + 0x80u);
        {
            c.putQuad(self_6, vf0);
        }
        self_7 = (self_2 + 0x90u);
        {
            c.putQuad(self_7, vf0);
        }
        self_8 = (self_2 + 0xA0u);
        {
            c.putQuad(self_8, vf0);
        }
        self_9 = (self_2 + 0xB0u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_2 + 0xC0u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_2 + 0xD0u);
        {
            c.putQuad(self_11, vf0);
        }
        self_12 = (self_2 + 0xE0u);
        {
            c.putQuad(self_12, vf0);
        }
        self_13 = (self_2 + 0xF0u);
        {
            c.putQuad(self_13, vf0);
        }
        self_14 = (self_2 + 0x100u);
        {
            c.putQuad(self_14, vf0);
        }
        self_15 = (self_2 + 0x110u);
        {
            c.putQuad(self_15, vf0);
        }
        self_16 = (self_2 + 0x120u);
        {
            c.putQuad(self_16, vf0);
        }
        c.put8(self_2, 0u);
        c.put8((self_2 + 0x1u), 0u);
        c.put8((self_2 + 0x2u), 0u);
        c.put32((self_2 + 0x4u), 0x0u);
        c.put32((self_2 + 0x8u), 0x0u);
        c.putF((self_2 + 0x30u), 0.0f);
        c.putF((self_2 + 0x34u), 0.0f);
        c.putF((self_2 + 0x38u), 0.0f);
        c.putF((self_2 + 0x3Cu), 0.0f);
        c.putF((self_2 + 0x130u), 0.0f);
        c.putF((self_2 + 0x134u), 0.0f);
        c.putF((self_2 + 0x138u), 0.0f);
        c.putF((self_2 + 0x13Cu), 0.0f);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self_2 + i * 4u) + 0xCu), 0x0u);
            }
            i = i + 1u;
        }
    }
    self_17 = (self + 0x770u);
    {
        c.putQuad(self_17, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl22::~cOl22 (cOl22__dtor)
template <class Env>
bool f17E1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x421FE8u);
    c.call(0x1B6F38u, 0x17E1DCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl22::Initialize (SetFlagsAndClearState_17E1E8)
template <class Env>
bool f17E1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17E1FCu, {I(self)}); // cOmBase::Initialize
    c.put8((self + 0x600u), 0u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl22::R0_wait (NoOp_17E2F0)
template <class Env>
bool f17E2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOl22::R0_die (Tramp_func_001B79B0_0017E658)
template <class Env>
bool f17E658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17E668u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl22::setOpen (cOl22_setOpen)
template <class Env>
bool f17E678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x601u))) == 0)
    {
        c.put8((self + 0x600u), 1u);
        c.put8((self + 0x2F4u), 1u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOl22::setOpenFix (cOl22_setOpenFix)
template <class Env>
bool f17E6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_2{};
    float vx{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x601u))) == 0)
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
        if (t1 != 0)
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
            self_2 = (t3 + 0x100u);
            vx = (-1.5707964f);
            {
                c.putF(self_2, vx);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
            }
        }
        c.put8((self + 0x601u), 1u);
        c.put8((self + 0x600u), 0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl22::setCloseFix (cOl22_setCloseFix)
template <class Env>
bool f17E738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x601u))) == 1)
    {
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
            self_2 = (t3 + 0x100u);
            {
                c.putF(self_2, 1.5707964f);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
            }
        }
        c.put8((self + 0x601u), 0u);
        c.put8((self + 0x600u), 0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl22::isOpen (cOl22_isOpen)
template <class Env>
bool f17E7D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x601u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl22__tf
template <class Env>
bool f17E7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x7859D8u;
    if (c.s32(0x7859D8u) == 0)
    {
        c.call(0x1B8058u, 0x17E7FCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17E814u, {I(p), I(0x422098u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl23.cpp

// cOl23::cOl23 (cOl23__ctor)
template <class Env>
bool f17E828(Env &env, R5900Context *ctx)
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
    c.call(0x1BBEB8u, 0x17E850u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x4220B0u);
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
            c.call(0x16F640u, 0x17E880u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl23::~cOl23 (cOl23__dtor)
template <class Env>
bool f17E8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4220B0u);
    c.call(0x1BBF00u, 0x17E8CCu, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOl23::Initialize (DoorBoxObj_constructWide)
template <class Env>
bool f17E8D8(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x17E8F8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.13f);
        c.putF((o0 + 0x4u), 3.78f);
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
    vx_2 = ((-1.06500006f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x17E980u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x17E9B0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1BD228u, 0x17E9E4u, {I(self)}); // cOmDoor::setObjCollision
    c.put8((self + 0x624u), 1);
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x17E9F8u, {I(self)}); // cOmDoor::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl23::Move (Tramp_func_001BC0A0_0017EA28)
template <class Env>
bool f17EA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x17EA38u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl23__tf
template <class Env>
bool f17EA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7859E8u;
    if (!(c.s32(0x7859E8u) != 0))
    {
        c.call(0x1BD528u, 0x17EA6Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x17EA84u, {I(s0), I(0x422160u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl24.cpp

// cOl24::cOl24 (cOl24__ctor)
template <class Env>
bool f17EA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD580u, 0x17EAACu, {I(self)}); // cOmDoor2::cOmDoor2
    c.put32((self + 0x214u), 0x422178u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl24::~cOl24 (cOl24__dtor)
template <class Env>
bool f17EAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422178u);
    c.call(0x1BD650u, 0x17EAECu, {I(self), I(how)}); // cOmDoor2::~cOmDoor2
done:
    return c.leave();
}

// cOl24::Initialize (Obj_initPosVec600)
template <class Env>
bool f17EAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17EB0Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 5.78f);
        c.putF((o0 + 0x4u), 5.5f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x600u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.call(0x1BDA00u, 0x17EB64u, {I(self)}); // cOmDoor2::setObjCollision
    c.call(0x1BD698u, 0x17EB6Cu, {I(self)}); // cOmDoor2::Initialize
    c.call(0x1BDD88u, 0x17EB80u, {I(self)}, {5.6f}); // cOmDoor2::setOpenHeight
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl24::Move (Tramp_func_001BD6B0_0017EB98)
template <class Env>
bool f17EB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD6B0u, 0x17EBA8u, {I(self)}); // cOmDoor2::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl24__tf
template <class Env>
bool f17EBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7859F8u;
    if (!(c.s32(0x7859F8u) != 0))
    {
        c.call(0x1BDE00u, 0x17EBDCu, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x17EBF4u, {I(s0), I(0x422228u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl25.cpp

// cOl25::cOl25 (cOl25__ctor)
template <class Env>
bool f17EC08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17EC1Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x422240u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl25::~cOl25 (cGameObj_destructSubclass)
template <class Env>
bool f17EC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422240u);
    c.call(0x305778u, 0x17EC74u, {I(0x7419A0u), I(0x27Du)}); // espSys::effDataRelease
    c.call(0x1B6F38u, 0x17EC80u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl25::Initialize (cOmBase_initEffData27D)
template <class Env>
bool f17EC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17ECACu, {I(self)}); // cOmBase::Initialize
    c.call(0x305758u, 0x17ECC8u, {I(0x7419A0u), I(0x27Du), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u))))}); // espSys::effDataRegist
    c.call(0x306528u, 0x17ECE8u, {I(0x27Du), I(1u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl25::R0_wait (NoOp_17EDC8)
template <class Env>
bool f17EDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOl25::R0_die (Tramp_func_001B79B0_0017EDD0)
template <class Env>
bool f17EDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17EDE0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl25__tf
template <class Env>
bool f17EDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A08u;
    if (!(c.s32(0x785A08u) != 0))
    {
        c.call(0x1B8058u, 0x17EE14u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17EE2Cu, {I(s0), I(0x4222F0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl26.cpp

// cOl26::cOl26 (cOl26__ctor)
template <class Env>
bool f17EE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17EE54u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x422308u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl26::~cOl26 (cOl26__dtor)
template <class Env>
bool f17EE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422308u);
    c.call(0x1B6F38u, 0x17EE94u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl26::Initialize (cOl26_Initialize)
template <class Env>
bool f17EEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17EEB4u, {I(self)}); // cOmBase::Initialize
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl26::R0_wait (NoOp_17F1C8)
template <class Env>
bool f17F1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOl26::R0_die (Tramp_func_001B79B0_0017F1D0)
template <class Env>
bool f17F1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17F1E0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl26::setOpen (cOl26_setOpen)
template <class Env>
bool f17F1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x600u)) != 0))
    {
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

// cOl26::isOpen (cOl26_isOpen)
template <class Env>
bool f17F218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((self + 0x600u)));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl26__tf
template <class Env>
bool f17F220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A18u;
    if (!(c.s32(0x785A18u) != 0))
    {
        c.call(0x1B8058u, 0x17F244u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17F25Cu, {I(s0), I(0x4223B8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl28.cpp

// cOl28::cOl28 (cOl28__ctor)
template <class Env>
bool f17F270(Env &env, R5900Context *ctx)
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
    c.call(0x1BBEB8u, 0x17F298u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x4223D0u);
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
            c.call(0x16F640u, 0x17F2C8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl28::~cOl28 (cOl28__dtor)
template <class Env>
bool f17F2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4223D0u);
    c.call(0x1BBF00u, 0x17F314u, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOl28::Initialize (DoorBoxObj_constructWideB)
template <class Env>
bool f17F320(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x17F340u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.13f);
        c.putF((o0 + 0x4u), 3.78f);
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
    vx_2 = ((-1.06500006f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x17F3C8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x17F3F8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1BD228u, 0x17F42Cu, {I(self)}); // cOmDoor::setObjCollision
    c.put8((self + 0x624u), 1);
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x17F440u, {I(self)}); // cOmDoor::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl28::Move (Tramp_func_001BC0A0_0017F470)
template <class Env>
bool f17F470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x17F480u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl28__tf
template <class Env>
bool f17F490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A28u;
    if (!(c.s32(0x785A28u) != 0))
    {
        c.call(0x1BD528u, 0x17F4B4u, {}); // func_001BD528
        c.call(0x31EEA8u, 0x17F4CCu, {I(s0), I(0x422480u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl29.cpp

// cOl29::cOl29 (cOl29__ctor)
template <class Env>
bool f17F4E0(Env &env, R5900Context *ctx)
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
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t self_12{};
    uint32_t self_13{};
    uint32_t self_14{};
    uint32_t self_15{};
    uint32_t self_16{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17F4F4u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x422498u);
    self_2 = (self + 0x600u);
    {
        self_3 = (self_2 + 0x50u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (self_2 + 0x60u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (self_2 + 0x70u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (self_2 + 0x80u);
        {
            c.putQuad(self_6, vf0);
        }
        self_7 = (self_2 + 0x90u);
        {
            c.putQuad(self_7, vf0);
        }
        self_8 = (self_2 + 0xA0u);
        {
            c.putQuad(self_8, vf0);
        }
        self_9 = (self_2 + 0xB0u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_2 + 0xC0u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_2 + 0xD0u);
        {
            c.putQuad(self_11, vf0);
        }
        self_12 = (self_2 + 0xE0u);
        {
            c.putQuad(self_12, vf0);
        }
        self_13 = (self_2 + 0xF0u);
        {
            c.putQuad(self_13, vf0);
        }
        self_14 = (self_2 + 0x100u);
        {
            c.putQuad(self_14, vf0);
        }
        self_15 = (self_2 + 0x110u);
        {
            c.putQuad(self_15, vf0);
        }
        self_16 = (self_2 + 0x120u);
        {
            c.putQuad(self_16, vf0);
        }
        c.put8(self_2, 0u);
        c.put8((self_2 + 0x1u), 0u);
        c.put8((self_2 + 0x2u), 0u);
        c.put32((self_2 + 0x4u), 0x0u);
        c.put32((self_2 + 0x8u), 0x0u);
        c.putF((self_2 + 0x30u), 0.0f);
        c.putF((self_2 + 0x34u), 0.0f);
        c.putF((self_2 + 0x38u), 0.0f);
        c.putF((self_2 + 0x3Cu), 0.0f);
        c.putF((self_2 + 0x130u), 0.0f);
        c.putF((self_2 + 0x134u), 0.0f);
        c.putF((self_2 + 0x138u), 0.0f);
        c.putF((self_2 + 0x13Cu), 0.0f);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self_2 + i * 4u) + 0xCu), 0x0u);
            }
            i = i + 1u;
        }
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl29::~cOl29 (cOl29__dtor)
template <class Env>
bool f17F5A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422498u);
    c.call(0x1B6F38u, 0x17F5C4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl29::Initialize (cOl29_Initialize)
template <class Env>
bool f17F5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17F5E0u, {I(self)}); // cOmBase::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl29::R0_wait (ClearBytes_764_765_17F6B0)
template <class Env>
bool f17F6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x765u), 0u);
    c.put8((self + 0x764u), 0u);
done:
    return c.leave();
}

// cOl29::R0_die (Tramp_func_001B79B0_0017F990)
template <class Env>
bool f17F990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17F9A0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl29::setOpen (cOl29_setOpen)
template <class Env>
bool f17F9B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x764u))) == 0)
    {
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

// cOl29::setClose (cOl29_setClose)
template <class Env>
bool f17F9D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x764u))) == 1)
    {
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl29::setOpenFix (cOl29_setOpenFix)
template <class Env>
bool f17FA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x764u))) == 0)
    {
        c.unset(o0, 0x10u);
        t1 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t1 + 0x84u)), 0x17FA30u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
        t2 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t2);
            c.putQuad(o0, vf4);
        }
        t3 = c.u32((self + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t3 + 0x74u)), 0x17FA50u, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o0)}); // setPos__7cOmBaseRC4cVec
        c.put8((self + 0x764u), 1u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl29::setCloseFix (cOl29_setCloseFix)
template <class Env>
bool f17FA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x764u))) == 1)
    {
        c.unset(o0, 0x10u);
        t1 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t1 + 0x84u)), 0x17FAACu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
        t2 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t2);
            c.putQuad(o0, vf4);
        }
        t3 = c.u32((self + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t3 + 0x74u)), 0x17FACCu, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o0)}); // setPos__7cOmBaseRC4cVec
        c.put8((self + 0x764u), 0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl29::isOpen (cOl29_isOpen)
template <class Env>
bool f17FAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x764u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl29__tf
template <class Env>
bool f17FAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785A38u;
    if (!(c.s32(0x785A38u) != 0))
    {
        c.call(0x1B8058u, 0x17FB1Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x17FB34u, {I(s0), I(0x422548u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl2b.cpp

// cOl2b::cOl2b (cOl2b__ctor)
template <class Env>
bool f17FB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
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
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x17FB5Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x422560u);
    t1 = (self + 0x600u);
    t2 = 2;
    for (;;)
    {
        {
            self_2 = (t1 + 0x50u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x60u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x70u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x80u);
            {
                c.putQuad(self_5, vf0);
            }
            self_6 = (t1 + 0x90u);
            {
                c.putQuad(self_6, vf0);
            }
            self_7 = (t1 + 0xA0u);
            {
                c.putQuad(self_7, vf0);
            }
            self_8 = (t1 + 0xB0u);
            {
                c.putQuad(self_8, vf0);
            }
            self_9 = (t1 + 0xC0u);
            {
                c.putQuad(self_9, vf0);
            }
            self_10 = (t1 + 0xD0u);
            {
                c.putQuad(self_10, vf0);
            }
            self_11 = (t1 + 0xE0u);
            {
                c.putQuad(self_11, vf0);
            }
            self_12 = (t1 + 0xF0u);
            {
                c.putQuad(self_12, vf0);
            }
            self_13 = (t1 + 0x100u);
            {
                c.putQuad(self_13, vf0);
            }
            self_14 = (t1 + 0x110u);
            {
                c.putQuad(self_14, vf0);
            }
            self_15 = (t1 + 0x120u);
            {
                c.putQuad(self_15, vf0);
            }
            c.put8(t1, 0u);
            c.put8((t1 + 0x1u), 0u);
            c.put8((t1 + 0x2u), 0u);
            c.put32((t1 + 0x4u), 0x0u);
            c.put32((t1 + 0x8u), 0x0u);
            c.putF((t1 + 0x30u), 0.0f);
            c.putF((t1 + 0x34u), 0.0f);
            c.putF((t1 + 0x38u), 0.0f);
            c.putF((t1 + 0x3Cu), 0.0f);
            c.putF((t1 + 0x130u), 0.0f);
            c.putF((t1 + 0x134u), 0.0f);
            c.putF((t1 + 0x138u), 0.0f);
            c.putF((t1 + 0x13Cu), 0.0f);
            i = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 8u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32(((t1 + i * 4u) + 0xCu), 0x0u);
                }
                i = i + 1u;
            }
        }
        t1 += 352u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl2b::~cOl2b (cOl2b__dtor)
template <class Env>
bool f17FC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422560u);
    c.call(0x1B6F38u, 0x17FC4Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl2b::Initialize (cOl2b_startOpening)
template <class Env>
bool f17FC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x17FC6Cu, {I(self)}); // cOmBase::Initialize
    c.put8((self + 0xA29u), 0u);
    c.put8((self + 0xA28u), 0u);
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.put32((self + 0xA24u), 2);
    c.call(0x180388u, 0x17FCA0u, {I(self)}); // cOl2b::setOpenFix
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl2b::R0_wait (NoOp_17FD78)
template <class Env>
bool f17FD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOl2b::R0_die (Tramp_func_001B79B0_0017FD80)
template <class Env>
bool f17FD80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x17FD90u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}
}

extern const Function kCode17[262] = {
    {"cOmHitVolume_setupCylinder", 0x170050u, &callEntry<&f170050<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00170130", 0x170130u, &callEntry<&f170130<kamite::native::RealEnv>>},
    {"func_00170150", 0x170150u, &callEntry<&f170150<kamite::native::RealEnv>>},
    {"func_00170188", 0x170188u, &callEntry<&f170188<kamite::native::RealEnv>>},
    {"GetOrInitSingleton7857D8_170200", 0x170200u, &callEntry<&f170200<kamite::native::RealEnv>>},
    {"InitObjVU0Fields8Slots_170250", 0x170250u, &callEntry<&f170250<kamite::native::RealEnv>>},
    {"FreeObjResourceAndDestroyB_1702D8", 0x1702D8u, &callEntry<&f1702D8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupCylinderH4", 0x170338u, &callEntry<&f170338<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00170418", 0x170418u, &callEntry<&f170418<kamite::native::RealEnv>>},
    {"func_00170438", 0x170438u, &callEntry<&f170438<kamite::native::RealEnv>>},
    {"func_00170470", 0x170470u, &callEntry<&f170470<kamite::native::RealEnv>>},
    {"GetOrInitSingleton7857E8_1704E8", 0x1704E8u, &callEntry<&f1704E8<kamite::native::RealEnv>>},
    {"InitObjSetVtable4205E0_170538", 0x170538u, &callEntry<&f170538<kamite::native::RealEnv>>},
    {"FreeObjResourceAndDestroyD_170570", 0x170570u, &callEntry<&f170570<kamite::native::RealEnv>>},
    {"cOl06_Initialize", 0x1705D0u, &callEntry<&f1705D0<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_001706E0", 0x1706E0u, &callEntry<&f1706E0<kamite::native::RealEnv>>},
    {"InitObjVU0Slots0A0C_170700", 0x170700u, &callEntry<&f170700<kamite::native::RealEnv>>},
    {"GetOrInit_D_007857F8_170778", 0x170778u, &callEntry<&f170778<kamite::native::RealEnv>>},
    {"InitObjSetVtable4206B0_1707C8", 0x1707C8u, &callEntry<&f1707C8<kamite::native::RealEnv>>},
    {"FreeObjResourceAndDestroyE_170800", 0x170800u, &callEntry<&f170800<kamite::native::RealEnv>>},
    {"cOl07_Initialize", 0x170860u, &callEntry<&f170860<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00170970", 0x170970u, &callEntry<&f170970<kamite::native::RealEnv>>},
    {"InitActorVU0Slots0A0C_170990", 0x170990u, &callEntry<&f170990<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785818_170A08", 0x170A08u, &callEntry<&f170A08<kamite::native::RealEnv>>},
    {"InitActorSetVtable_170A58", 0x170A58u, &callEntry<&f170A58<kamite::native::RealEnv>>},
    {"FreeActorVtableState_170A90", 0x170A90u, &callEntry<&f170A90<kamite::native::RealEnv>>},
    {"cOl08_Initialize", 0x170AF0u, &callEntry<&f170AF0<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00170C00", 0x170C00u, &callEntry<&f170C00<kamite::native::RealEnv>>},
    {"InitActorVU0Slots0A0CB_170C20", 0x170C20u, &callEntry<&f170C20<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785828_170C98", 0x170C98u, &callEntry<&f170C98<kamite::native::RealEnv>>},
    {"InitActorSetVtable2_170CE8", 0x170CE8u, &callEntry<&f170CE8<kamite::native::RealEnv>>},
    {"FreeActorVtableState2_170D20", 0x170D20u, &callEntry<&f170D20<kamite::native::RealEnv>>},
    {"cOl09_Initialize", 0x170D80u, &callEntry<&f170D80<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00170E90", 0x170E90u, &callEntry<&f170E90<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785838_170EB0", 0x170EB0u, &callEntry<&f170EB0<kamite::native::RealEnv>>},
    {"InitActorBD580Vtable_170F00", 0x170F00u, &callEntry<&f170F00<kamite::native::RealEnv>>},
    {"cOl0a__dtor", 0x170F38u, &callEntry<&f170F38<kamite::native::RealEnv>>},
    {"cOmSized_startC", 0x170F60u, &callEntry<&f170F60<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_00171000", 0x171000u, &callEntry<&f171000<kamite::native::RealEnv>>},
    {"GetOrInitSingleton785848_171020", 0x171020u, &callEntry<&f171020<kamite::native::RealEnv>>},
    {"cOl0c__ctor", 0x171070u, &callEntry<&f171070<kamite::native::RealEnv>>},
    {"VtObj_destroyDerived", 0x1710F0u, &callEntry<&f1710F0<kamite::native::RealEnv>>},
    {"cOl0c_Initialize", 0x171140u, &callEntry<&f171140<kamite::native::RealEnv>>},
    {"func_001712C8", 0x1712C8u, &callEntry<&f1712C8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001717A0", 0x1717A0u, &callEntry<&f1717A0<kamite::native::RealEnv>>},
    {"func_001717C0", 0x1717C0u, &callEntry<&f1717C0<kamite::native::RealEnv>>},
    {"cEm_copyPosAndRefresh", 0x171A08u, &callEntry<&f171A08<kamite::native::RealEnv>>},
    {"cOl0c_setRot", 0x171A70u, &callEntry<&f171A70<kamite::native::RealEnv>>},
    {"GetSingleton785868_171AB8", 0x171AB8u, &callEntry<&f171AB8<kamite::native::RealEnv>>},
    {"cOl0d__ctor", 0x171B10u, &callEntry<&f171B10<kamite::native::RealEnv>>},
    {"cOl0d__dtor", 0x171B48u, &callEntry<&f171B48<kamite::native::RealEnv>>},
    {"cOmSized_startLarge", 0x171B70u, &callEntry<&f171B70<kamite::native::RealEnv>>},
    {"Tramp_func_001BD6B0_00171C20", 0x171C20u, &callEntry<&f171C20<kamite::native::RealEnv>>},
    {"cOl0d__tf", 0x171C40u, &callEntry<&f171C40<kamite::native::RealEnv>>},
    {"cOl0e__ctor", 0x171C90u, &callEntry<&f171C90<kamite::native::RealEnv>>},
    {"ReleaseObjSlotsAndEffect", 0x171D20u, &callEntry<&f171D20<kamite::native::RealEnv>>},
    {"cOl0e_Initialize", 0x171DE8u, &callEntry<&f171DE8<kamite::native::RealEnv>>},
    {"cOmLifeCounter_checkHit", 0x172490u, &callEntry<&f172490<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00173198", 0x173198u, &callEntry<&f173198<kamite::native::RealEnv>>},
    {"cEm00_startStagger", 0x1731B8u, &callEntry<&f1731B8<kamite::native::RealEnv>>},
    {"func_001733B0", 0x1733B0u, &callEntry<&f1733B0<kamite::native::RealEnv>>},
    {"func_00173638", 0x173638u, &callEntry<&f173638<kamite::native::RealEnv>>},
    {"func_001736A8", 0x1736A8u, &callEntry<&f1736A8<kamite::native::RealEnv>>},
    {"cOl0e_setFake", 0x173820u, &callEntry<&f173820<kamite::native::RealEnv>>},
    {"GetField_54_173900", 0x173900u, &leafEntry<&f173900<kamite::native::RealEnv>>},
    {"CopyVec3ToField20_173908", 0x173908u, &leafEntry<&f173908<kamite::native::RealEnv>>},
    {"CopyVec3ToField30_173938", 0x173938u, &leafEntry<&f173938<kamite::native::RealEnv>>},
    {"CopyVec3ToField40_173968", 0x173968u, &leafEntry<&f173968<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_50_173998", 0x173998u, &leafEntry<&f173998<kamite::native::RealEnv>>},
    {"cOl0e__tf", 0x1739A0u, &callEntry<&f1739A0<kamite::native::RealEnv>>},
    {"cOl10__ctor", 0x1739F0u, &callEntry<&f1739F0<kamite::native::RealEnv>>},
    {"cOl10__dtor", 0x173A78u, &callEntry<&f173A78<kamite::native::RealEnv>>},
    {"cOl10_Initialize", 0x173AD8u, &callEntry<&f173AD8<kamite::native::RealEnv>>},
    {"func_00173DE8", 0x173DE8u, &callEntry<&f173DE8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001741E8", 0x1741E8u, &callEntry<&f1741E8<kamite::native::RealEnv>>},
    {"func_00174208", 0x174208u, &callEntry<&f174208<kamite::native::RealEnv>>},
    {"func_00174448", 0x174448u, &callEntry<&f174448<kamite::native::RealEnv>>},
    {"func_00174650", 0x174650u, &callEntry<&f174650<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepJ", 0x1746B0u, &leafEntry<&f1746B0<kamite::native::RealEnv>>},
    {"cOl10__tf", 0x174758u, &callEntry<&f174758<kamite::native::RealEnv>>},
    {"cOl11__ctor", 0x1747A8u, &callEntry<&f1747A8<kamite::native::RealEnv>>},
    {"cOl11__dtor", 0x174830u, &callEntry<&f174830<kamite::native::RealEnv>>},
    {"cOl11_Initialize", 0x174890u, &callEntry<&f174890<kamite::native::RealEnv>>},
    {"func_00174BB0", 0x174BB0u, &callEntry<&f174BB0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00174FB0", 0x174FB0u, &callEntry<&f174FB0<kamite::native::RealEnv>>},
    {"func_00174FD0", 0x174FD0u, &callEntry<&f174FD0<kamite::native::RealEnv>>},
    {"func_00175220", 0x175220u, &callEntry<&f175220<kamite::native::RealEnv>>},
    {"func_00175450", 0x175450u, &callEntry<&f175450<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepK", 0x1754B0u, &leafEntry<&f1754B0<kamite::native::RealEnv>>},
    {"cOl11__tf", 0x175558u, &callEntry<&f175558<kamite::native::RealEnv>>},
    {"cOl12__ctor", 0x1755A8u, &callEntry<&f1755A8<kamite::native::RealEnv>>},
    {"cOl12__dtor", 0x175630u, &callEntry<&f175630<kamite::native::RealEnv>>},
    {"cOl12_Initialize", 0x1756D8u, &callEntry<&f1756D8<kamite::native::RealEnv>>},
    {"func_00175E00", 0x175E00u, &callEntry<&f175E00<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00176738", 0x176738u, &callEntry<&f176738<kamite::native::RealEnv>>},
    {"func_00176758", 0x176758u, &callEntry<&f176758<kamite::native::RealEnv>>},
    {"func_001769E0", 0x1769E0u, &callEntry<&f1769E0<kamite::native::RealEnv>>},
    {"func_00176A50", 0x176A50u, &callEntry<&f176A50<kamite::native::RealEnv>>},
    {"cOl12__tf", 0x176BE0u, &callEntry<&f176BE0<kamite::native::RealEnv>>},
    {"cOl13__ctor", 0x176C30u, &callEntry<&f176C30<kamite::native::RealEnv>>},
    {"cOl13__dtor", 0x176CB8u, &callEntry<&f176CB8<kamite::native::RealEnv>>},
    {"cOl13_Initialize", 0x176D60u, &callEntry<&f176D60<kamite::native::RealEnv>>},
    {"func_00177488", 0x177488u, &callEntry<&f177488<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00177DC0", 0x177DC0u, &callEntry<&f177DC0<kamite::native::RealEnv>>},
    {"func_00177DE0", 0x177DE0u, &callEntry<&f177DE0<kamite::native::RealEnv>>},
    {"func_00178068", 0x178068u, &callEntry<&f178068<kamite::native::RealEnv>>},
    {"func_001780D8", 0x1780D8u, &callEntry<&f1780D8<kamite::native::RealEnv>>},
    {"cOl13__tf", 0x178268u, &callEntry<&f178268<kamite::native::RealEnv>>},
    {"cOl14__ctor", 0x1782B8u, &callEntry<&f1782B8<kamite::native::RealEnv>>},
    {"cOl14__dtor", 0x178340u, &callEntry<&f178340<kamite::native::RealEnv>>},
    {"cOl14_Initialize", 0x178368u, &callEntry<&f178368<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_001784F8", 0x1784F8u, &callEntry<&f1784F8<kamite::native::RealEnv>>},
    {"cOl14__tf", 0x178518u, &callEntry<&f178518<kamite::native::RealEnv>>},
    {"cOl15__ctor", 0x178568u, &callEntry<&f178568<kamite::native::RealEnv>>},
    {"cOl15__dtor", 0x1785F0u, &callEntry<&f1785F0<kamite::native::RealEnv>>},
    {"cOl15_Initialize", 0x178618u, &callEntry<&f178618<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_001787A0", 0x1787A0u, &callEntry<&f1787A0<kamite::native::RealEnv>>},
    {"cOl15__tf", 0x1787C0u, &callEntry<&f1787C0<kamite::native::RealEnv>>},
    {"cOl16__ctor", 0x178810u, &callEntry<&f178810<kamite::native::RealEnv>>},
    {"cOl16__dtor", 0x178848u, &callEntry<&f178848<kamite::native::RealEnv>>},
    {"cOl16_Initialize", 0x178870u, &callEntry<&f178870<kamite::native::RealEnv>>},
    {"NoOp_178978", 0x178978u, &leafEntry<&f178978<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001789F8", 0x1789F8u, &callEntry<&f1789F8<kamite::native::RealEnv>>},
    {"cOl16__tf", 0x178A18u, &callEntry<&f178A18<kamite::native::RealEnv>>},
    {"cOl17__ctor", 0x178A70u, &callEntry<&f178A70<kamite::native::RealEnv>>},
    {"cOl17__dtor", 0x178AF8u, &callEntry<&f178AF8<kamite::native::RealEnv>>},
    {"cOl17_Initialize", 0x178B20u, &callEntry<&f178B20<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00178CC0", 0x178CC0u, &callEntry<&f178CC0<kamite::native::RealEnv>>},
    {"cOl17__tf", 0x178CE0u, &callEntry<&f178CE0<kamite::native::RealEnv>>},
    {"cOl18__ctor", 0x178D30u, &callEntry<&f178D30<kamite::native::RealEnv>>},
    {"cOl18__dtor", 0x178DB8u, &callEntry<&f178DB8<kamite::native::RealEnv>>},
    {"cOmHitVolume_initTakeBox", 0x178E18u, &callEntry<&f178E18<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00178F58", 0x178F58u, &callEntry<&f178F58<kamite::native::RealEnv>>},
    {"cOl18__tf", 0x178F78u, &callEntry<&f178F78<kamite::native::RealEnv>>},
    {"cOl19__ctor", 0x178FC8u, &callEntry<&f178FC8<kamite::native::RealEnv>>},
    {"cOl19__dtor", 0x179050u, &callEntry<&f179050<kamite::native::RealEnv>>},
    {"cOmBase_setupSphereVolume", 0x1790B0u, &callEntry<&f1790B0<kamite::native::RealEnv>>},
    {"func_00179358", 0x179358u, &callEntry<&f179358<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00179798", 0x179798u, &callEntry<&f179798<kamite::native::RealEnv>>},
    {"func_001797B8", 0x1797B8u, &callEntry<&f1797B8<kamite::native::RealEnv>>},
    {"func_001799F8", 0x1799F8u, &callEntry<&f1799F8<kamite::native::RealEnv>>},
    {"func_00179C00", 0x179C00u, &callEntry<&f179C00<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepL", 0x179C60u, &leafEntry<&f179C60<kamite::native::RealEnv>>},
    {"cOl19__tf", 0x179D08u, &callEntry<&f179D08<kamite::native::RealEnv>>},
    {"cOl1a__ctor", 0x179D58u, &callEntry<&f179D58<kamite::native::RealEnv>>},
    {"cOl1a__dtor", 0x179DE0u, &callEntry<&f179DE0<kamite::native::RealEnv>>},
    {"cOl1a_Initialize", 0x179E40u, &callEntry<&f179E40<kamite::native::RealEnv>>},
    {"func_0017A108", 0x17A108u, &callEntry<&f17A108<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017A508", 0x17A508u, &callEntry<&f17A508<kamite::native::RealEnv>>},
    {"func_0017A528", 0x17A528u, &callEntry<&f17A528<kamite::native::RealEnv>>},
    {"func_0017A778", 0x17A778u, &callEntry<&f17A778<kamite::native::RealEnv>>},
    {"func_0017A980", 0x17A980u, &callEntry<&f17A980<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepM", 0x17A9E0u, &leafEntry<&f17A9E0<kamite::native::RealEnv>>},
    {"cOl1a__tf", 0x17AA88u, &callEntry<&f17AA88<kamite::native::RealEnv>>},
    {"cOl1b__ctor", 0x17AAD8u, &callEntry<&f17AAD8<kamite::native::RealEnv>>},
    {"cOl1b__dtor", 0x17AC30u, &callEntry<&f17AC30<kamite::native::RealEnv>>},
    {"cOl1b_Initialize", 0x17AC90u, &callEntry<&f17AC90<kamite::native::RealEnv>>},
    {"SetField_606_17AEA0", 0x17AEA0u, &leafEntry<&f17AEA0<kamite::native::RealEnv>>},
    {"cOl1b_update", 0x17B010u, &callEntry<&f17B010<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017B548", 0x17B548u, &callEntry<&f17B548<kamite::native::RealEnv>>},
    {"cGameObj_getRaisedLockOnPos", 0x17B568u, &callEntry<&f17B568<kamite::native::RealEnv>>},
    {"func_0017B5E0", 0x17B5E0u, &leafEntry<&f17B5E0<kamite::native::RealEnv>>},
    {"cOl1b_setClose", 0x17B6E8u, &leafEntry<&f17B6E8<kamite::native::RealEnv>>},
    {"cOl1b_setCloseFix", 0x17B718u, &leafEntry<&f17B718<kamite::native::RealEnv>>},
    {"GetField_601_17B810", 0x17B810u, &leafEntry<&f17B810<kamite::native::RealEnv>>},
    {"cOl1b_isActive", 0x17B818u, &leafEntry<&f17B818<kamite::native::RealEnv>>},
    {"cOl1b__tf", 0x17B820u, &callEntry<&f17B820<kamite::native::RealEnv>>},
    {"cOl1c__ctor", 0x17B870u, &callEntry<&f17B870<kamite::native::RealEnv>>},
    {"cGameObj_destructWithSubD80", 0x17B8F0u, &callEntry<&f17B8F0<kamite::native::RealEnv>>},
    {"cOl1c_Initialize", 0x17B940u, &callEntry<&f17B940<kamite::native::RealEnv>>},
    {"func_0017BAF0", 0x17BAF0u, &callEntry<&f17BAF0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017C008", 0x17C008u, &callEntry<&f17C008<kamite::native::RealEnv>>},
    {"func_0017C028", 0x17C028u, &callEntry<&f17C028<kamite::native::RealEnv>>},
    {"cGameObj_setPosAndRefresh", 0x17C3A0u, &callEntry<&f17C3A0<kamite::native::RealEnv>>},
    {"cOl1c_setRot", 0x17C408u, &callEntry<&f17C408<kamite::native::RealEnv>>},
    {"GetSingleton785978_17C450", 0x17C450u, &callEntry<&f17C450<kamite::native::RealEnv>>},
    {"cOl1d__ctor", 0x17C4A8u, &callEntry<&f17C4A8<kamite::native::RealEnv>>},
    {"cOl1d__dtor", 0x17C4E0u, &callEntry<&f17C4E0<kamite::native::RealEnv>>},
    {"cOmSized_startB", 0x17C508u, &callEntry<&f17C508<kamite::native::RealEnv>>},
    {"Tramp_func_001BD6B0_0017C5B0", 0x17C5B0u, &callEntry<&f17C5B0<kamite::native::RealEnv>>},
    {"cOl1d__tf", 0x17C5D0u, &callEntry<&f17C5D0<kamite::native::RealEnv>>},
    {"cOl1f__ctor", 0x17C620u, &callEntry<&f17C620<kamite::native::RealEnv>>},
    {"cOl1f__dtor", 0x17C6A8u, &callEntry<&f17C6A8<kamite::native::RealEnv>>},
    {"cOl1f_Initialize", 0x17C708u, &callEntry<&f17C708<kamite::native::RealEnv>>},
    {"func_0017CA18", 0x17CA18u, &callEntry<&f17CA18<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017CE18", 0x17CE18u, &callEntry<&f17CE18<kamite::native::RealEnv>>},
    {"func_0017CE38", 0x17CE38u, &callEntry<&f17CE38<kamite::native::RealEnv>>},
    {"func_0017D078", 0x17D078u, &callEntry<&f17D078<kamite::native::RealEnv>>},
    {"func_0017D280", 0x17D280u, &callEntry<&f17D280<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepN", 0x17D2E0u, &leafEntry<&f17D2E0<kamite::native::RealEnv>>},
    {"cOl1f__tf", 0x17D388u, &callEntry<&f17D388<kamite::native::RealEnv>>},
    {"cOl20__ctor", 0x17D3D8u, &callEntry<&f17D3D8<kamite::native::RealEnv>>},
    {"cOl20__dtor", 0x17D460u, &callEntry<&f17D460<kamite::native::RealEnv>>},
    {"DoorObj_construct1B", 0x17D488u, &callEntry<&f17D488<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0017D560", 0x17D560u, &callEntry<&f17D560<kamite::native::RealEnv>>},
    {"cOl20__tf", 0x17D580u, &callEntry<&f17D580<kamite::native::RealEnv>>},
    {"cOl21__ctor", 0x17D5D0u, &callEntry<&f17D5D0<kamite::native::RealEnv>>},
    {"InitField214AndSubfields_17D638", 0x17D638u, &callEntry<&f17D638<kamite::native::RealEnv>>},
    {"cOl21_Initialize", 0x17D680u, &callEntry<&f17D680<kamite::native::RealEnv>>},
    {"func_0017D798", 0x17D798u, &callEntry<&f17D798<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017DB40", 0x17DB40u, &callEntry<&f17DB40<kamite::native::RealEnv>>},
    {"cOl21_initMove", 0x17DB60u, &callEntry<&f17DB60<kamite::native::RealEnv>>},
    {"cOl21_createShapes", 0x17DCB8u, &callEntry<&f17DCB8<kamite::native::RealEnv>>},
    {"cOl21_releaseShapes", 0x17DF88u, &callEntry<&f17DF88<kamite::native::RealEnv>>},
    {"cOl21_setCollisionActive", 0x17E010u, &loopEntry<&f17E010<kamite::native::RealEnv>>},
    {"cGameObj_isWithinRangeXZ", 0x17E058u, &callEntry<&f17E058<kamite::native::RealEnv>>},
    {"cOl21__tf", 0x17E0A8u, &callEntry<&f17E0A8<kamite::native::RealEnv>>},
    {"cOl22__ctor", 0x17E0F8u, &callEntry<&f17E0F8<kamite::native::RealEnv>>},
    {"cOl22__dtor", 0x17E1C0u, &callEntry<&f17E1C0<kamite::native::RealEnv>>},
    {"SetFlagsAndClearState_17E1E8", 0x17E1E8u, &callEntry<&f17E1E8<kamite::native::RealEnv>>},
    {"NoOp_17E2F0", 0x17E2F0u, &leafEntry<&f17E2F0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017E658", 0x17E658u, &callEntry<&f17E658<kamite::native::RealEnv>>},
    {"cOl22_setOpen", 0x17E678u, &leafEntry<&f17E678<kamite::native::RealEnv>>},
    {"cOl22_setOpenFix", 0x17E6A0u, &leafEntry<&f17E6A0<kamite::native::RealEnv>>},
    {"cOl22_setCloseFix", 0x17E738u, &leafEntry<&f17E738<kamite::native::RealEnv>>},
    {"cOl22_isOpen", 0x17E7D0u, &leafEntry<&f17E7D0<kamite::native::RealEnv>>},
    {"cOl22__tf", 0x17E7D8u, &callEntry<&f17E7D8<kamite::native::RealEnv>>},
    {"cOl23__ctor", 0x17E828u, &callEntry<&f17E828<kamite::native::RealEnv>>},
    {"cOl23__dtor", 0x17E8B0u, &callEntry<&f17E8B0<kamite::native::RealEnv>>},
    {"DoorBoxObj_constructWide", 0x17E8D8u, &callEntry<&f17E8D8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0017EA28", 0x17EA28u, &callEntry<&f17EA28<kamite::native::RealEnv>>},
    {"cOl23__tf", 0x17EA48u, &callEntry<&f17EA48<kamite::native::RealEnv>>},
    {"cOl24__ctor", 0x17EA98u, &callEntry<&f17EA98<kamite::native::RealEnv>>},
    {"cOl24__dtor", 0x17EAD0u, &callEntry<&f17EAD0<kamite::native::RealEnv>>},
    {"Obj_initPosVec600", 0x17EAF8u, &callEntry<&f17EAF8<kamite::native::RealEnv>>},
    {"Tramp_func_001BD6B0_0017EB98", 0x17EB98u, &callEntry<&f17EB98<kamite::native::RealEnv>>},
    {"cOl24__tf", 0x17EBB8u, &callEntry<&f17EBB8<kamite::native::RealEnv>>},
    {"cOl25__ctor", 0x17EC08u, &callEntry<&f17EC08<kamite::native::RealEnv>>},
    {"cGameObj_destructSubclass", 0x17EC40u, &callEntry<&f17EC40<kamite::native::RealEnv>>},
    {"cOmBase_initEffData27D", 0x17EC98u, &callEntry<&f17EC98<kamite::native::RealEnv>>},
    {"NoOp_17EDC8", 0x17EDC8u, &leafEntry<&f17EDC8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017EDD0", 0x17EDD0u, &callEntry<&f17EDD0<kamite::native::RealEnv>>},
    {"cOl25__tf", 0x17EDF0u, &callEntry<&f17EDF0<kamite::native::RealEnv>>},
    {"cOl26__ctor", 0x17EE40u, &callEntry<&f17EE40<kamite::native::RealEnv>>},
    {"cOl26__dtor", 0x17EE78u, &callEntry<&f17EE78<kamite::native::RealEnv>>},
    {"cOl26_Initialize", 0x17EEA0u, &callEntry<&f17EEA0<kamite::native::RealEnv>>},
    {"NoOp_17F1C8", 0x17F1C8u, &leafEntry<&f17F1C8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017F1D0", 0x17F1D0u, &callEntry<&f17F1D0<kamite::native::RealEnv>>},
    {"cOl26_setOpen", 0x17F1F0u, &leafEntry<&f17F1F0<kamite::native::RealEnv>>},
    {"cOl26_isOpen", 0x17F218u, &leafEntry<&f17F218<kamite::native::RealEnv>>},
    {"cOl26__tf", 0x17F220u, &callEntry<&f17F220<kamite::native::RealEnv>>},
    {"cOl28__ctor", 0x17F270u, &callEntry<&f17F270<kamite::native::RealEnv>>},
    {"cOl28__dtor", 0x17F2F8u, &callEntry<&f17F2F8<kamite::native::RealEnv>>},
    {"DoorBoxObj_constructWideB", 0x17F320u, &callEntry<&f17F320<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0017F470", 0x17F470u, &callEntry<&f17F470<kamite::native::RealEnv>>},
    {"cOl28__tf", 0x17F490u, &callEntry<&f17F490<kamite::native::RealEnv>>},
    {"cOl29__ctor", 0x17F4E0u, &callEntry<&f17F4E0<kamite::native::RealEnv>>},
    {"cOl29__dtor", 0x17F5A8u, &callEntry<&f17F5A8<kamite::native::RealEnv>>},
    {"cOl29_Initialize", 0x17F5D0u, &callEntry<&f17F5D0<kamite::native::RealEnv>>},
    {"ClearBytes_764_765_17F6B0", 0x17F6B0u, &leafEntry<&f17F6B0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017F990", 0x17F990u, &callEntry<&f17F990<kamite::native::RealEnv>>},
    {"cOl29_setOpen", 0x17F9B0u, &leafEntry<&f17F9B0<kamite::native::RealEnv>>},
    {"cOl29_setClose", 0x17F9D8u, &leafEntry<&f17F9D8<kamite::native::RealEnv>>},
    {"cOl29_setOpenFix", 0x17FA00u, &callEntry<&f17FA00<kamite::native::RealEnv>>},
    {"cOl29_setCloseFix", 0x17FA78u, &callEntry<&f17FA78<kamite::native::RealEnv>>},
    {"cOl29_isOpen", 0x17FAF0u, &leafEntry<&f17FAF0<kamite::native::RealEnv>>},
    {"cOl29__tf", 0x17FAF8u, &callEntry<&f17FAF8<kamite::native::RealEnv>>},
    {"cOl2b__ctor", 0x17FB48u, &callEntry<&f17FB48<kamite::native::RealEnv>>},
    {"cOl2b__dtor", 0x17FC30u, &callEntry<&f17FC30<kamite::native::RealEnv>>},
    {"cOl2b_startOpening", 0x17FC58u, &callEntry<&f17FC58<kamite::native::RealEnv>>},
    {"NoOp_17FD78", 0x17FD78u, &leafEntry<&f17FD78<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0017FD80", 0x17FD80u, &callEntry<&f17FD80<kamite::native::RealEnv>>},
};
}
