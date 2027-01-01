// Written by tools/decomp (decomp.h): the decomp's C at 0x1A0000 to 0x1AFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cOm40.cpp

// cOm40::Move (func_001A00B0)
template <class Env>
bool f1A00B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A00C0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019fd50.c

// GetTypeDescriptorB_1A00D0
template <class Env>
bool f1A00D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EC8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A00F4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A010Cu, {I(0x785EC8u), I(0x426998u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm41.cpp

// cOm41::cOm41 (InitVu0SlotArray4_1A0120)
template <class Env>
bool f1A0120(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A0148u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4269B0u);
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
            c.call(0x16F640u, 0x1A0178u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm41::~cOm41 (FreeActorResourcesC_1A01A8)
template <class Env>
bool f1A01A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4269B0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A01E4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1A01F4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm41::Initialize (cOmHitVolume_setupBox_20)
template <class Env>
bool f1A0208(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A0228u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0f);
        c.putF((o0 + 0x4u), 2.0f);
        c.putF((o0 + 0x8u), 1.0f);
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
    c.call(0x1FE218u, 0x1A0284u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A02B4u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.put32((self + 0x5ECu), 0x11u);
    c.put16((self + 0x5F6u), 46);
    c.put32((self + 0x5F0u), 0u);
    c.call(0x1C28A0u, 0x1A02FCu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm41::Move (func_001A0320)
template <class Env>
bool f1A0320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0330u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/0019fd50.c

// GetTypeDescriptorC_1A0340
template <class Env>
bool f1A0340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785ED8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0364u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A037Cu, {I(0x785ED8u), I(0x426A80u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785ED8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm42.cpp

// cOm42::cOm42 (InitVu0SlotArray5_1A0390)
template <class Env>
bool f1A0390(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A03B8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426A98u);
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
            c.call(0x16F640u, 0x1A03E8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm42::~cOm42 (FreeActorResourcesD_1A0418)
template <class Env>
bool f1A0418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426A98u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A0454u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1A0464u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm42::Initialize (cOmHitVolume_setupBox12x15x12)
template <class Env>
bool f1A0478(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A0498u, {I(self)}); // cOmBase::Initialize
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
    c.call(0x1FE218u, 0x1A0500u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A0530u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1C28A0u, 0x1A0578u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm42::Move (func_001A0598)
template <class Env>
bool f1A0598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A05A8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetTypeDescriptorD_1A05B8
template <class Env>
bool f1A05B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EE8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A05DCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A05F4u, {I(0x785EE8u), I(0x426B68u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm43.cpp

// cOm43::cOm43 (InitVu0SlotArray5B_1A0608)
template <class Env>
bool f1A0608(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A0630u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426B80u);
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
            c.call(0x16F640u, 0x1A0660u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm43::~cOm43 (FreeActorResourcesE_1A0690)
template <class Env>
bool f1A0690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426B80u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A06CCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1A06DCu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm43::Initialize (cOm43_Initialize)
template <class Env>
bool f1A06F0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A0710u, {I(self)}); // cOmBase::Initialize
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
    c.call(0x1FE218u, 0x1A0778u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A07A8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1C28A0u, 0x1A07F0u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm43::Move (func_001A0810)
template <class Env>
bool f1A0810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0820u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetTypeDescriptorE_1A0830
template <class Env>
bool f1A0830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785EF8u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0854u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A086Cu, {I(0x785EF8u), I(0x426C50u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785EF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm44.cpp

// cOm44::cOm44 (InitVu0SlotArray4B_1A0880)
template <class Env>
bool f1A0880(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A08A8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426C68u);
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
            c.call(0x16F640u, 0x1A08D8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm44::~cOm44 (FreeActorResourcesF_1A0908)
template <class Env>
bool f1A0908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426C68u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A0944u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1A0954u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm44::Initialize (cOmHitVolume_setupBox10x20x10)
template <class Env>
bool f1A0968(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A0988u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0f);
        c.putF((o0 + 0x4u), 2.0f);
        c.putF((o0 + 0x8u), 1.0f);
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
    c.call(0x1FE218u, 0x1A09E4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A0A14u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.put32((self + 0x5ECu), 0x11u);
    c.put16((self + 0x5F6u), 46);
    c.put32((self + 0x5F0u), 0u);
    c.call(0x1C28A0u, 0x1A0A5Cu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm44::Move (func_001A0A80)
template <class Env>
bool f1A0A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0A90u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetTypeDescriptorF_1A0AA0
template <class Env>
bool f1A0AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F08u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0AC4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A0ADCu, {I(0x785F08u), I(0x426D38u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm45.cpp

// cOm45::cOm45 (InitObjSlots_1A0AF0)
template <class Env>
bool f1A0AF0(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A0B18u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x426D50u);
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
            c.call(0x16F640u, 0x1A0B48u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm45::~cOm45 (cOm45__dtor)
template <class Env>
bool f1A0B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426D50u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A0BB4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1A0BC4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm45::Initialize (cOmHitVolume_setupBox)
template <class Env>
bool f1A0BD8(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A0BF8u, {I(self)}); // cOmBase::Initialize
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
    c.call(0x1FE218u, 0x1A0C60u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A0C90u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
    c.call(0x1C28A0u, 0x1A0CD8u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm45::Move (func_001A0CF8)
template <class Env>
bool f1A0CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A0D08u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001a05b8.c

// GetObjSingleton_1A0D18
template <class Env>
bool f1A0D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F18u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A0D3Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A0D54u, {I(0x785F18u), I(0x426E20u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F18u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm46.cpp

// cOm46::cOm46 (InitObjSlots_1A0D68)
template <class Env>
bool f1A0D68(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1A0D90u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x426E78u);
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
            c.call(0x16F640u, 0x1A0DC0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0xD90u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm46::~cOm46 (cOm46__dtor)
template <class Env>
bool f1A0DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426E78u);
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
                c.call(0x1FE278u, 0x1A0E44u, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE148u, 0x1A0E68u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1A0E78u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm46::Initialize (cOm46_Initialize)
template <class Env>
bool f1A0E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // boardSize
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // boardOfs
    [[maybe_unused]] const uint32_t o2 = sp + 0x80u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // postSize0
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // postSize1
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // postOfs0
    [[maybe_unused]] const uint32_t o9 = sp + 0x60u; // postOfs1
    [[maybe_unused]] const uint32_t o10 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // boardPos
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o22 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    float vx{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t flag_2{};
    uint32_t t8{};
    uint32_t flag_3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t9{};
    int32_t t10{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag_4{};
    int32_t no_3{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t flag_5{};
    uint32_t num{};
    int32_t no_4{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts{};
    int32_t no_5{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t t19{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A0ED8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 10.4f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 2.3f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x1A0F38u, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0)
    {
        t4 = c.u32((self + 0x608u));
        no = static_cast<int32_t>(c.u8(0x426F34u));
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
        c.call(0x1FD9D8u, 0x1A0FB8u, {I(t4), I((t2 + 0x80u)), I(o1), I(o5), I(o0)}); // cDamageUnit::AddDamageCollBox
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1A0FDCu, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        flag = c.u32((self + 0x608u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    {
        c.putF(o6, 5.2f);
        c.putF((o6 + 0x4u), 1.5f);
        c.putF((o6 + 0x8u), 0.3f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        c.putF(o7, 2.8f);
        c.putF((o7 + 0x4u), 1.5f);
        c.putF((o7 + 0x8u), 0.3f);
        c.putF((o7 + 0xCu), 1.0f);
    }
    vx = (-2.7f);
    {
        c.putF(o8, vx);
        c.putF((o8 + 0x4u), 0.0f);
        c.putF((o8 + 0x8u), 1.58f);
        c.putF((o8 + 0xCu), 1.0f);
    }
    {
        c.putF(o9, 3.66f);
        c.putF((o9 + 0x4u), 0.0f);
        c.putF((o9 + 0x8u), 1.58f);
        c.putF((o9 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1A10A8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t5);
    c.call(0x1FE218u, 0x1A10BCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t6);
    if (c.u32((self + 0x600u)) != 0)
    {
        t7 = c.u32((self + 0x600u));
        {
            c.putF(o10, 0.0f);
            c.putF((o10 + 0x4u), 0.0f);
            c.putF((o10 + 0x8u), 0.0f);
            c.putF((o10 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1A10F0u, {I(t7), I((self + 0x80u)), I(o8), I(o10), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag_2 = c.u32((self + 0x600u));
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        t8 = c.u32((self + 0x604u));
        {
            c.putF(o11, 0.0f);
            c.putF((o11 + 0x4u), 0.0f);
            c.putF((o11 + 0x8u), 0.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1A112Cu, {I(t8), I((self + 0x80u)), I(o9), I(o11), I(o7)}); // cDamageUnit::AddDamageCollBox
        flag_3 = c.u32((self + 0x604u));
        {
            c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.put16((self + 0xD98u), 1);
    c.put16((self + 0xD9Au), c.s16((self + 0xD98u)));
    c.call(0x1B7280u, 0x1A1158u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1168u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1178u, {I(self), I(2u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1188u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A1198u, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A11A8u, {I(self), I(0x42u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x426F30u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t10 = j < (add(static_cast<int32_t>(c.u8((0x426F30u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x426F30u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t10 != 0)
                {
                    {
                        t9 = c.u8((self + 0x2B4u));
                    }
                    t10 = j < static_cast<int32_t>(t9);
                }
                if (!((t10 != 0))) break;
                c.loop();
                {
                    no_2 = j;
                    c.put32(o2, no_2);
                    {
                        c.put32(o12, 0);
                        c.put32(o13, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t12 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o12)) && (c.s32(o2) < c.s32(o13))));
                        }
                        if (t12 != 0)
                        {
                            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end18;
                        }
                        t11 = 0x0u;
                    }
                end18:;
                    flag_4 = (t11 + 0x154u);
                    {
                        c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_3 = j;
                    c.put32(o2, no_3);
                    {
                        c.put32(o14, 0);
                        c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t14 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o14)) && (c.s32(o2) < c.s32(o15))));
                        }
                        if (t14 != 0)
                        {
                            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end21;
                        }
                        t13 = 0x0u;
                    }
                end21:;
                    flag_5 = (t13 + 0x154u);
                    {
                        c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    num = static_cast<uint32_t>(c.u8(0x426F3Bu));
    {
        c.putQuad(o16, vf0);
    }
    no_4 = static_cast<int32_t>(c.u8(0x426F34u));
    c.put32(o2, no_4);
    {
        c.put32(o17, 0);
        c.put32(o18, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t16 = static_cast<uint8_t>(c.s32(o2) < c.s32(o18));
        }
        if (t16 != 0)
        {
            t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end25;
        }
        t15 = 0x0u;
    }
end25:;
    c.call(0x147C60u, 0x1A12FCu, {I(o16), I(t15)}); // MtxGetTrans
    i_2 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < num)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            no_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x426F3Au)) + i_2));
            c.put32(o2, no_5);
            {
                c.put32(o19, 0);
                c.put32(o20, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t18 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o19)) && (c.s32(o2) < c.s32(o20))));
                }
                if (t18 != 0)
                {
                    t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end28;
                }
                t17 = 0x0u;
            }
        end28:;
            pParts = t17;
            {
                c.putQuad(o21, vf0);
            }
            c.call(0x147C60u, 0x1A1358u, {I(o21), I(pParts)}); // MtxGetTrans
            {
                {
                    c.putQuad(o23, vf0);
                }
                vf4 = c.quad(o21);
                vf5 = c.quad(o16);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o23, vf4);
                {
                    vf4 = c.quad(o23);
                    c.putQuad(o22, vf4);
                }
            }
            {
                if (o21 != o22)
                {
                    c.putF(o21, c.f32(o22));
                    c.putF((o21 + 0x4u), c.f32((o22 + 0x4u)));
                    c.putF((o21 + 0x8u), c.f32((o22 + 0x8u)));
                }
                t19 = o21;
            }
            c.call(0x147C40u, 0x1A13A4u, {I(pParts), I(o21)}); // MtxSetTrans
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

// cOm46::R0_wait (func_001A1690)
template <class Env>
bool f1A1690(Env &env, R5900Context *ctx)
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
            c.call(0x1B7380u, 0x1A16D4u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0xD98u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0xD98u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0xD98u))) < 0)
                {
                    c.put8((self + 0xD9Cu), static_cast<int8_t>(i));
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

// cOm46::R0_die (Tramp_func_001B79B0_001A20A8)
template <class Env>
bool f1A20A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A20B8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm46::startPiece (func_001A20C8)
template <class Env>
bool f1A20C8(Env &env, R5900Context *ctx)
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
    c.call(0x1501D0u, 0x1A21BCu, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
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
    c.call(0x31D020u, 0x1A21E0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x1A2200u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x1A2214u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x1A2228u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x1A223Cu, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x1A2250u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x1A22C0u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1A22CCu, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1A22D8u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1A22E8u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1A22F4u, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1A2300u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1A2328u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm46::breakPost (func_001A2350)
template <class Env>
bool f1A2350(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x1A2384u, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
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

// cOm46::breakGroup (func_001A23C0)
template <class Env>
bool f1A23C0(Env &env, R5900Context *ctx)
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
    c.call(0x1B7280u, 0x1A2420u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2430u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1A2440u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1A2450u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    i = static_cast<int32_t>(c.u8((0x426F30u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t4 = (add(static_cast<int32_t>(c.u8((0x426F30u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x426F30u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t4) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x1A20C8u, 0x1A24E0u, {I(self), I(i), I(o1), I(o2), I(c.s32(o0))}); // cOm46::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm46__tf
template <class Env>
bool f1A2550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F28u;
    if (!(c.s32(0x785F28u) != 0))
    {
        c.call(0x1B8058u, 0x1A2574u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A258Cu, {I(s0), I(0x426F28u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm47.cpp

// cOm47::cOm47 (cOm47__ctor)
template <class Env>
bool f1A25A0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1A25C8u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x426F88u);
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
            c.call(0x16F640u, 0x1A25F8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0xD90u), 0u);
    c.put32((self + 0xD94u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cOm47::~cOm47 (OwnerObj_destroyOwnedPair)
template <class Env>
bool f1A2630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x426F88u);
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
                c.call(0x1FE278u, 0x1A2684u, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    c.call(0x1B6F38u, 0x1A26A0u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm47::Initialize (cOm47_Initialize)
template <class Env>
bool f1A26C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // postSize
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // postOfs0
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // postOfs1
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // boardPos
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o16 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // r
    uint32_t self{};
    float vx{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t5{};
    int32_t t6{};
    int32_t no{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_2{};
    uint32_t num{};
    int32_t no_3{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts{};
    int32_t no_4{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A26F4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.2f);
        c.putF((o0 + 0x4u), 3.5f);
        c.putF((o0 + 0x8u), 2.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = (-1.109f);
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 1.082f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1A2788u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    c.call(0x1FE218u, 0x1A279Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t2);
    if (c.u32((self + 0x600u)) != 0)
    {
        t3 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1A27D0u, {I(t3), I((self + 0x80u)), I(o1), I(o3), I(o0)}); // cDamageUnit::AddDamageCollBox
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1A27FCu, {I(t4), I((self + 0x80u)), I(o2), I(o4), I(o0)}); // cDamageUnit::AddDamageCollBox
    }
    c.put16((self + 0xD9Au), 1);
    c.put16((self + 0xD9Cu), c.s16((self + 0xD9Au)));
    c.call(0x1B7280u, 0x1A2818u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2828u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2838u, {I(self), I(2u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2848u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2858u, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A2868u, {I(self), I(0x42u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t6 = j < (add(static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x427040u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t6 != 0)
                {
                    {
                        t5 = c.u8((self + 0x2B4u));
                    }
                    t6 = j < static_cast<int32_t>(t5);
                }
                if (!((t6 != 0))) break;
                c.loop();
                {
                    no = j;
                    c.put32(o5, no);
                    {
                        c.put32(o6, 0);
                        c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t8 = static_cast<uint8_t>(((c.s32(o5) >= c.s32(o6)) && (c.s32(o5) < c.s32(o7))));
                        }
                        if (t8 != 0)
                        {
                            t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                            goto end9;
                        }
                        t7 = 0x0u;
                    }
                end9:;
                    flag = (t7 + 0x154u);
                    {
                        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_2 = j;
                    c.put32(o5, no_2);
                    {
                        c.put32(o8, 0);
                        c.put32(o9, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t10 = static_cast<uint8_t>(((c.s32(o5) >= c.s32(o8)) && (c.s32(o5) < c.s32(o9))));
                        }
                        if (t10 != 0)
                        {
                            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                            goto end12;
                        }
                        t9 = 0x0u;
                    }
                end12:;
                    flag_2 = (t9 + 0x154u);
                    {
                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    num = static_cast<uint32_t>(c.u8(0x42704Bu));
    {
        c.putQuad(o10, vf0);
    }
    no_3 = static_cast<int32_t>(c.u8(0x427044u));
    c.put32(o5, no_3);
    {
        c.put32(o11, 0);
        c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(c.s32(o5) < c.s32(o12));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
            goto end16;
        }
        t11 = 0x0u;
    }
end16:;
    c.call(0x147C60u, 0x1A29BCu, {I(o10), I(t11)}); // MtxGetTrans
    i_2 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < num)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            no_4 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x42704Au)) + i_2));
            c.put32(o5, no_4);
            {
                c.put32(o13, 0);
                c.put32(o14, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t14 = static_cast<uint8_t>(((c.s32(o5) >= c.s32(o13)) && (c.s32(o5) < c.s32(o14))));
                }
                if (t14 != 0)
                {
                    t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                    goto end19;
                }
                t13 = 0x0u;
            }
        end19:;
            pParts = t13;
            {
                c.putQuad(o15, vf0);
            }
            c.call(0x147C60u, 0x1A2A18u, {I(o15), I(pParts)}); // MtxGetTrans
            {
                {
                    c.putQuad(o17, vf0);
                }
                vf4 = c.quad(o15);
                vf5 = c.quad(o10);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o17, vf4);
                {
                    vf4 = c.quad(o17);
                    c.putQuad(o16, vf4);
                }
            }
            {
                if (o15 != o16)
                {
                    c.putF(o15, c.f32(o16));
                    c.putF((o15 + 0x4u), c.f32((o16 + 0x4u)));
                    c.putF((o15 + 0x8u), c.f32((o16 + 0x8u)));
                }
                t15 = o15;
            }
            c.call(0x147C40u, 0x1A2A64u, {I(pParts), I(o15)}); // MtxSetTrans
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

// cOm47::R0_wait (func_001A2D50)
template <class Env>
bool f1A2D50(Env &env, R5900Context *ctx)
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
            c.call(0x1B7380u, 0x1A2D94u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0xD9Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0xD9Au))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0xD9Au))) < 0)
                {
                    c.put8((self + 0xD9Eu), static_cast<int8_t>(i));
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

// cOm47::R0_die (Tramp_func_001B79B0_001A34A0)
template <class Env>
bool f1A34A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A34B0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm47::startPiece (func_001A34C0)
template <class Env>
bool f1A34C0(Env &env, R5900Context *ctx)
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
    float t13{};
    float t14{};
    float t15{};
    float t16{};
    float t17{};
    float t18{};
    int32_t no_5{};
    uint32_t t19{};
    uint8_t t20{};
    uint32_t t21{};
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
    c.call(0x1501D0u, 0x1A35B4u, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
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
    if (static_cast<int32_t>(c.u8((self + 0xD9Fu))) == 1)
    {
        c.call(0x31D020u, 0x1A35E8u, {}); // fRand1_1
        t7 = c.f0();
        c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.2f))));
        c.call(0x31D000u, 0x1A3608u, {}); // fRand0_1
        t8 = c.f0();
        c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.4f))));
        c.call(0x31D020u, 0x1A3628u, {}); // fRand1_1
        t9 = c.f0();
        c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.2f))));
        c.call(0x31D020u, 0x1A363Cu, {}); // fRand1_1
        t10 = c.f0();
        c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.1f))));
        c.call(0x31D020u, 0x1A3650u, {}); // fRand1_1
        t11 = c.f0();
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.1f))));
        c.call(0x31D020u, 0x1A3664u, {}); // fRand1_1
        t12 = c.f0();
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t12, 0.1f))));
    }
    else
    {
        c.call(0x31D020u, 0x1A3680u, {}); // fRand1_1
        t13 = c.f0();
        c.putF(o7, fadd(c.f32(o7), (fmul(t13, 0.05f))));
        c.call(0x31D000u, 0x1A36A0u, {}); // fRand0_1
        t14 = c.f0();
        c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t14, 0.05f))));
        c.call(0x31D020u, 0x1A36B4u, {}); // fRand1_1
        t15 = c.f0();
        c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t15, 0.05f))));
        c.call(0x31D020u, 0x1A36C8u, {}); // fRand1_1
        t16 = c.f0();
        c.putF(o8, fadd(c.f32(o8), (fmul(t16, 0.08f))));
        c.call(0x31D020u, 0x1A36DCu, {}); // fRand1_1
        t17 = c.f0();
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t17, 0.08f))));
        c.call(0x31D020u, 0x1A36F0u, {}); // fRand1_1
        t18 = c.f0();
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t18, 0.08f))));
    }
    t21 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
    no_5 = no;
    c.put32(o0, no_5);
    {
        c.put32(o9, 0);
        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t20 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
        }
        if (t20 != 0)
        {
            t19 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end11;
        }
        t19 = 0x0u;
    }
end11:;
    mtx = (t19 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x1A3760u, {I(t21), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1A376Cu, {I(t21), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1A3778u, {I(t21), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1A3788u, {I((t21 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1A3794u, {I(t21), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1A37A0u, {I(t21), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1A37C8u, {I(t21), I(o11)}); // cScrPiece::setScale
        c.putF((t21 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm47::breakPost (func_001A37F0)
template <class Env>
bool f1A37F0(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x1A3824u, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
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

// cOm47::breakGroup (func_001A3860)
template <class Env>
bool f1A3860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    uint32_t no{};
    int32_t group{};
    uint32_t flag{};
    uint32_t no_2{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    float s{};
    __m128i g3{};
    uint32_t t4{};
    float s_2{};
    __m128i g5{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no_3{};
    int32_t group_2{};
    uint8_t t6{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    group = static_cast<int32_t>(c.arg(2));
    flag = (self + 0xD90u);
    no_2 = no;
    {
        t1 = (flag + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
    c.call(0x1B7280u, 0x1A38C4u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A38D4u, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1A38E4u, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1A38F4u, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    if (static_cast<int32_t>(c.u8((self + 0xD9Fu))) == 1)
    {
        {
            s = 0.01f;
            {
                vf4 = c.quad(o0);
                g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g3));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o0, vf4);
            }
            t2 = o0;
        }
        c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 0.099999994f));
    }
    else
    {
        {
            s_2 = 0.02f;
            {
                vf4 = c.quad(o0);
                g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g5));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o0, vf4);
            }
            t4 = o0;
        }
    }
    i = static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(group) * 2u)));
    once0 = 0u;
    for (;;)
    {
        no_3 = i;
        group_2 = group;
        {
            t6 = static_cast<uint8_t>(no_3 < (add(static_cast<int32_t>(c.u8((0x427040u + static_cast<uint32_t>(group_2) * 2u))), static_cast<int32_t>(c.u8(((0x427040u + static_cast<uint32_t>(group_2) * 2u) + 0x1u))))));
        }
        if (!(((t6 != 0) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x1A34C0u, 0x1A39D8u, {I(self), I(i), I(o0), I(o1), I(group)}); // cOm47::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm47__tf
template <class Env>
bool f1A3A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F38u;
    if (!(c.s32(0x785F38u) != 0))
    {
        c.call(0x1B8058u, 0x1A3A6Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A3A84u, {I(s0), I(0x427038u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm48.cpp

// cOm48::cOm48 (cOm48__ctor)
template <class Env>
bool f1A3A98(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A3AC0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x427060u);
    t1 = (self + 0x620u);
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
            c.call(0x16F640u, 0x1A3AF0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm48::~cOm48 (cOm48__dtor)
template <class Env>
bool f1A3B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427060u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A3B5Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x1A3B6Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm48::Initialize (cOm48_Initialize)
template <class Env>
bool f1A3B80(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A3BA0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.2f);
        c.putF((o0 + 0x4u), 4.25f);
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
    c.call(0x1FE218u, 0x1A3C08u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1A3C38u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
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
        c.put8((self + 0x60Cu), static_cast<int8_t>(20));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x1A3C7Cu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm48::Move (func_001A3CA0)
template <class Env>
bool f1A3CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A3CB0u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm48__tf
template <class Env>
bool f1A3CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F48u;
    if (!(c.s32(0x785F48u) != 0))
    {
        c.call(0x1C3BE8u, 0x1A3CE4u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A3CFCu, {I(s0), I(0x427130u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm49.cpp

// cOm49::cOm49 (cOm49__ctor)
template <class Env>
bool f1A3D10(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1A3D38u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x427148u);
    t1 = (self + 0x620u);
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
            c.call(0x16F640u, 0x1A3D68u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm49::~cOm49 (cOm49__dtor)
template <class Env>
bool f1A3D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427148u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1A3DD4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x1A3DECu, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x604u), 0x0u);
    }
    c.call(0x1C2820u, 0x1A3DFCu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm49::Initialize (cOm49_Initialize)
template <class Env>
bool f1A3E10(Env &env, R5900Context *ctx)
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
    uint32_t flag{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t hp{};
    uint32_t pPiece{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A3E30u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.6f);
        c.putF((o0 + 0x4u), 2.2f);
        c.putF((o0 + 0x8u), 1.6f);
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
    c.call(0x1FE218u, 0x1A3E9Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FDC00u, 0x1A3EDCu, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.call(0x1FE0E8u, 0x1A3EFCu, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 3.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1A3F38u, {I(t4), I((self + 0x80u)), I(o4)}, {1.5f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 82);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1A3F5Cu, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(50));
        hp = 50;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(9));
    }
    c.put32((self + 0x5E4u), 1u);
    c.put32((self + 0x5ECu), 2u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), 45);
    c.put16((self + 0x5F6u), 46);
    c.call(0x1C28A0u, 0x1A3FA8u, {I(self)}); // cOmScrfix::Initialize
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 7))));
    }
    flag_3 = (self + 0x5B8u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 8))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm49::Move (func_001A3FD8)
template <class Env>
bool f1A3FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1A3FECu, {I(self)}); // cOmScrfix::Move
    c.call(0x1B7EE0u, 0x1A3FFCu, {I(self)}, {2.0f}); // cOmBase::setPickUpButton
done:
    return c.leave();
}

// cOm49::setDamageEffect (func_001A4010)
template <class Env>
bool f1A4010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // center
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // a temporary
    uint32_t self{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    float t7{};
    float vz{};
    uint32_t t8{};
    float length{};
    float t9{};
    float rate{};
    float s{};
    uint32_t t10{};
    float s_2{};
    __m128i g11{};
    uint32_t t12{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    if (c.u32((self + 0x600u)) != 0)
    {
        o = (c.u32((self + 0x600u)) + 0x20u);
        {
            vf4 = c.quad(o);
            c.putQuad(o1, vf4);
        }
        {
            if (o0 != o1)
            {
                c.putF(o0, c.f32(o1));
                c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t1 = o0;
        }
    }
    c.unset(o2, 0x10u);
    t2 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t2 + 0x84u)), 0x1A4080u, {I(self + static_cast<uint32_t>(c.s16((t2 + 0x80u))))}); // getPos__8cGameObj
    t3 = static_cast<uint32_t>(c.v0());
    t7 = c.f32(t3);
    t6 = c.f32((o0 + 0x4u));
    t4 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t4 + 0x84u)), 0x1A4098u, {I(self + static_cast<uint32_t>(c.s16((t4 + 0x80u))))}); // getPos__8cGameObj
    t5 = static_cast<uint32_t>(c.v0());
    vz = c.f32((t5 + 0x8u));
    {
        c.putF(o2, t7);
        c.putF((o2 + 0x4u), t6);
        c.putF((o2 + 0x8u), vz);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        c.putQuad(o3, vf0);
    }
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(o0);
        vf5 = c.quad(o2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    {
        if (o3 != o4)
        {
            c.putF(o3, c.f32(o4));
            c.putF((o3 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t8 = o3;
    }
    c.unset(o6, 0x10u);
    c.unset(o7, 0x10u);
    {
        {
            c.putQuad(o8, vf0);
        }
        c.call(0x101E28u, 0x1A40FCu, {I(o3)}); // cVec::magnitude
        t9 = c.f0();
        length = t9;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o8, (fmul(c.f32(o3), rate)));
            c.putF((o8 + 0x4u), (fmul(c.f32((o3 + 0x4u)), rate)));
            c.putF((o8 + 0x8u), (fmul(c.f32((o3 + 0x8u)), rate)));
            c.putF((o8 + 0xCu), c.f32((o3 + 0xCu)));
        }
        {
            vf4 = c.quad(o8);
            c.putQuad(o7, vf4);
        }
    }
    {
        {
            vf4 = c.quad(o7);
            c.putQuad(o9, vf4);
        }
        s = 0.2f;
        {
            s_2 = s;
            {
                vf4 = c.quad(o9);
                g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g11));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o9, vf4);
            }
            t10 = o9;
        }
        {
            vf4 = c.quad(t10);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o3 != o6)
        {
            c.putF(o3, c.f32(o6));
            c.putF((o3 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t12 = o3;
    }
    {
        vf4 = c.quad(o2);
        vf5 = c.quad(o3);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o2, vf4);
        t13 = o2;
    }
    c.call(0x306838u, 0x1A41D0u, {I(1u), I(c.u32((self + 0x5E4u))), I(0x0u), I(o2), I((-1))}, {1.0f}); // SetEffectPos
    c.call(0x2CBA48u, 0x1A41F8u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm49::setBreakEffect (EffObj_startEffectAtPos)
template <class Env>
bool f1A4218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x1A4240u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    {
        if (o0 != t2)
        {
            c.putF(o0, c.f32(t2));
            c.putF((o0 + 0x4u), c.f32((t2 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((t2 + 0x8u)));
        }
        t3 = o0;
    }
    c.call(0x306838u, 0x1A4280u, {I(1u), I(c.u32((self + 0x5ECu))), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785F58_1A4298
template <class Env>
bool f1A4298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F58u) == 0)
    {
        c.call(0x1C3BE8u, 0x1A42BCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1A42D4u, {I(0x785F58u), I(0x427218u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F58u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm4f.cpp

// cOm4f::cOm4f (cOm4f__ctor)
template <class Env>
bool f1A42E8(Env &env, R5900Context *ctx)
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
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A42FCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427230u);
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
    self_17 = (self + 0x770u);
    {
        c.putQuad(self_17, vf0);
    }
    self_18 = (self + 0x780u);
    {
        c.putQuad(self_18, vf0);
    }
    c.put32((self + 0x790u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm4f::~cOm4f (cOm4f__dtor)
template <class Env>
bool f1A43B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427230u);
    if (c.u32((self + 0x764u)) != 0)
    {
        c.call(0x1FE278u, 0x1A43F4u, {I(0x574380u), I(c.u32((self + 0x764u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x764u), 0x0u);
    }
    if (c.u32((self + 0x768u)) != 0)
    {
        c.call(0x1FE148u, 0x1A440Cu, {I(0x574380u), I(c.u32((self + 0x768u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x768u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1A441Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm4f::Initialize (cOm4f_construct)
template <class Env>
bool f1A4430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A4444u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.7f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1A447Cu, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x764u), t1);
    if (c.u32((self + 0x764u)) != 0)
    {
        c.call(0x1FDAF0u, 0x1A449Cu, {I(c.u32((self + 0x764u))), I((self + 0x80u)), I(o0)}, {0.5f}); // cDamageUnit::AddDamageCollSphere
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(0x270F));
        hp = 0x270F;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x770u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t2 = self_2;
    }
    c.call(0x1A4FE0u, 0x1A44E8u, {I(self)}, {1.0471976f, (-1.0471976f)}); // cOm4f::setOpenCloseRot
    c.put8((self + 0x762u), 0u);
    c.put8((self + 0x760u), 0u);
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    c.call(0x1A4E88u, 0x1A4504u, {I(self)}); // cOm4f::setCloseFix
    c.call(0x1A4F20u, 0x1A4510u, {I(self), I8(1u)}); // cOm4f::setEventMode
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm4f::R0_wait (func_001A4650)
template <class Env>
bool f1A4650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // posPl
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // vec
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // r
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float height{};
    float x{};
    float t7{};
    float r{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    int32_t t17{};
    uint8_t t18{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1A4F18u, 0x1A4668u, {I(self)}); // cOm4f::isActive
    t1 = static_cast<uint8_t>(c.v0());
    if (((!(t1 != 0)) && (!(c.u8((self + 0x762u)) != 0))))
    {
        c.unset(o0, 0x10u);
        t2 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t2 + 0x84u)), 0x1A4690u, {I(self + static_cast<uint32_t>(c.s16((t2 + 0x80u))))}); // getPos__8cGameObj
        t3 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t3);
            c.putQuad(o0, vf4);
        }
        c.unset(o1, 0x10u);
        c.call(0x2DB6B0u, 0x1A46A0u, {}); // Getplayer
        t4 = static_cast<uint32_t>(c.v0());
        t5 = c.u32((t4 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t5 + 0x84u)), 0x1A46B4u, {I(t4 + static_cast<uint32_t>(c.s16((t5 + 0x80u))))}); // getPos__8cGameObj
        t6 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t6);
            c.putQuad(o1, vf4);
        }
        x = (fsub(c.f32((o0 + 0x4u)), c.f32((o1 + 0x4u))));
        {
            t8 = fabsF(x);
            r = t8;
            t7 = r;
        }
        height = t7;
        c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
        {
            {
                c.putQuad(o3, vf0);
            }
            vf4 = c.quad(o0);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o3, vf4);
            {
                vf4 = c.quad(o3);
                c.putQuad(o2, vf4);
            }
        }
        t11 = flt(height, 2.0f);
        if (t11 != 0)
        {
            {
                c.call(0x1F7E28u, 0x1A471Cu, {I(o2)}); // capVu0LengthSq
                t10 = c.f0();
            }
            t11 = flt(t10, 2.25f);
        }
        if ((t11 != 0))
        {
            c.call(0x2DB6B0u, 0x1A4740u, {}); // Getplayer
            t13 = static_cast<uint32_t>(c.v0());
            t14 = c.u32((t13 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t14 + 0x8Cu)), 0x1A4754u, {I(t13 + static_cast<uint32_t>(c.s16((t14 + 0x88u))))}); // getRot__8cGameObj
            t15 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA2D0u, 0x1A4770u, {I(o1), I(o0)}, {c.f32((t15 + 0x4u)), 1.3089969f}); // Dest_ck
            t17 = static_cast<int32_t>(c.v0());
            if (t17 != 0)
            {
                c.call(0x1A4F10u, 0x1A4780u, {I(self)}); // cOm4f::isOpen
                t18 = static_cast<uint8_t>(c.v0());
                if (!(t18 != 0))
                {
                    c.call(0x1F7858u, 0x1A47ACu, {I(0x568288u), I(4u), I(0x1Eu), I(0u), I(0x1A4B90u), I(self), I(0u)}); // cActionButton::set
                }
                else
                {
                    c.call(0x1F7858u, 0x1A47D8u, {I(0x568288u), I(4u), I(0x1Fu), I(0u), I(0x1A4BB0u), I(self), I(0u)}); // cActionButton::set
                }
            }
        }
    }
    c.call(0x1A4F38u, 0x1A47E0u, {I(self)}); // cOm4f::moveDoor
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm4f::R0_die (Tramp_func_001B79B0_001A4B70)
template <class Env>
bool f1A4B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A4B80u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm4f::actOpen (Tramp_cOm4f_setOpen_1A4B90)
template <class Env>
bool f1A4B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    pObj = static_cast<uint32_t>(c.arg(0));
    c.call(0x1A4D48u, 0x1A4BA0u, {I(pObj)}); // cOm4f::setOpen
done:
    return c.leave();
}

// cOm4f::actClose (Tramp_cOm4f_setClose_1A4BB0)
template <class Env>
bool f1A4BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    pObj = static_cast<uint32_t>(c.arg(0));
    c.call(0x1A4DA8u, 0x1A4BC0u, {I(pObj)}); // cOm4f::setClose
done:
    return c.leave();
}

// cOm4f::startEvent (cGameObjCam_startSubCamera)
template <class Env>
bool f1A4BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // target
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8((self + 0x763u)) != 0)
    {
        c.call(0x2C39B0u, 0x1A4BFCu, {I(c.u32(0x3C2F84u)), I(0u)}); // cScenario::startSoftEvent
        {
            t2 = (0x747A78u + static_cast<uint32_t>((16 >> 5)) * 4u);
            c.put32(t2, c.u32(t2) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((16 & 31)) & 31u)))));
        }
        c.unset(o0, 0x10u);
        t3 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x84u)), 0x1A4C24u, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x80u))))}); // getPos__8cGameObj
        t4 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t4);
            c.putQuad(o0, vf4);
        }
        {
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 4.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        c.unset(o2, 0x10u);
        m = (self + 0x80u);
        {
            {
                vf4 = c.quad(o1);
                c.putQuad(o3, vf4);
            }
            m_2 = m;
            {
                c.call(0x30A2B0u, 0x1A4C6Cu, {I(o3), I(m_2), I(o3)}); // sceVu0ApplyMatrix
                t5 = o3;
            }
            {
                vf4 = c.quad(t5);
                c.putQuad(o2, vf4);
            }
        }
        {
            if (o1 != o2)
            {
                c.putF(o1, c.f32(o2));
                c.putF((o1 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t6 = o1;
        }
        c.call(0x138EB8u, 0x1A4CA0u, {I(0x463050u), I8(0u)}); // cCamManager::setSubScrCamera
        {
            if (0x463EE0u != o0)
            {
                c.putF(0x463EE0u, c.f32(o0));
                c.putF(0x463EE4u, c.f32((o0 + 0x4u)));
                c.putF(0x463EE8u, c.f32((o0 + 0x8u)));
            }
            t7 = 0x463EE0u;
        }
        {
            if (0x463EF0u != o1)
            {
                c.putF(0x463EF0u, c.f32(o1));
                c.putF(0x463EF4u, c.f32((o1 + 0x4u)));
                c.putF(0x463EF8u, c.f32((o1 + 0x8u)));
            }
            t8 = 0x463EF0u;
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm4f::endEvent (func_001A4CF8)
template <class Env>
bool f1A4CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8((self + 0x763u)) != 0)
    {
        c.call(0x138D40u, 0x1A4D18u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
        c.call(0x2C3C10u, 0x1A4D24u, {I(c.u32(0x3C2F84u))}); // cScenario::endSoftEvent
        {
            t2 = (0x747A78u + static_cast<uint32_t>((16 >> 5)) * 4u);
            c.put32(t2, c.u32(t2) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((16 & 31)) & 31u))))));
        }
    }
done:
    return c.leave();
}

// cOm4f::setOpen (cOm4f_setOpen)
template <class Env>
bool f1A4D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x762u))) != 1) && (!(c.u8((self + 0x761u)) != 0))))
    {
        c.put8((self + 0x760u), 1u);
        c.call(0x1A4BD0u, 0x1A4D80u, {I(self)}); // cOm4f::startEvent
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

// cOm4f::setClose (cOm4f_setClose)
template <class Env>
bool f1A4DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x762u))) != 1) && (static_cast<int32_t>(c.u8((self + 0x761u))) == 1)))
    {
        c.put8((self + 0x760u), 1u);
        c.call(0x1A4BD0u, 0x1A4DDCu, {I(self)}); // cOm4f::startEvent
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

// cOm4f::setOpenFix (cOm4f_setOpenFix)
template <class Env>
bool f1A4E00(Env &env, R5900Context *ctx)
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
    if (!(c.u8((self + 0x761u)) != 0))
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
            vx = c.f32((self + 0x794u));
            {
                c.putF(self_2, vx);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
            }
        }
        c.put8((self + 0x761u), 1u);
        c.put8((self + 0x760u), 0u);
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

