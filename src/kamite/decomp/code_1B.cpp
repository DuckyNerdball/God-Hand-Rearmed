// Written by tools/decomp (decomp.h): the decomp's C at 0x1B0000 to 0x1BFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cOm5d.cpp

// cOm5d::setDamageLook (func_001B0078)
template <class Env>
bool f1B0078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    float rate{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    float color{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x54Au)))), toFloat(static_cast<int32_t>(c.s16((self + 0x548u))))));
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
        c.putF((c.u32((t3 + 0xD0u)) + 0x4u), (fsub(c.f32((self + 0x60Cu)), (fmul(rate, 0.4f)))));
    }
    color = (fadd((fmul(rate, 0.5f)), 0.5f));
    c.call(0x1B71A0u, 0x1B0144u, {I(self), I(0u)}, {1.0f, color, color}); // cOmBase::setMeshColorFromLayer
done:
    return c.leave();
}

// cOm5d::setDropItem (cGameObj_pickDropItem)
template <class Env>
bool f1B0150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // table
    uint32_t self{};
    int32_t t1{};
    float rnd{};
    float t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x560u)) == 0xFFFF)
    {
        {
            c.call(0x31D000u, 0x1B0178u, {}); // fRand0_1
            t2 = c.f0();
            rnd = t2;
            c.put32(o0, 0x3D0u);
            c.putF((o0 + 0x4u), 0.2f);
            c.put32((o0 + 0x8u), 0x3E0u);
            c.putF((o0 + 0xCu), 0.1f);
            c.put32((o0 + 0x10u), 0x3E1u);
            c.putF((o0 + 0x14u), 0.2f);
            c.put32((o0 + 0x18u), 0x3E2u);
            c.putF((o0 + 0x1Cu), 0.2f);
            c.put32((o0 + 0x20u), 0x3DEu);
            c.putF((o0 + 0x24u), 0.3f);
            i = 0u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 5u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (flt(rnd, c.f32(((o0 + i * 8u) + 0x4u))))
                    {
                        t1 = static_cast<int32_t>(c.u32((o0 + i * 8u)));
                        goto end1;
                    }
                    rnd = fsub(rnd, c.f32(((o0 + i * 8u) + 0x4u)));
                }
                i = i + 1u;
            }
            t1 = 994;
        }
    end1:;
        c.put32((self + 0x560u), t1);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm5d__tf
template <class Env>
bool f1B0240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786038u) == 0)
    {
        c.call(0x1B8058u, 0x1B0264u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B027Cu, {I(0x786038u), I(0x428140u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786038u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm5e.cpp

// cOm5e::cOm5e (cOm5e__ctor)
template <class Env>
bool f1B0290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B02A4u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428160u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm5e::~cOm5e (cOm5e__dtor)
template <class Env>
bool f1B02C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428160u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1B0304u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x1B031Cu, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x604u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1B032Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm5e::Initialize (cOm5e_Initialize)
template <class Env>
bool f1B0340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    int32_t hp{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B0358u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1B0384u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FDAF0u, 0x1B03C0u, {I(t4), I((t2 + 0x80u)), I(o0)}, {1.5f}); // cDamageUnit::AddDamageCollSphere
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1000));
        hp = 1000;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1346F8u, 0x1B0400u, {I(0x462FC0u), I(self), I(1u)}, {0.3f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o4, 0.0f);
        c.putF((o4 + 0x4u), 1.5f);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x1B0438u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o4)}, {1.5f}); // cCollisionSolidManage::CreateSphere
    c.put16((self + 0x622u), 0);
    c.put8((self + 0x624u), 0u);
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm5e::R0_wait (HitPhaseObj_tickPhase)
template <class Env>
bool f1B0838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1B0854u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        {
            if (1000 >= static_cast<int32_t>(c.s16((self + 0x548u))))
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
            else
            {
                c.put16((self + 0x54Au), static_cast<int16_t>(1000));
            }
        }
        c.putF((self + 0x54Cu), 5.0f);
        c.call(0x2CBA48u, 0x1B08B4u, {I(0x5FEE00u), I(2u), I16(45), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    t2 = (0x3BDCB0u + c.u8((self + 0x2F5u)) * 8u);
    t3 = c.s16((t2 + 0x2u));
    t4 = self + static_cast<uint32_t>(c.s16(t2));
    if ((t3 >= 0)) // virtual
    {
        t6 = c.u32(self + static_cast<uint32_t>(c.s16((t2 + 0x4u)))) + static_cast<uint32_t>(t3 - 1) * 8u;
        t4 += static_cast<uint32_t>(c.s16(t6));
        t5 = c.u32((t6 + 0x4u));
    }
    else
        t5 = c.u32((t2 + 0x4u));
    c.callAt(t5, 0x1B0948u, {I(t4)});
    c.call(0x1B0540u, 0x1B0950u, {I(self)}); // cOm5e::moveSlide
    c.call(0x1B7EE0u, 0x1B0960u, {I(self)}, {2.5f}); // cOmBase::setPickUpButton
done:
    return c.leave();
}

// cOm5e::R1_stay (NoOp_1B0978)
template <class Env>
bool f1B0978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm5e::R0_stop (NoOp_1B0AE0)
template <class Env>
bool f1B0AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm5e::R0_die (Tramp_func_001B79B0_001B0AE8)
template <class Env>
bool f1B0AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B0AF8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm5e::setStop (cOm5e_setStop)
template <class Env>
bool f1B0B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 1u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm5e__tf
template <class Env>
bool f1B0B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786048u) == 0)
    {
        c.call(0x1B8058u, 0x1B0B44u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B0B5Cu, {I(0x786048u), I(0x428210u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786048u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm5f.cpp

// cOm5f::cOm5f (InitPilotVtable_1B0B70)
template <class Env>
bool f1B0B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD580u, 0x1B0B84u, {I(self)}); // cOmDoor2::cOmDoor2
    c.put32((self + 0x214u), 0x428228u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm5f::~cOm5f (cOm5f__dtor)
template <class Env>
bool f1B0BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428228u);
    c.call(0x1BD650u, 0x1B0BC4u, {I(self), I(how)}); // cOmDoor2::~cOmDoor2
done:
    return c.leave();
}

// cOm5f::Initialize (cOmSized_start)
template <class Env>
bool f1B0BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B0BE4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.5f);
        c.putF((o0 + 0x4u), 2.4f);
        c.putF((o0 + 0x8u), 0.1f);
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
    c.call(0x1BDA00u, 0x1B0C3Cu, {I(self)}); // cOmDoor2::setObjCollision
    c.call(0x1BD698u, 0x1B0C44u, {I(self)}); // cOmDoor2::Initialize
    c.call(0x1BDD88u, 0x1B0C54u, {I(self)}, {2.5f}); // cOmDoor2::setOpenHeight
    c.put32((self + 0x5A0u), c.u32((self + 0x5A0u)) | 0x10u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm5f::Move (func_001B0C78)
template <class Env>
bool f1B0C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD6B0u, 0x1B0C88u, {I(self)}); // cOmDoor2::Move
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm5f__tf
template <class Env>
bool f1B0C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786058u) == 0)
    {
        c.call(0x1BDE00u, 0x1B0CBCu, {}); // GetPilotClassDesc_1BDE00
        c.call(0x31EEA8u, 0x1B0CD4u, {I(0x786058u), I(0x4282D8u), I(0x785858u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786058u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm60.cpp

// cOm60::cOm60 (cObj_initVuFields610)
template <class Env>
bool f1B0CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B0CFCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4282F0u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x620u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x640u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x650u);
    {
        c.putQuad(self_5, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm60::~cOm60 (cGiveOwner_destruct)
template <class Env>
bool f1B0D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4282F0u);
    if (c.u32((self + 0x668u)) != 0)
    {
        c.call(0x2CBBA0u, 0x1B0D70u, {I(0x5FEE00u), I(c.u32((self + 0x668u)))}); // cSnd::SeStop
        c.put32((self + 0x668u), 0u);
    }
    c.call(0x1FE148u, 0x1B0D88u, {I(0x574380u), I(c.u32((self + 0x66Cu)))}); // cDamageManage::ReleaseDamageGive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((self + 0x66Cu), 0x0u);
        c.put32((self + 0x674u), (-1));
    }
    c.call(0x1FE148u, 0x1B0DA4u, {I(0x574380u), I(c.u32((self + 0x670u)))}); // cDamageManage::ReleaseDamageGive
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.put32((self + 0x670u), 0x0u);
        c.put32((self + 0x678u), (-1));
    }
    c.call(0x306200u, 0x1B0DC4u, {I(self), I(7), I(2u)}); // KillEffect
    c.call(0x1B6F38u, 0x1B0DD0u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm60::Initialize (cOmTwoVol_init)
template <class Env>
bool f1B0DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t flag{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B0E08u, {I(self)}); // cOmBase::Initialize
    c.put32((self + 0x600u), 0x0u);
    c.put32((self + 0x604u), 0);
    c.putF((self + 0x630u), 1.5e+02f);
    c.call(0x1FE0E8u, 0x1B0E30u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x66Cu), t1);
    t4 = c.u32((self + 0x66Cu));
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
    c.call(0x1FDAF0u, 0x1B0E84u, {I(t4), I((t2 + 0x80u)), I(o3)}, {3.0f}); // cDamageUnit::AddDamageCollSphere
    t5 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x674u), t5);
    c.call(0x1FD668u, 0x1B0E94u, {I(c.u32((self + 0x66Cu))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.call(0x1FE0E8u, 0x1B0EA4u, {I(0x574380u), I(1u), I(self)}); // cDamageManage::CreateDamageGive
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x670u), t6);
    t9 = c.u32((self + 0x670u));
    no_2 = 0;
    c.put32(o0, no_2);
    {
        c.put32(o4, 0);
        c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o5));
        }
        if (t8 != 0)
        {
            t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t7 = 0x0u;
    }
end4:;
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x1B0EF4u, {I(t9), I((t7 + 0x80u)), I(o6)}, {3.0f}); // cDamageUnit::AddDamageCollSphere
    t10 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x678u), t10);
    c.call(0x1FD668u, 0x1B0F04u, {I(c.u32((self + 0x670u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.putF((self + 0x650u), 0.0f);
    c.putF((self + 0x654u), 0.0f);
    c.putF((self + 0x658u), 0.0f);
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 864)
    {
        c.putF((self + 0x110u), 2.0f);
        c.putF((self + 0x114u), 2.0f);
        c.putF((self + 0x118u), 2.0f);
    }
    c.put32((self + 0x668u), 0u);
    c.put8((self + 0x667u), 0u);
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 6)))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm60::R0_damage (NoOp_1B1598)
template <class Env>
bool f1B1598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm60::R0_break (NoOp_1B15A0)
template <class Env>
bool f1B15A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOm60::R0_die (func_001B15A8)
template <class Env>
bool f1B15A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x531u), (-1));
    c.call(0x1B79B0u, 0x1B15BCu, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm60::setParent (func_001B15C8)
template <class Env>
bool f1B15C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParent{};
    int32_t parts{};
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
    parts = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    c.put32((self + 0x600u), pParent);
    c.put32((self + 0x604u), parts);
    self_2 = (self + 0x610u);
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
    self_3 = (self + 0x620u);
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

// cOm60::ckParent (cOm60_ckParent)
template <class Env>
bool f1B1620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.u32((self + 0x600u)) != 0x0u));
done:
    c.returnI(result);
    return c.leave();
}

// cOm60::moveParent (func_001B1630)
template <class Env>
bool f1B1630(Env &env, R5900Context *ctx)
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
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = c.u32((self + 0x600u));
        no = c.s32((self + 0x604u));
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
        self_3 = c.u32((self + 0xF0u));
        o = (self + 0x610u);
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
            c.call(0x30A2B0u, 0x1B16B4u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
            t4 = self_4;
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x600u)) + 0x24Cu)));
        if ((c.u32((c.u32((self + 0x600u)) + 0x250u)) & 0x10u) != 0)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        }
        {
            if (!(c.u8((self + 0x667u)) != 0))
            {
                c.put8((self + 0x667u), 1u);
                c.call(0x306528u, 0x1B1724u, {I(0x58u), I(5u), I(self), I(0x0u), I(7), I(0xFFFFFFFFu)}); // SetEffect
                c.call(0x2CBA48u, 0x1B174Cu, {I(0x5FEE00u), I(0u), I16(279), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                t5 = static_cast<int32_t>(c.v0());
                c.put32((self + 0x668u), static_cast<uint32_t>(t5));
            }
        }
    }
done:
    return c.leave();
}

// cOm60::setThrow (cOm60_setThrow)
template <class Env>
bool f1B1760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t speed{};
    float time{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    float t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    time = c.argF(0);
    c.put32((self + 0x600u), 0x0u);
    self_2 = (self + 0x640u);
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
    if (flt(0.0f, time))
    {
        c.putF((self + 0x630u), time);
    }
    c.call(0x1F8180u, 0x1B17B8u, {}, {c.f32(speed), c.f32((speed + 0x8u))}); // capVu0Atan2
    t2 = c.f0();
    c.putF((self + 0x104u), t2);
    c.putF((self + 0x650u), 0.5235988f);
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put8((self + 0x666u), 0u);
    {
        if (!(c.u8((self + 0x667u)) != 0))
        {
            c.put8((self + 0x667u), 1u);
            c.call(0x306528u, 0x1B1820u, {I(0x58u), I(5u), I(self), I(0x0u), I(7), I(0xFFFFFFFFu)}); // SetEffect
            c.call(0x2CBA48u, 0x1B1848u, {I(0x5FEE00u), I(0u), I16(279), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            t3 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x668u), static_cast<uint32_t>(t3));
        }
    }
done:
    return c.leave();
}

// cOm60::clearDamage (DamagePairObj_clearHits)
template <class Env>
bool f1B1860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((c.u32((self + 0x66Cu)) + 0x46u), 0);
    c.put32((c.u32((self + 0x66Cu)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x1B188Cu, {I(c.u32((self + 0x66Cu))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.put16((c.u32((self + 0x670u)) + 0x46u), 0);
    c.put32((c.u32((self + 0x670u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x1B18A8u, {I(c.u32((self + 0x670u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
done:
    return c.leave();
}

// cOm60::setDamage (InitDamageCollPair_1B18B8)
template <class Env>
bool f1B18B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((c.u32((self + 0x66Cu)) + 0x46u), 48);
    c.put32((c.u32((self + 0x66Cu)) + 0x4Cu), 50);
    c.call(0x1FD668u, 0x1B18F0u, {I(c.u32((self + 0x66Cu))), I8(1u)}); // cDamageUnit::SetDamageCollActive
    c.put16((c.u32((self + 0x670u)) + 0x46u), 72);
    c.put32((c.u32((self + 0x670u)) + 0x4Cu), 50);
    c.call(0x1FD668u, 0x1B1910u, {I(c.u32((self + 0x670u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
done:
    return c.leave();
}

// cOm60::setBounceSe (SetEntryParams_1B1928)
template <class Env>
bool f1B1928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t blk{};
    int16_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    blk = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int16_t>(c.arg(2));
    c.put32((self + 0x660u), static_cast<int32_t>(blk));
    c.put16((self + 0x664u), no);
    c.put8((self + 0x666u), 0u);
done:
    return c.leave();
}

// cOm60::moveFuse (func_001B1938)
template <class Env>
bool f1B1938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 868)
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
        pParts = t1;
        if (pParts != 0)
        {
            rate = (fmul(c.f32((self + 0x630u)), 0.006666667f));
            if (flt(1.0f, rate))
            {
                rate = 1.0f;
            }
            if (flt(rate, 0.0f))
            {
                rate = 0.0f;
            }
            c.putF((pParts + 0x108u), (fmul((fsub(1.0f, rate)), 1.5707964f)));
        }
    }
done:
    return c.leave();
}

// cOm60::calcReflectMtx (func_001B19E0)
template <class Env>
bool f1B19E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t normal{};
    float xy{};
    float zx{};
    float yz{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    normal = static_cast<uint32_t>(c.arg(2));
    xy = (fmul((fmul((-2.0f), c.f32(normal))), c.f32((normal + 0x4u))));
    zx = (fmul((fmul((-2.0f), c.f32(normal))), c.f32((normal + 0x8u))));
    yz = (fmul((fmul((-2.0f), c.f32((normal + 0x4u)))), c.f32((normal + 0x8u))));
    c.putF(mtx, (fsub(1.0f, (fmul((fmul(2.0f, c.f32(normal))), c.f32(normal))))));
    c.putF((mtx + 0x10u), xy);
    c.putF((mtx + 0x20u), zx);
    c.putF((mtx + 0x30u), 0.0f);
    c.putF((mtx + 0x4u), xy);
    c.putF((mtx + 0x14u), (fsub(1.0f, (fmul((fmul(2.0f, c.f32((normal + 0x4u)))), c.f32((normal + 0x4u)))))));
    c.putF((mtx + 0x24u), yz);
    c.putF((mtx + 0x34u), 0.0f);
    c.putF((mtx + 0x8u), zx);
    c.putF((mtx + 0x18u), yz);
    c.putF((mtx + 0x28u), (fsub(1.0f, (fmul((fmul(2.0f, c.f32((normal + 0x8u)))), c.f32((normal + 0x8u)))))));
    c.putF((mtx + 0x38u), 0.0f);
    c.putF((mtx + 0xCu), 0.0f);
    c.putF((mtx + 0x1Cu), 0.0f);
    c.putF((mtx + 0x2Cu), 0.0f);
    c.putF((mtx + 0x3Cu), 0.0f);
done:
    return c.leave();
}

// cOm60::ckTime (CountdownObj_tickIsSpent)
template <class Env>
bool f1B1A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x292F50u, 0x1B1A9Cu, {I(0x5864F0u)}); // cEmManage::GetSpeedRate
    t1 = c.f0();
    rate = t1;
    if (flt(0.0f, c.f32((self + 0x630u))))
    {
        c.putF((self + 0x630u), fsub(c.f32((self + 0x630u)), rate));
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(fle(c.f32((self + 0x630u)), 0.0f)));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm60__tf
template <class Env>
bool f1B1AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786068u) == 0)
    {
        c.call(0x1B8058u, 0x1B1B0Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B1B24u, {I(0x786068u), I(0x4283A0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786068u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm71.cpp

// cOm71::cOm71 (InitFieldsAndVtable600_1B1B38)
template <class Env>
bool f1B1B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B1B4Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4283D8u);
    c.put32((self + 0x600u), 0u);
    c.put16((self + 0x604u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm71::~cOm71 (cOm71__dtor)
template <class Env>
bool f1B1B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4283D8u);
    c.call(0x1347E8u, 0x1B1BACu, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    c.call(0x1B6F38u, 0x1B1BB8u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm71::Initialize (cOmBase_initSphereBody)
template <class Env>
bool f1B1BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B1BE8u, {I(self)}); // cOmBase::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    c.call(0x1346F8u, 0x1B1C18u, {I(0x462FC0u), I(self), I(6u)}, {0.1f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x1B1C58u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o0)}, {0.4f}); // cCollisionSolidManage::CreateSphere
    c.put8((self + 0x2F4u), 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm71::R0_init (func_001B1E00)
template <class Env>
bool f1B1E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B1F00u, 0x1B1E14u, {I(self)}); // cOm71::SetMotionWait
    c.put8((self + 0x2F4u), 1u);
done:
    return c.leave();
}

// cOm71::R0_move (func_001B1E30)
template <class Env>
bool f1B1E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x600u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 8)))));
    }
    c.call(0x157C18u, 0x1B1E58u, {I(self)}); // moveMotion
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        flag_2 = c.u32((self + 0x600u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 3) & INT64_C(1)) != 0);
        }
        if (t2 != 0)
        {
            flag_3 = (self + 0x600u);
            {
                c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            c.call(0x1B1F58u, 0x1B1E88u, {I(self)}); // cOm71::SetMotionRun
        }
        flag_4 = (self + 0x600u);
        {
            c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 8))));
        }
    }
    c.call(0x14F9F0u, 0x1B1EA8u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
    flag_5 = c.u32((self + 0x600u));
    {
        t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 7) & INT64_C(1)) != 0);
    }
    if (!(t3 != 0))
    {
        c.call(0x14F928u, 0x1B1EC8u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
    }
done:
    return c.leave();
}