// cOm4f::setCloseFix (cOm4f_setCloseFix)
template <class Env>
bool f1A4E88(Env &env, R5900Context *ctx)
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
    if (static_cast<int32_t>(c.u8((self + 0x761u))) == 1)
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
            vx = c.f32((self + 0x798u));
            {
                c.putF(self_2, vx);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
            }
        }
        c.put8((self + 0x761u), 0u);
        c.put8((self + 0x760u), 0u);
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

// cOm4f::isOpen (cOm4f_isOpen)
template <class Env>
bool f1A4F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x761u));
done:
    c.returnI(result);
    return c.leave();
}

// cOm4f::isActive (cOm4f_isActive)
template <class Env>
bool f1A4F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x760u));
done:
    c.returnI(result);
    return c.leave();
}

// cOm4f::setEventMode (cOm4f_setEventMode)
template <class Env>
bool f1A4F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x763u), on);
done:
    return c.leave();
}

// cOm4f::setLock (cOm4f_setLock)
template <class Env>
bool f1A4F28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x762u), on);
done:
    return c.leave();
}

// cOm4f::connectDoor (cOm4f_connectDoor)
template <class Env>
bool f1A4F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pDoor{};
    self = static_cast<uint32_t>(c.arg(0));
    pDoor = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x790u), pDoor);
done:
    return c.leave();
}

// cOm4f::moveDoor (cOm4f_syncDoor)
template <class Env>
bool f1A4F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint8_t t6{};
    uint8_t t7{};
    int32_t t8{};
    uint8_t t9{};
    int32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x790u)) != 0)
    {
        c.call(0x1A4F10u, 0x1A4F5Cu, {I(self)}); // cOm4f::isOpen
        t1 = static_cast<uint8_t>(c.v0());
        t3 = static_cast<int32_t>(t1) == 1;
        if (t3 != 0)
        {
            c.call(0x1BDD90u, 0x1A4F70u, {I(c.u32((self + 0x790u)))}); // cOmDoor2::isOpen
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        t5 = (t3 != 0);
        if (t5 != 0)
        {
            c.call(0x1BDD98u, 0x1A4F80u, {I(c.u32((self + 0x790u)))}); // cOmDoor2::isMove
            t4 = static_cast<uint8_t>(c.v0());
            t5 = !(t4 != 0);
        }
        if ((t5 != 0))
        {
            c.call(0x1BDBF8u, 0x1A4F90u, {I(c.u32((self + 0x790u)))}); // cOmDoor2::setOpen
        }
        c.call(0x1A4F10u, 0x1A4F98u, {I(self)}); // cOm4f::isOpen
        t6 = static_cast<uint8_t>(c.v0());
        t8 = !(t6 != 0);
        if (t8 != 0)
        {
            c.call(0x1BDD90u, 0x1A4FA8u, {I(c.u32((self + 0x790u)))}); // cOmDoor2::isOpen
            t7 = static_cast<uint8_t>(c.v0());
            t8 = static_cast<int32_t>(t7) == 1;
        }
        t10 = (t8 != 0);
        if (t10 != 0)
        {
            c.call(0x1BDD98u, 0x1A4FBCu, {I(c.u32((self + 0x790u)))}); // cOmDoor2::isMove
            t9 = static_cast<uint8_t>(c.v0());
            t10 = !(t9 != 0);
        }
        if ((t10 != 0))
        {
            c.call(0x1BDC20u, 0x1A4FCCu, {I(c.u32((self + 0x790u)))}); // cOmDoor2::setClose
        }
    }
done:
    return c.leave();
}

// cOm4f::setOpenCloseRot (cOm4f_setOpenCloseRot)
template <class Env>
bool f1A4FE0(Env &env, R5900Context *ctx)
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
    float open{};
    float close{};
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
    open = c.argF(0);
    close = c.argF(1);
    c.putF((self + 0x794u), open);
    c.putF((self + 0x798u), close);
    if (static_cast<int32_t>(c.u8((self + 0x761u))) == 1)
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
            vx = c.f32((self + 0x794u));
            {
                c.putF(self_2, vx);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
            }
        }
    }
    else
    {
        no_3 = 0;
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
            no_4 = 0;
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
            vx_2 = c.f32((self + 0x798u));
            {
                c.putF(self_3, vx_2);
                c.putF((self_3 + 0x4u), 0.0f);
                c.putF((self_3 + 0x8u), 0.0f);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm4f__tf
template <class Env>
bool f1A50A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F68u;
    if (!(c.s32(0x785F68u) != 0))
    {
        c.call(0x1B8058u, 0x1A50C4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A50DCu, {I(s0), I(0x4272E0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm4f.cpp

// cOm4f::getHitCheckPos (cOm4f_getHitCheckPos)
template <class Env>
bool f1A50F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (self + 0x780u);
done:
    c.returnI(result);
    return c.leave();
}

// cOm4f::getLockOnPos (cOm4f_getLockOnPos)
template <class Env>
bool f1A50F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (self + 0x780u);
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm50.cpp

// cOm50::cOm50 (cOm50__ctor)
template <class Env>
bool f1A5100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A5120u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4272F8u);
    self_2 = (self + 0x600u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x610u);
    {
        c.putQuad(self_3, vf0);
    }
    t1 = (self + 0x630u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_4 = (t1 + 0x10u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x20u);
            {
                c.putQuad(self_5, vf0);
            }
            self_6 = (t1 + 0x30u);
            {
                c.putQuad(self_6, vf0);
            }
            self_7 = (t1 + 0x40u);
            {
                c.putQuad(self_7, vf0);
            }
            c.call(0x16F640u, 0x1A5160u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm50::~cOm50 (cOm50__dtor)
template <class Env>
bool f1A5190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4272F8u);
    if (c.u32((self + 0x624u)) != 0)
    {
        c.call(0x1FE278u, 0x1A51CCu, {I(0x574380u), I(c.u32((self + 0x624u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x624u), 0x0u);
    }
    if (c.u32((self + 0x620u)) != 0)
    {
        c.call(0x1FE148u, 0x1A51E4u, {I(0x574380u), I(c.u32((self + 0x620u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x620u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1A51F4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm50::Initialize (cOmGiveTake_initSphere)
template <class Env>
bool f1A5208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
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
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t no_2{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t t8{};
    uint32_t flag{};
    int32_t hp{};
    int32_t no_3{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_2{};
    uint32_t t11{};
    uint32_t t12{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A5228u, {I(self)}); // cOmBase::Initialize
    c.call(0x1FE0E8u, 0x1A523Cu, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x620u), t1);
    if (c.u32((self + 0x620u)) != 0)
    {
        t4 = c.u32((self + 0x620u));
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
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1A5294u, {I(t4), I((t2 + 0x80u)), I(o3)}, {2.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x620u)) + 0x46u), 85);
        c.put32((c.u32((self + 0x620u)) + 0x4Cu), 100);
        c.call(0x1FD668u, 0x1A52B8u, {I(c.u32((self + 0x620u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1FE218u, 0x1A52C8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x624u), t5);
    if (c.u32((self + 0x624u)) != 0)
    {
        t8 = c.u32((self + 0x624u));
        no_2 = 0;
        c.put32(o0, no_2);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t7 = static_cast<uint8_t>(c.s32(o0) < c.s32(o5));
            }
            if (t7 != 0)
            {
                t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end4;
            }
            t6 = 0x0u;
        }
    end4:;
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 0.0f);
            c.putF((o6 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1A531Cu, {I(t8), I((t6 + 0x80u)), I(o6)}, {2.5f}); // cDamageUnit::AddDamageCollSphere
        flag = c.u32((self + 0x624u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.call(0x1FD668u, 0x1A5338u, {I(c.u32((self + 0x624u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(20));
        hp = 20;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1346F8u, 0x1A5368u, {I(0x462FC0u), I(self), I(0u)}, {0.3f}); // cCollisionSolidManage::CreateUnit
    no_3 = 0;
    c.put32(o0, no_3);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t10 = static_cast<uint8_t>(c.s32(o0) < c.s32(o8));
        }
        if (t10 != 0)
        {
            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end10;
        }
        t9 = 0x0u;
    }
end10:;
    {
        c.putF(o9, 0.0f);
        c.putF((o9 + 0x4u), 0.0f);
        c.putF((o9 + 0x8u), 0.0f);
        c.putF((o9 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x1A53BCu, {I(0x462FC0u), I(self), I((t9 + 0x80u)), I(o9)}, {1.9f}); // cCollisionSolidManage::CreateSphere
    c.call(0x1B7300u, 0x1A53CCu, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1A53DCu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.call(0x1B7280u, 0x1A53FCu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A540Cu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
    }
    t11 = c.u32((self + 0x214u)); // the table of cOmBase
    c.callAt(c.u32((t11 + 0x74u)), 0x1A5438u, {I(self + static_cast<uint32_t>(c.s16((t11 + 0x70u)))), I(0x747B00u)}); // setPos__7cOmBaseRC4cVec
    t12 = c.u32((self + 0x214u)); // the table of cOmBase
    c.callAt(c.u32((t12 + 0x7Cu)), 0x1A5450u, {I(self + static_cast<uint32_t>(c.s16((t12 + 0x78u)))), I(0x747B00u)}); // setRot__7cOmBaseRC4cVec
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm50::R0_die (Tramp_func_001B79B0_001A5B08)
template <class Env>
bool f1A5B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A5B18u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm50::setPiece (func_001A5B28)
template <class Env>
bool f1A5B28(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1A5BF8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1A5C18u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1A5C2Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1A5C40u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1A5C54u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1A5C68u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x1A5CD8u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1A5CE4u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1A5CF0u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1A5D00u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1A5D0Cu, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1A5D18u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1A5D40u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm50::setAllPiece (func_001A5D68)
template <class Env>
bool f1A5D68(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x624u)) != 0)
    {
        c.call(0x1FD668u, 0x1A5D94u, {I(c.u32((self + 0x624u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x1A5DA8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1A5DB8u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1A5DC8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1A5DD8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 7) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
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
    c.call(0x149EB8u, 0x1A5EC0u, {I(self)}); // cModel::calcParts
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
        if (!(((i_2 < 7) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1A5B28u, 0x1A5F38u, {I(self), I(i_2), I(o5), I(o6)}); // cOm50::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm50__tf
template <class Env>
bool f1A5F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785F78u;
    if (!(c.s32(0x785F78u) != 0))
    {
        c.call(0x1B8058u, 0x1A5FACu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A5FC4u, {I(s0), I(0x4273A8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm51.cpp

// cOm51::cOm51 (cGameObj_constructSubclassA)
template <class Env>
bool f1A5FD8(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1A5FECu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427400u);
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
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (self_4 + 0x10u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (self_4 + 0x20u);
        {
            c.putQuad(self_6, vf0);
        }
        self_7 = (self_4 + 0x30u);
        {
            c.putQuad(self_7, vf0);
        }
        self_8 = (self_4 + 0x40u);
        {
            c.putQuad(self_8, vf0);
        }
        c.call(0x16F640u, 0x1A6020u, {I(self_4), I8(0u)}); // cScrPiece::setActive
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm51::~cOm51 (cOm51__dtor)
template <class Env>
bool f1A6038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427400u);
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE278u, 0x1A6074u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x608u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1A6084u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm51::Initialize (DamagedObj_setupHitCylinder)
template <class Env>
bool f1A6098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A60B4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.6f);
        c.putF((o0 + 0x4u), 2.24f);
        c.putF((o0 + 0x8u), 1.6f);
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
    c.call(0x1FE218u, 0x1A611Cu, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0)
    {
        t2 = c.u32((self + 0x608u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x1A615Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    c.put8((self + 0x604u), 0u);
    {
        c.put16((self + 0x548u), static_cast<int16_t>(40));
        hp = 40;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm51::R0_wait (cOmScripted_onHit)
template <class Env>
bool f1A62B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1A62D0u, {I(self), I(c.u32((self + 0x608u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            c.put8((self + 0x605u), 1u);
        }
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

// cOm51::R0_break (NoOp_1A6550)
template <class Env>
bool f1A6550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm51::actRead (cOmScripted_startSeq)
template <class Env>
bool f1A6A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t self{};
    int32_t no_2{};
    uint32_t t5{};
    pObj = static_cast<uint32_t>(c.arg(0));
    c.put8((pObj + 0x604u), 5u);
    c.call(0x2C39B0u, 0x1A6AA4u, {I(c.u32(0x3C2F84u)), I(0u)}); // cScenario::startSoftEvent
    c.call(0x2C3920u, 0x1A6ABCu, {I(c.u32(0x3C2F84u)), I(0x1A6AF8u), I(pObj), I(1)}); // cScenario::taskExec
    t3 = static_cast<int32_t>(c.v0());
    no = t3;
    self = c.u32(0x3C2F84u);
    no_2 = no;
    {
        if (no_2 >= 0)
        {
            t5 = (c.u32((self + 0x1Cu)) + static_cast<uint32_t>(no_2) * 88u);
            c.put8((t5 + 0x50u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t5 + 0x50u))) | 1));
        }
    }
done:
    return c.leave();
}

// cOm51::R0_die (Tramp_func_001B79B0_001A6CD8)
template <class Env>
bool f1A6CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A6CE8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00166730.c

// GetSingletonB
template <class Env>
bool f1A6D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785F88u;
    if (c.s32(0x785F88u) == 0)
    {
        c.call(0x1B8058u, 0x1A6D3Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A6D54u, {I(p), I(0x4274B0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm52.cpp

// cOm52::cOm52 (cOm52__ctor)
template <class Env>
bool f1A6D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A6D7Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4274D0u);
    self_2 = (self + 0x600u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm52::~cOm52 (cOm52__dtor)
template <class Env>
bool f1A6DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4274D0u);
    c.call(0x1B6F38u, 0x1A6DBCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm52::Initialize (cOm52_Initialize)
template <class Env>
bool f1A6DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A6DDCu, {I(self)}); // cOmBase::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm52::R0_wait (func_001A6EC0)
template <class Env>
bool f1A6EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1A6F00u, 0x1A6ED0u, {I(self)}); // cOm52::movePoints
done:
    return c.leave();
}

// cOm52::R0_die (Tramp_func_001B79B0_001A6EE0)
template <class Env>
bool f1A6EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A6EF0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm52::movePoints (func_001A6F00)
template <class Env>
bool f1A6F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t pNode{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x30A3F8u, 0x1A6F20u, {I((self + 0x600u)), I((self + 0x80u))}); // sceVu0InversMatrix
    c.call(0x1A6FB0u, 0x1A6F28u, {I(self)}); // cOm52::resetPoints
    c.unset(o0, 0x10u);
    c.call(0x2DB6B0u, 0x1A6F30u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    o = c.u32((t1 + 0xF0u));
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    c.call(0x1A70D8u, 0x1A6F50u, {I(self), I(o0)}, {0.5f}); // cOm52::pushPoints
    c.call(0x293130u, 0x1A6F5Cu, {I(0x5864F0u)}); // cEmManage::getEmTop
    t2 = static_cast<uint32_t>(c.v0());
    pNode = t2;
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((pNode + 0x8u)) != 0)
            {
                c.call(0x1A70D8u, 0x1A6F8Cu, {I(self), I(c.u32((c.u32((pNode + 0x8u)) + 0xF0u)))}, {0.5f}); // cOm52::pushPoints
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm52::resetPoints (func_001A6FB0)
template <class Env>
bool f1A6FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<int32_t>(i);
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
            pParts = t1;
            if (pParts != 0)
            {
                c.putF(((self + i * 4u) + 0x640u), (fsub(c.f32((c.u32((pParts + 0xD0u)) + 0x8u)), c.f32(((self + i * 4u) + 0x6C4u)))));
                c.putF(((self + i * 4u) + 0x6C4u), c.f32((c.u32((pParts + 0xD0u)) + 0x8u)));
                if (flt(0.0f, c.f32((c.u32((pParts + 0xD0u)) + 0x8u))))
                {
                    t3 = (self + i * 4u);
                    c.putF((t3 + 0x640u), fsub(c.f32((t3 + 0x640u)), 0.1f));
                }
                if (flt(c.f32((c.u32((pParts + 0xD0u)) + 0x8u)), 0.0f))
                {
                    t4 = (self + i * 4u);
                    c.putF((t4 + 0x640u), fadd(c.f32((t4 + 0x640u)), 0.1f));
                }
                t5 = c.u32((pParts + 0xD0u));
                c.putF((t5 + 0x8u), fadd(c.f32((t5 + 0x8u)), c.f32(((self + i * 4u) + 0x640u))));
                c.putF((c.u32((pParts + 0xD0u)) + 0x8u), 0.0f);
                c.put8(((self + i) + 0x748u), 0u);
            }
        }
        i = i + 1u;
    }
    c.put8((self + 0x748u), 1u);
    c.put8((self + 0x768u), 1u);
done:
    return c.leave();
}

// cOm52::pushPoints (func_001A70D8)
template <class Env>
bool f1A70D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // local
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // right
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // left
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // mtx
    [[maybe_unused]] const uint32_t o6 = sp + 0x70u; // dir
    [[maybe_unused]] const uint32_t o7 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x80u; // rightWidth
    [[maybe_unused]] const uint32_t o10 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o16 = sp + 0x84u; // leftWidth
    [[maybe_unused]] const uint32_t o17 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x30u; // no
    [[maybe_unused]] const uint32_t o22 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x38u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x30u; // len
    uint32_t self{};
    uint32_t pos{};
    float radius{};
    uint32_t m{};
    uint32_t v{};
    uint32_t o{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    float length{};
    float ang{};
    uint32_t t3{};
    float x{};
    float t4{};
    float r{};
    float t5{};
    float t6{};
    float t7{};
    float length_2{};
    float t8{};
    float rate{};
    uint32_t t9{};
    float s{};
    uint32_t t10{};
    float s_2{};
    __m128i g11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    float vx{};
    uint32_t t15{};
    float x_2{};
    float t16{};
    float r_2{};
    float t17{};
    float t18{};
    float t19{};
    float length_3{};
    float t20{};
    float rate_2{};
    uint32_t t21{};
    float s_3{};
    uint32_t t22{};
    float s_4{};
    __m128i g23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    float x_3{};
    float rate_3{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t27{};
    uint8_t t28{};
    float z{};
    float t29{};
    float t30{};
    float t31{};
    float t32{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    radius = c.argF(0);
    {
        c.putQuad(o0, vf0);
    }
    if (fle(radius, 0.0f))
    {
        goto done;
    }
    c.unset(o1, 0x10u);
    m = (self + 0x600u);
    v = pos;
    {
        o = v;
        {
            vf4 = c.quad(o);
            c.putQuad(o2, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x1A714Cu, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
            t1 = o2;
        }
        {
            vf4 = c.quad(t1);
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
        t2 = o0;
    }
    if ((flt((fmul(radius, 3.0f)), c.f32((o0 + 0x8u))) || flt(c.f32((o0 + 0x8u)), fneg(radius))))
    {
        goto done;
    }
    if ((flt((fadd(radius, 8.0f)), c.f32(o0)) || flt(c.f32(o0), fneg((fadd(radius, 8.0f))))))
    {
        goto done;
    }
    if ((flt(3.0f, c.f32((o0 + 0x4u))) || flt(c.f32((o0 + 0x4u)), (-1.0f))))
    {
        goto done;
    }
    {
        c.putQuad(o3, vf0);
    }
    {
        c.putQuad(o4, vf0);
    }
    c.unset(o5, 0x40u);
    {
        c.putQuad(o6, vf0);
    }
    {
        c.putF(o3, 8.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
    }
    if (flt((fadd(c.f32(o0), radius)), 8.0f))
    {
        {
            {
                c.putQuad(o8, vf0);
            }
            vf4 = c.quad(o3);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o8, vf4);
            {
                vf4 = c.quad(o8);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o6 != o7)
            {
                c.putF(o6, c.f32(o7));
                c.putF((o6 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o6 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t3 = o6;
        }
        c.putF((o6 + 0x4u), 0.0f);
        x = (fadd((fmul(c.f32(o6), c.f32(o6))), (fmul(c.f32((o6 + 0x8u)), c.f32((o6 + 0x8u))))));
        {
            t5 = fsqrt(x);
            r = t5;
            t4 = r;
        }
        length = t4;
        c.call(0x1F8140u, 0x1A729Cu, {}, {(fdiv(radius, length))}); // capVu0Acos
        t6 = c.f0();
        ang = t6;
        c.putF(o9, (fsub(c.f32(o3), c.f32(o0))));
        {
            t7 = ((flt(c.f32(o9), 0.0f)) ? fneg(c.f32(o9)) : c.f32(o9));
        }
        c.putF(o9, t7);
        c.unset(o10, 0x10u);
        {
            {
                c.putQuad(o11, vf0);
            }
            c.call(0x101E28u, 0x1A72D0u, {I(o6)}); // cVec::magnitude
            t8 = c.f0();
            length_2 = t8;
            if (flt(0.0f, length_2))
            {
                rate = (fdiv(1.0f, length_2));
                c.putF(o11, (fmul(c.f32(o6), rate)));
                c.putF((o11 + 0x4u), (fmul(c.f32((o6 + 0x4u)), rate)));
                c.putF((o11 + 0x8u), (fmul(c.f32((o6 + 0x8u)), rate)));
                c.putF((o11 + 0xCu), c.f32((o6 + 0xCu)));
            }
            {
                vf4 = c.quad(o11);
                c.putQuad(o10, vf4);
            }
        }
        {
            if (o6 != o10)
            {
                c.putF(o6, c.f32(o10));
                c.putF((o6 + 0x4u), c.f32((o10 + 0x4u)));
                c.putF((o6 + 0x8u), c.f32((o10 + 0x8u)));
            }
            t9 = o6;
        }
        s = radius;
        {
            s_2 = s;
            {
                vf4 = c.quad(o6);
                g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g11));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t10 = o6;
        }
        c.call(0x147988u, 0x1A7360u, {I(o5)}, {fneg(ang)}); // MtxInitRotY
        {
            c.call(0x30A2B0u, 0x1A7370u, {I(o6), I(o5), I(o6)}); // sceVu0ApplyMatrix
            t12 = o6;
        }
        {
            {
                vf4 = c.quad(o6);
                c.putQuad(o13, vf4);
            }
            {
                vf4 = c.quad(o13);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o13, vf4);
                t13 = o13;
            }
            {
                vf4 = c.quad(t13);
                c.putQuad(o12, vf4);
            }
        }
        {
            if (o3 != o12)
            {
                c.putF(o3, c.f32(o12));
                c.putF((o3 + 0x4u), c.f32((o12 + 0x4u)));
                c.putF((o3 + 0x8u), c.f32((o12 + 0x8u)));
            }
            t14 = o3;
        }
    }
    else
    {
        c.putF(o9, 0.0f);
        c.putF(o3, (fadd(c.f32(o0), (fmul(2.0f, radius)))));
    }
    vx = (-8.0f);
    {
        c.putF(o4, vx);
        c.putF((o4 + 0x4u), 0.0f);
        c.putF((o4 + 0x8u), 0.0f);
    }
    if (flt((-8.0f), (fsub(c.f32(o0), radius))))
    {
        {
            {
                c.putQuad(o15, vf0);
            }
            vf4 = c.quad(o4);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o15, vf4);
            {
                vf4 = c.quad(o15);
                c.putQuad(o14, vf4);
            }
        }
        {
            if (o6 != o14)
            {
                c.putF(o6, c.f32(o14));
                c.putF((o6 + 0x4u), c.f32((o14 + 0x4u)));
                c.putF((o6 + 0x8u), c.f32((o14 + 0x8u)));
            }
            t15 = o6;
        }
        c.putF((o6 + 0x4u), 0.0f);
        x_2 = (fadd((fmul(c.f32(o6), c.f32(o6))), (fmul(c.f32((o6 + 0x8u)), c.f32((o6 + 0x8u))))));
        {
            t17 = fsqrt(x_2);
            r_2 = t17;
            t16 = r_2;
        }
        length = t16;
        c.call(0x1F8140u, 0x1A744Cu, {}, {(fdiv(radius, length))}); // capVu0Acos
        t18 = c.f0();
        ang = t18;
        c.putF(o16, (fsub(c.f32(o4), c.f32(o0))));
        {
            t19 = ((flt(c.f32(o16), 0.0f)) ? fneg(c.f32(o16)) : c.f32(o16));
        }
        c.putF(o16, t19);
        c.unset(o17, 0x10u);
        {
            {
                c.putQuad(o18, vf0);
            }
            c.call(0x101E28u, 0x1A7480u, {I(o6)}); // cVec::magnitude
            t20 = c.f0();
            length_3 = t20;
            if (flt(0.0f, length_3))
            {
                rate_2 = (fdiv(1.0f, length_3));
                c.putF(o18, (fmul(c.f32(o6), rate_2)));
                c.putF((o18 + 0x4u), (fmul(c.f32((o6 + 0x4u)), rate_2)));
                c.putF((o18 + 0x8u), (fmul(c.f32((o6 + 0x8u)), rate_2)));
                c.putF((o18 + 0xCu), c.f32((o6 + 0xCu)));
            }
            {
                vf4 = c.quad(o18);
                c.putQuad(o17, vf4);
            }
        }
        {
            if (o6 != o17)
            {
                c.putF(o6, c.f32(o17));
                c.putF((o6 + 0x4u), c.f32((o17 + 0x4u)));
                c.putF((o6 + 0x8u), c.f32((o17 + 0x8u)));
            }
            t21 = o6;
        }
        s_3 = radius;
        {
            s_4 = s_3;
            {
                vf4 = c.quad(o6);
                g23 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                vf5 = hold(_mm_castsi128_ps(g23));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t22 = o6;
        }
        c.call(0x147988u, 0x1A7510u, {I(o5)}, {ang}); // MtxInitRotY
        {
            c.call(0x30A2B0u, 0x1A7520u, {I(o6), I(o5), I(o6)}); // sceVu0ApplyMatrix
            t24 = o6;
        }
        {
            {
                vf4 = c.quad(o6);
                c.putQuad(o20, vf4);
            }
            {
                vf4 = c.quad(o20);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o20, vf4);
                t25 = o20;
            }
            {
                vf4 = c.quad(t25);
                c.putQuad(o19, vf4);
            }
        }
        {
            if (o4 != o19)
            {
                c.putF(o4, c.f32(o19));
                c.putF((o4 + 0x4u), c.f32((o19 + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o19 + 0x8u)));
            }
            t26 = o4;
        }
    }
    else
    {
        c.putF(o16, 0.0f);
        c.putF(o4, (fsub(c.f32(o0), (fmul(2.0f, radius)))));
    }
    x_3 = (-7.5f);
    rate_3 = (fdiv(1.0f, radius));
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<int32_t>(i);
            c.put32(o21, no);
            {
                c.put32(o22, 0);
                c.put32(o23, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t28 = static_cast<uint8_t>(((c.s32(o21) >= c.s32(o22)) && (c.s32(o21) < c.s32(o23))));
                }
                if (t28 != 0)
                {
                    t27 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o21)) * 4u));
                    goto end50;
                }
                t27 = 0x0u;
            }
        end50:;
            pParts = t27;
            if (pParts != 0)
            {
                if (flt(c.f32(o3), x_3))
                {
                    c.putF(o24, (fsub(8.0f, x_3)));
                    {
                        t29 = ((flt(c.f32(o24), 0.0f)) ? fneg(c.f32(o24)) : c.f32(o24));
                    }
                    z = (fdiv((fmul(c.f32((o3 + 0x8u)), t29)), c.f32(o9)));
                    if (flt(c.f32((c.u32((pParts + 0xD0u)) + 0x8u)), z))
                    {
                        c.putF((c.u32((pParts + 0xD0u)) + 0x8u), z);
                    }
                }
                else
                {
                    if (flt(x_3, c.f32(o4)))
                    {
                        c.putF(o24, (fsub((-8.0f), x_3)));
                        {
                            t30 = ((flt(c.f32(o24), 0.0f)) ? fneg(c.f32(o24)) : c.f32(o24));
                        }
                        z = (fdiv((fmul(c.f32((o4 + 0x8u)), t30)), c.f32(o16)));
                        if (flt(c.f32((c.u32((pParts + 0xD0u)) + 0x8u)), z))
                        {
                            c.putF((c.u32((pParts + 0xD0u)) + 0x8u), z);
                            c.putF(((self + i * 4u) + 0x6C4u), c.f32((c.u32((pParts + 0xD0u)) + 0x8u)));
                        }
                    }
                    else
                    {
                        c.call(0x1F8140u, 0x1A769Cu, {}, {(fmul((fsub(x_3, c.f32(o0))), rate_3))}); // capVu0Acos
                        t31 = c.f0();
                        c.call(0x1F7EF0u, 0x1A76A4u, {}, {t31}); // capVu0Sin
                        t32 = c.f0();
                        c.putF(o24, (fmul(t32, radius)));
                        z = (fadd(c.f32(o24), c.f32((o0 + 0x8u))));
                        if (flt(c.f32((c.u32((pParts + 0xD0u)) + 0x8u)), z))
                        {
                            c.putF((c.u32((pParts + 0xD0u)) + 0x8u), z);
                            c.putF(((self + i * 4u) + 0x6C4u), c.f32((c.u32((pParts + 0xD0u)) + 0x8u)));
                        }
                    }
                }
            }
        }
        i = i + 1u;
        x_3 = fadd(x_3, 0.5f);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785F98_1A7738
template <class Env>
bool f1A7738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785F98u) == 0)
    {
        c.call(0x1B8058u, 0x1A775Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A7774u, {I(0x785F98u), I(0x427580u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785F98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm53.cpp

// cOm53::cOm53 (cOm53__ctor)
template <class Env>
bool f1A7788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A779Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4275C8u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x10u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(((self + i) + 0x600u), 0xFFu);
        }
        i = i + 1u;
    }
    c.put8((self + 0x611u), 0u);
    c.put8((self + 0x610u), 0u);
    c.put8((self + 0x612u), 0u);
    c.put8((self + 0x615u), 0u);
    c.put8((self + 0x614u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm53::~cOm53 (cOm53__dtor)
template <class Env>
bool f1A77F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4275C8u);
    c.call(0x1B6F38u, 0x1A7814u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm53::Initialize (cOm53_start)
template <class Env>
bool f1A7820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A7834u, {I(self)}); // cOmBase::Initialize
    flag = (self + 0x5A0u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
    }
    c.call(0x1A80F0u, 0x1A784Cu, {I(self), I(0x1C2u)}); // cOm53::setRiseWaitTime
    c.call(0x1A80F8u, 0x1A7858u, {I(self)}, {0.0f}); // cOm53::setDownPos
    c.put8((self + 0x613u), 0u);
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm53::R0_wait (cOmBase_callPhaseRoutine)
template <class Env>
bool f1A7940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // R1_func
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.put32(o0, 0xFFFF0000u);
    c.put32((o0 + 0x4u), 0x1A7A08u); // R1_stay
    c.put32((o0 + 0x8u), 0xFFFF0000u);
    c.put32((o0 + 0xCu), 0x1A7A28u); // R1_ride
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
    c.callAt(t4, 0x1A79FCu, {I(t3)});
done:
    return c.leave();
}

// cOm53::R1_stay (SetField2F5IfField615Active_1A7A08)
template <class Env>
bool f1A7A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8((self + 0x615u)) != 0)
    {
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOm53::R0_die (Tramp_func_001B79B0_001A7EA0)
template <class Env>
bool f1A7EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A7EB0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm53::setGetOnEm (cOm53_setGetOnEm)
template <class Env>
bool f1A7EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pos{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x10u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pos = (static_cast<uint32_t>(c.u8((self + 0x610u))) + i);
            if (pos >= 0x10u)
            {
                pos = 0u;
            }
            if (static_cast<int32_t>(c.u8(((self + pos) + 0x600u))) == 255)
            {
                c.put8(((self + pos) + 0x600u), static_cast<uint8_t>(no));
                c.put8((self + 0x612u), static_cast<uint8_t>(c.u8((self + 0x612u)) + 1));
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

// cOm53::setGetOffEm (cOm53_setGetOffEm)
template <class Env>
bool f1A7F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((self + 0x612u))) == 0)
    {
        result = 0;
        goto done;
    }
    if (num == 0u)
    {
        result = 0;
        goto done;
    }
    c.put8((self + 0x615u), static_cast<uint8_t>(static_cast<uint32_t>(c.u8((self + 0x615u))) + num));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm53::moveEmOff (func_001A7F58)
template <class Env>
bool f1A7F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    uint32_t self{};
    int32_t result{};
    int32_t start{};
    int32_t num{};
    uint32_t no{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t no_2{};
    uint8_t t1{};
    uint32_t o{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x612u))) == 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x615u))) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2CB8A0u, 0x1A7FC8u, {I(0x5FEE00u), I(2u), I16(51), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
    start = static_cast<int32_t>(c.u8((self + 0x611u)));
    num = static_cast<int32_t>(c.u8((self + 0x615u)));
    no = static_cast<uint32_t>(start);
    once0 = 0u;
    for (;;)
    {
        if (!(c.u8((self + 0x615u)) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((self + no) + 0x600u))) != 255)
            {
                c.unset(o0, 0x8u);
                no_2 = c.u8(((self + no) + 0x600u));
                {
                    c.put8(o0, no_2);
                }
                {
                    t1 = c.u8(o0);
                }
                c.call(0x2952D0u, 0x1A8008u, {I(0x586AB0u), I8(t1)}); // cEmSetParam::setEm
                c.call(0x2959B0u, 0x1A8014u, {I(o0), I(c.u32((self + 0xF0u)))}); // cEmWrap::setPos
                c.call(0x295CE8u, 0x1A801Cu, {I(o0)}); // cEmWrap::StartAction
                o = c.u32((self + 0xF0u));
                {
                    vf4 = c.quad(o);
                    c.putQuad(o1, vf4);
                }
                c.putF((o1 + 0x4u), c.f32((self + 0x61Cu)));
                c.call(0x296070u, 0x1A803Cu, {I(o0), I(o1)}); // cEmWrap::SetKeepPos
                c.call(0x295B80u, 0x1A804Cu, {I(o0)}, {3e+01f}); // cEmWrap::setMutekiTimer
                c.call(0x295380u, 0x1A805Cu, {I(0x586AB0u), I(static_cast<uint32_t>(c.u8(((self + no) + 0x600u)))), I(o1)}); // cEmSetParam::updateSetDataPos
                c.call(0x295458u, 0x1A806Cu, {I(0x586AB0u), I(static_cast<uint32_t>(c.u8(((self + no) + 0x600u)))), I8(0u)}); // cEmSetParam::updateSetDataAppPattern
                c.put8(((self + no) + 0x600u), 0xFFu);
                c.put8((self + 0x611u), static_cast<uint8_t>(no));
                c.put8((self + 0x615u), static_cast<uint8_t>(c.u8((self + 0x615u)) - 1));
                c.put8((self + 0x612u), static_cast<uint8_t>(c.u8((self + 0x612u)) - 1));
                if (static_cast<int32_t>(c.u8((self + 0x612u))) == 0)
                {
                    break;
                }
            }
            no = no + 1u;
            if (no >= 0x10u)
            {
                no = 0u;
            }
            if (static_cast<uint32_t>(start) == no)
            {
                break;
            }
        }
    }
    result = (sub(num, static_cast<int32_t>(c.u8((self + 0x615u)))));
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cOm53::setRiseWaitTime (cOm53_setRiseWaitTime)
template <class Env>
bool f1A80F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x628u), time);
done:
    return c.leave();
}

// cOm53::setDownPos (cOm53_setDownPos)
template <class Env>
bool f1A80F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float pos{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = c.argF(0);
    c.putF((self + 0x620u), pos);
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm53__tf
template <class Env>
bool f1A8100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785FA8u;
    if (!(c.s32(0x785FA8u) != 0))
    {
        c.call(0x1B8058u, 0x1A8124u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A813Cu, {I(s0), I(0x427678u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm54.cpp

// cOm54::cOm54 (cOm54__ctor)
template <class Env>
bool f1A8150(Env &env, R5900Context *ctx)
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
    c.call(0x1BBEB8u, 0x1A8178u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x427690u);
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
            c.call(0x16F640u, 0x1A81A8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm54::~cOm54 (cOm54__dtor)
template <class Env>
bool f1A81D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427690u);
    c.call(0x1BBF00u, 0x1A81F4u, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOm54::Initialize (DoorObj_construct)
template <class Env>
bool f1A8200(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1A8218u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.5f);
        c.putF((o0 + 0x4u), 3.7f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = ((-1.25f));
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
    c.call(0x1BD228u, 0x1A829Cu, {I(self)}); // cOmDoor::setObjCollision
    c.put8((self + 0x624u), 1);
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x1A82B0u, {I(self)}); // cOmDoor::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm54::Move (func_001A82D8)
template <class Env>
bool f1A82D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x1A82E8u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/00133810.c

// cOm54__tf
template <class Env>
bool f1A82F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FB8u) == 0)
    {
        c.call(0x1BD528u, 0x1A831Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x1A8334u, {I(0x785FB8u), I(0x427740u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm55.cpp

// cOm55::cOm55 (cOm55__ctor)
template <class Env>
bool f1A8348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A835Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4277B8u);
    c.put32((self + 0x600u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm55::~cOm55 (cOm55__dtor)
template <class Env>
bool f1A8380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4277B8u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x12EC58u, 0x1A83BCu, {I(0x5CAE50u), I(c.u32((self + 0x600u)))}); // cCollisionScroll::release
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1A83CCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm55::Initialize (cOm55_Initialize)
template <class Env>
bool f1A83E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // attr
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t mtx{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A8404u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.5f);
        c.putF((o0 + 0x4u), 0.2f);
        c.putF((o0 + 0x8u), 1.5f);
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
    vy_2 = (0.100000001f);
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    c.unset(o4, 0x60u);
    c.copy(o4, 0x420E30u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o4 + 0x20u));
    c.put32((sp + 0x8u), (o4 + 0x30u));
    c.put32((sp + 0x10u), (o4 + 0x40u));
    c.put32((sp + 0x18u), (o4 + 0x50u));
    c.call(0x12EAD8u, 0x1A858Cu, {I(0x5CAE50u), I(self), I(mtx), I(o2), I(o3), I(o1), I(o4), I((o4 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm55::R0_wait (NoOp_1A8680)
template <class Env>
bool f1A8680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm55::R0_die (Tramp_func_001B79B0_001A8688)
template <class Env>
bool f1A8688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A8698u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm55__tf
template <class Env>
bool f1A86A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FC8u) == 0)
    {
        c.call(0x1B8058u, 0x1A86CCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A86E4u, {I(0x785FC8u), I(0x427868u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm56.cpp

// cOm56::cOm56 (cOm56__ctor)
template <class Env>
bool f1A86F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A870Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427880u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm56::~cOm56 (cOm56__dtor)
template <class Env>
bool f1A8730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427880u);
    c.call(0x1B6F38u, 0x1A874Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm56::Initialize (cOm56_Initialize)
template <class Env>
bool f1A8758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A8768u, {I(self)}); // cOmBase::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm56::R0_wait (NoOp_1A8838)
template <class Env>
bool f1A8838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm56::R0_die (Tramp_func_001B79B0_001A8840)
template <class Env>
bool f1A8840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A8850u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm56__tf
template <class Env>
bool f1A8860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FD8u) == 0)
    {
        c.call(0x1B8058u, 0x1A8884u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A889Cu, {I(0x785FD8u), I(0x427930u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FD8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm57.cpp

// cOm57::cOm57 (cOm57__ctor)
template <class Env>
bool f1A88B0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1A88C4u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427A58u);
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
    c.call(0x2AD238u, 0x1A8918u, {I((self + 0xE40u)), I(2), I(4), I((self + 0x600u)), I((self + 0xAB0u)), I(38)}); // Cloth::Cloth
done:
    c.returnI(self);
    return c.leave();
}

// cOm57::~cOm57 (cGameObj_destructWithSubE40)
template <class Env>
bool f1A8930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427A58u);
    c.call(0x2AD288u, 0x1A8960u, {I((self + 0xE40u)), I(2)}); // Cloth::~Cloth
    c.call(0x1B6F38u, 0x1A896Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm57::Initialize (cOm57_Initialize)
template <class Env>
bool f1A8980(Env &env, R5900Context *ctx)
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
    uint32_t flag_3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A8994u, {I(self)}); // cOmBase::Initialize
    c.call(0x1A9210u, 0x1A89A4u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOm57::SetInitialPosition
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
                        no = (sub((add(static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(x, 2)))))), (quotient(y, 1)))), 1));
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
    flag_3 = (self + 0x5A0u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm57::R0_wait (func_001A8B38)
template <class Env>
bool f1A8B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // parentRot
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // rot
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // a temporary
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
    uint32_t p{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_4{};
    uint32_t t7{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t self_5{};
    uint32_t t10{};
    int32_t id{};
    uint8_t t11{};
    int32_t id_2{};
    uint8_t t12{};
    int32_t t13{};
    uint32_t self_6{};
    uint32_t o{};
    float t14{};
    int32_t id_3{};
    uint8_t t15{};
    uint32_t self_7{};
    int32_t t16{};
    int32_t t17{};
    uint32_t self_8{};
    uint32_t o_2{};
    float t18{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t y{};
    [[maybe_unused]] uint32_t once3{};
    int32_t restX{};
    int32_t restY{};
    uint32_t pParts_2{};
    int32_t no_2{};
    uint32_t t19{};
    uint8_t t20{};
    uint32_t self_9{};
    int32_t x_4{};
    int32_t y_2{};
    uint32_t t21{};
    uint32_t self_10{};
    int32_t x_5{};
    int32_t y_3{};
    uint32_t t22{};
    float vy_2{};
    float length{};
    float t23{};
    float rate{};
    uint32_t t24{};
    float sq{};
    float rate_2{};
    float vx_2{};
    float vy_3{};
    float vz_2{};
    float vw{};
    uint32_t t25{};
    int32_t x_6{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t pParts_3{};
    int32_t no_3{};
    uint32_t t26{};
    uint8_t t27{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14A2B0u, 0x1A8B84u, {I(self)}); // cModel::calcNullPart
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
                no = static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(x, 2))))));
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
                c.call(0x150138u, 0x1A8C00u, {I(pParts)}); // cParts::calcLocalMtx
                c.call(0x1501D0u, 0x1A8C0Cu, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                self_2 = (self + 0xE40u);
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
    {
        {
            self_4 = c.u32(0x754C58u);
            {
                t7 = c.u32((self_4 + 0x4u));
            }
        }
    }
    p = t7;
    once1 = 0u;
    for (;;)
    {
        {
            {
                self_5 = c.u32(0x754C58u);
                {
                    t10 = c.u32((self_5 + 0x8u));
                }
            }
        }
        if (!(p < t10)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            id = static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu)));
            {
                t11 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            t13 = t11 != 0;
            if (t13 == 0)
            {
                id_2 = static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu)));
                {
                    t12 = static_cast<uint8_t>(((id_2 >= 256) && (id_2 < 511)));
                }
                t13 = t12 != 0;
            }
            if ((t13 != 0))
            {
                self_6 = c.u32((c.u32(p) + 0xF0u));
                o = c.u32((self + 0xF0u));
                {
                    {
                        c.putQuad(o5, vf0);
                    }
                    vf4 = c.quad(self_6);
                    vf5 = c.quad(o);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o5, vf4);
                    {
                        vf4 = c.quad(o5);
                        c.putQuad(o4, vf4);
                    }
                }
                {
                    t14 = (fadd((fmul(c.f32(o4), c.f32(o4))), (fmul(c.f32((o4 + 0x8u)), c.f32((o4 + 0x8u))))));
                }
                if (flt(t14, 2.25f))
                {
                    c.call(0x2ADC70u, 0x1A8D44u, {I((self + 0xE40u)), I(c.u32((c.u32(p) + 0xF0u)))}, {0.35f, 1.8f}); // Cloth::hitCapsule
                    c.call(0x2AE1C8u, 0x1A8D4Cu, {I((self + 0xE40u))}); // Cloth::moveOut
                }
            }
            else
            {
                id_3 = static_cast<int32_t>(c.u16((c.u32(p) + 0x2FEu)));
                {
                    t15 = static_cast<uint8_t>(((id_3 >= 768) && (id_3 < 1280)));
                }
                t17 = t15 != 0;
                if (t17 != 0)
                {
                    self_7 = c.u32(p);
                    {
                        t16 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((self_7 + 0x2FEu))) == static_cast<int32_t>(0x357u)));
                    }
                    t17 = !(t16 != 0);
                }
                if ((t17 != 0))
                {
                    self_8 = c.u32((c.u32(p) + 0xF0u));
                    o_2 = c.u32((self + 0xF0u));
                    {
                        {
                            c.putQuad(o7, vf0);
                        }
                        vf4 = c.quad(self_8);
                        vf5 = c.quad(o_2);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o7, vf4);
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        t18 = (fadd((fmul(c.f32(o6), c.f32(o6))), (fmul(c.f32((o6 + 0x8u)), c.f32((o6 + 0x8u))))));
                    }
                    if (flt(t18, 2.25f))
                    {
                        c.call(0x2ADF50u, 0x1A8DDCu, {I((self + 0xE40u)), I(c.u32((c.u32(p) + 0xF0u)))}, {(fmul(c.f32((c.u32(p) + 0x26Cu)), 0.5f))}); // Cloth::hitBall
                        c.call(0x2AE1C8u, 0x1A8DE4u, {I((self + 0xE40u))}); // Cloth::moveOut
                    }
                }
            }
        }
        p = p + 4u;
    }
    c.call(0x2AD590u, 0x1A8E10u, {I((self + 0xE40u))}, {0.033333335f}); // Cloth::move
    if (c.u8(0x3BDC00u) != 0)
    {
        c.put8(0x3BDC00u, 0u);
        c.call(0x1A9210u, 0x1A8E30u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOm57::SetInitialPosition
    }
    x_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(x_3 < 3)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            y = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(y < 5)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    restX = (sub(x_3, (mul((quotient(x_3, 2)), 2))));
                    restY = (sub(y, (mul((quotient(y, 1)), 1))));
                    if (((restX == 0) && (restY == 0)))
                    {
                        no_2 = (add(static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(x_3, 2)))))), (quotient(y, 1))));
                        c.put32(o0, no_2);
                        {
                            c.put32(o8, 0);
                            c.put32(o9, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t20 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o8)) && (c.s32(o0) < c.s32(o9))));
                            }
                            if (t20 != 0)
                            {
                                t19 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                                goto end29;
                            }
                            t19 = 0x0u;
                        }
                    end29:;
                        pParts_2 = t19;
                        self_9 = (self + 0xE40u);
                        x_4 = x_3;
                        y_2 = (add(y, 1));
                        {
                            t21 = (c.u32((self_9 + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self_9), 1)))), x_4))) * 80u);
                        }
                        self_10 = (self + 0xE40u);
                        x_5 = x_3;
                        y_3 = y;
                        {
                            t22 = (c.u32((self_10 + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self_10), 1)))), x_5))) * 80u);
                        }
                        {
                            {
                                c.putQuad(o11, vf0);
                            }
                            vf4 = c.quad(t21);
                            vf5 = c.quad(t22);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o11, vf4);
                            {
                                vf4 = c.quad(o11);
                                c.putQuad(o10, vf4);
                            }
                        }
                        c.unset(o12, 0x10u);
                        c.call(0x15A190u, 0x1A8F38u, {I(o12), I((c.u32((pParts_2 + 0x148u)) + 0x80u))}); // Quaternion::SetRotationMatrix
                        c.unset(o13, 0x10u);
                        vy_2 = (-1.0f);
                        {
                            c.putF(o14, 0.0f);
                            c.putF((o14 + 0x4u), vy_2);
                            c.putF((o14 + 0x8u), 0.0f);
                            c.putF((o14 + 0xCu), 1.0f);
                        }
                        c.unset(o15, 0x10u);
                        {
                            {
                                c.putQuad(o16, vf0);
                            }
                            c.call(0x101E28u, 0x1A8F60u, {I(o10)}); // cVec::magnitude
                            t23 = c.f0();
                            length = t23;
                            if (flt(0.0f, length))
                            {
                                rate = (fdiv(1.0f, length));
                                c.putF(o16, (fmul(c.f32(o10), rate)));
                                c.putF((o16 + 0x4u), (fmul(c.f32((o10 + 0x4u)), rate)));
                                c.putF((o16 + 0x8u), (fmul(c.f32((o10 + 0x8u)), rate)));
                                c.putF((o16 + 0xCu), c.f32((o10 + 0xCu)));
                            }
                            {
                                vf4 = c.quad(o16);
                                c.putQuad(o15, vf4);
                            }
                        }
                        c.call(0x15A878u, 0x1A8FCCu, {I(o13), I(o14), I(o15)}); // Quaternion::SetVectorRotation
                        {
                            sq = (fadd((fadd((fadd((fmul(c.f32(o12), c.f32(o12))), (fmul(c.f32((o12 + 0x4u)), c.f32((o12 + 0x4u)))))), (fmul(c.f32((o12 + 0x8u)), c.f32((o12 + 0x8u)))))), (fmul(c.f32((o12 + 0xCu)), c.f32((o12 + 0xCu))))));
                            rate_2 = (fdiv(1.0f, sq));
                            c.putF(o12, (fmul(fneg(c.f32(o12)), rate_2)));
                            c.putF((o12 + 0x4u), (fmul(fneg(c.f32((o12 + 0x4u))), rate_2)));
                            c.putF((o12 + 0x8u), (fmul(fneg(c.f32((o12 + 0x8u))), rate_2)));
                            c.putF((o12 + 0xCu), fmul(c.f32((o12 + 0xCu)), rate_2));
                            t24 = o12;
                        }
                        {
                            vx_2 = (fadd((fadd((fsub((fmul(c.f32((t24 + 0x4u)), c.f32((o13 + 0x8u)))), (fmul(c.f32((t24 + 0x8u)), c.f32((o13 + 0x4u)))))), (fmul(c.f32(t24), c.f32((o13 + 0xCu)))))), (fmul(c.f32((t24 + 0xCu)), c.f32(o13)))));
                            vy_3 = (fadd((fadd((fsub((fmul(c.f32((t24 + 0x8u)), c.f32(o13))), (fmul(c.f32(t24), c.f32((o13 + 0x8u)))))), (fmul(c.f32((t24 + 0x4u)), c.f32((o13 + 0xCu)))))), (fmul(c.f32((t24 + 0xCu)), c.f32((o13 + 0x4u))))));
                            vz_2 = (fadd((fadd((fsub((fmul(c.f32(t24), c.f32((o13 + 0x4u)))), (fmul(c.f32((t24 + 0x4u)), c.f32(o13))))), (fmul(c.f32((t24 + 0x8u)), c.f32((o13 + 0xCu)))))), (fmul(c.f32((t24 + 0xCu)), c.f32((o13 + 0x8u))))));
                            vw = (fsub((fsub((fsub((fmul(c.f32((t24 + 0xCu)), c.f32((o13 + 0xCu)))), (fmul(c.f32(t24), c.f32(o13))))), (fmul(c.f32((t24 + 0x4u)), c.f32((o13 + 0x4u)))))), (fmul(c.f32((t24 + 0x8u)), c.f32((o13 + 0x8u))))));
                            {
                                c.putF(o17, vx_2);
                                c.putF((o17 + 0x4u), vy_3);
                                c.putF((o17 + 0x8u), vz_2);
                                c.putF((o17 + 0xCu), vw);
                            }
                        }
                        {
                            c.putF(o13, c.f32(o17));
                            c.putF((o13 + 0x4u), c.f32((o17 + 0x4u)));
                            c.putF((o13 + 0x8u), c.f32((o17 + 0x8u)));
                            c.putF((o13 + 0xCu), c.f32((o17 + 0xCu)));
                            t25 = o13;
                        }
                        c.call(0x1476D0u, 0x1A90E8u, {I(pParts_2), I(c.u32((pParts_2 + 0xD0u)))}); // MtxInitTransVec
                        c.call(0x147BB0u, 0x1A90F8u, {I(pParts_2), I(pParts_2), I(o13)}); // MtxMulRotQuaternion
                        c.call(0x1501D0u, 0x1A9104u, {I(pParts_2), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                    }
                }
                y = add(y, 1);
            }
        }
        x_3 = add(x_3, 1);
    }
    x_6 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(x_6 < 3)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            if (x_6 == (mul((quotient(x_6, 2)), 2)))
            {
                no_3 = (add(static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(x_6, 2)))))), 4));
                c.put32(o0, no_3);
                {
                    c.put32(o18, 0);
                    c.put32(o19, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t27 = static_cast<uint8_t>(c.s32(o0) < c.s32(o19));
                    }
                    if (t27 != 0)
                    {
                        t26 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end47;
                    }
                    t26 = 0x0u;
                }
            end47:;
                pParts_3 = t26;
                c.call(0x1476D0u, 0x1A919Cu, {I(pParts_3), I(c.u32((pParts_3 + 0xD0u)))}); // MtxInitTransVec
                c.call(0x1501D0u, 0x1A91A8u, {I(pParts_3), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
            }
        }
        x_6 = add(x_6, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm57::R0_die (Tramp_func_001B79B0_001A91F0)
template <class Env>
bool f1A91F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A9200u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm57::SetInitialPosition (func_001A9210)
template <class Env>
bool f1A9210(Env &env, R5900Context *ctx)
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
    c.call(0x14A2B0u, 0x1A929Cu, {I(self)}); // cModel::calcNullPart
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
                        no = (add(static_cast<int32_t>(c.u8((0x427948u + static_cast<uint32_t>((quotient(x, 2)))))), (quotient(y, 1))));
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
                        c.call(0x150138u, 0x1A931Cu, {I(pParts)}); // cParts::calcLocalMtx
                        c.call(0x1501D0u, 0x1A9328u, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                        self_4 = (self + 0xE40u);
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
                        self_6 = (self + 0xE40u);
                        {
                            t9 = (c.u32((self_6 + 0x10u)) + static_cast<uint32_t>((add((mul(t7, (add(c.s32(self_6), 1)))), t8))) * 80u);
                        }
                        prev = t9;
                        t11 = x_3;
                        c.put32(o6, 1);
                        {
                            t10 = (add(c.s32(o4), (remainder((sub(c.s32(o6), (remainder(c.s32(o4), c.s32(o6))))), c.s32(o6)))));
                        }
                        self_7 = (self + 0xE40u);
                        {
                            t12 = (c.u32((self_7 + 0x10u)) + static_cast<uint32_t>((add((mul(t10, (add(c.s32(self_7), 1)))), t11))) * 80u);
                        }
                        next = t12;
                        rate = (fdiv(toFloat((sub(c.s32(o4), (mul((quotient(c.s32(o4), 1)), 1))))), 1.0f));
                        self_8 = (self + 0xE40u);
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
                        self_10 = (self + 0xE40u);
                        y_5 = y_4;
                        {
                            t20 = (c.u32((self_10 + 0x10u)) + static_cast<uint32_t>((add((mul(y_5, (add(c.s32(self_10), 1)))), t19))) * 80u);
                        }
                        prev_2 = t20;
                        c.put32(o15, 2);
                        {
                            t21 = (add(c.s32(o13), (remainder((sub(c.s32(o15), (remainder(c.s32(o13), c.s32(o15))))), c.s32(o15)))));
                        }
                        self_11 = (self + 0xE40u);
                        y_6 = y_4;
                        {
                            t22 = (c.u32((self_11 + 0x10u)) + static_cast<uint32_t>((add((mul(y_6, (add(c.s32(self_11), 1)))), t21))) * 80u);
                        }
                        next_2 = t22;
                        rate_2 = (fdiv(toFloat((sub(c.s32(o13), (mul((quotient(c.s32(o13), 2)), 2))))), 2.0f));
                        self_12 = (self + 0xE40u);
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
    c.call(0x2AD2B8u, 0x1A9550u, {I((self + 0xE40u)), I(0x4Cu), I(0x427958u), I(15), I(0x427998u), I(38)}, {5.0f}); // Cloth::init
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm57::setPos (cEm00_setPosA)
template <class Env>
bool f1A9588(Env &env, R5900Context *ctx)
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
    c.call(0x1A9210u, 0x1A95E0u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOm57::SetInitialPosition
done:
    return c.leave();
}

// cOm57::setRot (cOm57_setRot)
template <class Env>
bool f1A95F0(Env &env, R5900Context *ctx)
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
    c.call(0x1A9210u, 0x1A9620u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOm57::SetInitialPosition
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785FE8_1A9638
template <class Env>
bool f1A9638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FE8u) == 0)
    {
        c.call(0x1B8058u, 0x1A965Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A9674u, {I(0x785FE8u), I(0x427B08u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm58.cpp

// cOm58::cOm58 (cOm58__ctor)
template <class Env>
bool f1A9688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A969Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427B20u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm58::~cOm58 (cOm58__dtor)
template <class Env>
bool f1A96C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427B20u);
    c.call(0x1B6F38u, 0x1A96DCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm58::Initialize (cOm58_Initialize)
template <class Env>
bool f1A96E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A96FCu, {I(self)}); // cOmBase::Initialize
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm58::R0_wait (NoOp_1A97E0)
template <class Env>
bool f1A97E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm58::R0_die (Tramp_func_001B79B0_001A97E8)
template <class Env>
bool f1A97E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1A97F8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm58__tf
template <class Env>
bool f1A9808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785FF8u) == 0)
    {
        c.call(0x1B8058u, 0x1A982Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1A9844u, {I(0x785FF8u), I(0x427BD0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785FF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm59.cpp

// cOm59::cOm59 (cOm59__ctor)
template <class Env>
bool f1A9858(Env &env, R5900Context *ctx)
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
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1A9878u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427CF0u);
    self_2 = (self + 0x630u);
    {
        c.putQuad(self_2, vf0);
    }
    t1 = (self + 0x640u);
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
            c.call(0x16F640u, 0x1A98B8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    self_7 = (self + 0x9B0u);
    {
        c.putQuad(self_7, vf0);
    }
    self_8 = (self + 0x9C0u);
    {
        c.putQuad(self_8, vf0);
    }
    c.put32((self + 0x9D0u), 0u);
    c.put32((self + 0x9D4u), 0);
    c.put32((self + 0x9ECu), 0x4E2u);
    c.put32((self + 0x9F0u), 0x101u);
    c.put32((self + 0x9F4u), 0x4E2u);
    c.put32((self + 0x9F8u), 0x101u);
    c.put32((self + 0x604u), 0x0u);
    c.put32((self + 0x608u), 0x0u);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x60Cu), 0x0u);
        }
        i = add(i, 1);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm59::~cOm59 (EffectOwner_destruct)
template <class Env>
bool f1A9938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427CF0u);
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x1A9980u, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x604u), 0x0u);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE148u, 0x1A999Cu, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x60Cu)) != 0)
            {
                c.call(0x12EC58u, 0x1A99C4u, {I(0x5CAE50u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x60Cu)))}); // cCollisionScroll::release
            }
        }
        i = add(i, 1);
    }
    c.call(0x306200u, 0x1A99E0u, {I(self), I(3), I(2u)}); // KillEffect
    c.call(0x306200u, 0x1A99F0u, {I(self), I(11), I(2u)}); // KillEffect
    c.call(0x306200u, 0x1A9A00u, {I(self), I(10), I(2u)}); // KillEffect
    c.call(0x1B6F38u, 0x1A9A0Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm59::Initialize (cOm59_Initialize)
template <class Env>
bool f1A9A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o4 = sp + 0x18u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x60u; // ofs0
    [[maybe_unused]] const uint32_t o18 = sp + 0x80u; // ofs1
    [[maybe_unused]] const uint32_t o19 = sp + 0x90u; // ofs2
    [[maybe_unused]] const uint32_t o20 = sp + 0xA0u; // collSize
    [[maybe_unused]] const uint32_t o21 = sp + 0xB0u; // attr
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    float vz_2{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t flag{};
    uint32_t t6{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t t9{};
    int32_t t10{};
    int32_t no_3{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    int32_t t14{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t15{};
    uint8_t t16{};
    float vz_3{};
    float vz_4{};
    uint32_t mtx{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    int32_t hp{};
    uint32_t flag_6{};
    uint32_t flag_7{};
    uint32_t flag_8{};
    uint32_t flag_9{};
    uint32_t flag_10{};
    uint32_t flag_11{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1A9A70u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.0f);
        c.putF((o0 + 0x4u), 5.0f);
        c.putF((o0 + 0x8u), 5.0f);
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
    vy_2 = (-2.5f);
    vz_2 = (2.5f);
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), vz_2);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.put32((self + 0x2C0u), 1);
    c.put32((self + 0x2C4u), 0);
    c.put16((self + 0x2ACu), 13);
    c.put32((self + 0x9A0u), 0x0u);
    c.put32((self + 0x9A4u), 0);
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1A9B30u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        no = 4;
        c.put32(o4, no);
        {
            c.put32(o5, 0);
            c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t3 = static_cast<uint8_t>(c.s32(o4) < c.s32(o6));
            }
            if (t3 != 0)
            {
                t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end5;
            }
            t2 = 0x0u;
        }
    end5:;
        {
            c.putF(o7, 0.0f);
            c.putF((o7 + 0x4u), 0.0f);
            c.putF((o7 + 0x8u), 0.0f);
            c.putF((o7 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1A9B90u, {I(t4), I((t2 + 0x80u)), I(o2), I(o7), I(o1)}); // cDamageUnit::AddDamageCollBox
        t5 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x618u), t5);
        flag = c.u32((self + 0x604u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.call(0x1FD668u, 0x1A9BB0u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1FE0E8u, 0x1A9BC0u, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t6);
    if (c.u32((self + 0x608u)) != 0)
    {
        t9 = c.u32((self + 0x608u));
        no_2 = 10;
        c.put32(o4, no_2);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(c.s32(o4) < c.s32(o9));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end9;
            }
            t7 = 0x0u;
        }
    end9:;
        {
            c.putF(o10, 0.0f);
            c.putF((o10 + 0x4u), 0.0f);
            c.putF((o10 + 0x8u), 1.5f);
            c.putF((o10 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1A9C30u, {I(t9), I((t7 + 0x80u)), I(o10)}, {2.0f}); // cDamageUnit::AddDamageCollSphere
        t10 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x61Cu), t10);
        t13 = c.u32((self + 0x608u));
        no_3 = 4;
        c.put32(o4, no_3);
        {
            c.put32(o11, 0);
            c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t12 = static_cast<uint8_t>(c.s32(o4) < c.s32(o12));
            }
            if (t12 != 0)
            {
                t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end12;
            }
            t11 = 0x0u;
        }
    end12:;
        {
            c.putF(o13, 0.0f);
            c.putF((o13 + 0x4u), 0.0f);
            c.putF((o13 + 0x8u), 0.0f);
            c.putF((o13 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1A9C88u, {I(t13), I((t11 + 0x80u)), I(o2), I(o13), I(o1)}); // cDamageUnit::AddDamageCollBox
        t14 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x620u), t14);
        c.put16((c.u32((self + 0x608u)) + 0x46u), 82);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 20);
        flag_2 = c.u32((self + 0x608u));
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.call(0x1FD668u, 0x1A9CC0u, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1346F8u, 0x1A9CE4u, {I(0x462FC0u), I(self), I(0u)}, {1.0f}); // cCollisionSolidManage::CreateUnit
    no_4 = 10;
    c.put32(o4, no_4);
    {
        c.put32(o14, 0);
        c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t16 = static_cast<uint8_t>(c.s32(o4) < c.s32(o15));
        }
        if (t16 != 0)
        {
            t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
            goto end16;
        }
        t15 = 0x0u;
    }
end16:;
    {
        c.putF(o16, 0.0f);
        c.putF((o16 + 0x4u), 0.5f);
        c.putF((o16 + 0x8u), 0.0f);
        c.putF((o16 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x1A9D44u, {I(0x462FC0u), I(self), I((t15 + 0x80u)), I(o16)}, {2.0f}); // cCollisionSolidManage::CreateSphere
    c.call(0x1351D8u, 0x1A9D54u, {I(0x462FC0u), I(self), I8(1u)}); // cCollisionSolidManage::SetActive
    vz_3 = 1e+01f;
    {
        c.putF(o17, 0.0f);
        c.putF((o17 + 0x4u), 0.0f);
        c.putF((o17 + 0x8u), vz_3);
        c.putF((o17 + 0xCu), 1.0f);
    }
    {
        c.putF(o18, 0.0f);
        c.putF((o18 + 0x4u), 0.0f);
        c.putF((o18 + 0x8u), 15.0f);
        c.putF((o18 + 0xCu), 1.0f);
    }
    vz_4 = 2e+01f;
    {
        c.putF(o19, 0.0f);
        c.putF((o19 + 0x4u), 0.0f);
        c.putF((o19 + 0x8u), vz_4);
        c.putF((o19 + 0xCu), 1.0f);
    }
    {
        c.putF(o20, 3.0f);
        c.putF((o20 + 0x4u), 5.5f);
        c.putF((o20 + 0x8u), 3.0f);
        c.putF((o20 + 0xCu), 1.0f);
    }
    c.unset(o21, 0x60u);
    c.copy(o21, 0x427BF0u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o21 + 0x20u));
    c.put32((sp + 0x8u), (o21 + 0x30u));
    c.put32((sp + 0x10u), (o21 + 0x40u));
    c.put32((sp + 0x18u), (o21 + 0x50u));
    c.call(0x12EAD8u, 0x1A9ED4u, {I(0x5CAE50u), I(self), I(mtx), I(o17), I(o3), I(o20), I(o21), I((o21 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t17 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t17);
    c.put32(sp, (o21 + 0x20u));
    c.put32((sp + 0x8u), (o21 + 0x30u));
    c.put32((sp + 0x10u), (o21 + 0x40u));
    c.put32((sp + 0x18u), (o21 + 0x50u));
    c.call(0x12EAD8u, 0x1A9F0Cu, {I(0x5CAE50u), I(self), I(mtx), I(o18), I(o3), I(o20), I(o21), I((o21 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t18 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x610u), t18);
    c.put32(sp, (o21 + 0x20u));
    c.put32((sp + 0x8u), (o21 + 0x30u));
    c.put32((sp + 0x10u), (o21 + 0x40u));
    c.put32((sp + 0x18u), (o21 + 0x50u));
    c.call(0x12EAD8u, 0x1A9F44u, {I(0x5CAE50u), I(self), I(mtx), I(o19), I(o3), I(o20), I(o21), I((o21 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t19 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x614u), t19);
    flag_3 = (c.u32((self + 0x60Cu)) + 0x8u);
    {
        c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
    flag_4 = (c.u32((self + 0x610u)) + 0x8u);
    {
        c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
    flag_5 = (c.u32((self + 0x614u)) + 0x8u);
    {
        c.put32(flag_5, c.u32(flag_5) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(200));
        hp = 200;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    flag_6 = (self + 0x5B8u);
    {
        c.put32(flag_6, c.u32(flag_6) & static_cast<uint32_t>((~(shl(1, 6)))));
    }
    flag_7 = (self + 0x5B8u);
    {
        c.put32(flag_7, c.u32(flag_7) | static_cast<uint32_t>((shl(1, 3))));
    }
    flag_8 = (self + 0x5B8u);
    {
        c.put32(flag_8, c.u32(flag_8) | static_cast<uint32_t>((shl(1, 7))));
    }
    flag_9 = (self + 0x5B8u);
    {
        c.put32(flag_9, c.u32(flag_9) | static_cast<uint32_t>((shl(1, 8))));
    }
    flag_10 = (self + 0x5B8u);
    {
        c.put32(flag_10, c.u32(flag_10) | static_cast<uint32_t>((shl(1, 10))));
    }
    flag_11 = (self + 0x5B8u);
    {
        c.put32(flag_11, c.u32(flag_11) | static_cast<uint32_t>((shl(1, 12))));
    }
    if (((static_cast<int32_t>(c.u32((self + 0x9ECu))) != 1250) && (static_cast<int32_t>(c.u32((self + 0x9F0u))) != 257)))
    {
        c.call(0x306528u, 0x1A9FDCu, {I(c.u32((self + 0x9ECu))), I(c.u32((self + 0x9F0u))), I(self), I(0x0u), I(3), I(0xFFFFFFFFu)}); // SetEffect
    }
    if (((static_cast<int32_t>(c.u32((self + 0x9F4u))) != 1250) && (static_cast<int32_t>(c.u32((self + 0x9F8u))) != 257)))
    {
        c.call(0x306528u, 0x1AA008u, {I(c.u32((self + 0x9F4u))), I(c.u32((self + 0x9F8u))), I(self), I(0x0u), I(11), I(self)}); // SetEffect
    }
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 4u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm59::getLockOnPos (FollowObjB_getHitPos)
template <class Env>
bool f1AA058(Env &env, R5900Context *ctx)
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
        c.call(0x1FD8D8u, 0x1AA084u, {I(c.u32((self + 0x604u))), I(c.s32((self + 0x618u)))}); // cDamageUnit::getCollUnit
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
            c.callAt(c.u32((t5 + 0x44u)), 0x1AA0C0u, {I(t4 + static_cast<uint32_t>(c.s16((t5 + 0x40u))))}); // getCenter__15cCollisionShape
            t6 = static_cast<uint32_t>(c.v0());
            self_3 = (self + 0x630u);
            {
                if (self_3 != t6)
                {
                    c.putF(self_3, c.f32(t6));
                    c.putF((self_3 + 0x4u), c.f32((t6 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((t6 + 0x8u)));
                }
                t7 = self_3;
            }
            c.putF((self + 0x634u), fsub(c.f32((self + 0x634u)), 2.0f));
            c.call(0x2DB6B0u, 0x1AA100u, {}); // Getplayer
            t8 = static_cast<uint32_t>(c.v0());
            t9 = c.u32((t8 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t9 + 0x84u)), 0x1AA114u, {I(t8 + static_cast<uint32_t>(c.s16((t9 + 0x80u))))}); // getPos__8cGameObj
            t10 = static_cast<uint32_t>(c.v0());
            if (flt(c.f32((self + 0x634u)), (fadd(c.f32((t10 + 0x4u)), 0.5f))))
            {
                c.call(0x2DB6B0u, 0x1AA138u, {}); // Getplayer
                t11 = static_cast<uint32_t>(c.v0());
                t12 = c.u32((t11 + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t12 + 0x84u)), 0x1AA14Cu, {I(t11 + static_cast<uint32_t>(c.s16((t12 + 0x80u))))}); // getPos__8cGameObj
                t13 = static_cast<uint32_t>(c.v0());
                c.putF((self + 0x634u), (fadd(c.f32((t13 + 0x4u)), 0.5f)));
            }
            result = (self + 0x630u);
            goto done;
        }
    }
    t14 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t14 + 0x84u)), 0x1AA170u, {I(self + static_cast<uint32_t>(c.s16((t14 + 0x80u))))}); // getPos__8cGameObj
    t15 = static_cast<uint32_t>(c.v0());
    result = t15;
done:
    c.returnI(result);
    return c.leave();
}

// cOm59::startBlink (SetField_9E0_1AA500)
template <class Env>
bool f1AA500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x9E0u), 8);
done:
    return c.leave();
}

// cOm59::R0_wait (cOmHitObj_damageStep)
template <class Env>
bool f1AA510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // R1_func
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1AA52Cu, {I(self), I(c.u32((self + 0x604u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            {
                c.put8((self + 0x2F4u), 1u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            flag = (self + 0x5B0u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
            }
            goto done;
        }
        c.call(0x1AA500u, 0x1AA570u, {I(self)}); // cOm59::startBlink
        no = 5;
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
                goto end3;
            }
            t2 = 0x0u;
        }
    end3:;
        pParts = t2;
        c.call(0x2CBA48u, 0x1AA5B8u, {I(0x5FEE00u), I(2u), I16(140), I(self), I(0x0u), I(pParts), I(0u), I(0)}); // cSnd::SeCall
    }
    c.unset(o3, 0x28u);
    c.put32(o3, 0xFFFF0000u);
    c.put32((o3 + 0x4u), 0x1AAFC8u); // R1_stay
    c.put32((o3 + 0x8u), 0xFFFF0000u);
    c.put32((o3 + 0xCu), 0x1AB168u); // R1_strike
    c.put32((o3 + 0x10u), 0xFFFF0000u);
    c.put32((o3 + 0x14u), 0x1AB8F8u); // R1_pullBack
    c.put32((o3 + 0x18u), 0xFFFF0000u);
    c.put32((o3 + 0x1Cu), 0x1AB730u); // R1_sweep
    c.put32((o3 + 0x20u), 0xFFFF0000u);
    c.put32((o3 + 0x24u), 0x1ABA20u); // R1_appear
    t4 = (o3 + c.u8((self + 0x2F5u)) * 8u);
    t5 = c.s16((t4 + 0x2u));
    t6 = self + static_cast<uint32_t>(c.s16(t4));
    if ((t5 >= 0)) // virtual
    {
        t8 = c.u32(self + static_cast<uint32_t>(c.s16((t4 + 0x4u)))) + static_cast<uint32_t>(t5 - 1) * 8u;
        t6 += static_cast<uint32_t>(c.s16(t8));
        t7 = c.u32((t8 + 0x4u));
    }
    else
        t7 = c.u32((t4 + 0x4u));
    c.callAt(t7, 0x1AA69Cu, {I(t6)});
    c.call(0x1B7EE0u, 0x1AA6ACu, {I(self)}, {3.0f}); // cOmBase::setPickUpButton
done:
    return c.leave();
}

// cOm59::R0_die (Tramp_func_001B79B0_001AA8B8)
template <class Env>
bool f1AA8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1AA8C8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm59::setPiece (func_001AA8D8)
template <class Env>
bool f1AA8D8(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1AA9A4u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.1f))));
    c.call(0x31D000u, 0x1AA9B8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.3f))));
    c.call(0x31D020u, 0x1AA9D8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.1f))));
    c.call(0x31D020u, 0x1AA9ECu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1AAA00u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1AAA14u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>((sub(no, 6))) * 96u) + 0x640u);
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
        c.call(0x16F640u, 0x1AAA84u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1AAA90u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1AAA9Cu, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1AAAACu, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1AAAB8u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1AAAC4u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1AAAECu, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm59::setAllPiece (func_001AAB10)
template <class Env>
bool f1AAB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t o{};
    uint32_t t1{};
    float s{};
    __m128i g2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FD668u, 0x1AAB3Cu, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FD668u, 0x1AAB50u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    if (c.u32((self + 0x60Cu)) != 0)
    {
        flag = (c.u32((self + 0x60Cu)) + 0x8u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
    if (c.u32((self + 0x610u)) != 0)
    {
        flag_2 = (c.u32((self + 0x610u)) + 0x8u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
    if (c.u32((self + 0x614u)) != 0)
    {
        flag_3 = (c.u32((self + 0x614u)) + 0x8u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
    c.call(0x1351D8u, 0x1AABACu, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        s = 0.005f;
        {
            vf4 = c.quad(o0);
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o0, vf4);
        }
        t1 = o0;
    }
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 0.099999994f));
    i = 6u;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 0xFu) && (static_cast<uint32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1AA8D8u, 0x1AAC30u, {I(self), I(static_cast<int32_t>(i)), I(o0), I(o1)}); // cOm59::setPiece
        }
        i = i + 1u;
    }
    c.call(0x306528u, 0x1AAC68u, {I(1u), I(0xAu), I(self), I(0x0u), I(10), I(self)}); // SetEffect
    c.put32((self + 0x9D0u), c.u32((self + 0x9D0u)) | 0x80000000u);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm59::setBreak (cOmBase_switchOff)
template <class Env>
bool f1AAC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FD668u, 0x1AACB4u, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FD668u, 0x1AACC8u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    if (c.u32((self + 0x60Cu)) != 0)
    {
        flag = (c.u32((self + 0x60Cu)) + 0x8u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
    if (c.u32((self + 0x610u)) != 0)
    {
        flag_2 = (c.u32((self + 0x610u)) + 0x8u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
    if (c.u32((self + 0x614u)) != 0)
    {
        flag_3 = (c.u32((self + 0x614u)) + 0x8u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
    c.call(0x1351D8u, 0x1AAD24u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.put32((self + 0x9D0u), c.u32((self + 0x9D0u)) | 0x80000000u);
    c.call(0x306200u, 0x1AAD44u, {I(self), I(3), I(2u)}); // KillEffect
    c.call(0x306200u, 0x1AAD54u, {I(self), I(11), I(2u)}); // KillEffect
    c.call(0x1B7280u, 0x1AAD64u, {I(self), I(1u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 2u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOm59::setParent (cOm59_setParent)
template <class Env>
bool f1AAD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParent{};
    int32_t partsNo{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    c.put32((self + 0x9A0u), pParent);
    c.put32((self + 0x9A4u), partsNo);
    self_2 = (self + 0x9B0u);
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
    self_3 = (self + 0x9C0u);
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
done:
    return c.leave();
}

// cOm59::moveParent (func_001AADE0)
template <class Env>
bool f1AADE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_3{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_4{};
    uint32_t t3{};
    uint32_t self_5{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t self_6{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t self_7{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_8{};
    uint32_t t6{};
    uint32_t self_9{};
    uint32_t o_3{};
    uint32_t t7{};
    uint32_t self_10{};
    uint32_t o_4{};
    uint32_t t8{};
    float t9{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x9A0u)) != 0)
    {
        if (c.s32((self + 0x9A4u)) >= 0)
        {
            self_2 = c.u32((self + 0x9A0u));
            no = c.s32((self + 0x9A4u));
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
                self_4 = c.u32((self + 0xF0u));
                {
                    if (self_4 != o3)
                    {
                        c.putF(self_4, c.f32(o3));
                        c.putF((self_4 + 0x4u), c.f32((o3 + 0x4u)));
                        c.putF((self_4 + 0x8u), c.f32((o3 + 0x8u)));
                    }
                    t3 = self_4;
                }
                self_5 = (self + 0x100u);
                o = (pParts + 0x100u);
                {
                    if (self_5 != o)
                    {
                        c.putF(self_5, c.f32(o));
                        c.putF((self_5 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((self_5 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t4 = self_5;
                }
            }
            self_6 = c.u32((self + 0xF0u));
            o_2 = (self + 0x9B0u);
            {
                vf4 = c.quad(self_6);
                vf5 = c.quad(o_2);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(self_6, vf4);
                t5 = self_6;
            }
            c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), c.f32((self + 0x9C4u))));
        }
        else
        {
            self_7 = c.u32((self + 0x9A0u));
            {
                vx_2 = c.f32((self_7 + 0xB0u));
                vy_2 = c.f32((self_7 + 0xB4u));
                vz_2 = c.f32((self_7 + 0xB8u));
                {
                    c.putF(o4, vx_2);
                    c.putF((o4 + 0x4u), vy_2);
                    c.putF((o4 + 0x8u), vz_2);
                    c.putF((o4 + 0xCu), 1.0f);
                }
            }
            self_8 = c.u32((self + 0xF0u));
            {
                if (self_8 != o4)
                {
                    c.putF(self_8, c.f32(o4));
                    c.putF((self_8 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((self_8 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t6 = self_8;
            }
            self_9 = c.u32((self + 0xF0u));
            o_3 = (self + 0x9B0u);
            {
                vf4 = c.quad(self_9);
                vf5 = c.quad(o_3);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(self_9, vf4);
                t7 = self_9;
            }
            self_10 = (self + 0x100u);
            o_4 = (c.u32((self + 0x9A0u)) + 0x100u);
            {
                if (self_10 != o_4)
                {
                    c.putF(self_10, c.f32(o_4));
                    c.putF((self_10 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_10 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t8 = self_10;
            }
            c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), c.f32((self + 0x9C4u))));
        }
        c.call(0x1F7D48u, 0x1AAF5Cu, {}, {c.f32((self + 0x104u))}); // Adjust_theta
        t9 = c.f0();
        c.putF((self + 0x104u), t9);
        if ((c.u32((c.u32((self + 0x9A0u)) + 0x250u)) & 2u) != 0)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFFDu);
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x9A0u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x9A0u)) + 0x250u)) & 0x10u) != 0)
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
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm59::isKeepDown (Level_rollChance)
template <class Env>
bool f1ABB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rate
    uint32_t self{};
    int32_t level{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    c.put32(o0, 0);
    c.put32((o0 + 0x4u), 0);
    c.put32((o0 + 0x8u), 0);
    c.put32((o0 + 0xCu), 6);
    c.put32((o0 + 0x10u), 6);
    c.put32((o0 + 0x14u), 3);
    if (level < 3)
    {
        result = 1;
        goto done;
    }
    c.call(0x31CEF8u, 0x1ABBB4u, {}); // Rnd
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>((remainder(static_cast<int32_t>(t1), c.s32((o0 + static_cast<uint32_t>(level) * 4u)))) == 0));
done:
    c.returnI(result);
    return c.leave();
}

// cOm59::isStrikeAgain (cOmBase_rollChance)
template <class Env>
bool f1ABBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rate
    uint32_t self{};
    int32_t level{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    if ((c.u32((self + 0x9D0u)) & 0x20000000u) != 0)
    {
        result = 0;
        goto done;
    }
    c.put32(o0, 0);
    c.put32((o0 + 0x4u), 0);
    c.put32((o0 + 0x8u), 0);
    c.put32((o0 + 0xCu), 6);
    c.put32((o0 + 0x10u), 6);
    c.put32((o0 + 0x14u), 3);
    if (level == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x31CEF8u, 0x1ABC54u, {}); // Rnd
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>((remainder(static_cast<int32_t>(t1), c.s32((o0 + static_cast<uint32_t>(level) * 4u)))) == 0));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm59__tf
template <class Env>
bool f1ABCA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786008u) == 0)
    {
        c.call(0x1B8058u, 0x1ABCCCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1ABCE4u, {I(0x786008u), I(0x427DA0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786008u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm5a.cpp

// cOm5a::cOm5a (cOm5a__ctor)
template <class Env>
bool f1ABD40(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1ABD54u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427E60u);
    self_2 = (self + 0x630u);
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

// cOm5a::~cOm5a (cOm5a__dtor)
template <class Env>
bool f1ABE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427E60u);
    if (c.u32((self + 0x624u)) != 0)
    {
        c.call(0x1FE278u, 0x1ABE44u, {I(0x574380u), I(c.u32((self + 0x624u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x624u), 0x0u);
    }
    if (c.u32((self + 0x628u)) != 0)
    {
        c.call(0x1FE148u, 0x1ABE5Cu, {I(0x574380u), I(c.u32((self + 0x628u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x628u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1ABE6Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm5a::Initialize (cOm5a_Initialize)
template <class Env>
bool f1ABE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o2 = sp + 0x18u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // giveSize
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // giveOfs
    [[maybe_unused]] const uint32_t o7 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o13 = sp + 0x80u; // attr
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    float rate{};
    int32_t hp{};
    uint32_t t5{};
    int32_t hp_2{};
    uint32_t t6{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t t9{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t10{};
    float s{};
    __m128i g11{};
    float vy_2{};
    uint32_t mtx{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1ABEACu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 5.0f);
        c.putF((o0 + 0x4u), 3.0f);
        c.putF((o0 + 0x8u), 0.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.5f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1ABF14u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x624u), t1);
    if (c.u32((self + 0x624u)) != 0)
    {
        t4 = c.u32((self + 0x624u));
        no = 0;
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
        c.call(0x1FDAF0u, 0x1ABF54u, {I(t4), I((t2 + 0x80u)), I(o1)}, {0.7f}); // cDamageUnit::AddDamageCollSphere
        flag = c.u32((self + 0x624u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.call(0x1FD668u, 0x1ABF70u, {I(c.u32((self + 0x624u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        case 1:;
        default:;
        rate = 1.0f;
        break;
        case 2:;
        rate = 1.4f;
        break;
        case 3:;
        rate = 1.8000001f;
        break;
        case 4:;
        rate = 2.3f;
        break;
        case 5:;
        rate = 2.7f;
        break;
        case 6:;
        rate = 3.1f;
        break;
        case 7:;
        rate = 3.6f;
        break;
        case 8:;
        rate = 4.0f;
        break;
    }
    c.call(0x31ED08u, 0x1AC040u, {}, {(fmul(rate, 8e+01f))}); // fptoui
    t5 = static_cast<uint32_t>(c.v0());
    hp = static_cast<int32_t>(t5);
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
    {
        c.putF(o5, 2.3f);
        c.putF((o5 + 0x4u), 0.4f);
        c.putF((o5 + 0x8u), 1.4f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.4f);
        c.putF((o6 + 0x8u), 0.7f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x1AC0CCu, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x628u), t6);
    if (c.u32((self + 0x628u)) != 0)
    {
        t9 = c.u32((self + 0x628u));
        no_2 = 0;
        c.put32(o2, no_2);
        {
            c.put32(o7, 0);
            c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(c.s32(o2) < c.s32(o8));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end9;
            }
            t7 = 0x0u;
        }
    end9:;
        {
            c.putF(o9, 0.0f);
            c.putF((o9 + 0x4u), 0.0f);
            c.putF((o9 + 0x8u), 0.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1AC124u, {I(t9), I((t7 + 0x80u)), I(o6), I(o9), I(o5)}); // cDamageUnit::AddDamageCollBox
        c.put16((c.u32((self + 0x628u)) + 0x46u), 55);
        c.put32((c.u32((self + 0x628u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1AC148u, {I(c.u32((self + 0x628u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o10, vx);
        c.putF((o10 + 0x4u), vy);
        c.putF((o10 + 0x8u), vz);
        c.putF((o10 + 0xCu), 1.0f);
    }
    {
        s = 0.1f;
        {
            vf4 = c.quad(o10);
            g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g11));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o10, vf4);
        }
        t10 = o10;
    }
    vy_2 = (fmul(c.f32((o0 + 0x4u)), 0.5f));
    {
        c.putF(o11, 0.0f);
        c.putF((o11 + 0x4u), vy_2);
        c.putF((o11 + 0x8u), 0.0f);
        c.putF((o11 + 0xCu), 1.0f);
    }
    {
        c.putF(o12, 0.0f);
        c.putF((o12 + 0x4u), 0.0f);
        c.putF((o12 + 0x8u), 0.0f);
        c.putF((o12 + 0xCu), 1.0f);
    }
    c.unset(o13, 0x60u);
    c.copy(o13, 0x422630u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o13 + 0x20u));
    c.put32((sp + 0x8u), (o13 + 0x30u));
    c.put32((sp + 0x10u), (o13 + 0x40u));
    c.put32((sp + 0x18u), (o13 + 0x50u));
    c.call(0x12EAD8u, 0x1AC2C0u, {I(0x5CAE50u), I(self), I(mtx), I(o11), I(o12), I(o10), I(o13), I((o13 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
    }
    flag_3 = (self + 0x5B8u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 7))));
    }
    flag_4 = (self + 0x5B8u);
    {
        c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 8))));
    }
    c.call(0x1ADA70u, 0x1AC2E0u, {I(self)}, {3.1f}); // cOm5a::setOpenHeight
    c.call(0x1ADAE8u, 0x1AC2E8u, {I(self)}); // cOm5a::setFaceOpen
    if (c.u32((self + 0x5E0u)) != 0)
    {
        switch (static_cast<int32_t>(c.u8((c.u32((self + 0x5E0u)) + 0x2Cu))))
        {
            case 0:;
            default:;
            c.call(0x1ADA88u, 0x1AC314u, {I(self), I(0u)}); // cOm5a::setOpenType
            break;
            case 1:;
            c.call(0x1ADA88u, 0x1AC324u, {I(self), I(1u)}); // cOm5a::setOpenType
            break;
        }
    }
    else
    {
        c.call(0x1ADA88u, 0x1AC334u, {I(self), I(0u)}); // cOm5a::setOpenType
    }
    c.put8((self + 0x60Eu), 0u);
    c.put16((self + 0x610u), 0);
    flag_5 = (self + 0x5A0u);
    {
        c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 4))));
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOm5a::moveShake (cOmShake_updateHeight)
template <class Env>
bool f1AC908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x610u))) > 0)
    {
        c.put16((self + 0x610u), static_cast<int16_t>(c.s16((self + 0x610u)) - 1));
        if (static_cast<int32_t>(c.s16((self + 0x610u))) != 0)
        {
            c.call(0x31D020u, 0x1AC93Cu, {}); // fRand1_1
            t1 = c.f0();
            c.putF((c.u32((self + 0xF0u)) + 0x4u), (fadd(c.f32((self + 0x614u)), (fmul(t1, 0.015f)))));
        }
        else
        {
            c.putF((c.u32((self + 0xF0u)) + 0x4u), c.f32((self + 0x614u)));
        }
    }
done:
    return c.leave();
}

// cOm5a::R1_wait (Obj0000_Set_Byte_2F5_If_Field_618_GE_29)
template <class Env>
bool f1ACB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x618u)) > 40)
    {
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOm5a::R0_end (func_001AD818)
template <class Env>
bool f1AD818(Env &env, R5900Context *ctx)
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
    int32_t no_3{};
    uint32_t t5{};
    uint8_t t6{};
    int32_t no_4{};
    uint32_t t7{};
    uint8_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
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
        c.putF((t3 + 0x104u), 0.0f);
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
            goto end5;
        }
        t5 = 0x0u;
    }
end5:;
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
                goto end7;
            }
            t7 = 0x0u;
        }
    end7:;
        c.putF((t7 + 0x104u), 0.0f);
    }
done:
    return c.leave();
}

// cOm5a::R0_die (Tramp_func_001B79B0_001AD8C8)
template <class Env>
bool f1AD8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1AD8D8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm5a::setClose (cOm5a_setClose)
template <class Env>
bool f1AD8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x60Du))) == 1)
    {
        c.put8((self + 0x60Eu), 1u);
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

// cOm5a::setOpenFix (cOm5a_setOpenFix)
template <class Env>
bool f1AD918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t flag{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x60Du)) != 0))
    {
        c.unset(o0, 0x10u);
        t1 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t1 + 0x84u)), 0x1AD948u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
        t2 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t2);
            c.putQuad(o0, vf4);
        }
        if (static_cast<int32_t>(c.u32((self + 0x600u))) == 0)
        {
            c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), c.f32((self + 0x790u))));
        }
        else
        {
            c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x790u))));
        }
        t3 = c.u32((self + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t3 + 0x74u)), 0x1AD98Cu, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o0)}); // setPos__7cOmBaseRC4cVec
        c.put8((self + 0x60Du), 1u);
        flag = (self + 0x5B8u);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 8)))));
        }
        {
            c.put8((self + 0x2F4u), 3u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm5a::setCloseFix (cOm5a_setCloseFix)
template <class Env>
bool f1AD9C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t flag{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x60Du))) == 1)
    {
        c.unset(o0, 0x10u);
        t1 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t1 + 0x84u)), 0x1AD9FCu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
        t2 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t2);
            c.putQuad(o0, vf4);
        }
        if (static_cast<int32_t>(c.u32((self + 0x600u))) == 0)
        {
            c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x790u))));
        }
        else
        {
            c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), c.f32((self + 0x790u))));
        }
        t3 = c.u32((self + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t3 + 0x74u)), 0x1ADA40u, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o0)}); // setPos__7cOmBaseRC4cVec
        c.put8((self + 0x60Du), 0u);
        flag = (self + 0x5B8u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 8))));
        }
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