// cOm71::R0_die (Tramp_func_001B79B0_001B1EE0)
template <class Env>
bool f1B1EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B1EF0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm71::SetMotionWait (cOm71_SetMotionWait)
template <class Env>
bool f1B1F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A8578u, 0x1B1F34u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x158288u, 0x1B1F44u, {I(self)}, {1.0f}); // SetMotionStep
done:
    return c.leave();
}

// cOm71::SetMotionRun (cOm71_SetMotionRun)
template <class Env>
bool f1B1F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 773)
    {
        c.call(0x2A8578u, 0x1B1F9Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x14u)) + c.u32((self + 0x304u)))), I(0u), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    }
    else
    {
        c.call(0x2A8578u, 0x1B1FD0u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x14u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x18u)) + c.u32((self + 0x304u)))), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    }
done:
    return c.leave();
}

// cOm71::SetMotionTurn (cOm71_SetMotionTurn)
template <class Env>
bool f1B1FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A8578u, 0x1B200Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x20u)) + c.u32((self + 0x304u)))), I(0u), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
done:
    return c.leave();
}

// cOm71::SetMotion010 (cOm71_SetMotion010)
template <class Env>
bool f1B2018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A8578u, 0x1B2044u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x38u)) + c.u32((self + 0x304u)))), I(0u), I(0xAu), I16(0u), I16(0u)}, {0.0f}); // SetMotion
done:
    return c.leave();
}

// cOm71::SetMotionKokeru (cOm71_SetMotionKokeru)
template <class Env>
bool f1B2050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A8578u, 0x1B2088u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x4Cu)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x50u)) + c.u32((self + 0x304u)))), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    flag = (self + 0x600u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
done:
    return c.leave();
}

// cOm71::SetMotion100 (cOm71_SetMotion100)
template <class Env>
bool f1B20A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A8578u, 0x1B20D4u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x48u)) + c.u32((self + 0x304u)))), I(0u), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
done:
    return c.leave();
}

// cOm71::SetMotion102 (cOm71_SetMotion102)
template <class Env>
bool f1B20E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A8578u, 0x1B210Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x54u)) + c.u32((self + 0x304u)))), I(0u), I(5u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
done:
    return c.leave();
}

// cOm71::SetTexColor (cOm71__SetTexColor)
template <class Env>
bool f1B2118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t color{};
    self = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(color) < 5)
    {
        c.put16((self + 0x604u), color);
        switch (static_cast<int32_t>(c.u16((self + 0x604u))))
        {
            case 0:;
            break;
            case 1:;
            c.call(0x1B7DE8u, 0x1B2168u, {I(self), I(0u)}); // cOmBase::setTexChange
            break;
            case 2:;
            c.call(0x1B7DE8u, 0x1B217Cu, {I(self), I(1u)}); // cOmBase::setTexChange
            break;
            case 3:;
            c.call(0x1B7DE8u, 0x1B2190u, {I(self), I(2u)}); // cOmBase::setTexChange
            break;
            case 4:;
            c.call(0x1B7DE8u, 0x1B21A4u, {I(self), I(3u)}); // cOmBase::setTexChange
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm71__tf
template <class Env>
bool f1B21B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786078u) == 0)
    {
        c.call(0x1B8058u, 0x1B21D4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B21ECu, {I(0x786078u), I(0x428488u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786078u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm81.cpp

// cOm81::cOm81 (cOm81__ctor)
template <class Env>
bool f1B2220(Env &env, R5900Context *ctx)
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
    c.call(0x1C27E8u, 0x1B2248u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4284A0u);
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
            c.call(0x16F640u, 0x1B2278u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm81::~cOm81 (cOm81__dtor)
template <class Env>
bool f1B22A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4284A0u);
    c.call(0x1C2820u, 0x1B22C4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm81::Initialize (cOm81_Initialize)
template <class Env>
bool f1B22D0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x1B22F4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.8f);
        c.putF((o0 + 0x4u), 1.4f);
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
    c.call(0x1FE218u, 0x1B2364u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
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
        c.call(0x1FD9D8u, 0x1B2398u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x1B23A8u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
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
        c.call(0x1FDAF0u, 0x1B23DCu, {I(t4), I((self + 0x80u)), I(o4)}, {3.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 50);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x1B23FCu, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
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
        c.put8((self + 0x60Cu), static_cast<int8_t>(9));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x1B2450u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm81::Move (func_001B2478)
template <class Env>
bool f1B2478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1B2488u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOm81__tf
template <class Env>
bool f1B2498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786088u) == 0)
    {
        c.call(0x1C3BE8u, 0x1B24BCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1B24D4u, {I(0x786088u), I(0x428570u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786088u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmb0.cpp

// cOmb0::cOmb0 (cOmb0__ctor)
template <class Env>
bool f1B24E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B24FCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428588u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOmb0::~cOmb0 (cOmb0__dtor)
template <class Env>
bool f1B2520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428588u);
    c.call(0x1B6F38u, 0x1B253Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmb0::Initialize (cOmb0_Initialize)
template <class Env>
bool f1B2548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    int32_t hp{};
    uint32_t flag_2{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B255Cu, {I(self)}); // cOmBase::Initialize
    c.call(0x1FE218u, 0x1B2570u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t4 = c.u32((self + 0x600u));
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
            vf4 = c.quad(0x3BD880u);
            c.putQuad(o3, vf4);
        }
        c.call(0x1FDAF0u, 0x1B25BCu, {I(t4), I((t2 + 0x80u)), I(o3)}, {2.25f}); // cDamageUnit::AddDamageCollSphere
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1000));
        hp = 1000;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
    }
    c.putF((self + 0x620u), 1.8f);
    c.putF((self + 0x624u), 0.0f);
    c.putF((self + 0x628u), 0.036f);
    c.put8((self + 0x62Cu), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.call(0x14A398u, 0x1B2620u, {I(self), I(0), I8(1u)}); // cModel::setLayerDisplay
    c.call(0x14A398u, 0x1B2630u, {I(self), I(64), I8(0u)}); // cModel::setLayerDisplay
    c.put8((self + 0x62Du), 0u);
    result = 1;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cOmb0::R0_wait (PhaseDispatch_callRowB)
template <class Env>
bool f1B2708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BDD08u + c.u8((self + 0x2F5u)) * 8u);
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
    c.callAt(t4, 0x1B2798u, {I(t3)});
done:
    return c.leave();
}

// cOmb0::R1_stay (NoOp_1B35C8)
template <class Env>
bool f1B35C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOmb0::SetCollision (cOmb0_SetCollision)
template <class Env>
bool f1B35D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x62Cu), 1u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 1.75f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x1B361Cu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o0)}, {1.75f}); // cCollisionSolidManage::CreateSphere
done:
    return c.leave();
}

// cOmb0::ReleaseCollision (cOmb0_ReleaseCollision)
template <class Env>
bool f1B3628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x62Cu), 0u);
    c.call(0x1347E8u, 0x1B3648u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
done:
    return c.leave();
}