// cOm5a::setOpenHeight (func_001ADA70)
template <class Env>
bool f1ADA70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float height{};
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
    c.putF((self + 0x790u), height);
done:
    return c.leave();
}

// cOm5a::isOpen (cOm5a_isOpen)
template <class Env>
bool f1ADA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x60Du));
done:
    c.returnI(result);
    return c.leave();
}

// cOm5a::isActive (cOm5a_isActive)
template <class Env>
bool f1ADA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x60Eu));
done:
    c.returnI(result);
    return c.leave();
}

// cOm5a::setOpenType (cOm5a_setOpenType)
template <class Env>
bool f1ADA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u32((self + 0x600u))) != static_cast<int32_t>(type))
    {
        if (static_cast<int32_t>(c.u8((self + 0x60Du))) == 1)
        {
            c.call(0x1AD9C8u, 0x1ADAC0u, {I(self)}); // cOm5a::setCloseFix
            c.put32((self + 0x600u), type);
            c.call(0x1AD918u, 0x1ADACCu, {I(self)}); // cOm5a::setOpenFix
        }
        else
        {
            c.put32((self + 0x600u), type);
        }
    }
done:
    return c.leave();
}

// cOm5a::setFaceOpen (cOm5a_setFaceOpen)
template <class Env>
bool f1ADAE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x604u), 0.0f);
    c.put32((self + 0x608u), 1);
done:
    return c.leave();
}

// cOm5a::setFaceClose (cOm5a_setFaceClose)
template <class Env>
bool f1ADAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x608u), 2);
    c.putF((self + 0x604u), 0.0f);
    if (c.u32((self + 0x624u)) != 0)
    {
        c.call(0x1FD668u, 0x1ADB20u, {I(c.u32((self + 0x624u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm5a__tf
template <class Env>
bool f1ADB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786018u) == 0)
    {
        c.call(0x1B8058u, 0x1ADB54u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1ADB6Cu, {I(0x786018u), I(0x427F10u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786018u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm5c.cpp

// cOm5c::cOm5c (cOm5c__ctor)
template <class Env>
bool f1ADB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1ADB9Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x427F48u);
    c.put32((self + 0x620u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm5c::~cOm5c (cOm5c__dtor)
template <class Env>
bool f1ADBC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x427F48u);
    c.call(0x1B6F38u, 0x1ADBDCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm5c::Initialize (cModel_hideAndClearState)
template <class Env>
bool f1ADBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1ADBFCu, {I(self)}); // cOmBase::Initialize
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.put32((self + 0x600u), 0u);
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 6)))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm5c::R0_wait (func_001ADD20)
template <class Env>
bool f1ADD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BDC60u + c.u8((self + 0x2F5u)) * 8u);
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
    c.callAt(t4, 0x1ADDB4u, {I(t3)});
    c.call(0x149EB8u, 0x1ADDBCu, {I(self)}); // cModel::calcParts
    c.call(0x14A038u, 0x1ADDC4u, {I(self)}); // cModel::calcWorldParts
done:
    return c.leave();
}

// cOm5c::R0_die (Tramp_func_001B79B0_001ADDD8)
template <class Env>
bool f1ADDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1ADDE8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm5c::setArm (cOm5c_setArm)
template <class Env>
bool f1AE5B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t pArm{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    pArm = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    if (((pArm != 0) && (no < 2u)))
    {
        self_2 = c.u32((pArm + 0xF0u));
        {
            c.putF(self_2, 0.0f);
            c.putF((self_2 + 0x4u), 0.0f);
            c.putF((self_2 + 0x8u), 0.0f);
        }
        self_3 = (pArm + 0x100u);
        {
            c.putF(self_3, 0.0f);
            c.putF((self_3 + 0x4u), 0.0f);
            c.putF((self_3 + 0x8u), 0.0f);
        }
        c.call(0x1AAD88u, 0x1AE60Cu, {I(pArm), I(self), I((-1)), I(pos), I(rot)}); // cOm59::setParent
        c.put32(((self + no * 4u) + 0x604u), pArm);
    }
done:
    return c.leave();
}

// cOm5c::isStop (func_001AE630)
template <class Env>
bool f1AE630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t broken{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    broken = 0;
    if (((c.u32((self + 0x604u)) != 0) && (!((c.u32((c.u32((self + 0x604u)) + 0x9D0u)) & 0x80000000u) != 0))))
    {
        if ((c.u32((c.u32((self + 0x604u)) + 0x9D0u)) & 0x40000000u) != 0)
        {
            result = 1;
            goto done;
        }
    }
    else
    {
        broken = add(broken, 1);
    }
    if (((c.u32((self + 0x608u)) != 0) && (!((c.u32((c.u32((self + 0x608u)) + 0x9D0u)) & 0x80000000u) != 0))))
    {
        if ((c.u32((c.u32((self + 0x608u)) + 0x9D0u)) & 0x40000000u) != 0)
        {
            result = 1;
            goto done;
        }
    }
    else
    {
        broken = add(broken, 1);
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(broken >= 2));
done:
    c.returnI(result);
    return c.leave();
}

// cOm5c::getTurnSpeed (cGameObj_getLevelSpeedScale)
template <class Env>
bool f1AE6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    int32_t t1{};
    float result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA010u, 0x1AE6BCu, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    level = t1;
    level = ((level < 6) ? level : 5);
    result = (fmul(c.f32((0x428000u + static_cast<uint32_t>(level) * 4u)), c.f32((self + 0x5A8u))));
done:
    c.returnF(result);
    return c.leave();
}

// cOm5c::getReach (func_001AE700)
template <class Env>
bool f1AE700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t reach{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    reach = 0;
    if (flt(2e+02f, c.f32((self + 0x614u))))
    {
        reach = 1;
    }
    if (flt(3.2e+02f, c.f32((self + 0x614u))))
    {
        reach = 2;
    }
    result = reach;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm5c__tf
template <class Env>
bool f1AE748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786028u) == 0)
    {
        c.call(0x1B8058u, 0x1AE76Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1AE784u, {I(0x786028u), I(0x427FF8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786028u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm5d.cpp

// cOm5d::cOm5d (cOm5d__ctor)
template <class Env>
bool f1AE798(Env &env, R5900Context *ctx)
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
    uint32_t i{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1AE7C0u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428090u);
    t1 = (self + 0x620u);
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
            c.call(0x16F640u, 0x1AE7F0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    self_6 = (self + 0x990u);
    {
        self_7 = (self_6 + 0x50u);
        {
            c.putQuad(self_7, vf0);
        }
        self_8 = (self_6 + 0x60u);
        {
            c.putQuad(self_8, vf0);
        }
        self_9 = (self_6 + 0x70u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_6 + 0x80u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_6 + 0x90u);
        {
            c.putQuad(self_11, vf0);
        }
        self_12 = (self_6 + 0xA0u);
        {
            c.putQuad(self_12, vf0);
        }
        self_13 = (self_6 + 0xB0u);
        {
            c.putQuad(self_13, vf0);
        }
        self_14 = (self_6 + 0xC0u);
        {
            c.putQuad(self_14, vf0);
        }
        self_15 = (self_6 + 0xD0u);
        {
            c.putQuad(self_15, vf0);
        }
        self_16 = (self_6 + 0xE0u);
        {
            c.putQuad(self_16, vf0);
        }
        self_17 = (self_6 + 0xF0u);
        {
            c.putQuad(self_17, vf0);
        }
        self_18 = (self_6 + 0x100u);
        {
            c.putQuad(self_18, vf0);
        }
        self_19 = (self_6 + 0x110u);
        {
            c.putQuad(self_19, vf0);
        }
        self_20 = (self_6 + 0x120u);
        {
            c.putQuad(self_20, vf0);
        }
        c.put8(self_6, 0u);
        c.put8((self_6 + 0x1u), 0u);
        c.put8((self_6 + 0x2u), 0u);
        c.put32((self_6 + 0x4u), 0x0u);
        c.put32((self_6 + 0x8u), 0x0u);
        c.putF((self_6 + 0x30u), 0.0f);
        c.putF((self_6 + 0x34u), 0.0f);
        c.putF((self_6 + 0x38u), 0.0f);
        c.putF((self_6 + 0x3Cu), 0.0f);
        c.putF((self_6 + 0x130u), 0.0f);
        c.putF((self_6 + 0x134u), 0.0f);
        c.putF((self_6 + 0x138u), 0.0f);
        c.putF((self_6 + 0x13Cu), 0.0f);
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.put32(((self_6 + i * 4u) + 0xCu), 0x0u);
            }
            i = i + 1u;
        }
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm5d::~cOm5d (cOm5d__dtor)
template <class Env>
bool f1AE8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428090u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1AE8ECu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x1AE904u, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x604u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1AE914u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm5d::Initialize (cOm5d_Initialize)
template <class Env>
bool f1AE928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x4u; // a temporary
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
    uint32_t self{};
    float radius{};
    float vy{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    int32_t hp{};
    float t5{};
    float rate{};
    uint32_t t6{};
    int32_t hp_2{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    float vy_2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no_3{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    uint32_t flag_6{};
    uint32_t flag_7{};
    uint32_t flag_8{};
    int32_t no_5{};
    uint32_t t13{};
    uint8_t t14{};
    int32_t no_6{};
    uint32_t t15{};
    uint8_t t16{};
    int32_t no_7{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t t19{};
    int32_t no_8{};
    uint32_t t20{};
    uint8_t t21{};
    int32_t no_9{};
    uint32_t t22{};
    uint8_t t23{};
    uint32_t t24{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1AE944u, {I(self)}); // cOmBase::Initialize
    radius = 0.5f;
    vy = (-1.0f);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1AE980u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t4 = c.u32((self + 0x600u));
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
        c.call(0x1FDC00u, 0x1AE9D4u, {I(t4), I((t2 + 0x80u)), I(o0), I(0x747B00u)}, {(fsub(2.2f, radius)), 0.5f}); // cDamageUnit::AddDamageCollCylinder
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.call(0x1FD668u, 0x1AE9F0u, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        switch (static_cast<int32_t>(c.u8(0x747A51u)))
        {
            default:;
            case 1:;
            rate = 1.0f;
            break;
            case 2:;
            rate = 1.3f;
            break;
            case 3:;
            rate = 1.6f;
            break;
            case 4:;
            rate = 2.0f;
            break;
            case 5:;
            rate = 2.3f;
            break;
            case 6:;
            rate = 2.6f;
            break;
            case 7:;
            rate = 3.0f;
            break;
            case 8:;
            rate = 3.3f;
            break;
        }
        t5 = rate;
    }
    c.call(0x31ED08u, 0x1AEABCu, {}, {(fmul(t5, 1.4e+02f))}); // fptoui
    t6 = static_cast<uint32_t>(c.v0());
    hp = static_cast<int32_t>(t6);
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
    c.call(0x1346F8u, 0x1AEAF8u, {I(0x462FC0u), I(self), I(1u)}, {0.3f}); // cCollisionSolidManage::CreateUnit
    no_2 = 0;
    c.put32(o1, no_2);
    {
        c.put32(o4, 0);
        c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t8 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
        }
        if (t8 != 0)
        {
            t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end7;
        }
        t7 = 0x0u;
    }
end7:;
    vy_2 = (fadd(radius, c.f32((o0 + 0x4u))));
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), vy_2);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x1AEB54u, {I(0x462FC0u), I(self), I((t7 + 0x80u)), I(o6)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.call(0x1B7280u, 0x1AEB64u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEB74u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEB84u, {I(self), I(2u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEB94u, {I(self), I(3u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AEBA4u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no_3 = i;
            c.put32(o1, no_3);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t10 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o7)) && (c.s32(o1) < c.s32(o8))));
                }
                if (t10 != 0)
                {
                    t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end11;
                }
                t9 = 0x0u;
            }
        end11:;
            flag_2 = (t9 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_4 = i;
            c.put32(o1, no_4);
            {
                c.put32(o9, 0);
                c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t12 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o9)) && (c.s32(o1) < c.s32(o10))));
                }
                if (t12 != 0)
                {
                    t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end14;
                }
                t11 = 0x0u;
            }
        end14:;
            flag_3 = (t11 + 0x154u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    flag_4 = (self + 0x5B8u);
    {
        c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 3))));
    }
    flag_5 = (self + 0x5B8u);
    {
        c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 7))));
    }
    flag_6 = (self + 0x5B8u);
    {
        c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, 8))));
    }
    flag_7 = (self + 0x5B8u);
    {
        c.put32(flag_7, c.u32(flag_7) | static_cast<uint32_t>((shl(1, 12))));
    }
    flag_8 = (self + 0x5B8u);
    {
        c.put32(flag_8, c.u32(flag_8) | static_cast<uint32_t>((shl(1, 13))));
    }
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x1AEC84u, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.put32((self + 0x980u), 0);
    c.put8((self + 0xAF0u), 0u);
    no_5 = 1;
    c.put32(o1, no_5);
    {
        c.put32(o11, 0);
        c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(c.s32(o1) < c.s32(o12));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end22;
        }
        t13 = 0x0u;
    }