// cOmb0::R0_die (Tramp_func_001B79B0_001B3658)
template <class Env>
bool f1B3658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B3668u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton786098_1B3680
template <class Env>
bool f1B3680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786098u) == 0)
    {
        c.call(0x1B8058u, 0x1B36A4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B36BCu, {I(0x786098u), I(0x428638u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786098u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmb2.cpp

// cOmb2::cOmb2 (cOmb2__ctor)
template <class Env>
bool f1B36E0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1B36F4u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428650u);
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
    c.put32((self + 0x600u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cOmb2::~cOmb2 (cOmb2__dtor)
template <class Env>
bool f1B37A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428650u);
    c.call(0x1B6F38u, 0x1B37C4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmb2::Initialize (cOmb2_Initialize)
template <class Env>
bool f1B37D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B37E4u, {I(self)}); // cOmBase::Initialize
    c.put8((self + 0x2F4u), 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmb2::R0_wait (NoOp_1B38C8)
template <class Env>
bool f1B38C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOmb2::R0_move (cOmSub_move_1B38D0)
template <class Env>
bool f1B38D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C3F38u, 0x1B38E0u, {I((self + 0x610u))}); // cOmSub::move
done:
    return c.leave();
}

// cOmb2::R0_die (Tramp_func_001B79B0_001B38F0)
template <class Env>
bool f1B38F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B3900u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmb2::SetMove (cOmb2_SetMove)
template <class Env>
bool f1B3910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t move{};
    float accel{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    move = static_cast<uint32_t>(c.arg(2));
    accel = c.argF(0);
    self_2 = (self + 0x100u);
    o = rot;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    c.call(0x1C6B68u, 0x1B3960u, {I((self + 0x610u)), I(self), I((-1)), I(move)}, {accel, (-5e+01f), 0.0f}); // cOmSub::initMove3_y
    c.put8((self + 0x2F4u), 1u);
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmb2__tf
template <class Env>
bool f1B3978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7860A8u) == 0)
    {
        c.call(0x1B8058u, 0x1B399Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B39B4u, {I(0x7860A8u), I(0x428700u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7860A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmb3.cpp

// cOmb3::cOmb3 (InitVuBlockObject)
template <class Env>
bool f1B39D0(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1B39F8u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428778u);
    c.put32((self + 0x600u), 0u);
    t1 = (self + 0x660u);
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
            c.call(0x16F640u, 0x1B3A30u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x64Cu), 0x0u);
    c.put32((self + 0x650u), 0x0u);
    c.put32((self + 0x654u), 0x0u);
    c.put32((self + 0x658u), 0x0u);
    c.put32((self + 0x648u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cOmb3::~cOmb3 (InitField214WithPtr428778_1B3A70)
template <class Env>
bool f1B3A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428778u);
    c.call(0x1B55A0u, 0x1B3A98u, {I(self)}); // cOmb3::releaseColl
    c.call(0x1B6F38u, 0x1B3AA4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmb3::Initialize (cOmb3_Initialize)
template <class Env>
bool f1B3AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o2 = sp + 0x18u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o7 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o11 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o15 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o16 = sp + 0x60u; // attr
    [[maybe_unused]] const uint32_t o17 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    int32_t hp{};
    uint32_t t5{};
    int32_t no_2{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t t8{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t9{};
    int32_t no_3{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t t12{};
    uint32_t self_4{};
    uint32_t self_5{};
    float vy{};
    uint32_t mtx{};
    int32_t no_4{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no_5{};
    uint32_t t16{};
    uint8_t t17{};
    uint32_t flag_4{};
    int32_t no_6{};
    uint32_t t18{};
    uint8_t t19{};
    uint32_t flag_5{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B3AE4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.8f);
        c.putF((o0 + 0x4u), 2.2f);
        c.putF((o0 + 0x8u), 0.8f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1B3B28u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        t4 = c.u32((self + 0x650u));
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
        {
            c.putF(o5, 0.0f);
            c.putF((o5 + 0x4u), 0.0f);
            c.putF((o5 + 0x8u), 0.0f);
            c.putF((o5 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x1B3BA8u, {I(t4), I((t2 + 0x80u)), I(o1), I(o5)}, {c.f32((o0 + 0x4u)), (fmul(c.f32(o0), 0.7f))}); // cDamageUnit::AddDamageCollCylinder
        c.call(0x1FD668u, 0x1B3BB4u, {I(c.u32((self + 0x650u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(75));
        hp = 75;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1FE0E8u, 0x1B3BD0u, {I(0x574380u), I(1u), I(self)}); // cDamageManage::CreateDamageGive
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x654u), t5);
    if (c.u32((self + 0x654u)) != 0)
    {
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 0.0f);
            c.putF((o6 + 0xCu), 1.0f);
        }
        t8 = c.u32((self + 0x654u));
        no_2 = 0;
        c.put32(o2, no_2);
        {
            c.put32(o7, 0);
            c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t7 = static_cast<uint8_t>(c.s32(o2) < c.s32(o8));
            }
            if (t7 != 0)
            {
                t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end9;
            }
            t6 = 0x0u;
        }
    end9:;
        {
            c.putF(o9, 0.0f);
            c.putF((o9 + 0x4u), 0.0f);
            c.putF((o9 + 0x8u), 0.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x1B3C5Cu, {I(t8), I((t6 + 0x80u)), I(o6), I(o9)}, {c.f32((o0 + 0x4u)), (fmul(c.f32(o0), 1.8f))}); // cDamageUnit::AddDamageCollCylinder
        self_2 = c.u32((self + 0x654u));
        {
            c.put16((self_2 + 0x46u), static_cast<int16_t>(62));
        }
        c.put32((c.u32((self + 0x654u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1B3C80u, {I(c.u32((self + 0x654u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        self_3 = c.u32((self + 0x654u));
        {
            c.put32((self_3 + 0x40u), 0);
            c.put16((self_3 + 0x44u), 240);
        }
    }
    c.call(0x1FE0E8u, 0x1B3CA0u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t9 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x658u), t9);
    if (c.u32((self + 0x658u)) != 0)
    {
        {
            c.putF(o10, 0.0f);
            c.putF((o10 + 0x4u), 0.0f);
            c.putF((o10 + 0x8u), 0.0f);
            c.putF((o10 + 0xCu), 1.0f);
        }
        t12 = c.u32((self + 0x658u));
        no_3 = 0;
        c.put32(o2, no_3);
        {
            c.put32(o11, 0);
            c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t11 = static_cast<uint8_t>(c.s32(o2) < c.s32(o12));
            }
            if (t11 != 0)
            {
                t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end15;
            }
            t10 = 0x0u;
        }
    end15:;
        {
            c.putF(o13, 0.0f);
            c.putF((o13 + 0x4u), 0.0f);
            c.putF((o13 + 0x8u), 0.0f);
            c.putF((o13 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x1B3D20u, {I(t12), I((t10 + 0x80u)), I(o10), I(o13)}, {c.f32((o0 + 0x4u)), (fmul(c.f32(o0), 1.8f))}); // cDamageUnit::AddDamageCollCylinder
        self_4 = c.u32((self + 0x658u));
        {
            c.put16((self_4 + 0x46u), static_cast<int16_t>(47));
        }
        c.put32((c.u32((self + 0x658u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1B3D44u, {I(c.u32((self + 0x658u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        self_5 = c.u32((self + 0x658u));
        {
            c.put32((self_5 + 0x40u), 0);
            c.put16((self_5 + 0x44u), 240);
        }
    }
    vy = (fmul(c.f32((o0 + 0x4u)), 0.5f));
    {
        c.putF(o14, 0.0f);
        c.putF((o14 + 0x4u), vy);
        c.putF((o14 + 0x8u), 0.0f);
        c.putF((o14 + 0xCu), 1.0f);
    }
    {
        c.putF(o15, 0.0f);
        c.putF((o15 + 0x4u), 0.0f);
        c.putF((o15 + 0x8u), 0.0f);
        c.putF((o15 + 0xCu), 1.0f);
    }
    c.unset(o16, 0x60u);
    c.copy(o16, 0x428718u, 0x60u);
    no_4 = 0;
    c.put32(o2, no_4);
    {
        c.put32(o17, 0);
        c.put32(o18, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(c.s32(o2) < c.s32(o18));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end22;
        }
        t13 = 0x0u;
    }
end22:;
    mtx = (t13 + 0x80u);
    c.put32(sp, (o16 + 0x20u));
    c.put32((sp + 0x8u), (o16 + 0x30u));
    c.put32((sp + 0x10u), (o16 + 0x40u));
    c.put32((sp + 0x18u), (o16 + 0x50u));
    c.call(0x12EAD8u, 0x1B3EA4u, {I(0x5CAE50u), I(self), I(mtx), I(o14), I(o15), I(o0), I(o16), I((o16 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t15 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x64Cu), t15);
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 8))));
    }
    c.put32((self + 0x604u), 0x0u);
    c.put16((self + 0x608u), 0u);
    c.put16((self + 0x60Au), 0u);
    c.putF((self + 0x610u), 0.0f);
    c.putF((self + 0x60Cu), 0.06666667f);
    c.putF((self + 0x614u), 0.0044444446f);
    c.putF((self + 0x618u), 0.0044444446f);
    c.putF((self + 0x620u), 0.0f);
    c.putF((self + 0x61Cu), 0.62831855f);
    c.putF((self + 0x624u), 0.0418879f);
    c.putF((self + 0x628u), 0.0418879f);
    c.putF((self + 0x630u), 0.0f);
    c.putF((self + 0x62Cu), 9e+01f);
    c.putF((self + 0x638u), 0.0f);
    c.putF((self + 0x634u), 1.5e+02f);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    flag_3 = (self + 0x600u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
    }
    c.put32((self + 0x648u), 0);
    c.call(0x1B7280u, 0x1B3F5Cu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B3F6Cu, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B3F7Cu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no_5 = i;
            c.put32(o2, no_5);
            {
                c.put32(o19, 0);
                c.put32(o20, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t17 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o19)) && (c.s32(o2) < c.s32(o20))));
                }
                if (t17 != 0)
                {
                    t16 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end28;
                }
                t16 = 0x0u;
            }
        end28:;
            flag_4 = (t16 + 0x154u);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_6 = i;
            c.put32(o2, no_6);
            {
                c.put32(o21, 0);
                c.put32(o22, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t19 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o21)) && (c.s32(o2) < c.s32(o22))));
                }
                if (t19 != 0)
                {
                    t18 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end31;
                }
                t18 = 0x0u;
            }
        end31:;
            flag_5 = (t18 + 0x154u);
            {
                c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmb3::setPiece (func_001B4D08)
template <class Env>
bool f1B4D08(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1B4DD8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1B4DF8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1B4E0Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1B4E20u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1B4E34u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1B4E48u, {}); // fRand1_1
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
        c.call(0x16F640u, 0x1B4EB8u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1B4EC4u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1B4ED0u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1B4EE0u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1B4EECu, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1B4EF8u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1B4F20u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOmb3::setAllPiece (func_001B4F48)
template <class Env>
bool f1B4F48(Env &env, R5900Context *ctx)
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
    c.call(0x1B7280u, 0x1B4F6Cu, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B4F7Cu, {I(self), I(1u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B4F8Cu, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1B4F9Cu, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1B4FACu, {I(self), I(1u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1B4FBCu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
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
    c.call(0x149EB8u, 0x1B50A0u, {I(self)}); // cModel::calcParts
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
        if (!(((i_2 < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1B4D08u, 0x1B5120u, {I(self), I(i_2), I(o5), I(o6)}); // cOmb3::setPiece
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x1B55A0u, 0x1B5144u, {I(self)}); // cOmb3::releaseColl
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmb3::R0_die (Tramp_func_001B79B0_001B5160)
template <class Env>
bool f1B5160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B5170u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmb3::SetPointTbl (cOmb3_SetPointTbl)
template <class Env>
bool f1B5180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPoint{};
    uint16_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pPoint = static_cast<uint32_t>(c.arg(1));
    num = static_cast<uint16_t>(c.arg(2));
    c.put32((self + 0x604u), pPoint);
    c.put16((self + 0x608u), num);
done:
    return c.leave();
}

// cOmb3::SetNextPoint (cOmb3_SetNextPoint)
template <class Env>
bool f1B5190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(no) < static_cast<int32_t>(c.u16((self + 0x608u))))
    {
        c.put16((self + 0x60Au), no);
    }
done:
    return c.leave();
}

// cOmb3::startHit (StunObj_startStun)
template <class Env>
bool f1B5430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1B5468u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x1B71A0u, 0x1B5484u, {I(self), I(0u)}, {1.0f, 0.0f, 0.0f}); // cOmBase::setMeshColorFromLayer
    c.put16((self + 0x644u), 4);
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0)
    {
        c.putF((self + 0x964u), fadd(c.f32((self + 0x964u)), 0.04f));
        if (fle(0.3f, c.f32((self + 0x964u))))
        {
            c.putF((self + 0x964u), 0.3f);
        }
    }
    flag = (self + 0x600u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 4))));
    }
done:
    return c.leave();
}

// cOmb3::releaseColl (func_001B55A0)
template <class Env>
bool f1B55A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x64Cu)) != 0)
    {
        c.call(0x12EC58u, 0x1B55C8u, {I(0x5CAE50u), I(c.u32((self + 0x64Cu)))}); // cCollisionScroll::release
        c.put32((self + 0x64Cu), 0x0u);
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x1B55E4u, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    if (c.u32((self + 0x654u)) != 0)
    {
        c.call(0x1FE148u, 0x1B5600u, {I(0x574380u), I(c.u32((self + 0x654u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x654u), 0x0u);
    }
    if (c.u32((self + 0x658u)) != 0)
    {
        c.call(0x1FE148u, 0x1B561Cu, {I(0x574380u), I(c.u32((self + 0x658u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x658u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00166730.c

// GetSingletonC
template <class Env>
bool f1B5650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x7860B8u;
    if (c.s32(0x7860B8u) == 0)
    {
        c.call(0x1B8058u, 0x1B5674u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B568Cu, {I(p), I(0x428828u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmb5.cpp

// cOmb5::cOmb5 (cOmb5__ctor)
template <class Env>
bool f1B56D8(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1B5700u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428840u);
    t1 = (self + 0x610u);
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
            c.call(0x16F640u, 0x1B5730u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x608u), 0x0u);
    c.put32((self + 0x604u), 0x0u);
    c.put32((self + 0x600u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmb5::~cOmb5 (cKidOwner_destruct)
template <class Env>
bool f1B5768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428840u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1B57A4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.put8((c.u32((self + 0x604u)) + 0x2F4u), 1u);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.put8((c.u32((self + 0x608u)) + 0x2F4u), 1u);
    }
    c.call(0x1B6F38u, 0x1B57D4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmb5::Initialize (cOmTwin_setup)
template <class Env>
bool f1B57E8(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag_2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_3{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    uint32_t flag_6{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B5808u, {I(self)}); // cOmBase::Initialize
    c.call(0x30FA98u, 0x1B5814u, {I(0x3B6u), I(0xFFFFu)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    c.call(0x30FA98u, 0x1B5824u, {I(0x3B6u), I(0xFFFFu)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t2);
    if (c.u32((self + 0x604u)) != 0)
    {
        t3 = c.u32((self + 0x604u));
        t4 = c.u32((t3 + 0x214u)); // the table of cOmb6
        c.callAt(c.u32((t4 + 0x44u)), 0x1B5844u, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x40u))))}); // Initialize__5cOmb6
        flag = (c.u32((self + 0x604u)) + 0x62Cu);
        {
            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 31)))));
        }
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        t5 = c.u32((self + 0x608u));
        t6 = c.u32((t5 + 0x214u)); // the table of cOmb6
        c.callAt(c.u32((t6 + 0x44u)), 0x1B587Cu, {I(t5 + static_cast<uint32_t>(c.s16((t6 + 0x40u))))}); // Initialize__5cOmb6
        flag_2 = (c.u32((self + 0x608u)) + 0x62Cu);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 31)))));
        }
    }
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
    c.call(0x1FE218u, 0x1B58F0u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t7);
    if (c.u32((self + 0x600u)) != 0)
    {
        t8 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1B5924u, {I(t8), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
        c.call(0x1FD668u, 0x1B5930u, {I(c.u32((self + 0x600u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(10));
        hp = 10;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1B7280u, 0x1B594Cu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B595Cu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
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
                    t10 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t10 != 0)
                {
                    t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end10;
                }
                t9 = 0x0u;
            }
        end10:;
            flag_3 = (t9 + 0x154u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t12 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t12 != 0)
                {
                    t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end13;
                }
                t11 = 0x0u;
            }
        end13:;
            flag_4 = (t11 + 0x154u);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    flag_5 = (self + 0x5B8u);
    {
        c.put32(flag_5, c.u32(flag_5) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
    flag_6 = (self + 0x5B8u);
    {
        c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, 7))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmb5::setPiece (func_001B6218)
template <class Env>
bool f1B6218(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1B62E8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1B6308u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1B631Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1B6330u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1B6344u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1B6358u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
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
        c.call(0x16F640u, 0x1B63C8u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1B63D4u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1B63E0u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1B63F0u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1B63FCu, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1B6408u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1B6430u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOmb5::setAllPiece (func_001B6458)
template <class Env>
bool f1B6458(Env &env, R5900Context *ctx)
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
        c.call(0x1FD668u, 0x1B6484u, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x1B6498u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B64A8u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1B64B8u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1B64C8u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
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
    c.call(0x149EB8u, 0x1B65B0u, {I(self)}); // cModel::calcParts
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
            c.call(0x1B6218u, 0x1B6628u, {I(self), I(i_2), I(o5), I(o6)}); // cOmb5::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmb5::R0_die (Tramp_func_001B79B0_001B6660)
template <class Env>
bool f1B6660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B6670u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmb5::setActive (cOmb5_setActive)
template <class Env>
bool f1B6680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    if (on != 0)
    {
        flag = (self + 0x5B8u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    else
    {
        flag_2 = (self + 0x5B8u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmb5__tf
template <class Env>
bool f1B66C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7860C8u) == 0)
    {
        c.call(0x1B8058u, 0x1B66E4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B66FCu, {I(0x7860C8u), I(0x4288F0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7860C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmb6.cpp

// cOmb6::cOmb6 (cOmb6__ctor)
template <class Env>
bool f1B6710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B6724u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428928u);
    self_2 = (self + 0x600u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x610u);
    {
        c.putQuad(self_3, vf0);
    }
    c.put32((self + 0x620u), 0x0u);
    c.put32((self + 0x624u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmb6::~cOmb6 (cOmb6__dtor)
template <class Env>
bool f1B6758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428928u);
    if (c.u32((self + 0x624u)) != 0)
    {
        c.call(0x1FE278u, 0x1B6794u, {I(0x574380u), I(c.u32((self + 0x624u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x624u), 0x0u);
    }
    if (c.u32((self + 0x620u)) != 0)
    {
        c.call(0x1FE148u, 0x1B67ACu, {I(0x574380u), I(c.u32((self + 0x620u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x620u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1B67BCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmb6::Initialize (cOmb6_Initialize)
template <class Env>
bool f1B67D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // dir
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    float vz{};
    uint32_t t1{};
    uint32_t flag{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t t2{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B67F8u, {I(self)}); // cOmBase::Initialize
    c.unset(o0, 0x30u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.5f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (o0 + 0x10u);
    {
        c.putF(self_2, 0.0f);
        c.putF((self_2 + 0x4u), 0.0f);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o0 + 0x20u);
    vz = (-0.5f);
    {
        c.putF(self_3, 0.0f);
        c.putF((self_3 + 0x4u), 0.0f);
        c.putF((self_3 + 0x8u), vz);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 1.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x1B6878u, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x620u), t1);
    if (c.u32((self + 0x620u)) != 0)
    {
        c.call(0x1FDAF0u, 0x1B68A0u, {I(c.u32((self + 0x620u))), I((self + 0x80u)), I(o0)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        c.call(0x1FDAF0u, 0x1B68B4u, {I(c.u32((self + 0x620u))), I((self + 0x80u)), I((o0 + 0x10u))}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        c.call(0x1FDAF0u, 0x1B68C8u, {I(c.u32((self + 0x620u))), I((self + 0x80u)), I((o0 + 0x20u))}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        c.call(0x1FD668u, 0x1B68D4u, {I(c.u32((self + 0x620u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        flag = c.u32((self + 0x620u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.put16((c.u32((self + 0x620u)) + 0x46u), 65);
        c.put32((c.u32((self + 0x620u)) + 0x4Cu), 20);
        self_4 = c.u32((self + 0x620u));
        {
            c.put32((self_4 + 0x40u), 0);
            c.put16((self_4 + 0x44u), 240);
        }
        self_5 = (c.u32((self + 0x620u)) + 0x10u);
        {
            if (self_5 != o1)
            {
                c.putF(self_5, c.f32(o1));
                c.putF((self_5 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t2 = self_5;
        }
    }
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmb6::R0_die (Tramp_func_001B79B0_001B6E10)
template <class Env>
bool f1B6E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B6E20u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmb6__tf
template <class Env>
bool f1B6E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7860D8u) == 0)
    {
        c.call(0x1B8058u, 0x1B6E54u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B6E6Cu, {I(0x7860D8u), I(0x4289D8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7860D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmBase.cpp

// cOmBase::cOmBase (InitFields_1B6E90)
template <class Env>
bool f1B6E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t flag{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A7338u, 0x1B6EA4u, {I(self)}); // cGameObj::cGameObj
    c.put32((self + 0x214u), 0x428A20u);
    c.put32((self + 0x5B0u), 0u);
    c.put32((self + 0x5B4u), 0u);
    c.put32((self + 0x5B8u), 0u);
    self_2 = (self + 0x5C0u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x5D0u);
    {
        c.putQuad(self_3, vf0);
    }
    c.put32((self + 0x560u), 0xFFFF);
    c.put32((self + 0x4ACu), 0x4289F0u);
    c.put32((self + 0x5E0u), 0x0u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put32((self + 0x5ECu), 0u);
    c.put16((self + 0x5F4u), 0);
    c.put16((self + 0x5F6u), 0);
    self_4 = (self + 0x490u);
    {
        c.putF(self_4, 0.0f);
        c.putF((self_4 + 0x4u), 0.0f);
        c.putF((self_4 + 0x8u), 0.0f);
    }
    self_5 = (self + 0x5D0u);
    {
        c.putF(self_5, 0.0f);
        c.putF((self_5 + 0x4u), 0.0f);
        c.putF((self_5 + 0x8u), 0.0f);
    }
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 4))));
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOmBase::~cOmBase (SetField214PtrThenInit_1B6F38)
template <class Env>
bool f1B6F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428A20u);
    c.call(0x1331B8u, 0x1B6F70u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1347E8u, 0x1B6F80u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    c.call(0x312708u, 0x1B6F88u, {I(self)}); // ReleaseObj
    c.call(0x1FE370u, 0x1B6F98u, {I(0x574380u), I(self)}); // cDamageManage::releaseOf
    c.call(0x2A73C8u, 0x1B6FA4u, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cOmBase::Initialize (cOmBase_Initialize)
template <class Env>
bool f1B6FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t model{};
    uint32_t t1{};
    uint32_t texture{};
    uint32_t t2{};
    uint8_t isT3L{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t result{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x1B6FE0u, {I(c.u32((self + 0x304u))), I(0x4289F8u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    model = t1;
    c.call(0x31CCF0u, 0x1B6FF8u, {I(c.u32((self + 0x304u))), I(0x428A00u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    texture = t2;
    isT3L = 0u;
    if (!(texture != 0))
    {
        c.call(0x31CCF0u, 0x1B7014u, {I(c.u32((self + 0x304u))), I(0x428A08u), I(0u)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        texture = t3;
        isT3L = 1u;
        if (!(texture != 0))
        {
            c.call(0x31CCF0u, 0x1B7030u, {I(c.u32((self + 0x304u))), I(0x428A10u), I(0u)}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            texture = t4;
            isT3L = 0u;
        }
    }
    c.call(0x149738u, 0x1B7048u, {I(self), I(model), I(texture), I8(0u), I8(isT3L)}); // cModel::setupModel
    t5 = static_cast<int32_t>(c.v0());
    if (!(t5 != 0))
    {
        c.call(0x312708u, 0x1B7058u, {I(self)}); // ReleaseObj
        result = 0;
        goto done;
    }
    if (((c.u32((self + 0x5E0u)) != 0) && (c.u8((c.u32((self + 0x5E0u)) + 0x2Du)) != 0)))
    {
        c.call(0x1B7DE8u, 0x1B7080u, {I(self), I(static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((c.u32((self + 0x5E0u)) + 0x2Du))), 1))))}); // cOmBase::setTexChange
    }
    c.call(0x150128u, 0x1B708Cu, {I(self), I8(0u)}); // cParts::setRotationOrder
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 6))));
    }
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x80000000u);
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x10000000u));
    c.put16((self + 0x570u), (-1));
    c.put32((self + 0x574u), 2);
    c.putF((self + 0x3A8u), 1.0f);
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 857)
    {
        c.call(0x13F558u, 0x1B70FCu, {I((c.u32(0x3BD6E8u) + 0x1E90u)), I(self)}); // cCockMiddleBoss::setObj
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmBase::setOmData (SetActorLink_1B7118)
template <class Env>
bool f1B7118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x5E0u), pData);
    if (c.u32((pData + 0x20u)) != 0)
    {
        if (c.u32((pData + 0x20u)) < 0x200u)
        {
            c.put32((self + 0x560u), static_cast<int32_t>((c.u32((pData + 0x20u)) + 0x300u)));
        }
        else
        {
            c.put32((self + 0x560u), static_cast<int32_t>((c.u32((pData + 0x20u)) + 0x700u)));
        }
    }
    t1 = c.u32((self + 0x214u)); // the table of cOmBase
    c.callAt(c.u32((t1 + 0x44u)), 0x1B7158u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x40u))))}); // Initialize__7cOmBase
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmBase::Move (func_001B7168)
template <class Env>
bool f1B7168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B76B0u, 0x1B717Cu, {I(self)}); // cOmBase::moveBegin
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x1B76D8u, 0x1B718Cu, {I(self)}); // cOmBase::moveEnd
    }
done:
    return c.leave();
}

// cOmBase::setMeshColorFromLayer (cOmBase_setMeshColorFromLayer)
template <class Env>
bool f1B71A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    float r{};
    float g{};
    float b{};
    uint32_t pMesh{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    float r_2{};
    float g_2{};
    float b_2{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    r = c.argF(0);
    g = c.argF(1);
    b = c.argF(2);
    c.call(0x14B6F8u, 0x1B71D0u, {I(self), I(0)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(pMesh != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<uint32_t>(c.u8((pMesh + 0x40Cu))) == layer)
            {
                self_2 = (pMesh + 0x3A0u);
                r_2 = r;
                g_2 = g;
                b_2 = b;
                {
                    c.putF(self_2, r_2);
                    c.putF((self_2 + 0x4u), g_2);
                    c.putF((self_2 + 0x8u), b_2);
                }
            }
        }
        pMesh = c.u32((pMesh + 0x404u));
    }
done:
    return c.leave();
}

// cOmBase::setMeshAlphaFromLayer (cOmBase_setMeshAlphaFromLayer)
template <class Env>
bool f1B7220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    float alpha{};
    uint32_t pMesh{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    alpha = c.argF(0);
    c.call(0x14B6F8u, 0x1B7240u, {I(self), I(0)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(pMesh != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<uint32_t>(c.u8((pMesh + 0x40Cu))) == layer)
            {
                c.putF((pMesh + 0x3ACu), alpha);
            }
        }
        pMesh = c.u32((pMesh + 0x404u));
    }
done:
    return c.leave();
}

// cOmBase::setMeshDispFromLayer (cOmBase_setMeshDispFromLayer)
template <class Env>
bool f1B7280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint8_t disp{};
    uint32_t pMesh{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    disp = static_cast<uint8_t>(c.arg(2));
    c.call(0x14B6F8u, 0x1B72A0u, {I(self), I(0)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(pMesh != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<uint32_t>(c.u8((pMesh + 0x40Cu))) == layer)
            {
                if (static_cast<int32_t>(disp) == 1)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
                else
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
                }
            }
        }
        pMesh = c.u32((pMesh + 0x404u));
    }
done:
    return c.leave();
}

// cOmBase::setMeshTransFromLayer (SetField380Bit2000ForTag_1B7300)
template <class Env>
bool f1B7300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint8_t trans{};
    uint32_t pMesh{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    trans = static_cast<uint8_t>(c.arg(2));
    c.call(0x14B6F8u, 0x1B7320u, {I(self), I(0)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(pMesh != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<uint32_t>(c.u8((pMesh + 0x40Cu))) == layer)
            {
                if (static_cast<int32_t>(trans) == 1)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFDFFFu);
                }
                else
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 0x2000u);
                }
            }
        }
        pMesh = c.u32((pMesh + 0x404u));
    }
done:
    return c.leave();
}

// cOmBase::checkDamage (cOmBase_checkDamage)
template <class Env>
bool f1B7380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pTake{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t result{};
    uint32_t flag_2{};
    uint8_t t2{};
    uint32_t flag_3{};
    uint8_t t3{};
    uint32_t flag_4{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t flag_5{};
    uint8_t t6{};
    int32_t t7{};
    int32_t damage{};
    int32_t hp{};
    int32_t hp_2{};
    uint32_t o{};
    float length{};
    float t8{};
    float rate{};
    uint32_t t9{};
    float s{};
    float s_2{};
    uint32_t t10{};
    float s_3{};
    __m128i g11{};
    uint32_t self_2{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pTake = static_cast<uint32_t>(c.arg(1));
    flag = c.u32((self + 0x5B8u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t1) == 1)
    {
        result = 0;
        goto done;
    }
    if (!(pTake != 0))
    {
        result = 0;
        goto done;
    }
    flag_2 = c.u32((pTake + 0x60u));
    {
        t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
    }
    if (t2 != 0)
    {
        c.call(0x1B7568u, 0x1B73D0u, {I(self), I(pTake)}); // cOmBase::setDamageFlag
        flag_3 = c.u32((self + 0x5B8u));
        {
            t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 11) & INT64_C(1)) != 0);
        }
        t5 = static_cast<int32_t>(t3) == 1;
        if (t5 != 0)
        {
            flag_4 = c.u32((self + 0x5B4u));
            {
                t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
            }
            t5 = !(t4 != 0);
        }
        t7 = (t5 != 0);
        if (t7 != 0)
        {
            flag_5 = c.u32((self + 0x5B4u));
            {
                t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 0) & INT64_C(1)) != 0);
            }
            t7 = !(t6 != 0);
        }
        if ((t7 != 0))
        {
            result = 0;
            goto done;
        }
        damage = c.s32((pTake + 0x4Cu));
        hp = static_cast<int32_t>(c.s16((self + 0x54Au)));
        if (c.u8(0x5CB010u) != 0)
        {
            damage = mul(damage, 2);
        }
        hp = sub(hp, damage);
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
        c.putF((self + 0x54Cu), 3.0f);
        o = (pTake + 0x10u);
        {
            vf4 = c.quad(o);
            c.putQuad(o0, vf4);
        }
        c.unset(o1, 0x10u);
        {
            {
                c.putQuad(o2, vf0);
            }
            c.call(0x101E28u, 0x1B7464u, {I(o0)}); // cVec::magnitude
            t8 = c.f0();
            length = t8;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o2, (fmul(c.f32(o0), rate)));
                c.putF((o2 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
                c.putF((o2 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
                c.putF((o2 + 0xCu), c.f32((o0 + 0xCu)));
            }
            {
                vf4 = c.quad(o2);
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
            t9 = o0;
        }
        if (damage > 60)
        {
            damage = 60;
        }
        s = toFloat(damage);
        {
            {
                vf4 = c.quad(o0);
                c.putQuad(o4, vf4);
            }
            s_2 = s;
            {
                s_3 = s_2;
                {
                    vf4 = c.quad(o4);
                    g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                    vf5 = hold(_mm_castsi128_ps(g11));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o4, vf4);
                }
                t10 = o4;
            }
            {
                vf4 = c.quad(t10);
                c.putQuad(o3, vf4);
            }
        }
        self_2 = (self + 0x5C0u);
        {
            if (self_2 != o3)
            {
                c.putF(self_2, c.f32(o3));
                c.putF((self_2 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t12 = self_2;
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOmBase::setDamageFlag (func_001B7568)
template <class Env>
bool f1B7568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTake{};
    int16_t type{};
    uint32_t flag{};
    int32_t id{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    self = static_cast<uint32_t>(c.arg(0));
    pTake = static_cast<uint32_t>(c.arg(1));
    type = c.s16((pTake + 0x46u));
    switch (static_cast<int32_t>(type))
    {
        case 46:;
        case 47:;
        flag = (self + 0x5B4u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        break;
    }
    if (((((((((((((static_cast<int32_t>(type) != 7) && (static_cast<int32_t>(type) != 8)) && (static_cast<int32_t>(type) != 21)) && (static_cast<int32_t>(type) != 19)) && (static_cast<int32_t>(type) != 24)) && (static_cast<int32_t>(type) != 28)) && (static_cast<int32_t>(type) != 33)) && (static_cast<int32_t>(type) != 34)) && (static_cast<int32_t>(type) != 41)) && (static_cast<int32_t>(type) != 42)) && (static_cast<int32_t>(type) != 43)) && (static_cast<int32_t>(type) != 49)))
    {
        t2 = c.u32((pTake + 0x34u)) != 0;
        if (t2 != 0)
        {
            id = static_cast<int32_t>(c.u16((c.u32((pTake + 0x34u)) + 0x2FEu)));
            {
                t1 = static_cast<uint8_t>(((id >= 256) && (id < 511)));
            }
            t2 = static_cast<int32_t>(t1) == 1;
        }
        if (((t2 != 0) && (c.s32((pTake + 0x4Cu)) > 10)))
        {
            flag_2 = (self + 0x5B4u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 1))));
            }
        }
    }
    if ((((((static_cast<int32_t>(type) >= 8) && (static_cast<int32_t>(type) <= 11)) || (static_cast<int32_t>(type) == 28)) || (static_cast<int32_t>(type) == 48)) || (static_cast<int32_t>(type) == 82)))
    {
        flag_3 = (self + 0x5B4u);
        {
            c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
        }
    }
done:
    return c.leave();
}

// cOmBase::setScrSollEnable (cOmBase_setScrSollEnable)
template <class Env>
bool f1B7680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t enable{};
    uint64_t name{};
    self = static_cast<uint32_t>(c.arg(0));
    enable = static_cast<uint8_t>(c.arg(1));
    name = c.u64((self + 0x540u));
    c.call(0x1331B8u, 0x1B76A0u, {I(0x5CAE50u), I(name), I8(enable)}); // cCollisionScroll::SetCollEnable
done:
    return c.leave();
}

// cOmBase::moveBegin (ClearField5B4IfFlagUnset_1B76B0)
template <class Env>
bool f1B76B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x20000000u) != 0)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x5B4u), 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmBase::breakCommon (SetField5B0Bit2ClearBit8_1B7908)
template <class Env>
bool f1B7908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B8u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 9) & INT64_C(1)) != 0);
    }
    if (((!(t1 != 0)) && (!((c.u32(0x747A84u) & 0x1000000u) != 0))))
    {
        flag_2 = (self + 0x5B8u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 6)))));
        }
    }
    c.call(0x2BECB0u, 0x1B7960u, {I(0x5E8658u), I(c.u64((self + 0x538u)))}); // cRoomSave::setOmBreak
    c.call(0x1331B8u, 0x1B7974u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1347E8u, 0x1B7984u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    c.call(0x1B7BB8u, 0x1B798Cu, {I(self)}); // cOmBase::dropItem
    flag_3 = (self + 0x5B0u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 1))));
    }
    flag_4 = (self + 0x5B0u);
    {
        c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
done:
    return c.leave();
}

// cOmBase::dieCommon (cOmBase_dieCommon)
template <class Env>
bool f1B79B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x312708u, 0x1B79C0u, {I(self)}); // ReleaseObj
done:
    return c.leave();
}

// cOmBase::canCarry (cOmBase_canCarry)
template <class Env>
bool f1B79D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmBase::canTarget (func_001B79E0)
template <class Env>
bool f1B79E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint8_t result{};
    uint32_t flag_2{};
    uint8_t t2{};
    uint8_t t3{};
    uint32_t flag_3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t1) == 1)
    {
        result = 0u;
        goto done;
    }
    flag_2 = c.u32((self + 0x5B8u));
    {
        t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 13) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t2) == 1)
    {
        result = 0u;
        goto done;
    }
    c.call(0x1B7A78u, 0x1B7A28u, {I(self)}); // cOmBase::canItemDrop
    t3 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t3) == 1)
    {
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 986:;
            case 987:;
            case 988:;
            case 989:;
            case 1002:;
            break;
            default:;
            result = 1u;
            goto done;
        }
    }
    flag_3 = c.u32((self + 0x5B8u));
    {
        t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 8) & INT64_C(1)) != 0);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cOmBase::canItemDrop (cOmBase_canItemDrop)
template <class Env>
bool f1B7A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t1) == 1)
    {
        result = 0u;
        goto done;
    }
    if (c.s32((self + 0x560u)) == 2499)
    {
        result = 0u;
        goto done;
    }
    if (c.s32((self + 0x560u)) != 0xFFFF)
    {
        result = 1u;
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 769:;
        case 770:;
        case 777:;
        case 778:;
        case 779:;
        case 780:;
        case 805:;
        case 810:;
        case 811:;
        case 812:;
        case 814:;
        case 815:;
        case 818:;
        case 829:;
        case 831:;
        case 832:;
        case 833:;
        case 834:;
        case 835:;
        case 836:;
        case 837:;
        case 839:;
        case 840:;
        case 1024:;
        case 1025:;
        case 1026:;
        case 1040:;
        case 1041:;
        case 1048:;
        case 1049:;
        case 1050:;
        case 1055:;
        case 1070:;
        result = 1u;
        c.loop();
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cOmBase::dropItem (func_001B7BB8)
template <class Env>
bool f1B7BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 4) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t1) == 1)
    {
        goto done;
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    c.call(0x1B7A78u, 0x1B7BF0u, {I(self)}); // cOmBase::canItemDrop
    t2 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t2) == 1)
    {
        if (c.s32((self + 0x560u)) != 0xFFFF)
        {
            c.call(0x2923E8u, 0x1B7C18u, {I(0x5864F0u), I(c.u32((self + 0xF0u))), I(static_cast<uint32_t>(c.s32((self + 0x560u)))), I(0u)}); // cEmManage::CreateItem
        }
        else
        {
            c.call(0x2923E8u, 0x1B7C34u, {I(0x5864F0u), I(c.u32((self + 0xF0u))), I(0xFFFFu), I(0u)}); // cEmManage::CreateItem
        }
    }
done:
    return c.leave();
}

// cOmBase::calcParabolaVector (cOmBase_calcParabolaVector)
template <class Env>
bool f1B7C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t speed{};
    uint32_t from{};
    uint32_t to{};
    float height{};
    float gravity{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    float time{};
    float x{};
    float t3{};
    float r{};
    float t4{};
    float x_2{};
    float t5{};
    float r_2{};
    float t6{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_4{};
    float s{};
    uint32_t t9{};
    float s_2{};
    __m128i g10{};
    float s_3{};
    float s_4{};
    uint32_t t11{};
    float s_5{};
    __m128i g12{};
    uint32_t t13{};
    uint32_t t14{};
    float x_3{};
    float t15{};
    float r_3{};
    float t16{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    from = static_cast<uint32_t>(c.arg(2));
    to = static_cast<uint32_t>(c.arg(3));
    height = c.argF(0);
    gravity = c.argF(1);
    if (fle(height, 0.0f))
    {
        t1 = speed;
        self_2 = to;
        o = from;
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
        {
            if (t1 != o0)
            {
                c.putF(t1, c.f32(o0));
                c.putF((t1 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((t1 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = t1;
        }
        goto done;
    }
    if (flt(c.f32((to + 0x4u)), c.f32((from + 0x4u))))
    {
        height = fadd(height, c.f32((from + 0x4u)));
    }
    else
    {
        height = fadd(height, c.f32((to + 0x4u)));
    }
    x = (fdiv((fmul((fsub(height, c.f32((from + 0x4u)))), (-2.0f))), gravity));
    {
        t4 = fsqrt(x);
        r = t4;
        t3 = r;
    }
    time = t3;
    x_2 = (fdiv((fmul((fsub(height, c.f32((to + 0x4u)))), (-2.0f))), gravity));
    {
        t6 = fsqrt(x_2);
        r_2 = t6;
        t5 = r_2;
    }
    time = fadd(time, t5);
    t7 = speed;
    self_3 = to;
    o_2 = from;
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_3);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    {
        if (t7 != o2)
        {
            c.putF(t7, c.f32(o2));
            c.putF((t7 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((t7 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t8 = t7;
    }
    t13 = speed;
    self_4 = speed;
    {
        {
            vf4 = c.quad(self_4);
            c.putQuad(o6, vf4);
        }
        s = 1.0f;
        {
            s_2 = s;
            {
                vf4 = c.quad(o6);
                g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g10));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t9 = o6;
        }
        {
            vf4 = c.quad(t9);
            c.putQuad(o5, vf4);
        }
    }
    s_3 = time;
    {
        {
            vf4 = c.quad(o5);
            c.putQuad(o7, vf4);
        }
        s_4 = (fdiv(1.0f, s_3));
        {
            s_5 = s_4;
            {
                vf4 = c.quad(o7);
                g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                vf5 = hold(_mm_castsi128_ps(g12));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o7, vf4);
            }
            t11 = o7;
        }
        {
            vf4 = c.quad(t11);
            c.putQuad(o4, vf4);
        }
    }
    {
        if (t13 != o4)
        {
            c.putF(t13, c.f32(o4));
            c.putF((t13 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((t13 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t14 = t13;
    }
    x_3 = (fmul((fmul(gravity, (-2.0f))), (fsub(height, c.f32((from + 0x4u))))));
    {
        t16 = fsqrt(x_3);
        r_3 = t16;
        t15 = r_3;
    }
    c.putF((speed + 0x4u), t15);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmBase::setTexChange (cOmBase_setTexChange)
template <class Env>
bool f1B7DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
    c.call(0x31CCF0u, 0x1B7E24u, {I(c.u32((self + 0x304u))), I(0x428A18u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x149AD8u, 0x1B7E38u, {I(self), I(c.u32((self + 0x284u))), I(t1), I(static_cast<int32_t>(no))}); // cModel::setTextureExchange
done:
    return c.leave();
}

// cOmBase::setPos (cOmBase_setPos)
template <class Env>
bool f1B7E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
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
    uint32_t flag{};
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
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 4))));
    }
done:
    return c.leave();
}

// cOmBase::setRot (cOmBase_setRot)
template <class Env>
bool f1B7EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t rot_2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t flag{};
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
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 4))));
    }
done:
    return c.leave();
}

// cOmBase::setPickUpButton (func_001B7EE0)
template <class Env>
bool f1B7EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // d
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    float distance{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float t7{};
    float t8{};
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
    int32_t t19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    distance = c.argF(0);
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        c.unset(o0, 0x10u);
        c.call(0x2DB6B0u, 0x1B7F18u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x84u)), 0x1B7F2Cu, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x80u))))}); // getPos__8cGameObj
        t4 = static_cast<uint32_t>(c.v0());
        t5 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t5 + 0x6Cu)), 0x1B7F44u, {I(self + static_cast<uint32_t>(c.s16((t5 + 0x68u))))}); // getLockOnPos__8cGameObj
        t6 = static_cast<uint32_t>(c.v0());
        {
            {
                c.putQuad(o1, vf0);
            }
            vf4 = c.quad(t4);
            vf5 = c.quad(t6);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o1, vf4);
            {
                vf4 = c.quad(o1);
                c.putQuad(o0, vf4);
            }
        }
        {
            c.call(0x1F7E28u, 0x1B7F6Cu, {I(o0)}); // capVu0LengthSq
            t8 = c.f0();
        }
        if (flt(t8, (fmul(distance, distance))))
        {
            c.call(0x2DB6B0u, 0x1B7F88u, {}); // Getplayer
            t9 = static_cast<uint32_t>(c.v0());
            t10 = c.u32((t9 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t10 + 0x84u)), 0x1B7F9Cu, {I(t9 + static_cast<uint32_t>(c.s16((t10 + 0x80u))))}); // getPos__8cGameObj
            t11 = static_cast<uint32_t>(c.v0());
            c.call(0x2DB6B0u, 0x1B7FA4u, {}); // Getplayer
            t13 = static_cast<uint32_t>(c.v0());
            t14 = c.u32((t13 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t14 + 0x8Cu)), 0x1B7FB8u, {I(t13 + static_cast<uint32_t>(c.s16((t14 + 0x88u))))}); // getRot__8cGameObj
            t15 = static_cast<uint32_t>(c.v0());
            t16 = c.u32((self + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t16 + 0x6Cu)), 0x1B7FD0u, {I(self + static_cast<uint32_t>(c.s16((t16 + 0x68u))))}); // getLockOnPos__8cGameObj
            t17 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA2D0u, 0x1B7FECu, {I(t11), I(t17)}, {c.f32((t15 + 0x4u)), 1.3089969f}); // Dest_ck
            t19 = static_cast<int32_t>(c.v0());
            if (t19 != 0)
            {
                c.call(0x1F7858u, 0x1B8014u, {I(0x568288u), I(3u), I(0x1Bu), I(0x12u), I(0x0u), I(0x0u), I(0u)}); // cActionButton::set
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmBase::isItem (func_001B8030)
template <class Env>
bool f1B8030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    int32_t id{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.u16((self + 0x2FEu)));
    {
        t1 = static_cast<uint8_t>(((id >= 960) && (id < 1024)));
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012ac28.c

// GetOrInitGlobal785878_1B8058
template <class Env>
bool f1B8058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785878u) == 0)
    {
        c.call(0x2A9300u, 0x1B807Cu, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x1B8094u, {I(0x785878u), I(0x428AD0u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785878u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmBase.cpp

// cOmBase::setBreak (NoOp_1B80A8)
template <class Env>
bool f1B80A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOmBase::isClip (cOmBase_isClip)
template <class Env>
bool f1B80C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A80u) & 0x20000000u) != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x1B80E4u, {I(self)}); // cGameObj::isClip
    t1 = static_cast<uint8_t>(c.v0());
    result = static_cast<uint8_t>(static_cast<int32_t>(t1) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmbb.cpp

// cOmbb::cOmbb (cOmbb__ctor)
template <class Env>
bool f1B8108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B811Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428B58u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmbb::~cOmbb (cGiveOwner_destructB)
template <class Env>
bool f1B8140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428B58u);
    c.call(0x306200u, 0x1B8170u, {I(self), I(0), I(2u)}); // KillEffect
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x2CBBA0u, 0x1B8184u, {I(0x5FEE00u), I(c.u32((self + 0x608u)))}); // cSnd::SeStop
    }
    c.put32((self + 0x608u), 0u);
    c.call(0x1B6F38u, 0x1B8194u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmbb::Initialize (cObj_hideAndFlagMesh)
template <class Env>
bool f1B81A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pMesh{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B81BCu, {I(self)}); // cOmBase::Initialize
    c.put8((self + 0x600u), 0u);
    c.put8((self + 0x601u), 0u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.call(0x294898u, 0x1B81E4u, {I(0x5864F0u), I(self)}); // cEmManage::EntryOmbb
    c.call(0x14B730u, 0x1B81F4u, {I(self), I(0x428AF0u)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    pMesh = t1;
    if (pMesh != 0)
    {
        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
    }
    c.put32((self + 0x608u), 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmbb::R0_die (func_001B8448)
template <class Env>
bool f1B8448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306200u, 0x1B8464u, {I(self), I(0), I(2u)}); // KillEffect
    c.call(0x1B79B0u, 0x1B846Cu, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmbb::setFire (cOmbb_setFire)
template <class Env>
bool f1B8480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x600u)) != 0))
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 2u);
        c.call(0x306200u, 0x1B84B4u, {I(self), I(0), I(2u)}); // KillEffect
        c.call(0x306528u, 0x1B84D4u, {I(1u), I(1u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1B84FCu, {I(0x5FEE00u), I(2u), I16(21), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x608u), static_cast<uint32_t>(t1));
        c.put8((self + 0x600u), 1u);
    }
done:
    return c.leave();
}