end22:;
    if (t13 != 0)
    {
        no_6 = 1;
        c.put32(o1, no_6);
        {
            c.put32(o13, 0);
            c.put32(o14, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t16 = static_cast<uint8_t>(c.s32(o1) < c.s32(o14));
            }
            if (t16 != 0)
            {
                t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end24;
            }
            t15 = 0x0u;
        }
    end24:;
        c.putF((self + 0x60Cu), c.f32((c.u32((t15 + 0xD0u)) + 0x4u)));
        no_7 = 1;
        c.put32(o1, no_7);
        {
            c.put32(o15, 0);
            c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t18 = static_cast<uint8_t>(c.s32(o1) < c.s32(o16));
            }
            if (t18 != 0)
            {
                t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end26;
            }
            t17 = 0x0u;
        }
    end26:;
        t19 = c.u32((t17 + 0xD0u));
        c.putF((t19 + 0x4u), fsub(c.f32((t19 + 0x4u)), 0.4f));
    }
    no_8 = 0;
    c.put32(o1, no_8);
    {
        c.put32(o17, 0);
        c.put32(o18, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t21 = static_cast<uint8_t>(c.s32(o1) < c.s32(o18));
        }
        if (t21 != 0)
        {
            t20 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end28;
        }
        t20 = 0x0u;
    }