// cOmbb::clearFire (cOmbb__clearFire)
template <class Env>
bool f1B8518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306200u, 0x1B8538u, {I(self), I(0), I(2u)}); // KillEffect
    c.call(0x306528u, 0x1B855Cu, {I(1u), I(2u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x2CBBA0u, 0x1B8570u, {I(0x5FEE00u), I(c.u32((self + 0x608u)))}); // cSnd::SeStop
    }
    c.put32((self + 0x608u), 0u);
    c.call(0x2CBA48u, 0x1B8598u, {I(0x5FEE00u), I(2u), I16(22), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x1FA010u, 0x1B85A4u, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 1:;
        default:;
        c.putF((self + 0x604u), 4.5e+02f);
        break;
        case 2:;
        c.putF((self + 0x604u), 3.5e+02f);
        break;
        case 3:;
        c.putF((self + 0x604u), 2.5e+02f);
        break;
        case 4:;
        c.putF((self + 0x604u), 2.5e+02f);
        break;
        case 5:;
        c.putF((self + 0x604u), 1.5e+02f);
        break;
    }
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 4u);
    c.put8((self + 0x600u), 0u);
done:
    return c.leave();
}

// cOmbb::isFire (cOmbb_ckFire)
template <class Env>
bool f1B8640(Env &env, R5900Context *ctx)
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

// cOmbb::isWait (cOmbb_ckCountdown)
template <class Env>
bool f1B8648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(flt(0.0f, c.f32((self + 0x604u))));
done:
    c.returnI(result);
    return c.leave();
}

// cOmbb::setWait (cOmbb_initCountdown)
template <class Env>
bool f1B8670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA010u, 0x1B868Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 1:;
        default:;
        c.putF((self + 0x604u), 6e+02f);
        break;
        case 2:;
        c.putF((self + 0x604u), 5e+02f);
        break;
        case 3:;
        c.putF((self + 0x604u), 4e+02f);
        break;
        case 4:;
        c.putF((self + 0x604u), 4e+02f);
        break;
        case 5:;
        c.putF((self + 0x604u), 3e+02f);
        break;
    }
done:
    return c.leave();
}

// cOmbb::ckBomb (cOmbb_ckBomb)
template <class Env>
bool f1B8718(Env &env, R5900Context *ctx)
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

// cOmbb::getPartsPos (func_001B8720)
template <class Env>
bool f1B8720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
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
    pParts = t1;
    if (!(pParts != 0))
    {
        result = c.u32((self + 0xF0u));
        goto done;
    }
    result = c.u32((pParts + 0xF0u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmbb__tf
template <class Env>
bool f1B8758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7860E8u) == 0)
    {
        c.call(0x1B8058u, 0x1B877Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B8794u, {I(0x7860E8u), I(0x428C08u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7860E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmbd.cpp

// cOmbd::cOmbd (InitAndClearVuFieldsB)
template <class Env>
bool f1B87A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B87BCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x428C20u);
    self_2 = (self + 0x600u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x610u);
    {
        c.putQuad(self_3, vf0);
    }
    c.put8((self + 0x630u), 0u);
    c.put32((self + 0x620u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmbd::~cOmbd (cOmbd__dtor)
template <class Env>
bool f1B87F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428C20u);
    if (c.u32((self + 0x624u)) != 0)
    {
        c.call(0x1FE278u, 0x1B882Cu, {I(0x574380u), I(c.u32((self + 0x624u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x624u), 0x0u);
    }
    if (c.u32((self + 0x620u)) != 0)
    {
        c.call(0x1FE148u, 0x1B8844u, {I(0x574380u), I(c.u32((self + 0x620u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x620u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1B8854u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmbd::Initialize (cOmGiveTake_init)
template <class Env>
bool f1B8868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t flag{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B8880u, {I(self)}); // cOmBase::Initialize
    c.call(0x1FE0E8u, 0x1B8898u, {I(0x574380u), I(3u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x620u), t1);
    if (c.u32((self + 0x620u)) != 0)
    {
        t2 = c.u32((self + 0x620u));
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1B88D4u, {I(t2), I(0x747AC0u), I(o0)}, {2.5f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x620u)) + 0x46u), 82);
        c.put32((c.u32((self + 0x620u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1B88F8u, {I(c.u32((self + 0x620u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        flag = c.u32((self + 0x620u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.call(0x1FE218u, 0x1B8918u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x624u), t3);
    if (c.u32((self + 0x624u)) != 0)
    {
        t4 = c.u32((self + 0x624u));
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 3.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1B8958u, {I(t4), I((self + 0x80u)), I(o1)}, {1.5f}); // cDamageUnit::AddDamageCollSphere
        c.call(0x1FD668u, 0x1B8964u, {I(c.u32((self + 0x624u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmbd::R0_die (Tramp_func_001B79B0_001B8F88)
template <class Env>
bool f1B8F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B8F98u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmbd__tf
template <class Env>
bool f1B8FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7860F8u) == 0)
    {
        c.call(0x1B8058u, 0x1B8FCCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1B8FE4u, {I(0x7860F8u), I(0x428CD0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7860F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmbe.cpp

// cOmbe::cOmbe (cOmbe__ctor)
template <class Env>
bool f1B8FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B900Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4290C8u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmbe::~cOmbe (cOmTwoGive_destroy)
template <class Env>
bool f1B9030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4290C8u);
    c.call(0x1FE148u, 0x1B906Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageGive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((self + 0x600u), 0x0u);
        c.put32((self + 0x604u), (-1));
    }
    c.call(0x1FE148u, 0x1B9088u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.put32((self + 0x608u), 0x0u);
        c.put32((self + 0x60Cu), (-1));
    }
    c.call(0x306200u, 0x1B90A8u, {I(self), I(0), I(2u)}); // KillEffect
    c.call(0x1B6F38u, 0x1B90B4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmbe::Initialize (cOmbe_Initialize)
template <class Env>
bool f1B90D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    float t3{};
    uint32_t t4{};
    float vy{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t7{};
    int32_t no{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t self_4{};
    uint32_t self_5{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B90F0u, {I(self)}); // cOmBase::Initialize
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x14B638u, 0x1B9118u, {I(self)}); // cModel::getMeshNum
        t1 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t1))) break;
        c.loop();
        {
            c.call(0x14B6F8u, 0x1B9100u, {I(self), I(static_cast<int32_t>(i))}); // cModel::getMeshPtr
            t2 = static_cast<uint32_t>(c.v0());
            c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) | 1u);
        }
        i = i + 1u;
    }
    c.putF((self + 0x580u), 0.0f);
    c.putF((self + 0x584u), 0.0f);
    c.putF((self + 0x588u), 0.0f);
    c.call(0x31D020u, 0x1B9138u, {}); // fRand1_1
    t3 = c.f0();
    c.putF((self + 0x620u), (fmul(t3, 3.1415927f)));
    c.call(0x1FE0E8u, 0x1B915Cu, {I(0x574380u), I(1u), I(self)}); // cDamageManage::CreateDamageGive
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t4);
    if (c.u32((self + 0x600u)) != 0)
    {
        t5 = c.u32((self + 0x600u));
        vy = (-0.5f);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        {
            c.putF(o2, 0.5f);
            c.putF((o2 + 0x4u), 1.0f);
            c.putF((o2 + 0x8u), 0.5f);
            c.putF((o2 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1B91CCu, {I(t5), I((self + 0x80u)), I(o0), I(o1), I(o2)}); // cDamageUnit::AddDamageCollBox
        t6 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x604u), t6);
        c.call(0x1FD668u, 0x1B91DCu, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        self_2 = c.u32((self + 0x600u));
        {
            c.put16((self_2 + 0x46u), static_cast<int16_t>(65));
        }
        c.put32((c.u32((self + 0x600u)) + 0x4Cu), 20);
        c.call(0x1FD308u, 0x1B9204u, {I(c.u32((self + 0x600u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
        self_3 = c.u32((self + 0x600u));
        {
            c.put32((self_3 + 0x40u), (-1));
            c.put16((self_3 + 0x44u), 0);
        }
    }
    c.call(0x1FE0E8u, 0x1B9224u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t7);
    if (c.u32((self + 0x608u)) != 0)
    {
        t10 = c.u32((self + 0x608u));
        no = 0;
        c.put32(o3, no);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t9 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
            }
            if (t9 != 0)
            {
                t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                goto end7;
            }
            t8 = 0x0u;
        }
    end7:;
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 0.0f);
            c.putF((o6 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1B927Cu, {I(t10), I((t8 + 0x80u)), I(o6)}, {0.4f}); // cDamageUnit::AddDamageCollSphere
        t11 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x60Cu), t11);
        c.call(0x1FD668u, 0x1B928Cu, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        self_4 = c.u32((self + 0x608u));
        {
            c.put16((self_4 + 0x46u), static_cast<int16_t>(46));
        }
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 20);
        c.call(0x1FD308u, 0x1B92B4u, {I(c.u32((self + 0x608u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
        self_5 = c.u32((self + 0x608u));
        {
            c.put32((self_5 + 0x40u), (-1));
            c.put16((self_5 + 0x44u), 0);
        }
    }
    c.put32((self + 0x62Cu), 0x0u);
    c.putF((self + 0x624u), 2.1e+02f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmbe::R0_die (func_001BB508)
template <class Env>
bool f1BB508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x531u), (-1));
    c.call(0x306200u, 0x1BB52Cu, {I(self), I(0), I(2u)}); // KillEffect
    c.call(0x1B79B0u, 0x1BB534u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmbe::SetSpeed (cOmbe_SetSpeed)
template <class Env>
bool f1BB548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pShooter{};
    uint32_t speed{};
    uint32_t type{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    float t2{};
    float t3{};
    float t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pShooter = static_cast<uint32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    type = static_cast<uint32_t>(c.arg(3));
    self_2 = (self + 0x580u);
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
    c.call(0x1FD308u, 0x1BB5A0u, {I(c.u32((self + 0x600u))), I((self + 0x580u))}); // cDamageGive::SetDmgGiveHitVec
    c.call(0x1FD308u, 0x1BB5ACu, {I(c.u32((self + 0x608u))), I((self + 0x580u))}); // cDamageGive::SetDmgGiveHitVec
    c.call(0x1F8180u, 0x1BB5B8u, {}, {c.f32(speed), c.f32((speed + 0x8u))}); // capVu0Atan2
    t2 = c.f0();
    c.putF((self + 0x104u), t2);
    c.put32((self + 0x62Cu), pShooter);
    c.call(0x149EB8u, 0x1BB5C8u, {I(self)}); // cModel::calcParts
    c.put32((self + 0x610u), type);
    switch (c.gap(static_cast<int32_t>(type), {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47}, {65, 83, 85, 87}))
    {
        default:;
        case 0:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xA8u), I(0xFu), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 2:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xB8u), I(4u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 1:;
        c.call(0x306528u, 0x1BB630u, {I(0xA8u), I(0x15u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
        c.putF((self + 0x588u), 0.05f);
        c.call(0x31D020u, 0x1BB64Cu, {}); // fRand1_1
        t3 = c.f0();
        c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), (fmul(t3, 0.5235988f))));
        c.call(0x1F7D48u, 0x1BB670u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
        t4 = c.f0();
        c.putF((self + 0x104u), t4);
        break;
        case 3:;
        c.call(0x306528u, 0x1BB8DCu, {I(0x58u), I(0x40u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 11:;
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
        c.putF((self + 0x588u), 0.2f);
        c.call(0x306528u, 0x1BB6C0u, {I(0xAAu), I(1u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 3e+02f);
        break;
        case 12:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xAAu), I(9u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 13:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xAAu), I(9u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 14:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xBCu), I(0x16u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 15:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xBCu), I(0x18u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 18:;
        c.call(0x306528u, 0x1BB8DCu, {I(0x58u), I(0x8Eu), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 19:;
        c.call(0x306528u, 0x1BB8DCu, {I(0x58u), I(0x40u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 25:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xAEu), I(6u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 31:;
        c.call(0x306528u, 0x1BB760u, {I(0xC2u), I(0xDu), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 32:;
        c.call(0x306528u, 0x1BB760u, {I(0xAEu), I(6u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 23:;
        c.call(0x306528u, 0x1BB798u, {I(0x6Fu), I(3u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x618u), 3.0f);
        break;
        case 20:;
        case 21:;
        c.call(0x306528u, 0x1BB8DCu, {I(0x6Fu), I(1u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 22:;
        c.call(0x306528u, 0x1BB8DCu, {I(0x6Fu), I(0xDu), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 4:;
        case 16:;
        c.call(0x1595F0u, 0x1BB7D8u, {I(pShooter)}); // GetSeqSEBase
        t5 = static_cast<int32_t>(c.v0());
        c.call(0x2CBA48u, 0x1BB804u, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t5, 35)))), I(self), I(pShooter), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        case 24:;
        c.put32((self + 0x61Cu), 10);
        c.putF((self + 0x618u), 3.0f);
        break;
        case 29:;
        c.putF((self + 0x624u), 15.0f);
        break;
        case 17:;
        c.call(0x306528u, 0x1BB84Cu, {I(0xBDu), I(2u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 6e+01f);
        c.putF((self + 0x628u), 0.013f);
        break;
        case 5:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xC8u), I(1u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 6:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xC8u), I(5u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 7:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xC8u), I(6u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 8:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xC8u), I(8u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 9:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xC8u), I(7u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 10:;
        c.call(0x306528u, 0x1BB8DCu, {I(0xC8u), I(2u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 30:;
        c.call(0x306528u, 0x1BB904u, {I(0xC2u), I(3u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 9e+01f);
        break;
        case 26:;
        case 27:;
        c.call(0x306528u, 0x1BB944u, {I(0u), I(0x3Cu), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
        c.putF((self + 0x588u), 0.3f);
        break;
        case 28:;
        c.call(0x306528u, 0x1BB944u, {I(0u), I(0x37u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
        c.putF((self + 0x588u), 0.3f);
        break;
        case 33:;
        case 34:;
        case 35:;
        case 36:;
        case 37:;
        case 38:;
        case 39:;
        case 40:;
        c.putF((self + 0x624u), 0.0f);
        break;
        case 41:;
        case 43:;
        c.call(0x306528u, 0x1BB760u, {I(0u), I(0x37u), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 42:;
        c.call(0x306528u, 0x1BB760u, {I(0u), I(0x3Cu), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 46:;
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 47:;
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 44:;
        case 45:;
        c.putF((self + 0x618u), 3.0f);
        c.put32((self + 0x61Cu), 20);
        c.putF((self + 0x624u), 1.5e+02f);
        break;
    }
    c.call(0x1FA010u, 0x1BB9D0u, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t6 = static_cast<int32_t>(c.v0());
    switch (t6)
    {
        case 1:;
        default:;
        c.putF((self + 0x614u), 1.5e+02f);
        break;
        case 2:;
        c.putF((self + 0x614u), 2.1e+02f);
        break;
        case 3:;
        c.putF((self + 0x614u), 2.7e+02f);
        break;
        case 4:;
        c.putF((self + 0x614u), 2.7e+02f);
        break;
        case 5:;
        c.putF((self + 0x614u), 3.6e+02f);
        break;
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.put32((c.u32((self + 0x608u)) + 0x38u), pShooter);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmbe__tf
template <class Env>
bool f1BBA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786108u) == 0)
    {
        c.call(0x1B8058u, 0x1BBA9Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1BBAB4u, {I(0x786108u), I(0x429178u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786108u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmbf.cpp

// cOmbf::cOmbf (cOmbf__ctor)
template <class Env>
bool f1BBAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BBADCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x429190u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmbf::~cOmbf (cOmbf__dtor)
template <class Env>
bool f1BBB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x429190u);
    c.call(0x1B6F38u, 0x1BBB1Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmbf::Initialize (cOmbf_Initialize)
template <class Env>
bool f1BBB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BBB38u, {I(self)}); // cOmBase::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmbf::R0_die (Tramp_func_001B79B0_001BBE48)
template <class Env>
bool f1BBE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BBE58u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmbf__tf
template <class Env>
bool f1BBE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786118u) == 0)
    {
        c.call(0x1B8058u, 0x1BBE8Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1BBEA4u, {I(0x786118u), I(0x429240u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786118u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmDoor.cpp

// cOmDoor::cOmDoor (cOmDoor__ctor)
template <class Env>
bool f1BBEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BBECCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4292F0u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
    c.put32((self + 0x620u), 0u);
    c.put32((self + 0x634u), 0x0u);
    c.put16((self + 0x630u), 0);
    c.put32((self + 0x644u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmDoor::~cOmDoor (ResetActorState_1BBF00)
template <class Env>
bool f1BBF00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4292F0u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1BBF3Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BD3F0u, 0x1BBF48u, {I(self)}); // cOmDoor::releaseObjCollision
    c.call(0x1B6F38u, 0x1BBF54u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmDoor::Initialize (cOmDoor_Initialize)
template <class Env>
bool f1BBF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t1{};
    int32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7280u, 0x1BBF84u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1BBF94u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        t2 = i < static_cast<int32_t>(c.s8((self + 0x624u)));
        if (t2 != 0)
        {
            {
                t1 = c.u8((self + 0x2B4u));
            }
            t2 = static_cast<int32_t>(t1) != i;
        }
        if (!((t2 != 0))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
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
                    goto end3;
                }
                t3 = 0x0u;
            }
        end3:;
            flag = (t3 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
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
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    flag_3 = (self + 0x5B8u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x600u)) != 0)
    {
        flag_4 = c.u32((self + 0x600u));
        {
            c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmDoor::R0_wait (cOmBase_tickPhaseWithHit)
template <class Env>
bool f1BC1C8(Env &env, R5900Context *ctx)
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
    int32_t t6{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x18u);
    c.put32(o0, 0xFFFF0000u);
    c.put32((o0 + 0x4u), 0x1BC300u); // R1_idle
    c.put32((o0 + 0x8u), 0xFFFF0000u);
    c.put32((o0 + 0xCu), 0x1BC538u); // R1_open
    c.put32((o0 + 0x10u), 0xFFFF0000u);
    c.put32((o0 + 0x14u), 0x1BC610u); // R1_close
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
    c.callAt(t4, 0x1BC298u, {I(t3)});
    c.call(0x1B7380u, 0x1BC2A4u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase::checkDamage
    t6 = static_cast<int32_t>(c.v0());
    if (t6 == 1)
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

// cOmDoor::R1_idle (func_001BC300)
template <class Env>
bool f1BC300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // d
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // d
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    float ang{};
    float t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    float t5{};
    float dist{};
    float range{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t o{};
    float ang_2{};
    float t8{};
    uint32_t t9{};
    float t10{};
    uint32_t pPl{};
    uint32_t t11{};
    uint32_t self_4{};
    uint32_t t12{};
    uint32_t self_5{};
    uint32_t t13{};
    int32_t t14{};
    uint8_t clear{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    uint32_t self_6{};
    uint32_t o_2{};
    uint32_t t15{};
    float t16{};
    uint32_t self_7{};
    uint32_t t17{};
    uint32_t self_8{};
    uint32_t t18{};
    int32_t t19{};
    int32_t t20{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x620u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        if (((c.u32((self + 0x634u)) != 0) && (static_cast<int32_t>(c.s16((self + 0x630u))) >= 5)))
        {
            c.call(0x1F7D48u, 0x1BC374u, {}, {(fsub(c.f32((self + 0x104u)), 1.5707964f))}); // Adjust_theta
            t2 = c.f0();
            ang = t2;
            self_2 = c.u32((self + 0xF0u));
            self_3 = c.u32((c.u32((self + 0x634u)) + 0xF0u));
            c.call(0x2DA038u, 0x1BC394u, {I(self_2), I(self_3)}, {ang, 3.1415927f}); // Turn_dest
            t5 = c.f0();
            if (fle(0.0f, t5))
            {
                c.call(0x1BCFB0u, 0x1BC3C0u, {I(self), I(0u), I8(0u)}); // cOmDoor::setOpen
            }
            else
            {
                c.call(0x1BCFB0u, 0x1BC3C0u, {I(self), I(1u), I8(0u)}); // cOmDoor::setOpen
            }
        }
    }
    else
    {
        dist = (fadd(c.f32((self + 0x610u)), 0.7f));
        range = (fmul(dist, dist));
        c.unset(o0, 0x10u);
        t7 = c.u32((self + 0xF0u));
        c.call(0x2DB6B0u, 0x1BC3E4u, {}); // Getplayer
        t6 = static_cast<uint32_t>(c.v0());
        o = c.u32((t6 + 0xF0u));
        {
            {
                c.putQuad(o1, vf0);
            }
            vf4 = c.quad(t7);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o1, vf4);
            {
                vf4 = c.quad(o1);
                c.putQuad(o0, vf4);
            }
        }
        c.call(0x1F7D48u, 0x1BC424u, {}, {(fadd(c.f32((self + 0x638u)), (-1.5707964f)))}); // Adjust_theta
        t8 = c.f0();
        ang_2 = t8;
        c.call(0x1F7E28u, 0x1BC430u, {I(o0)}); // capVu0LengthSq
        t10 = c.f0();
        if (flt(t10, range))
        {
            c.call(0x2DB6B0u, 0x1BC448u, {}); // Getplayer
            t11 = static_cast<uint32_t>(c.v0());
            pPl = t11;
            self_4 = c.u32((self + 0xF0u));
            self_5 = c.u32((pPl + 0xF0u));
            c.call(0x2DA2D0u, 0x1BC464u, {I(self_4), I(self_5)}, {ang_2, 1.7453293f}); // Dest_ck
            t14 = static_cast<int32_t>(c.v0());
            if (t14 == 1)
            {
                goto done;
            }
        }
        clear = 1u;
        pNode = c.u32(0x5869F0u);
        once0 = 0u;
        for (;;)
        {
            if (!(pNode != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                pEm = c.u32((pNode + 0x8u));
                self_6 = c.u32((self + 0xF0u));
                o_2 = c.u32((pEm + 0xF0u));
                {
                    {
                        c.putQuad(o3, vf0);
                    }
                    vf4 = c.quad(self_6);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o3, vf4);
                    {
                        vf4 = c.quad(o3);
                        c.putQuad(o2, vf4);
                    }
                }
                c.call(0x1F7E28u, 0x1BC4B4u, {I(o2)}); // capVu0LengthSq
                t16 = c.f0();
                t20 = flt(t16, range);
                if (t20 != 0)
                {
                    self_7 = c.u32((self + 0xF0u));
                    self_8 = c.u32((pEm + 0xF0u));
                    c.call(0x2DA2D0u, 0x1BC4DCu, {I(self_7), I(self_8)}, {ang_2, 1.7453293f}); // Dest_ck
                    t19 = static_cast<int32_t>(c.v0());
                    t20 = t19 == 1;
                }
                if ((t20 != 0))
                {
                    clear = 0u;
                    break;
                }
            }
            pNode = c.u32((pNode + 0x4u));
        }
        if (static_cast<int32_t>(clear) == 1)
        {
            c.call(0x1BD120u, 0x1BC508u, {I(self), I8(0u)}); // cOmDoor::setClose
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmDoor::R0_die (Tramp_func_001B79B0_001BCB18)
template <class Env>
bool f1BCB18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BCB28u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmDoor::setPiece (func_001BCB38)
template <class Env>
bool f1BCB38(Env &env, R5900Context *ctx)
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
    uint32_t self_2{};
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
    c.call(0x31D020u, 0x1BCC04u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1BCC18u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.3f))));
    c.call(0x31D020u, 0x1BCC38u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1BCC4Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.2f))));
    c.call(0x31D020u, 0x1BCC60u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.2f))));
    c.call(0x31D020u, 0x1BCC74u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.2f))));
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
    self_2 = (c.u32((self + 0x628u)) + static_cast<uint32_t>(no) * 96u);
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x1BCCE4u, {I(self_2), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1BCCF0u, {I(self_2), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1BCCFCu, {I(self_2), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1BCD0Cu, {I((self_2 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1BCD18u, {I(self_2), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1BCD24u, {I(self_2), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1BCD4Cu, {I(self_2), I(o9)}); // cScrPiece::setScale
        c.putF((self_2 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOmDoor::setAllPiece (cOmPartsBox_placeParts)
template <class Env>
bool f1BCD70(Env &env, R5900Context *ctx)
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
    uint32_t o{};
    uint32_t t11{};
    float s{};
    __m128i g12{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x1BCD9Cu, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x1BCDA8u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x1BCDC4u, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x1BCDE4u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x1BCDFCu, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        t6 = i < static_cast<int32_t>(c.s8((self + 0x624u)));
        if (t6 != 0)
        {
            {
                t5 = c.u8((self + 0x2B4u));
            }
            t6 = static_cast<int32_t>(t5) != i;
        }
        if (!((t6 != 0))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t7 = 0x0u;
            }
        end3:;
            flag = (t7 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t10 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t10 != 0)
                {
                    t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t9 = 0x0u;
            }
        end6:;
            flag_2 = (t9 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x1BCEFCu, {I(self)}); // cModel::calcParts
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
            g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g12));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t11 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.02f));
    i_2 = 1u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < static_cast<uint32_t>(c.s8((self + 0x624u))))) break;
        {
            if (static_cast<uint32_t>(c.u8((self + 0x2B4u))) == i_2)
            {
                break;
            }
            c.loop();
            c.call(0x1BCB38u, 0x1BCF78u, {I(self), I(static_cast<int32_t>(i_2)), I(o5), I(o6)}); // cOmDoor::setPiece
        }
        i_2 = i_2 + 1u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmDoor::setOpen (cOmDoor_setOpen)
template <class Env>
bool f1BCFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint8_t now{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t flag_3{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    now = static_cast<uint8_t>(c.arg(2));
    flag = c.u32((self + 0x620u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
    }
    t3 = static_cast<int32_t>(t1) == 1;
    if (t3 == 0)
    {
        flag_2 = c.u32((self + 0x620u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
        }
        t3 = static_cast<int32_t>(t2) == 1;
    }
    if (((t3 != 0) || (static_cast<int32_t>(c.u8((self + 0x2F4u))) >= 2)))
    {
        goto done;
    }
    c.putF((self + 0x638u), c.f32((self + 0x104u)));
    switch (static_cast<int32_t>(kind))
    {
        case 0:;
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 788:;
            case 852:;
            case 1056:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fsub(c.f32((self + 0x104u)), 1.5707964f))}); // Adjust_theta
            t4 = c.f0();
            c.putF((self + 0x640u), t4);
            break;
            default:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fsub(c.f32((self + 0x104u)), 1.7453293f))}); // Adjust_theta
            t5 = c.f0();
            c.putF((self + 0x640u), t5);
            break;
        }
        break;
        case 1:;
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 788:;
            case 852:;
            case 1056:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fadd(c.f32((self + 0x104u)), 1.5707964f))}); // Adjust_theta
            t6 = c.f0();
            c.putF((self + 0x640u), t6);
            break;
            default:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fadd(c.f32((self + 0x104u)), 1.7453293f))}); // Adjust_theta
            t7 = c.f0();
            c.putF((self + 0x640u), t7);
            break;
        }
        break;
    }
    flag_3 = (self + 0x620u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 0))));
    }
    if (!(now != 0))
    {
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 1u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
    else
    {
        c.putF((self + 0x104u), c.f32((self + 0x640u)));
    }
done:
    return c.leave();
}

// cOmDoor::setClose (cOmDoor_setClose)
template <class Env>
bool f1BD120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t now{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t flag_3{};
    self = static_cast<uint32_t>(c.arg(0));
    now = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x620u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
    }
    t3 = !(t1 != 0);
    if (t3 == 0)
    {
        flag_2 = c.u32((self + 0x620u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
        }
        t3 = static_cast<int32_t>(t2) == 1;
    }
    if (((t3 != 0) || (static_cast<int32_t>(c.u8((self + 0x2F4u))) >= 2)))
    {
        goto done;
    }
    flag_3 = (self + 0x620u);
    {
        c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 0)))));
    }
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmDoor::setLock (cOmDoor_setLock)
template <class Env>
bool f1BD178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t lock{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    lock = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(lock) == 1)
    {
        flag = (self + 0x620u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
        }
    }
    else
    {
        flag_2 = (self + 0x620u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 1)))));
        }
    }
done:
    return c.leave();
}

// cOmDoor::setBreak (cOmBase_startKnockStepB)
template <class Env>
bool f1BD1A0(Env &env, R5900Context *ctx)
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
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmDoor::setObjCollision (cOmDoor_setObjCollision)
template <class Env>
bool f1BD228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // attr
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    float s{};
    __m128i g2{};
    float vx_2{};
    float vy_2{};
    uint32_t mtx{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    vx = c.f32((self + 0x610u));
    vy = c.f32((self + 0x614u));
    vz = c.f32((self + 0x618u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        s = 0.1f;
        {
            vf4 = c.quad(o0);
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o0, vf4);
        }
        t1 = o0;
    }
    vx_2 = (fmul(c.f32((self + 0x610u)), (-0.5f)));
    vy_2 = (fmul(c.f32((self + 0x614u)), 0.5f));
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.unset(o3, 0x60u);
    c.copy(o3, 0x427BF0u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o3 + 0x20u));
    c.put32((sp + 0x8u), (o3 + 0x30u));
    c.put32((sp + 0x10u), (o3 + 0x40u));
    c.put32((sp + 0x18u), (o3 + 0x50u));
    c.call(0x12EAD8u, 0x1BD3CCu, {I(0x5CAE50u), I(self), I(mtx), I(o1), I(o2), I(o0), I(o3), I((o3 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x644u), t3);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmDoor::releaseObjCollision (cOmDoor_releaseObjCollision)
template <class Env>
bool f1BD3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x644u)) != 0)
    {
        c.call(0x12EC58u, 0x1BD418u, {I(0x5CAE50u), I(c.u32((self + 0x644u)))}); // cCollisionScroll::release
        c.put32((self + 0x644u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// cOmDoor__tf
template <class Env>
bool f1BD528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7859B8u) == 0)
    {
        c.call(0x1B8058u, 0x1BD54Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1BD564u, {I(0x7859B8u), I(0x4293A0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7859B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmDoor2.cpp

// cOmDoor2::cOmDoor2 (cOmDoor2__ctor)
template <class Env>
bool f1BD580(Env &env, R5900Context *ctx)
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
    uint32_t self_17{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BD594u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x429420u);
    self_2 = (self + 0x600u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x610u);
    {
        self_4 = (self_3 + 0x50u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (self_3 + 0x60u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (self_3 + 0x70u);
        {
            c.putQuad(self_6, vf0);
        }
        self_7 = (self_3 + 0x80u);
        {
            c.putQuad(self_7, vf0);
        }
        self_8 = (self_3 + 0x90u);
        {
            c.putQuad(self_8, vf0);
        }
        self_9 = (self_3 + 0xA0u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_3 + 0xB0u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_3 + 0xC0u);
        {
            c.putQuad(self_11, vf0);
        }
        self_12 = (self_3 + 0xD0u);
        {
            c.putQuad(self_12, vf0);
        }
        self_13 = (self_3 + 0xE0u);
        {
            c.putQuad(self_13, vf0);
        }
        self_14 = (self_3 + 0xF0u);
        {
            c.putQuad(self_14, vf0);
        }
        self_15 = (self_3 + 0x100u);
        {
            c.putQuad(self_15, vf0);
        }
        self_16 = (self_3 + 0x110u);
        {
            c.putQuad(self_16, vf0);
        }
        self_17 = (self_3 + 0x120u);
        {
            c.putQuad(self_17, vf0);
        }
        c.put8(self_3, 0u);
        c.put8((self_3 + 0x1u), 0u);
        c.put8((self_3 + 0x2u), 0u);
        c.put32((self_3 + 0x4u), 0x0u);
        c.put32((self_3 + 0x8u), 0x0u);
        c.putF((self_3 + 0x30u), 0.0f);
        c.putF((self_3 + 0x34u), 0.0f);
        c.putF((self_3 + 0x38u), 0.0f);
        c.putF((self_3 + 0x3Cu), 0.0f);
        c.putF((self_3 + 0x130u), 0.0f);
        c.putF((self_3 + 0x134u), 0.0f);
        c.putF((self_3 + 0x138u), 0.0f);
        c.putF((self_3 + 0x13Cu), 0.0f);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self_3 + i * 4u) + 0xCu), 0x0u);
            }
            i = i + 1u;
        }
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOmDoor2::~cOmDoor2 (InitField214WithPtr429420_1BD650)
template <class Env>
bool f1BD650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x429420u);
    c.call(0x1BDBB8u, 0x1BD678u, {I(self)}); // cOmDoor2::releaseObjCollision
    c.call(0x1B6F38u, 0x1BD684u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmDoor2::Initialize (SetFlagBit_1BD698)
template <class Env>
bool f1BD698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmDoor2::R0_wait (SetField_775_1BD778)
template <class Env>
bool f1BD778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x775u), 0u);
done:
    return c.leave();
}

// cOmDoor2::R0_die (Tramp_func_001B79B0_001BD9E0)
template <class Env>
bool f1BD9E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BD9F0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmDoor2::setObjCollision (cOmDoor_setObjCollisionCenterOnly)
template <class Env>
bool f1BDA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // attr
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    float s{};
    __m128i g2{};
    float vy_2{};
    uint32_t mtx{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    vx = c.f32((self + 0x600u));
    vy = c.f32((self + 0x604u));
    vz = c.f32((self + 0x608u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        s = 0.1f;
        {
            vf4 = c.quad(o0);
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o0, vf4);
        }
        t1 = o0;
    }
    vy_2 = (fmul(c.f32((self + 0x604u)), 0.5f));
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.unset(o3, 0x60u);
    c.copy(o3, 0x422630u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o3 + 0x20u));
    c.put32((sp + 0x8u), (o3 + 0x30u));
    c.put32((sp + 0x10u), (o3 + 0x40u));
    c.put32((sp + 0x18u), (o3 + 0x50u));
    c.call(0x12EAD8u, 0x1BDB98u, {I(0x5CAE50u), I(self), I(mtx), I(o1), I(o2), I(o0), I(o3), I((o3 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x77Cu), t3);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmDoor2::releaseObjCollision (func_001BDBB8)
template <class Env>
bool f1BDBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x77Cu)) != 0)
    {
        c.call(0x12EC58u, 0x1BDBE0u, {I(0x5CAE50u), I(c.u32((self + 0x77Cu)))}); // cCollisionScroll::release
        c.put32((self + 0x77Cu), 0x0u);
    }
done:
    return c.leave();
}

// cOmDoor2::setOpen (cOmDoor2_setOpen)
template <class Env>
bool f1BDBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x774u)) != 0))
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

// cOmDoor2::setClose (cOmDoor2_setClose)
template <class Env>
bool f1BDC20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x774u))) == 1)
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

// cOmDoor2::setOpenFix (cOmDoor2_setOpenFix)
template <class Env>
bool f1BDC48(Env &env, R5900Context *ctx)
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
    if (!(c.u8((self + 0x774u)) != 0))
    {
        c.unset(o0, 0x10u);
        t1 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t1 + 0x84u)), 0x1BDC78u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
        t2 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t2);
            c.putQuad(o0, vf4);
        }
        if (static_cast<int32_t>(c.u32((self + 0x778u))) == 0)
        {
            c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), c.f32((self + 0x770u))));
        }
        else
        {
            c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x770u))));
        }
        t3 = c.u32((self + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t3 + 0x74u)), 0x1BDCBCu, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o0)}); // setPos__7cOmBaseRC4cVec
        c.put8((self + 0x774u), 1u);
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

// cOmDoor2::setCloseFix (cOmDoor2_setCloseFix)
template <class Env>
bool f1BDCE8(Env &env, R5900Context *ctx)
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
    if (static_cast<int32_t>(c.u8((self + 0x774u))) == 1)
    {
        c.unset(o0, 0x10u);
        t1 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t1 + 0x84u)), 0x1BDD1Cu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
        t2 = static_cast<uint32_t>(c.v0());
        {
            vf4 = c.quad(t2);
            c.putQuad(o0, vf4);
        }
        if (static_cast<int32_t>(c.u32((self + 0x778u))) == 0)
        {
            c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x770u))));
        }
        else
        {
            c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), c.f32((self + 0x770u))));
        }
        t3 = c.u32((self + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t3 + 0x74u)), 0x1BDD60u, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o0)}); // setPos__7cOmBaseRC4cVec
        c.put8((self + 0x774u), 0u);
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

// cOmDoor2::setOpenHeight (func_001BDD88)
template <class Env>
bool f1BDD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float height{};
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
    c.putF((self + 0x770u), height);
done:
    return c.leave();
}

// cOmDoor2::isOpen (GetField_774_1BDD90)
template <class Env>
bool f1BDD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x774u));
done:
    c.returnI(result);
    return c.leave();
}

// cOmDoor2::isMove (GetField_775_1BDD98)
template <class Env>
bool f1BDD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x775u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/object/cOmDoor2.c

// cOmDoor2_setOpenType
template <class Env>
bool f1BDDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (c.s32((a0 + 0x778u)) == a1)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((a0 + 0x774u))) == 1)
    {
        c.call(0x1BDCE8u, 0x1BDDD8u, {I(a0)}); // cOmDoor2_setCloseFix
        c.put32((a0 + 0x778u), a1);
        c.call(0x1BDC48u, 0x1BDDE4u, {I(a0)}); // cOmDoor2_setOpenFix
    }
    else
    {
        c.put32((a0 + 0x778u), a1);
    }
done:
    return c.leave();
}

// ---- src/cod/001b0b70.c

// GetPilotClassDesc_1BDE00
template <class Env>
bool f1BDE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785858u) == 0)
    {
        c.call(0x1B8058u, 0x1BDE24u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1BDE3Cu, {I(0x785858u), I(0x4294D0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785858u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOme9.cpp

// cOme9::cOme9 (cOme9__ctor)
template <class Env>
bool f1BDE50(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1BDE78u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4294F0u);
    t1 = (self + 0x600u);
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
            c.call(0x16F640u, 0x1BDEA8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOme9::~cOme9 (cGameObj_destructSubclassB)
template <class Env>
bool f1BDED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4294F0u);
    c.call(0x305778u, 0x1BDF0Cu, {I(0x7419A0u), I(0x241u)}); // espSys::effDataRelease
    c.call(0x1B6F38u, 0x1BDF18u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOme9::Initialize (cOmBase_initEffData241)
template <class Env>
bool f1BDF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BDF44u, {I(self)}); // cOmBase::Initialize
    c.call(0x1B7280u, 0x1BDF54u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1BDF64u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    c.call(0x305758u, 0x1BDF8Cu, {I(0x7419A0u), I(0x241u), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u))))}); // espSys::effDataRegist
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOme9::R0_wait (NoOp_1BE060)
template <class Env>
bool f1BE060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOme9::R0_die (Tramp_func_001B79B0_001BE478)
template <class Env>
bool f1BE478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BE488u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOme9::setPiece (PartFx_initSlotJitter)
template <class Env>
bool f1BE498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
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
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // a class value handed over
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
    uint32_t t14{};
    uint32_t self_2{};
    uint32_t t15{};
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
    c.call(0x31D020u, 0x1BE56Cu, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.05f))));
    c.call(0x31D000u, 0x1BE58Cu, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1BE5ACu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x1BE5C0u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1BE5D4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1BE5E8u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x600u);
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
        c.call(0x16F640u, 0x1BE660u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1BE66Cu, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x1BE678u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x1BE688u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x1BE694u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1BE6A0u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1BE6C0u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
    {
        c.putF(o10, 3.0f);
        c.putF((o10 + 0x4u), 3.0f);
        c.putF((o10 + 0x8u), 3.0f);
        c.putF((o10 + 0xCu), 1.0f);
    }
    t14 = ((self + static_cast<uint32_t>(no) * 96u) + 0x600u);
    {
        vf4 = c.quad(o10);
        c.putQuad(o11, vf4);
    }
    {
        self_2 = (t14 + 0x40u);
        {
            if (self_2 != o11)
            {
                c.putF(self_2, c.f32(o11));
                c.putF((self_2 + 0x4u), c.f32((o11 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o11 + 0x8u)));
            }
            t15 = self_2;
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOme9::setAllPiece (func_001BE740)
template <class Env>
bool f1BE740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7280u, 0x1BE768u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1BE778u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1BE788u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1BE798u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1BE498u, 0x1BE7F8u, {I(self), I(i), I(o0), I(o1)}); // cOme9::setPiece
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cOme9::setSwell (cOme9_setSwell)
template <class Env>
bool f1BE830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 1u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOme9__tf
template <class Env>
bool f1BE860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786128u) == 0)
    {
        c.call(0x1B8058u, 0x1BE884u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1BE89Cu, {I(0x786128u), I(0x4295A0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786128u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmea.cpp

// cOmea::cOmea (InitActorWithVtableAndTimer_1BE8B0)
template <class Env>
bool f1BE8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BE8C4u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x429620u);
    c.put32((self + 0x604u), 1001);
    c.put32((self + 0x600u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmea::~cOmea (cOmea__dtor)
template <class Env>
bool f1BE8F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x429620u);
    c.call(0x1B6F38u, 0x1BE90Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmea::Initialize (cOmea_Initialize)
template <class Env>
bool f1BE918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BE92Cu, {I(self)}); // cOmBase::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmea::R0_wait (NoOp_1BEA18)
template <class Env>
bool f1BEA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOmea::R0_die (Tramp_func_001B79B0_001BEA20)
template <class Env>
bool f1BEA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BEA30u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmea::ChkTreasureBox (cOmea_ChkTreasureBox)
template <class Env>
bool f1BEA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // vec
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float t7{};
    float t8{};
    int32_t t9{};
    int32_t t10{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x600u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        c.unset(o0, 0x10u);
        c.call(0x2DB6B0u, 0x1BEA6Cu, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x84u)), 0x1BEA80u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x80u))))}); // getPos__8cGameObj
        t4 = static_cast<uint32_t>(c.v0());
        t5 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t5 + 0x84u)), 0x1BEA98u, {I(self + static_cast<uint32_t>(c.s16((t5 + 0x80u))))}); // getPos__8cGameObj
        t6 = static_cast<uint32_t>(c.v0());
        {
            {
                c.putQuad(o1, vf0);
            }
            vf4 = c.quad(t4);
            vf5 = c.quad(t6);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o1, vf4);
            {
                vf4 = c.quad(o1);
                c.putQuad(o0, vf4);
            }
        }
        {
            c.call(0x1F7E28u, 0x1BEAC0u, {I(o0)}); // capVu0LengthSq
            t8 = c.f0();
        }
        t10 = flt(t8, 1.0f);
        if (t10 != 0)
        {
            c.call(0x1FC3D0u, 0x1BEAE4u, {I(0x569B70u)}); // cCoreSave::getCasinoTicketNum
            t9 = static_cast<int32_t>(c.v0());
            t10 = t9 != 0;
        }
        if ((t10 != 0))
        {
            c.call(0x1F7858u, 0x1BEB10u, {I(0x568288u), I(4u), I(0u), I(0u), I(0x1BEB28u), I(self), I(0u)}); // cActionButton::set
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmea::actOpen (cOm_takeCasinoTicket)
template <class Env>
bool f1BEB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pObj{};
    int32_t t1{};
    uint32_t self{};
    int16_t num{};
    uint32_t flag{};
    pObj = static_cast<uint32_t>(c.arg(0));
    c.call(0x31AFA0u, 0x1BEB40u, {}); // KeyStop
    c.call(0x1FC3E8u, 0x1BEB54u, {I(0x569B70u), I((-1))}); // cCoreSave::addCasinoTicket
    c.call(0x1FC3D0u, 0x1BEB5Cu, {I(0x569B70u)}); // cCoreSave::getCasinoTicketNum
    t1 = static_cast<int32_t>(c.v0());
    self = (c.u32(0x3BD6E8u) + 0x1910u);
    num = static_cast<int16_t>(t1);
    {
        c.put32((self + 0x100u), static_cast<int32_t>(num));
    }
    c.put8((pObj + 0x2F4u), 1u);
    c.put8((pObj + 0x2F5u), 0u);
    flag = (pObj + 0x600u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
    }
done:
    return c.leave();
}