end28:;
    if (t20 != 0)
    {
        no_9 = 0;
        c.put32(o1, no_9);
        {
            c.put32(o19, 0);
            c.put32(o20, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t23 = static_cast<uint8_t>(c.s32(o1) < c.s32(o20));
            }
            if (t23 != 0)
            {
                t22 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end30;
            }
            t22 = 0x0u;
        }
    end30:;
        t24 = c.u32((t22 + 0xD0u));
        c.putF((t24 + 0x4u), fsub(c.f32((t24 + 0x4u)), 2.4f));
    }
    c.put32((self + 0xAF4u), 0);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm5d::startShake (func_001AEEA8)
template <class Env>
bool f1AEEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t time{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int16_t>(c.arg(1));
    c.put16((self + 0x986u), time);
    if (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 1)
    {
        c.call(0x31CFE0u, 0x1AEED4u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        if ((t1 & 1u) != 0)
        {
            c.call(0x2A8578u, 0x1AEF04u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x14u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        }
        else
        {
            c.call(0x2A8578u, 0x1AEF30u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x18u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        }
    }
done:
    return c.leave();
}

// cOm5d::R1_sink (func_001AF680)
template <class Env>
bool f1AF680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    float vy{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        vy = (-2.4f);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        c.call(0x1C6898u, 0x1AF710u, {I((self + 0x990u)), I(self), I(0), I(0xD2u), I(o0)}, {0.2f, 0.0f}); // cOmSub::initMove1_pos
        c.call(0x1C7D50u, 0x1AF734u, {I((self + 0x990u)), I(5u), I(0u)}, {4.0f, 2.0f, 0.0f}); // cOmSub::setVibration
        c.put8((self + 0x2F6u), 1u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x2A8578u, 0x1AF764u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.call(0x306528u, 0x1AF784u, {I(0u), I(0x50u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1AF7ACu, {I(0x5FEE00u), I(0u), I16(263), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0xAF4u), t1);
        break;
        case 1:;
        c.call(0x157C18u, 0x1AF7BCu, {I(self)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.call(0x2A8578u, 0x1AF7E8u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        }
        c.call(0x1C3F38u, 0x1AF7F0u, {I((self + 0x990u))}); // cOmSub::move
        t3 = static_cast<int32_t>(c.v0());
        if (!(t3 != 0))
        {
            c.put8((self + 0xAF0u), 0u);
            if (c.u32((self + 0x600u)) != 0)
            {
                c.call(0x1FD668u, 0x1AF80Cu, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
            }
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
            flag = (self + 0x5B8u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 13))));
            }
            if (c.s32((self + 0xAF4u)) != 0)
            {
                c.call(0x2CBBA0u, 0x1AF838u, {I(0x5FEE00u), I(static_cast<uint32_t>(c.s32((self + 0xAF4u))))}); // cSnd::SeStop
                c.put32((self + 0xAF4u), 0);
            }
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// cOm5d::R0_die (Tramp_func_001B79B0_001AFBB0)
template <class Env>
bool f1AFBB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1AFBC0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm5d::setPiece (func_001AFBD0)
template <class Env>
bool f1AFBD0(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1AFCA0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1AFCC0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1AFCD4u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1AFCE8u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1AFCFCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1AFD10u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x620u);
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
        c.call(0x16F640u, 0x1AFD80u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1AFD8Cu, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1AFD98u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1AFDA8u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1AFDB4u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1AFDC0u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1AFDE8u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm5d::setAllPiece (SwitchToSecondPose)
template <class Env>
bool f1AFE10(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x1AFE3Cu, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x1AFE50u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AFE60u, {I(self), I(1u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AFE70u, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AFE80u, {I(self), I(3u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1AFE90u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1AFEA0u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1AFEB0u, {I(self), I(1u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1AFEC0u, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1AFED0u, {I(self), I(3u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1AFEE0u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 2;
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
    c.call(0x149EB8u, 0x1AFFC8u, {I(self)}); // cModel::calcParts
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
    i_2 = 2;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1AFBD0u, 0x1B0040u, {I(self), I(i_2), I(o5), I(o6)}); // cOm5d::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}
}

extern const Function kCode1A[198] = {
    {"func_001A00B0", 0x1A00B0u, &callEntry<&f1A00B0<kamite::native::RealEnv>>},
    {"GetTypeDescriptorB_1A00D0", 0x1A00D0u, &callEntry<&f1A00D0<kamite::native::RealEnv>>},
    {"InitVu0SlotArray4_1A0120", 0x1A0120u, &callEntry<&f1A0120<kamite::native::RealEnv>>},
    {"FreeActorResourcesC_1A01A8", 0x1A01A8u, &callEntry<&f1A01A8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox_20", 0x1A0208u, &callEntry<&f1A0208<kamite::native::RealEnv>>},
    {"func_001A0320", 0x1A0320u, &callEntry<&f1A0320<kamite::native::RealEnv>>},
    {"GetTypeDescriptorC_1A0340", 0x1A0340u, &callEntry<&f1A0340<kamite::native::RealEnv>>},
    {"InitVu0SlotArray5_1A0390", 0x1A0390u, &callEntry<&f1A0390<kamite::native::RealEnv>>},
    {"FreeActorResourcesD_1A0418", 0x1A0418u, &callEntry<&f1A0418<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox12x15x12", 0x1A0478u, &callEntry<&f1A0478<kamite::native::RealEnv>>},
    {"func_001A0598", 0x1A0598u, &callEntry<&f1A0598<kamite::native::RealEnv>>},
    {"GetTypeDescriptorD_1A05B8", 0x1A05B8u, &callEntry<&f1A05B8<kamite::native::RealEnv>>},
    {"InitVu0SlotArray5B_1A0608", 0x1A0608u, &callEntry<&f1A0608<kamite::native::RealEnv>>},
    {"FreeActorResourcesE_1A0690", 0x1A0690u, &callEntry<&f1A0690<kamite::native::RealEnv>>},
    {"cOm43_Initialize", 0x1A06F0u, &callEntry<&f1A06F0<kamite::native::RealEnv>>},
    {"func_001A0810", 0x1A0810u, &callEntry<&f1A0810<kamite::native::RealEnv>>},
    {"GetTypeDescriptorE_1A0830", 0x1A0830u, &callEntry<&f1A0830<kamite::native::RealEnv>>},
    {"InitVu0SlotArray4B_1A0880", 0x1A0880u, &callEntry<&f1A0880<kamite::native::RealEnv>>},
    {"FreeActorResourcesF_1A0908", 0x1A0908u, &callEntry<&f1A0908<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox10x20x10", 0x1A0968u, &callEntry<&f1A0968<kamite::native::RealEnv>>},
    {"func_001A0A80", 0x1A0A80u, &callEntry<&f1A0A80<kamite::native::RealEnv>>},
    {"GetTypeDescriptorF_1A0AA0", 0x1A0AA0u, &callEntry<&f1A0AA0<kamite::native::RealEnv>>},
    {"InitObjSlots_1A0AF0", 0x1A0AF0u, &callEntry<&f1A0AF0<kamite::native::RealEnv>>},
    {"cOm45__dtor", 0x1A0B78u, &callEntry<&f1A0B78<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox", 0x1A0BD8u, &callEntry<&f1A0BD8<kamite::native::RealEnv>>},
    {"func_001A0CF8", 0x1A0CF8u, &callEntry<&f1A0CF8<kamite::native::RealEnv>>},
    {"GetObjSingleton_1A0D18", 0x1A0D18u, &callEntry<&f1A0D18<kamite::native::RealEnv>>},
    {"InitObjSlots_1A0D68", 0x1A0D68u, &callEntry<&f1A0D68<kamite::native::RealEnv>>},
    {"cOm46__dtor", 0x1A0DF0u, &callEntry<&f1A0DF0<kamite::native::RealEnv>>},
    {"cOm46_Initialize", 0x1A0E98u, &callEntry<&f1A0E98<kamite::native::RealEnv>>},
    {"func_001A1690", 0x1A1690u, &callEntry<&f1A1690<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A20A8", 0x1A20A8u, &callEntry<&f1A20A8<kamite::native::RealEnv>>},
    {"func_001A20C8", 0x1A20C8u, &callEntry<&f1A20C8<kamite::native::RealEnv>>},
    {"func_001A2350", 0x1A2350u, &callEntry<&f1A2350<kamite::native::RealEnv>>},
    {"func_001A23C0", 0x1A23C0u, &callEntry<&f1A23C0<kamite::native::RealEnv>>},
    {"cOm46__tf", 0x1A2550u, &callEntry<&f1A2550<kamite::native::RealEnv>>},
    {"cOm47__ctor", 0x1A25A0u, &callEntry<&f1A25A0<kamite::native::RealEnv>>},
    {"OwnerObj_destroyOwnedPair", 0x1A2630u, &callEntry<&f1A2630<kamite::native::RealEnv>>},
    {"cOm47_Initialize", 0x1A26C0u, &callEntry<&f1A26C0<kamite::native::RealEnv>>},
    {"func_001A2D50", 0x1A2D50u, &callEntry<&f1A2D50<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A34A0", 0x1A34A0u, &callEntry<&f1A34A0<kamite::native::RealEnv>>},
    {"func_001A34C0", 0x1A34C0u, &callEntry<&f1A34C0<kamite::native::RealEnv>>},
    {"func_001A37F0", 0x1A37F0u, &callEntry<&f1A37F0<kamite::native::RealEnv>>},
    {"func_001A3860", 0x1A3860u, &callEntry<&f1A3860<kamite::native::RealEnv>>},
    {"cOm47__tf", 0x1A3A48u, &callEntry<&f1A3A48<kamite::native::RealEnv>>},
    {"cOm48__ctor", 0x1A3A98u, &callEntry<&f1A3A98<kamite::native::RealEnv>>},
    {"cOm48__dtor", 0x1A3B20u, &callEntry<&f1A3B20<kamite::native::RealEnv>>},
    {"cOm48_Initialize", 0x1A3B80u, &callEntry<&f1A3B80<kamite::native::RealEnv>>},
    {"func_001A3CA0", 0x1A3CA0u, &callEntry<&f1A3CA0<kamite::native::RealEnv>>},
    {"cOm48__tf", 0x1A3CC0u, &callEntry<&f1A3CC0<kamite::native::RealEnv>>},
    {"cOm49__ctor", 0x1A3D10u, &callEntry<&f1A3D10<kamite::native::RealEnv>>},
    {"cOm49__dtor", 0x1A3D98u, &callEntry<&f1A3D98<kamite::native::RealEnv>>},
    {"cOm49_Initialize", 0x1A3E10u, &callEntry<&f1A3E10<kamite::native::RealEnv>>},
    {"func_001A3FD8", 0x1A3FD8u, &callEntry<&f1A3FD8<kamite::native::RealEnv>>},
    {"func_001A4010", 0x1A4010u, &callEntry<&f1A4010<kamite::native::RealEnv>>},
    {"EffObj_startEffectAtPos", 0x1A4218u, &callEntry<&f1A4218<kamite::native::RealEnv>>},
    {"GetSingleton785F58_1A4298", 0x1A4298u, &callEntry<&f1A4298<kamite::native::RealEnv>>},
    {"cOm4f__ctor", 0x1A42E8u, &callEntry<&f1A42E8<kamite::native::RealEnv>>},
    {"cOm4f__dtor", 0x1A43B8u, &callEntry<&f1A43B8<kamite::native::RealEnv>>},
    {"cOm4f_construct", 0x1A4430u, &callEntry<&f1A4430<kamite::native::RealEnv>>},
    {"func_001A4650", 0x1A4650u, &callEntry<&f1A4650<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A4B70", 0x1A4B70u, &callEntry<&f1A4B70<kamite::native::RealEnv>>},
    {"Tramp_cOm4f_setOpen_1A4B90", 0x1A4B90u, &callEntry<&f1A4B90<kamite::native::RealEnv>>},
    {"Tramp_cOm4f_setClose_1A4BB0", 0x1A4BB0u, &callEntry<&f1A4BB0<kamite::native::RealEnv>>},
    {"cGameObjCam_startSubCamera", 0x1A4BD0u, &callEntry<&f1A4BD0<kamite::native::RealEnv>>},
    {"func_001A4CF8", 0x1A4CF8u, &callEntry<&f1A4CF8<kamite::native::RealEnv>>},
    {"cOm4f_setOpen", 0x1A4D48u, &callEntry<&f1A4D48<kamite::native::RealEnv>>},
    {"cOm4f_setClose", 0x1A4DA8u, &callEntry<&f1A4DA8<kamite::native::RealEnv>>},
    {"cOm4f_setOpenFix", 0x1A4E00u, &leafEntry<&f1A4E00<kamite::native::RealEnv>>},
    {"cOm4f_setCloseFix", 0x1A4E88u, &leafEntry<&f1A4E88<kamite::native::RealEnv>>},
    {"cOm4f_isOpen", 0x1A4F10u, &leafEntry<&f1A4F10<kamite::native::RealEnv>>},
    {"cOm4f_isActive", 0x1A4F18u, &leafEntry<&f1A4F18<kamite::native::RealEnv>>},
    {"cOm4f_setEventMode", 0x1A4F20u, &leafEntry<&f1A4F20<kamite::native::RealEnv>>},
    {"cOm4f_setLock", 0x1A4F28u, &leafEntry<&f1A4F28<kamite::native::RealEnv>>},
    {"cOm4f_connectDoor", 0x1A4F30u, &leafEntry<&f1A4F30<kamite::native::RealEnv>>},
    {"cOm4f_syncDoor", 0x1A4F38u, &callEntry<&f1A4F38<kamite::native::RealEnv>>},
    {"cOm4f_setOpenCloseRot", 0x1A4FE0u, &leafEntry<&f1A4FE0<kamite::native::RealEnv>>},
    {"cOm4f__tf", 0x1A50A0u, &callEntry<&f1A50A0<kamite::native::RealEnv>>},
    {"cOm4f_getHitCheckPos", 0x1A50F0u, &leafEntry<&f1A50F0<kamite::native::RealEnv>>},
    {"cOm4f_getLockOnPos", 0x1A50F8u, &leafEntry<&f1A50F8<kamite::native::RealEnv>>},
    {"cOm50__ctor", 0x1A5100u, &callEntry<&f1A5100<kamite::native::RealEnv>>},
    {"cOm50__dtor", 0x1A5190u, &callEntry<&f1A5190<kamite::native::RealEnv>>},
    {"cOmGiveTake_initSphere", 0x1A5208u, &callEntry<&f1A5208<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A5B08", 0x1A5B08u, &callEntry<&f1A5B08<kamite::native::RealEnv>>},
    {"func_001A5B28", 0x1A5B28u, &callEntry<&f1A5B28<kamite::native::RealEnv>>},
    {"func_001A5D68", 0x1A5D68u, &callEntry<&f1A5D68<kamite::native::RealEnv>>},
    {"cOm50__tf", 0x1A5F88u, &callEntry<&f1A5F88<kamite::native::RealEnv>>},
    {"cGameObj_constructSubclassA", 0x1A5FD8u, &callEntry<&f1A5FD8<kamite::native::RealEnv>>},
    {"cOm51__dtor", 0x1A6038u, &callEntry<&f1A6038<kamite::native::RealEnv>>},
    {"DamagedObj_setupHitCylinder", 0x1A6098u, &callEntry<&f1A6098<kamite::native::RealEnv>>},
    {"cOmScripted_onHit", 0x1A62B8u, &callEntry<&f1A62B8<kamite::native::RealEnv>>},
    {"NoOp_1A6550", 0x1A6550u, &leafEntry<&f1A6550<kamite::native::RealEnv>>},
    {"cOmScripted_startSeq", 0x1A6A78u, &callEntry<&f1A6A78<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A6CD8", 0x1A6CD8u, &callEntry<&f1A6CD8<kamite::native::RealEnv>>},
    {"GetSingletonB", 0x1A6D18u, &callEntry<&f1A6D18<kamite::native::RealEnv>>},
    {"cOm52__ctor", 0x1A6D68u, &callEntry<&f1A6D68<kamite::native::RealEnv>>},
    {"cOm52__dtor", 0x1A6DA0u, &callEntry<&f1A6DA0<kamite::native::RealEnv>>},
    {"cOm52_Initialize", 0x1A6DC8u, &callEntry<&f1A6DC8<kamite::native::RealEnv>>},
    {"func_001A6EC0", 0x1A6EC0u, &callEntry<&f1A6EC0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A6EE0", 0x1A6EE0u, &callEntry<&f1A6EE0<kamite::native::RealEnv>>},
    {"func_001A6F00", 0x1A6F00u, &callEntry<&f1A6F00<kamite::native::RealEnv>>},
    {"func_001A6FB0", 0x1A6FB0u, &loopEntry<&f1A6FB0<kamite::native::RealEnv>>},
    {"func_001A70D8", 0x1A70D8u, &callEntry<&f1A70D8<kamite::native::RealEnv>>},
    {"GetSingleton785F98_1A7738", 0x1A7738u, &callEntry<&f1A7738<kamite::native::RealEnv>>},
    {"cOm53__ctor", 0x1A7788u, &callEntry<&f1A7788<kamite::native::RealEnv>>},
    {"cOm53__dtor", 0x1A77F8u, &callEntry<&f1A77F8<kamite::native::RealEnv>>},
    {"cOm53_start", 0x1A7820u, &callEntry<&f1A7820<kamite::native::RealEnv>>},
    {"cOmBase_callPhaseRoutine", 0x1A7940u, &callEntry<&f1A7940<kamite::native::RealEnv>>},
    {"SetField2F5IfField615Active_1A7A08", 0x1A7A08u, &leafEntry<&f1A7A08<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A7EA0", 0x1A7EA0u, &callEntry<&f1A7EA0<kamite::native::RealEnv>>},
    {"cOm53_setGetOnEm", 0x1A7EC0u, &loopEntry<&f1A7EC0<kamite::native::RealEnv>>},
    {"cOm53_setGetOffEm", 0x1A7F20u, &leafEntry<&f1A7F20<kamite::native::RealEnv>>},
    {"func_001A7F58", 0x1A7F58u, &callEntry<&f1A7F58<kamite::native::RealEnv>>},
    {"cOm53_setRiseWaitTime", 0x1A80F0u, &leafEntry<&f1A80F0<kamite::native::RealEnv>>},
    {"cOm53_setDownPos", 0x1A80F8u, &leafEntry<&f1A80F8<kamite::native::RealEnv>>},
    {"cOm53__tf", 0x1A8100u, &callEntry<&f1A8100<kamite::native::RealEnv>>},
    {"cOm54__ctor", 0x1A8150u, &callEntry<&f1A8150<kamite::native::RealEnv>>},
    {"cOm54__dtor", 0x1A81D8u, &callEntry<&f1A81D8<kamite::native::RealEnv>>},
    {"DoorObj_construct", 0x1A8200u, &callEntry<&f1A8200<kamite::native::RealEnv>>},
    {"func_001A82D8", 0x1A82D8u, &callEntry<&f1A82D8<kamite::native::RealEnv>>},
    {"cOm54__tf", 0x1A82F8u, &callEntry<&f1A82F8<kamite::native::RealEnv>>},
    {"cOm55__ctor", 0x1A8348u, &callEntry<&f1A8348<kamite::native::RealEnv>>},
    {"cOm55__dtor", 0x1A8380u, &callEntry<&f1A8380<kamite::native::RealEnv>>},
    {"cOm55_Initialize", 0x1A83E0u, &callEntry<&f1A83E0<kamite::native::RealEnv>>},
    {"NoOp_1A8680", 0x1A8680u, &leafEntry<&f1A8680<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A8688", 0x1A8688u, &callEntry<&f1A8688<kamite::native::RealEnv>>},
    {"cOm55__tf", 0x1A86A8u, &callEntry<&f1A86A8<kamite::native::RealEnv>>},
    {"cOm56__ctor", 0x1A86F8u, &callEntry<&f1A86F8<kamite::native::RealEnv>>},
    {"cOm56__dtor", 0x1A8730u, &callEntry<&f1A8730<kamite::native::RealEnv>>},
    {"cOm56_Initialize", 0x1A8758u, &callEntry<&f1A8758<kamite::native::RealEnv>>},
    {"NoOp_1A8838", 0x1A8838u, &leafEntry<&f1A8838<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A8840", 0x1A8840u, &callEntry<&f1A8840<kamite::native::RealEnv>>},
    {"cOm56__tf", 0x1A8860u, &callEntry<&f1A8860<kamite::native::RealEnv>>},
    {"cOm57__ctor", 0x1A88B0u, &callEntry<&f1A88B0<kamite::native::RealEnv>>},
    {"cGameObj_destructWithSubE40", 0x1A8930u, &callEntry<&f1A8930<kamite::native::RealEnv>>},
    {"cOm57_Initialize", 0x1A8980u, &callEntry<&f1A8980<kamite::native::RealEnv>>},
    {"func_001A8B38", 0x1A8B38u, &callEntry<&f1A8B38<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A91F0", 0x1A91F0u, &callEntry<&f1A91F0<kamite::native::RealEnv>>},
    {"func_001A9210", 0x1A9210u, &callEntry<&f1A9210<kamite::native::RealEnv>>},
    {"cEm00_setPosA", 0x1A9588u, &callEntry<&f1A9588<kamite::native::RealEnv>>},
    {"cOm57_setRot", 0x1A95F0u, &callEntry<&f1A95F0<kamite::native::RealEnv>>},
    {"GetSingleton785FE8_1A9638", 0x1A9638u, &callEntry<&f1A9638<kamite::native::RealEnv>>},
    {"cOm58__ctor", 0x1A9688u, &callEntry<&f1A9688<kamite::native::RealEnv>>},
    {"cOm58__dtor", 0x1A96C0u, &callEntry<&f1A96C0<kamite::native::RealEnv>>},
    {"cOm58_Initialize", 0x1A96E8u, &callEntry<&f1A96E8<kamite::native::RealEnv>>},
    {"NoOp_1A97E0", 0x1A97E0u, &leafEntry<&f1A97E0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001A97E8", 0x1A97E8u, &callEntry<&f1A97E8<kamite::native::RealEnv>>},
    {"cOm58__tf", 0x1A9808u, &callEntry<&f1A9808<kamite::native::RealEnv>>},
    {"cOm59__ctor", 0x1A9858u, &callEntry<&f1A9858<kamite::native::RealEnv>>},
    {"EffectOwner_destruct", 0x1A9938u, &callEntry<&f1A9938<kamite::native::RealEnv>>},
    {"cOm59_Initialize", 0x1A9A30u, &callEntry<&f1A9A30<kamite::native::RealEnv>>},
    {"FollowObjB_getHitPos", 0x1AA058u, &callEntry<&f1AA058<kamite::native::RealEnv>>},
    {"SetField_9E0_1AA500", 0x1AA500u, &leafEntry<&f1AA500<kamite::native::RealEnv>>},
    {"cOmHitObj_damageStep", 0x1AA510u, &callEntry<&f1AA510<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001AA8B8", 0x1AA8B8u, &callEntry<&f1AA8B8<kamite::native::RealEnv>>},
    {"func_001AA8D8", 0x1AA8D8u, &callEntry<&f1AA8D8<kamite::native::RealEnv>>},
    {"func_001AAB10", 0x1AAB10u, &callEntry<&f1AAB10<kamite::native::RealEnv>>},
    {"cOmBase_switchOff", 0x1AAC90u, &callEntry<&f1AAC90<kamite::native::RealEnv>>},
    {"cOm59_setParent", 0x1AAD88u, &leafEntry<&f1AAD88<kamite::native::RealEnv>>},
    {"func_001AADE0", 0x1AADE0u, &callEntry<&f1AADE0<kamite::native::RealEnv>>},
    {"Level_rollChance", 0x1ABB58u, &callEntry<&f1ABB58<kamite::native::RealEnv>>},
    {"cOmBase_rollChance", 0x1ABBE8u, &callEntry<&f1ABBE8<kamite::native::RealEnv>>},
    {"cOm59__tf", 0x1ABCA8u, &callEntry<&f1ABCA8<kamite::native::RealEnv>>},
    {"cOm5a__ctor", 0x1ABD40u, &callEntry<&f1ABD40<kamite::native::RealEnv>>},
    {"cOm5a__dtor", 0x1ABE08u, &callEntry<&f1ABE08<kamite::native::RealEnv>>},
    {"cOm5a_Initialize", 0x1ABE80u, &callEntry<&f1ABE80<kamite::native::RealEnv>>},
    {"cOmShake_updateHeight", 0x1AC908u, &callEntry<&f1AC908<kamite::native::RealEnv>>},
    {"Obj0000_Set_Byte_2F5_If_Field_618_GE_29", 0x1ACB50u, &leafEntry<&f1ACB50<kamite::native::RealEnv>>},
    {"func_001AD818", 0x1AD818u, &leafEntry<&f1AD818<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001AD8C8", 0x1AD8C8u, &callEntry<&f1AD8C8<kamite::native::RealEnv>>},
    {"cOm5a_setClose", 0x1AD8E8u, &leafEntry<&f1AD8E8<kamite::native::RealEnv>>},
    {"cOm5a_setOpenFix", 0x1AD918u, &callEntry<&f1AD918<kamite::native::RealEnv>>},
    {"cOm5a_setCloseFix", 0x1AD9C8u, &callEntry<&f1AD9C8<kamite::native::RealEnv>>},
    {"func_001ADA70", 0x1ADA70u, &leafEntry<&f1ADA70<kamite::native::RealEnv>>},
    {"cOm5a_isOpen", 0x1ADA78u, &leafEntry<&f1ADA78<kamite::native::RealEnv>>},
    {"cOm5a_isActive", 0x1ADA80u, &leafEntry<&f1ADA80<kamite::native::RealEnv>>},
    {"cOm5a_setOpenType", 0x1ADA88u, &callEntry<&f1ADA88<kamite::native::RealEnv>>},
    {"cOm5a_setFaceOpen", 0x1ADAE8u, &leafEntry<&f1ADAE8<kamite::native::RealEnv>>},
    {"cOm5a_setFaceClose", 0x1ADAF8u, &callEntry<&f1ADAF8<kamite::native::RealEnv>>},
    {"cOm5a__tf", 0x1ADB30u, &callEntry<&f1ADB30<kamite::native::RealEnv>>},
    {"cOm5c__ctor", 0x1ADB88u, &callEntry<&f1ADB88<kamite::native::RealEnv>>},
    {"cOm5c__dtor", 0x1ADBC0u, &callEntry<&f1ADBC0<kamite::native::RealEnv>>},
    {"cModel_hideAndClearState", 0x1ADBE8u, &callEntry<&f1ADBE8<kamite::native::RealEnv>>},
    {"func_001ADD20", 0x1ADD20u, &callEntry<&f1ADD20<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001ADDD8", 0x1ADDD8u, &callEntry<&f1ADDD8<kamite::native::RealEnv>>},
    {"cOm5c_setArm", 0x1AE5B0u, &callEntry<&f1AE5B0<kamite::native::RealEnv>>},
    {"func_001AE630", 0x1AE630u, &leafEntry<&f1AE630<kamite::native::RealEnv>>},
    {"cGameObj_getLevelSpeedScale", 0x1AE6A0u, &callEntry<&f1AE6A0<kamite::native::RealEnv>>},
    {"func_001AE700", 0x1AE700u, &leafEntry<&f1AE700<kamite::native::RealEnv>>},
    {"cOm5c__tf", 0x1AE748u, &callEntry<&f1AE748<kamite::native::RealEnv>>},
    {"cOm5d__ctor", 0x1AE798u, &callEntry<&f1AE798<kamite::native::RealEnv>>},
    {"cOm5d__dtor", 0x1AE8B0u, &callEntry<&f1AE8B0<kamite::native::RealEnv>>},
    {"cOm5d_Initialize", 0x1AE928u, &callEntry<&f1AE928<kamite::native::RealEnv>>},
    {"func_001AEEA8", 0x1AEEA8u, &callEntry<&f1AEEA8<kamite::native::RealEnv>>},
    {"func_001AF680", 0x1AF680u, &callEntry<&f1AF680<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001AFBB0", 0x1AFBB0u, &callEntry<&f1AFBB0<kamite::native::RealEnv>>},
    {"func_001AFBD0", 0x1AFBD0u, &callEntry<&f1AFBD0<kamite::native::RealEnv>>},
    {"SwitchToSecondPose", 0x1AFE10u, &callEntry<&f1AFE10<kamite::native::RealEnv>>},
};
}