// cOmea::R0_damage (NoOp_1BF2E8)
template <class Env>
bool f1BF2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmea__tf
template <class Env>
bool f1BF428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786138u) == 0)
    {
        c.call(0x1B8058u, 0x1BF44Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1BF464u, {I(0x786138u), I(0x4296D0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786138u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmeb.cpp

// cOmeb::cOmeb (cOmeb__ctor)
template <class Env>
bool f1BF478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BF48Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4296F0u);
    c.put8((self + 0x600u), (-1));
done:
    c.returnI(self);
    return c.leave();
}

// cOmeb::~cOmeb (cOmeb__dtor)
template <class Env>
bool f1BF4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4296F0u);
    c.call(0x1B6F38u, 0x1BF4D4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmeb::Initialize (cOmeb_Initialize)
template <class Env>
bool f1BF4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BF4F4u, {I(self)}); // cOmBase::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 6)))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmeb::startTutorial (cOmBase_startCutTask)
template <class Env>
bool f1BF7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t pOm{};
    int32_t no{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t self{};
    int32_t no_2{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t flag{};
    arg = static_cast<uint32_t>(c.arg(0));
    pOm = arg;
    c.put8((pOm + 0x2F5u), static_cast<uint8_t>(c.u8((pOm + 0x2F5u)) + 1));
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 31))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 30))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 29))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 28))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 27))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 26))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 23))));
    }
    {
        c.put32(0x747A80u, c.u32(0x747A80u) | static_cast<uint32_t>((shl(1, 20))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 22))));
    }
    {
        c.put32(0x747A78u, c.u32(0x747A78u) | static_cast<uint32_t>((shl(1, 20))));
    }
    c.call(0x31AFA0u, 0x1BF864u, {}); // KeyStop
    c.call(0x2C3920u, 0x1BF87Cu, {I(c.u32(0x3C2F84u)), I(0x1BF8C8u), I(pOm), I(1)}); // cScenario::taskExec
    t2 = static_cast<int32_t>(c.v0());
    no = t2;
    self = c.u32(0x3C2F84u);
    no_2 = no;
    {
        if (no_2 >= 0)
        {
            t4 = (c.u32((self + 0x1Cu)) + static_cast<uint32_t>(no_2) * 88u);
            c.put8((t4 + 0x50u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t4 + 0x50u))) | 1));
        }
    }
    flag = (c.u32(0x3C2F84u) + 0x48u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
    }
done:
    return c.leave();
}

// cOmeb::R0_die (Tramp_func_001B79B0_001BFA58)
template <class Env>
bool f1BFA58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BFA68u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmeb__tf
template <class Env>
bool f1BFA78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786148u) == 0)
    {
        c.call(0x1B8058u, 0x1BFA9Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1BFAB4u, {I(0x786148u), I(0x4297A0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786148u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmGlass.cpp

// cOmGlass::cOmGlass (cOmGlass__ctor)
template <class Env>
bool f1BFAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BFADCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4297D8u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmGlass::~cOmGlass (cOmGlass__dtor)
template <class Env>
bool f1BFB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4297D8u);
    c.call(0x1B6F38u, 0x1BFB1Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmGlass::Initialize (cOmGlass_Initialize)
template <class Env>
bool f1BFB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14B6F8u, 0x1BFB40u, {I(self), I(0)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) & 0xFFFFFFFEu);
    if (c.u32((self + 0x600u)) != 0)
    {
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmGlass::R0_wait (cOmBase_reactHit)
template <class Env>
bool f1BFC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1BFCA0u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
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
done:
    return c.leave();
}

// cOmGlass::R0_damage (NoOp_1BFCE0)
template <class Env>
bool f1BFCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOmGlass::callBreakSe (func_001BFCE8)
template <class Env>
bool f1BFCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1BFD18u, {I(0x5FEE00u), I(2u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// cOmGlass::R0_die (Tramp_func_001B79B0_001BFF48)
template <class Env>
bool f1BFF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BFF58u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmGlass::hide (DamageObj_disableDamage)
template <class Env>
bool f1BFF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x1BFF8Cu, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x1BFF98u, {I(self), I(0)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x1BFFB0u, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
done:
    return c.leave();
}

// cOmGlass::setBreak (func_001BFFE0)
template <class Env>
bool f1BFFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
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
    }
done:
    return c.leave();
}
}

extern const Function kCode1B[215] = {
    {"func_001B0078", 0x1B0078u, &callEntry<&f1B0078<kamite::native::RealEnv>>},
    {"cGameObj_pickDropItem", 0x1B0150u, &callEntry<&f1B0150<kamite::native::RealEnv>>},
    {"cOm5d__tf", 0x1B0240u, &callEntry<&f1B0240<kamite::native::RealEnv>>},
    {"cOm5e__ctor", 0x1B0290u, &callEntry<&f1B0290<kamite::native::RealEnv>>},
    {"cOm5e__dtor", 0x1B02C8u, &callEntry<&f1B02C8<kamite::native::RealEnv>>},
    {"cOm5e_Initialize", 0x1B0340u, &callEntry<&f1B0340<kamite::native::RealEnv>>},
    {"HitPhaseObj_tickPhase", 0x1B0838u, &callEntry<&f1B0838<kamite::native::RealEnv>>},
    {"NoOp_1B0978", 0x1B0978u, &leafEntry<&f1B0978<kamite::native::RealEnv>>},
    {"NoOp_1B0AE0", 0x1B0AE0u, &leafEntry<&f1B0AE0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B0AE8", 0x1B0AE8u, &callEntry<&f1B0AE8<kamite::native::RealEnv>>},
    {"cOm5e_setStop", 0x1B0B08u, &leafEntry<&f1B0B08<kamite::native::RealEnv>>},
    {"cOm5e__tf", 0x1B0B20u, &callEntry<&f1B0B20<kamite::native::RealEnv>>},
    {"InitPilotVtable_1B0B70", 0x1B0B70u, &callEntry<&f1B0B70<kamite::native::RealEnv>>},
    {"cOm5f__dtor", 0x1B0BA8u, &callEntry<&f1B0BA8<kamite::native::RealEnv>>},
    {"cOmSized_start", 0x1B0BD0u, &callEntry<&f1B0BD0<kamite::native::RealEnv>>},
    {"func_001B0C78", 0x1B0C78u, &callEntry<&f1B0C78<kamite::native::RealEnv>>},
    {"cOm5f__tf", 0x1B0C98u, &callEntry<&f1B0C98<kamite::native::RealEnv>>},
    {"cObj_initVuFields610", 0x1B0CE8u, &callEntry<&f1B0CE8<kamite::native::RealEnv>>},
    {"cGiveOwner_destruct", 0x1B0D30u, &callEntry<&f1B0D30<kamite::native::RealEnv>>},
    {"cOmTwoVol_init", 0x1B0DE8u, &callEntry<&f1B0DE8<kamite::native::RealEnv>>},
    {"NoOp_1B1598", 0x1B1598u, &leafEntry<&f1B1598<kamite::native::RealEnv>>},
    {"NoOp_1B15A0", 0x1B15A0u, &leafEntry<&f1B15A0<kamite::native::RealEnv>>},
    {"func_001B15A8", 0x1B15A8u, &callEntry<&f1B15A8<kamite::native::RealEnv>>},
    {"func_001B15C8", 0x1B15C8u, &leafEntry<&f1B15C8<kamite::native::RealEnv>>},
    {"cOm60_ckParent", 0x1B1620u, &leafEntry<&f1B1620<kamite::native::RealEnv>>},
    {"func_001B1630", 0x1B1630u, &callEntry<&f1B1630<kamite::native::RealEnv>>},
    {"cOm60_setThrow", 0x1B1760u, &callEntry<&f1B1760<kamite::native::RealEnv>>},
    {"DamagePairObj_clearHits", 0x1B1860u, &callEntry<&f1B1860<kamite::native::RealEnv>>},
    {"InitDamageCollPair_1B18B8", 0x1B18B8u, &callEntry<&f1B18B8<kamite::native::RealEnv>>},
    {"SetEntryParams_1B1928", 0x1B1928u, &leafEntry<&f1B1928<kamite::native::RealEnv>>},
    {"func_001B1938", 0x1B1938u, &leafEntry<&f1B1938<kamite::native::RealEnv>>},
    {"func_001B19E0", 0x1B19E0u, &leafEntry<&f1B19E0<kamite::native::RealEnv>>},
    {"CountdownObj_tickIsSpent", 0x1B1A80u, &callEntry<&f1B1A80<kamite::native::RealEnv>>},
    {"cOm60__tf", 0x1B1AE8u, &callEntry<&f1B1AE8<kamite::native::RealEnv>>},
    {"InitFieldsAndVtable600_1B1B38", 0x1B1B38u, &callEntry<&f1B1B38<kamite::native::RealEnv>>},
    {"cOm71__dtor", 0x1B1B78u, &callEntry<&f1B1B78<kamite::native::RealEnv>>},
    {"cOmBase_initSphereBody", 0x1B1BD0u, &callEntry<&f1B1BD0<kamite::native::RealEnv>>},
    {"func_001B1E00", 0x1B1E00u, &callEntry<&f1B1E00<kamite::native::RealEnv>>},
    {"func_001B1E30", 0x1B1E30u, &callEntry<&f1B1E30<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B1EE0", 0x1B1EE0u, &callEntry<&f1B1EE0<kamite::native::RealEnv>>},
    {"cOm71_SetMotionWait", 0x1B1F00u, &callEntry<&f1B1F00<kamite::native::RealEnv>>},
    {"cOm71_SetMotionRun", 0x1B1F58u, &callEntry<&f1B1F58<kamite::native::RealEnv>>},
    {"cOm71_SetMotionTurn", 0x1B1FE0u, &callEntry<&f1B1FE0<kamite::native::RealEnv>>},
    {"cOm71_SetMotion010", 0x1B2018u, &callEntry<&f1B2018<kamite::native::RealEnv>>},
    {"cOm71_SetMotionKokeru", 0x1B2050u, &callEntry<&f1B2050<kamite::native::RealEnv>>},
    {"cOm71_SetMotion100", 0x1B20A8u, &callEntry<&f1B20A8<kamite::native::RealEnv>>},
    {"cOm71_SetMotion102", 0x1B20E0u, &callEntry<&f1B20E0<kamite::native::RealEnv>>},
    {"cOm71__SetTexColor", 0x1B2118u, &callEntry<&f1B2118<kamite::native::RealEnv>>},
    {"cOm71__tf", 0x1B21B0u, &callEntry<&f1B21B0<kamite::native::RealEnv>>},
    {"cOm81__ctor", 0x1B2220u, &callEntry<&f1B2220<kamite::native::RealEnv>>},
    {"cOm81__dtor", 0x1B22A8u, &callEntry<&f1B22A8<kamite::native::RealEnv>>},
    {"cOm81_Initialize", 0x1B22D0u, &callEntry<&f1B22D0<kamite::native::RealEnv>>},
    {"func_001B2478", 0x1B2478u, &callEntry<&f1B2478<kamite::native::RealEnv>>},
    {"cOm81__tf", 0x1B2498u, &callEntry<&f1B2498<kamite::native::RealEnv>>},
    {"cOmb0__ctor", 0x1B24E8u, &callEntry<&f1B24E8<kamite::native::RealEnv>>},
    {"cOmb0__dtor", 0x1B2520u, &callEntry<&f1B2520<kamite::native::RealEnv>>},
    {"cOmb0_Initialize", 0x1B2548u, &callEntry<&f1B2548<kamite::native::RealEnv>>},
    {"PhaseDispatch_callRowB", 0x1B2708u, &callEntry<&f1B2708<kamite::native::RealEnv>>},
    {"NoOp_1B35C8", 0x1B35C8u, &leafEntry<&f1B35C8<kamite::native::RealEnv>>},
    {"cOmb0_SetCollision", 0x1B35D0u, &callEntry<&f1B35D0<kamite::native::RealEnv>>},
    {"cOmb0_ReleaseCollision", 0x1B3628u, &callEntry<&f1B3628<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B3658", 0x1B3658u, &callEntry<&f1B3658<kamite::native::RealEnv>>},
    {"GetSingleton786098_1B3680", 0x1B3680u, &callEntry<&f1B3680<kamite::native::RealEnv>>},
    {"cOmb2__ctor", 0x1B36E0u, &callEntry<&f1B36E0<kamite::native::RealEnv>>},
    {"cOmb2__dtor", 0x1B37A8u, &callEntry<&f1B37A8<kamite::native::RealEnv>>},
    {"cOmb2_Initialize", 0x1B37D0u, &callEntry<&f1B37D0<kamite::native::RealEnv>>},
    {"NoOp_1B38C8", 0x1B38C8u, &leafEntry<&f1B38C8<kamite::native::RealEnv>>},
    {"cOmSub_move_1B38D0", 0x1B38D0u, &callEntry<&f1B38D0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B38F0", 0x1B38F0u, &callEntry<&f1B38F0<kamite::native::RealEnv>>},
    {"cOmb2_SetMove", 0x1B3910u, &callEntry<&f1B3910<kamite::native::RealEnv>>},
    {"cOmb2__tf", 0x1B3978u, &callEntry<&f1B3978<kamite::native::RealEnv>>},
    {"InitVuBlockObject", 0x1B39D0u, &callEntry<&f1B39D0<kamite::native::RealEnv>>},
    {"InitField214WithPtr428778_1B3A70", 0x1B3A70u, &callEntry<&f1B3A70<kamite::native::RealEnv>>},
    {"cOmb3_Initialize", 0x1B3AB8u, &callEntry<&f1B3AB8<kamite::native::RealEnv>>},
    {"func_001B4D08", 0x1B4D08u, &callEntry<&f1B4D08<kamite::native::RealEnv>>},
    {"func_001B4F48", 0x1B4F48u, &callEntry<&f1B4F48<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B5160", 0x1B5160u, &callEntry<&f1B5160<kamite::native::RealEnv>>},
    {"cOmb3_SetPointTbl", 0x1B5180u, &leafEntry<&f1B5180<kamite::native::RealEnv>>},
    {"cOmb3_SetNextPoint", 0x1B5190u, &leafEntry<&f1B5190<kamite::native::RealEnv>>},
    {"StunObj_startStun", 0x1B5430u, &callEntry<&f1B5430<kamite::native::RealEnv>>},
    {"func_001B55A0", 0x1B55A0u, &callEntry<&f1B55A0<kamite::native::RealEnv>>},
    {"GetSingletonC", 0x1B5650u, &callEntry<&f1B5650<kamite::native::RealEnv>>},
    {"cOmb5__ctor", 0x1B56D8u, &callEntry<&f1B56D8<kamite::native::RealEnv>>},
    {"cKidOwner_destruct", 0x1B5768u, &callEntry<&f1B5768<kamite::native::RealEnv>>},
    {"cOmTwin_setup", 0x1B57E8u, &callEntry<&f1B57E8<kamite::native::RealEnv>>},
    {"func_001B6218", 0x1B6218u, &callEntry<&f1B6218<kamite::native::RealEnv>>},
    {"func_001B6458", 0x1B6458u, &callEntry<&f1B6458<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B6660", 0x1B6660u, &callEntry<&f1B6660<kamite::native::RealEnv>>},
    {"cOmb5_setActive", 0x1B6680u, &leafEntry<&f1B6680<kamite::native::RealEnv>>},
    {"cOmb5__tf", 0x1B66C0u, &callEntry<&f1B66C0<kamite::native::RealEnv>>},
    {"cOmb6__ctor", 0x1B6710u, &callEntry<&f1B6710<kamite::native::RealEnv>>},
    {"cOmb6__dtor", 0x1B6758u, &callEntry<&f1B6758<kamite::native::RealEnv>>},
    {"cOmb6_Initialize", 0x1B67D0u, &callEntry<&f1B67D0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B6E10", 0x1B6E10u, &callEntry<&f1B6E10<kamite::native::RealEnv>>},
    {"cOmb6__tf", 0x1B6E30u, &callEntry<&f1B6E30<kamite::native::RealEnv>>},
    {"InitFields_1B6E90", 0x1B6E90u, &callEntry<&f1B6E90<kamite::native::RealEnv>>},
    {"SetField214PtrThenInit_1B6F38", 0x1B6F38u, &callEntry<&f1B6F38<kamite::native::RealEnv>>},
    {"cOmBase_Initialize", 0x1B6FB8u, &callEntry<&f1B6FB8<kamite::native::RealEnv>>},
    {"SetActorLink_1B7118", 0x1B7118u, &callEntry<&f1B7118<kamite::native::RealEnv>>},
    {"func_001B7168", 0x1B7168u, &callEntry<&f1B7168<kamite::native::RealEnv>>},
    {"cOmBase_setMeshColorFromLayer", 0x1B71A0u, &callEntry<&f1B71A0<kamite::native::RealEnv>>},
    {"cOmBase_setMeshAlphaFromLayer", 0x1B7220u, &callEntry<&f1B7220<kamite::native::RealEnv>>},
    {"cOmBase_setMeshDispFromLayer", 0x1B7280u, &callEntry<&f1B7280<kamite::native::RealEnv>>},
    {"SetField380Bit2000ForTag_1B7300", 0x1B7300u, &callEntry<&f1B7300<kamite::native::RealEnv>>},
    {"cOmBase_checkDamage", 0x1B7380u, &callEntry<&f1B7380<kamite::native::RealEnv>>},
    {"func_001B7568", 0x1B7568u, &leafEntry<&f1B7568<kamite::native::RealEnv>>},
    {"cOmBase_setScrSollEnable", 0x1B7680u, &callEntry<&f1B7680<kamite::native::RealEnv>>},
    {"ClearField5B4IfFlagUnset_1B76B0", 0x1B76B0u, &leafEntry<&f1B76B0<kamite::native::RealEnv>>},
    {"SetField5B0Bit2ClearBit8_1B7908", 0x1B7908u, &callEntry<&f1B7908<kamite::native::RealEnv>>},
    {"cOmBase_dieCommon", 0x1B79B0u, &callEntry<&f1B79B0<kamite::native::RealEnv>>},
    {"cOmBase_canCarry", 0x1B79D0u, &leafEntry<&f1B79D0<kamite::native::RealEnv>>},
    {"func_001B79E0", 0x1B79E0u, &callEntry<&f1B79E0<kamite::native::RealEnv>>},
    {"cOmBase_canItemDrop", 0x1B7A78u, &loopEntry<&f1B7A78<kamite::native::RealEnv>>},
    {"func_001B7BB8", 0x1B7BB8u, &callEntry<&f1B7BB8<kamite::native::RealEnv>>},
    {"cOmBase_calcParabolaVector", 0x1B7C48u, &leafEntry<&f1B7C48<kamite::native::RealEnv>>},
    {"cOmBase_setTexChange", 0x1B7DE8u, &callEntry<&f1B7DE8<kamite::native::RealEnv>>},
    {"cOmBase_setPos", 0x1B7E50u, &leafEntry<&f1B7E50<kamite::native::RealEnv>>},
    {"cOmBase_setRot", 0x1B7EA8u, &leafEntry<&f1B7EA8<kamite::native::RealEnv>>},
    {"func_001B7EE0", 0x1B7EE0u, &callEntry<&f1B7EE0<kamite::native::RealEnv>>},
    {"func_001B8030", 0x1B8030u, &leafEntry<&f1B8030<kamite::native::RealEnv>>},
    {"GetOrInitGlobal785878_1B8058", 0x1B8058u, &callEntry<&f1B8058<kamite::native::RealEnv>>},
    {"NoOp_1B80A8", 0x1B80A8u, &leafEntry<&f1B80A8<kamite::native::RealEnv>>},
    {"cOmBase_isClip", 0x1B80C0u, &callEntry<&f1B80C0<kamite::native::RealEnv>>},
    {"cOmbb__ctor", 0x1B8108u, &callEntry<&f1B8108<kamite::native::RealEnv>>},
    {"cGiveOwner_destructB", 0x1B8140u, &callEntry<&f1B8140<kamite::native::RealEnv>>},
    {"cObj_hideAndFlagMesh", 0x1B81A8u, &callEntry<&f1B81A8<kamite::native::RealEnv>>},
    {"func_001B8448", 0x1B8448u, &callEntry<&f1B8448<kamite::native::RealEnv>>},
    {"cOmbb_setFire", 0x1B8480u, &callEntry<&f1B8480<kamite::native::RealEnv>>},
    {"cOmbb__clearFire", 0x1B8518u, &callEntry<&f1B8518<kamite::native::RealEnv>>},
    {"cOmbb_ckFire", 0x1B8640u, &leafEntry<&f1B8640<kamite::native::RealEnv>>},
    {"cOmbb_ckCountdown", 0x1B8648u, &leafEntry<&f1B8648<kamite::native::RealEnv>>},
    {"cOmbb_initCountdown", 0x1B8670u, &callEntry<&f1B8670<kamite::native::RealEnv>>},
    {"cOmbb_ckBomb", 0x1B8718u, &leafEntry<&f1B8718<kamite::native::RealEnv>>},
    {"func_001B8720", 0x1B8720u, &leafEntry<&f1B8720<kamite::native::RealEnv>>},
    {"cOmbb__tf", 0x1B8758u, &callEntry<&f1B8758<kamite::native::RealEnv>>},
    {"InitAndClearVuFieldsB", 0x1B87A8u, &callEntry<&f1B87A8<kamite::native::RealEnv>>},
    {"cOmbd__dtor", 0x1B87F0u, &callEntry<&f1B87F0<kamite::native::RealEnv>>},
    {"cOmGiveTake_init", 0x1B8868u, &callEntry<&f1B8868<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B8F88", 0x1B8F88u, &callEntry<&f1B8F88<kamite::native::RealEnv>>},
    {"cOmbd__tf", 0x1B8FA8u, &callEntry<&f1B8FA8<kamite::native::RealEnv>>},
    {"cOmbe__ctor", 0x1B8FF8u, &callEntry<&f1B8FF8<kamite::native::RealEnv>>},
    {"cOmTwoGive_destroy", 0x1B9030u, &callEntry<&f1B9030<kamite::native::RealEnv>>},
    {"cOmbe_Initialize", 0x1B90D0u, &callEntry<&f1B90D0<kamite::native::RealEnv>>},
    {"func_001BB508", 0x1BB508u, &callEntry<&f1BB508<kamite::native::RealEnv>>},
    {"cOmbe_SetSpeed", 0x1BB548u, &callEntry<&f1BB548<kamite::native::RealEnv>>},
    {"cOmbe__tf", 0x1BBA78u, &callEntry<&f1BBA78<kamite::native::RealEnv>>},
    {"cOmbf__ctor", 0x1BBAC8u, &callEntry<&f1BBAC8<kamite::native::RealEnv>>},
    {"cOmbf__dtor", 0x1BBB00u, &callEntry<&f1BBB00<kamite::native::RealEnv>>},
    {"cOmbf_Initialize", 0x1BBB28u, &callEntry<&f1BBB28<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BBE48", 0x1BBE48u, &callEntry<&f1BBE48<kamite::native::RealEnv>>},
    {"cOmbf__tf", 0x1BBE68u, &callEntry<&f1BBE68<kamite::native::RealEnv>>},
    {"cOmDoor__ctor", 0x1BBEB8u, &callEntry<&f1BBEB8<kamite::native::RealEnv>>},
    {"ResetActorState_1BBF00", 0x1BBF00u, &callEntry<&f1BBF00<kamite::native::RealEnv>>},
    {"cOmDoor_Initialize", 0x1BBF68u, &callEntry<&f1BBF68<kamite::native::RealEnv>>},
    {"cOmBase_tickPhaseWithHit", 0x1BC1C8u, &callEntry<&f1BC1C8<kamite::native::RealEnv>>},
    {"func_001BC300", 0x1BC300u, &callEntry<&f1BC300<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BCB18", 0x1BCB18u, &callEntry<&f1BCB18<kamite::native::RealEnv>>},
    {"func_001BCB38", 0x1BCB38u, &callEntry<&f1BCB38<kamite::native::RealEnv>>},
    {"cOmPartsBox_placeParts", 0x1BCD70u, &callEntry<&f1BCD70<kamite::native::RealEnv>>},
    {"cOmDoor_setOpen", 0x1BCFB0u, &callEntry<&f1BCFB0<kamite::native::RealEnv>>},
    {"cOmDoor_setClose", 0x1BD120u, &leafEntry<&f1BD120<kamite::native::RealEnv>>},
    {"cOmDoor_setLock", 0x1BD178u, &leafEntry<&f1BD178<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepB", 0x1BD1A0u, &leafEntry<&f1BD1A0<kamite::native::RealEnv>>},
    {"cOmDoor_setObjCollision", 0x1BD228u, &callEntry<&f1BD228<kamite::native::RealEnv>>},
    {"cOmDoor_releaseObjCollision", 0x1BD3F0u, &callEntry<&f1BD3F0<kamite::native::RealEnv>>},
    {"cOmDoor__tf", 0x1BD528u, &callEntry<&f1BD528<kamite::native::RealEnv>>},
    {"cOmDoor2__ctor", 0x1BD580u, &callEntry<&f1BD580<kamite::native::RealEnv>>},
    {"InitField214WithPtr429420_1BD650", 0x1BD650u, &callEntry<&f1BD650<kamite::native::RealEnv>>},
    {"SetFlagBit_1BD698", 0x1BD698u, &leafEntry<&f1BD698<kamite::native::RealEnv>>},
    {"SetField_775_1BD778", 0x1BD778u, &leafEntry<&f1BD778<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BD9E0", 0x1BD9E0u, &callEntry<&f1BD9E0<kamite::native::RealEnv>>},
    {"cOmDoor_setObjCollisionCenterOnly", 0x1BDA00u, &callEntry<&f1BDA00<kamite::native::RealEnv>>},
    {"func_001BDBB8", 0x1BDBB8u, &callEntry<&f1BDBB8<kamite::native::RealEnv>>},
    {"cOmDoor2_setOpen", 0x1BDBF8u, &leafEntry<&f1BDBF8<kamite::native::RealEnv>>},
    {"cOmDoor2_setClose", 0x1BDC20u, &leafEntry<&f1BDC20<kamite::native::RealEnv>>},
    {"cOmDoor2_setOpenFix", 0x1BDC48u, &callEntry<&f1BDC48<kamite::native::RealEnv>>},
    {"cOmDoor2_setCloseFix", 0x1BDCE8u, &callEntry<&f1BDCE8<kamite::native::RealEnv>>},
    {"func_001BDD88", 0x1BDD88u, &leafEntry<&f1BDD88<kamite::native::RealEnv>>},
    {"GetField_774_1BDD90", 0x1BDD90u, &leafEntry<&f1BDD90<kamite::native::RealEnv>>},
    {"GetField_775_1BDD98", 0x1BDD98u, &leafEntry<&f1BDD98<kamite::native::RealEnv>>},
    {"cOmDoor2_setOpenType", 0x1BDDA0u, &callEntry<&f1BDDA0<kamite::native::RealEnv>>},
    {"GetPilotClassDesc_1BDE00", 0x1BDE00u, &callEntry<&f1BDE00<kamite::native::RealEnv>>},
    {"cOme9__ctor", 0x1BDE50u, &callEntry<&f1BDE50<kamite::native::RealEnv>>},
    {"cGameObj_destructSubclassB", 0x1BDED8u, &callEntry<&f1BDED8<kamite::native::RealEnv>>},
    {"cOmBase_initEffData241", 0x1BDF30u, &callEntry<&f1BDF30<kamite::native::RealEnv>>},
    {"NoOp_1BE060", 0x1BE060u, &leafEntry<&f1BE060<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BE478", 0x1BE478u, &callEntry<&f1BE478<kamite::native::RealEnv>>},
    {"PartFx_initSlotJitter", 0x1BE498u, &callEntry<&f1BE498<kamite::native::RealEnv>>},
    {"func_001BE740", 0x1BE740u, &callEntry<&f1BE740<kamite::native::RealEnv>>},
    {"cOme9_setSwell", 0x1BE830u, &leafEntry<&f1BE830<kamite::native::RealEnv>>},
    {"cOme9__tf", 0x1BE860u, &callEntry<&f1BE860<kamite::native::RealEnv>>},
    {"InitActorWithVtableAndTimer_1BE8B0", 0x1BE8B0u, &callEntry<&f1BE8B0<kamite::native::RealEnv>>},
    {"cOmea__dtor", 0x1BE8F0u, &callEntry<&f1BE8F0<kamite::native::RealEnv>>},
    {"cOmea_Initialize", 0x1BE918u, &callEntry<&f1BE918<kamite::native::RealEnv>>},
    {"NoOp_1BEA18", 0x1BEA18u, &leafEntry<&f1BEA18<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BEA20", 0x1BEA20u, &callEntry<&f1BEA20<kamite::native::RealEnv>>},
    {"cOmea_ChkTreasureBox", 0x1BEA40u, &callEntry<&f1BEA40<kamite::native::RealEnv>>},
    {"cOm_takeCasinoTicket", 0x1BEB28u, &callEntry<&f1BEB28<kamite::native::RealEnv>>},
    {"NoOp_1BF2E8", 0x1BF2E8u, &leafEntry<&f1BF2E8<kamite::native::RealEnv>>},
    {"cOmea__tf", 0x1BF428u, &callEntry<&f1BF428<kamite::native::RealEnv>>},
    {"cOmeb__ctor", 0x1BF478u, &callEntry<&f1BF478<kamite::native::RealEnv>>},
    {"cOmeb__dtor", 0x1BF4B8u, &callEntry<&f1BF4B8<kamite::native::RealEnv>>},
    {"cOmeb_Initialize", 0x1BF4E0u, &callEntry<&f1BF4E0<kamite::native::RealEnv>>},
    {"cOmBase_startCutTask", 0x1BF7D8u, &callEntry<&f1BF7D8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BFA58", 0x1BFA58u, &callEntry<&f1BFA58<kamite::native::RealEnv>>},
    {"cOmeb__tf", 0x1BFA78u, &callEntry<&f1BFA78<kamite::native::RealEnv>>},
    {"cOmGlass__ctor", 0x1BFAC8u, &callEntry<&f1BFAC8<kamite::native::RealEnv>>},
    {"cOmGlass__dtor", 0x1BFB00u, &callEntry<&f1BFB00<kamite::native::RealEnv>>},
    {"cOmGlass_Initialize", 0x1BFB28u, &callEntry<&f1BFB28<kamite::native::RealEnv>>},
    {"cOmBase_reactHit", 0x1BFC88u, &callEntry<&f1BFC88<kamite::native::RealEnv>>},
    {"NoOp_1BFCE0", 0x1BFCE0u, &leafEntry<&f1BFCE0<kamite::native::RealEnv>>},
    {"func_001BFCE8", 0x1BFCE8u, &callEntry<&f1BFCE8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BFF48", 0x1BFF48u, &callEntry<&f1BFF48<kamite::native::RealEnv>>},
    {"DamageObj_disableDamage", 0x1BFF68u, &callEntry<&f1BFF68<kamite::native::RealEnv>>},
    {"func_001BFFE0", 0x1BFFE0u, &leafEntry<&f1BFFE0<kamite::native::RealEnv>>},
};
}
