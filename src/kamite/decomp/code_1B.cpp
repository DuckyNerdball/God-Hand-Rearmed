// Written by tools/decomp (decomp.h): the decomp's C at 0x1B0000 to 0x1BFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/001b0078.c

// func_001B0078
template <class Env>
bool f1B0078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float ratio{};
    float c_{};
    int32_t o1{};
    int32_t o2{};
    uint32_t a0_2{};
    uint32_t frame{};
    int32_t idx{};
    int32_t t1{};
    int32_t b{};
    int32_t t2{};
    uint32_t a0_3{};
    uint32_t frame_2{};
    int32_t idx_2{};
    int32_t t3{};
    int32_t b_2{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    ratio = (fdiv(toFloat(static_cast<int32_t>(c.s16((a0 + 0x54Au)))), toFloat(static_cast<int32_t>(c.s16((a0 + 0x548u))))));
    a0_2 = a0;
    frame = sp;
    idx = 1;
    {
        t2 = static_cast<int32_t>(c.u8((a0_2 + 0x2B4u)));
        b = t2;
        c.put32(frame, t2);
        if (idx < b)
        {
            t1 = c.s32(static_cast<uint32_t>((add(c.s32((a0_2 + 0x278u)), (mul(idx, 4))))));
            goto end1;
        }
        t1 = 0;
        goto end1;
    }
end1:;
    o1 = t1;
    if (o1 != 0)
    {
        a0_3 = a0;
        frame_2 = sp;
        idx_2 = 1;
        {
            t4 = static_cast<int32_t>(c.u8((a0_3 + 0x2B4u)));
            b_2 = t4;
            c.put32(frame_2, t4);
            if (idx_2 < b_2)
            {
                t3 = c.s32(static_cast<uint32_t>((add(c.s32((a0_3 + 0x278u)), (mul(idx_2, 4))))));
                goto end2;
            }
            t3 = 0;
            goto end2;
        }
    end2:;
        o2 = t3;
        c.putF(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(o2, 208)))), 4))), (fsub(c.f32((a0 + 0x60Cu)), (fmul(ratio, 0.4f)))));
    }
    c_ = (fadd((fmul(ratio, 0.5f)), 0.5f));
    c.call(0x1B71A0u, 0x1B0144u, {I(a0), I(0)}, {1.0f, c_, c_}); // cOmBase_setMeshColorFromLayer
done:
    return c.leave();
}

// ---- src/cod/00122c48.c

// cGameObj_pickDropItem
template <class Env>
bool f1B0150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float r{};
    uint32_t i{};
    float t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x560u)) == 0xFFFF)
    {
        c.call(0x31D000u, 0x1B0178u, {}); // fRand0_1
        t1 = c.f0();
        r = t1;
        c.copy(sp, 0x428068u, 0x28u);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (flt(r, c.f32(((sp + i * 8u) + 0x4u))))
                {
                    c.put32((self + 0x560u), c.s32((sp + i * 8u)));
                    goto done;
                }
                r = (fsub(r, c.f32(((sp + i * 8u) + 0x4u))));
            }
            i = i + 1u;
        }
        c.put32((self + 0x560u), 994);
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

// ---- src/cod/001b0290.c

// cOm5e__ctor
template <class Env>
bool f1B0290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    object = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B02A4u, {I(object)}); // InitFields_1B6E90
    c.put32((object + 0x214u), 0x428160u);
    c.putQuad((object + 0x610u), vf0);
    result = object;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cOm5e__dtor
template <class Env>
bool f1B02C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x428160u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1B0304u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    v2 = c.s32((a0 + 0x604u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1B031Cu, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x604u), 0);
    }
    c.call(0x1B6F38u, 0x1B032Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00100378.c

// cOm5e_Initialize
template <class Env>
bool f1B0340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t n{};
    int32_t flag{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t sph{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B0358u, {I(p)}); // func_001B6FB8
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1B0384u, {I(0x574380u), I(p), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((p + 0x600u), t1);
    if (c.s32((p + 0x600u)) != 0)
    {
        flag = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32((sp + 0x10u), flag);
        if (flag != 0)
        {
            n = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            n = 0x0u;
        }
        c.call(0x1FDAF0u, 0x1B03C0u, {I(c.u32((p + 0x600u))), I((n + 0x80u)), I(sp)}, {1.5f}); // cDamageUnit_AddDamageCollSphere
        t2 = static_cast<uint32_t>(c.s32((p + 0x600u)));
        c.put32(t2, c.s32(t2) | 1);
    }
    c.put16((p + 0x548u), 1000);
    c.put16((p + 0x54Au), 1000);
    c.call(0x1346F8u, 0x1B0400u, {I(0x462FC0u), I(p), I(1)}, {0.3f}); // cCollisionSolidManage_CreateUnit
    sph = (sp + 0x20u);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sph + 0x4u), 1.5f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sph + 0xCu), 1.0f);
    c.call(0x134880u, 0x1B0438u, {I(0x462FC0u), I(p), I((p + 0x80u)), I(sph)}, {1.5f}); // cCollisionSolidManage_CreateSphere
    c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) | 8);
    c.put8((p + 0x624u), 0);
    c.put16((p + 0x622u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00103760.c

// HitPhaseObj_tickPhase
template <class Env>
bool f1B0838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s0{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t t1{};
    int32_t cap{};
    int32_t base{};
    self = static_cast<uint32_t>(c.arg(0));
    s0 = self;
    c.call(0x1B7380u, 0x1B0854u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        cap = 1000;
        if (static_cast<int32_t>(c.s16((self + 0x548u))) <= cap)
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(cap));
        }
        c.putF((self + 0x54Cu), 5.0f);
        c.call(0x2CBA48u, 0x1B08B4u, {I(0x5FEE00u), I(2), I16(45), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F7u), 0u);
    }
    i8 = (mul(static_cast<int32_t>(c.u8((self + 0x2F5u))), 8));
    e = (0x3BDCB0u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BDCB0u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BDCB0u + c.u8((self + 0x2F5u)) * 8u)));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1B0948u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
    c.call(0x1B0540u, 0x1B0950u, {I(self)}); // func_001B0540
    c.call(0x1B7EE0u, 0x1B0960u, {I(self)}, {2.5f}); // func_001B7EE0
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1B0978
template <class Env>
bool f1B0978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_1B0AE0
template <class Env>
bool f1B0AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001B0AE8
template <class Env>
bool f1B0AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B0AF8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOm5e.c

// cOm5e_setStop
template <class Env>
bool f1B0B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 1);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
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

// ---- src/cod/001b0b70.c

// InitPilotVtable_1B0B70
template <class Env>
bool f1B0B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BD580u, 0x1B0B84u, {I(a)}); // func_001BD580
    c.put32((a + 0x214u), 0x428228u);
    result = a;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm5f__dtor
template <class Env>
bool f1B0BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x428228u);
    c.call(0x1BD650u, 0x1B0BC4u, {I(a0)}); // InitField214WithPtr429420_1BD650
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001496c0.c

// cOmSized_start
template <class Env>
bool f1B0BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B0BE4u, {I(self)}); // func_001B6FB8
    c.putF(sp, 1.5f);
    c.putF((sp + 0x4u), 2.4f);
    c.putF((sp + 0x8u), 0.1f);
    c.putF((sp + 0xCu), 1.0f);
    d = (self + 0x600u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BDA00u, 0x1B0C3Cu, {I(self)}); // cOmDoor_setObjCollisionCenterOnly
    c.call(0x1BD698u, 0x1B0C44u, {I(self)}); // SetFlagBit_1BD698
    c.call(0x1BDD88u, 0x1B0C54u, {I(self)}, {2.5f}); // func_001BDD88
    c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) | 16);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// func_001B0C78
template <class Env>
bool f1B0C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BD6B0u, 0x1B0C88u, {}); // func_001BD6B0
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

// ---- src/cod/0012b5c0.c

// cObj_initVuFields610
template <class Env>
bool f1B0CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B0CFCu, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x4282F0u);
    c.putQuad((self + 0x610u), vf0);
    c.putQuad((self + 0x620u), vf0);
    c.putQuad((self + 0x640u), vf0);
    c.putQuad((self + 0x650u), vf0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b0d30.c

// cGiveOwner_destruct
template <class Env>
bool f1B0D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4282F0u);
    if (c.s32((self + 0x668u)) != 0)
    {
        c.call(0x2CBBA0u, 0x1B0D70u, {I(0x5FEE00u), I(c.s32((self + 0x668u)))}); // cSnd_SeStop
        c.put32((self + 0x668u), 0);
    }
    c.call(0x1FE148u, 0x1B0D88u, {I(0x574380u), I(c.u32((self + 0x66Cu)))}); // cDamageManage_ReleaseDamageGive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((self + 0x66Cu), 0x0u);
        c.put32((self + 0x674u), (-1));
    }
    c.call(0x1FE148u, 0x1B0DA4u, {I(0x574380u), I(c.u32((self + 0x670u)))}); // cDamageManage_ReleaseDamageGive
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.put32((self + 0x670u), 0x0u);
        c.put32((self + 0x678u), (-1));
    }
    c.call(0x306200u, 0x1B0DC4u, {I(self), I(7), I(2)}); // KillEffect
    c.call(0x1B6F38u, 0x1B0DD0u, {I(self), I(flag)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001b0de8.c

// cOmTwoVol_init
template <class Env>
bool f1B0DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t child{};
    uint32_t pa{};
    uint32_t child2{};
    uint32_t t1{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t6{};
    int32_t n_2{};
    int32_t t7{};
    int32_t t8{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B0E08u, {I(self)}); // func_001B6FB8
    c.put32((self + 0x600u), 0);
    c.put32((self + 0x604u), 0);
    c.putF((self + 0x630u), 1.5e+02f);
    c.call(0x1FE0E8u, 0x1B0E30u, {I(0x574380u), I(0), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x66Cu), t1);
    b = self;
    frame = sp;
    idx = 0;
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
    child = t2;
    c.putF((sp + 0x10u), 0.0f);
    pa = (sp + 0x10u);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((pa + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x1B0E84u, {I(c.u32((self + 0x66Cu))), I((child + 0x80u)), I(pa)}, {3.0f}); // cDamageUnit_AddDamageCollSphere
    t4 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x674u), t4);
    c.call(0x1FD668u, 0x1B0E94u, {I(c.u32((self + 0x66Cu))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.call(0x1FE0E8u, 0x1B0EA4u, {I(0x574380u), I(1), I(self)}); // cDamageManage_CreateDamageGive
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x670u), t5);
    b_2 = self;
    frame_2 = sp;
    idx_2 = 0;
    {
        t7 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        n_2 = t7;
        c.put32(frame_2, t7);
        if (idx_2 < n_2)
        {
            t6 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            goto end2;
        }
        t6 = 0x0u;
        goto end2;
    }
end2:;
    child2 = t6;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x1B0EF4u, {I(c.u32((self + 0x670u))), I((child2 + 0x80u)), I(sp)}, {3.0f}); // cDamageUnit_AddDamageCollSphere
    t8 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x678u), t8);
    c.call(0x1FD668u, 0x1B0F04u, {I(c.u32((self + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.putF((self + 0x650u), 0.0f);
    c.putF((self + 0x654u), 0.0f);
    c.putF((self + 0x658u), 0.0f);
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 864)
    {
        c.putF((self + 0x110u), 2.0f);
        c.putF((self + 0x114u), 2.0f);
        c.putF((self + 0x118u), 2.0f);
    }
    c.put32((self + 0x668u), 0);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 8);
    c.put8((self + 0x667u), 0u);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) & (-65));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1B1598
template <class Env>
bool f1B1598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_1B15A0
template <class Env>
bool f1B15A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001aad88.c

// func_001B15A8
template <class Env>
bool f1B15A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x531u), (-1));
    c.call(0x1B79B0u, 0x1B15BCu, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// func_001B15C8
template <class Env>
bool f1B15C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t a3{};
    uint32_t t0_{};
    uint32_t d1{};
    uint32_t d2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t0_ = static_cast<uint32_t>(c.arg(4));
    d1 = (a0 + 0x610u);
    c.put32((a0 + 0x600u), a1);
    c.put32((a0 + 0x604u), a2);
    if (d1 != a3)
    {
        c.putF(d1, c.f32(a3));
        c.putF((d1 + 0x4u), c.f32((a3 + 0x4u)));
        c.putF((d1 + 0x8u), c.f32((a3 + 0x8u)));
    }
    d2 = (a0 + 0x620u);
    if (d2 != t0_)
    {
        c.putF(d2, c.f32(t0_));
        c.putF((d2 + 0x4u), c.f32((t0_ + 0x4u)));
        c.putF((d2 + 0x8u), c.f32((t0_ + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// cOm60_ckParent
template <class Env>
bool f1B1620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((self + 0x600u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_001B1630
template <class Env>
bool f1B1630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o{};
    uint32_t o2{};
    int32_t b{};
    int32_t idx{};
    int32_t obj{};
    uint8_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t q_{};
    int32_t t1{};
    int32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    o = c.u32((p + 0x600u));
    if (o != 0x0u)
    {
        idx = c.s32((p + 0x604u));
        t1 = static_cast<int32_t>(c.u8((o + 0x2B4u)));
        b = t1;
        c.put32(sp, t1);
        ok = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b))));
        if (ok != 0)
        {
            obj = c.s32(static_cast<uint32_t>((add((mul(idx, 4)), c.s32((o + 0x278u))))));
        }
        else
        {
            obj = 0;
        }
        d = c.u32((p + 0xF0u));
        s = (p + 0x610u);
        q_ = static_cast<uint32_t>((add(obj, 128)));
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
        c.call(0x30A2B0u, 0x1B16B4u, {I(c.u32((p + 0xF0u))), I(q_), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
        o2 = c.u32((p + 0x600u));
        c.putF((p + 0x24Cu), c.f32((o2 + 0x24Cu)));
        if ((c.s32((o2 + 0x250u)) & 16) != 0)
        {
            c.put32((p + 0x250u), (c.s32((p + 0x250u)) | 16));
        }
        else
        {
            c.put32((p + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((p + 0x250u))) & 0xFFFFFFEFu)));
        }
        if (static_cast<int32_t>(c.u8((p + 0x667u))) == 0)
        {
            c.put8((p + 0x667u), 1u);
            c.call(0x306528u, 0x1B1724u, {I(88), I(5), I(p), I(0x0u), I(7), I(0xFFFFFFFFu)}); // SetEffect
            c.call(0x2CBA48u, 0x1B174Cu, {I(0x5FEE00u), I(0), I16(279), I(p), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            t2 = static_cast<int32_t>(c.v0());
            c.put32((p + 0x668u), t2);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b1760.c

// cOm60_setThrow
template <class Env>
bool f1B1760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t dir{};
    float time{};
    uint32_t d{};
    uint32_t s{};
    float t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    dir = static_cast<uint32_t>(c.arg(1));
    time = c.argF(0);
    c.put32((self + 0x600u), 0);
    d = (self + 0x640u);
    s = dir;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    if (flt(0.0f, time))
    {
        c.putF((self + 0x630u), time);
    }
    c.call(0x1F8180u, 0x1B17B8u, {}, {c.f32(dir), c.f32((dir + 0x8u))}); // capVu0Atan2
    t1 = c.f0();
    c.putF((self + 0x104u), t1);
    c.putF((self + 0x650u), 0.5235988f);
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
    c.put8((self + 0x666u), 0u);
    if (static_cast<int32_t>(c.u8((self + 0x667u))) == 0)
    {
        c.put8((self + 0x667u), 1u);
        c.call(0x306528u, 0x1B1820u, {I(88), I(5), I(self), I(0x0u), I(7), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1B1848u, {I(0x5FEE00u), I(0), I16(279), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        t2 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x668u), t2);
    }
done:
    return c.leave();
}

// ---- src/cod/001b1860.c

// DamagePairObj_clearHits
template <class Env>
bool f1B1860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((c.u32((self + 0x66Cu)) + 0x46u), 0);
    c.put32((c.u32((self + 0x66Cu)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x1B188Cu, {I(c.u32((self + 0x66Cu))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.put16((c.u32((self + 0x670u)) + 0x46u), 0);
    c.put32((c.u32((self + 0x670u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x1B18A8u, {I(c.u32((self + 0x670u))), I(0)}); // cDamageUnit_SetDamageCollActive
done:
    return c.leave();
}

// ---- src/cod/0014fe08.c

// InitDamageCollPair_1B18B8
template <class Env>
bool f1B18B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t power{};
    self = static_cast<uint32_t>(c.arg(0));
    power = 50;
    c.put16((c.u32((self + 0x66Cu)) + 0x46u), 48);
    c.put32((c.u32((self + 0x66Cu)) + 0x4Cu), power);
    c.call(0x1FD668u, 0x1B18F0u, {I(c.u32((self + 0x66Cu))), I(1)}); // cDamageUnit_SetDamageCollActive
    c.put16((c.u32((self + 0x670u)) + 0x46u), 72);
    c.put32((c.u32((self + 0x670u)) + 0x4Cu), power);
    c.call(0x1FD668u, 0x1B1910u, {I(c.u32((self + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetEntryParams_1B1928
template <class Env>
bool f1B1928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int16_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int16_t>(c.arg(2));
    c.put32((a0 + 0x660u), a1);
    c.put16((a0 + 0x664u), a2);
    c.put8((a0 + 0x666u), 0);
done:
    return c.leave();
}

// ---- src/cod/00155138.c

// func_001B1938
template <class Env>
bool f1B1938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e{};
    int32_t cnt{};
    int32_t i1{};
    float x{};
    float one{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((p + 0x2FEu))) != 868)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    i1 = 1;
    if (i1 < cnt)
    {
        e = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), 4)))));
    }
    else
    {
        e = 0x0u;
    }
    if (e != 0x0u)
    {
        x = (fmul(c.f32((p + 0x630u)), 0.006666667f));
        one = 1.0f;
        if (flt(one, x))
        {
            x = one;
        }
        if (flt(x, 0.0f))
        {
            x = 0.0f;
        }
        c.putF((e + 0x108u), (fmul((fsub(one, x)), 1.5707964f)));
    }
done:
    return c.leave();
}

// ---- src/cod/001b19e0.c

// func_001B19E0
template <class Env>
bool f1B19E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t n{};
    float xy{};
    float xz{};
    float yz{};
    self = static_cast<uint32_t>(c.arg(0));
    m = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    xy = (fmul((fmul((-2.0f), c.f32(n))), c.f32((n + 0x4u))));
    xz = (fmul((fmul((-2.0f), c.f32(n))), c.f32((n + 0x8u))));
    yz = (fmul((fmul((-2.0f), c.f32((n + 0x4u)))), c.f32((n + 0x8u))));
    c.putF(m, (fsub(1.0f, (fmul((fmul(2.0f, c.f32(n))), c.f32(n))))));
    c.putF((m + 0x10u), xy);
    c.putF((m + 0x20u), xz);
    c.putF((m + 0x30u), 0.0f);
    c.putF((m + 0x4u), xy);
    c.putF((m + 0x14u), (fsub(1.0f, (fmul((fmul(2.0f, c.f32((n + 0x4u)))), c.f32((n + 0x4u)))))));
    c.putF((m + 0x24u), yz);
    c.putF((m + 0x34u), 0.0f);
    c.putF((m + 0x8u), xz);
    c.putF((m + 0x18u), yz);
    c.putF((m + 0x28u), (fsub(1.0f, (fmul((fmul(2.0f, c.f32((n + 0x8u)))), c.f32((n + 0x8u)))))));
    c.putF((m + 0x38u), 0.0f);
    c.putF((m + 0xCu), 0.0f);
    c.putF((m + 0x1Cu), 0.0f);
    c.putF((m + 0x2Cu), 0.0f);
    c.putF((m + 0x3Cu), 0.0f);
done:
    return c.leave();
}

// ---- src/cod/00149488.c

// CountdownObj_tickIsSpent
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
    c.call(0x292F50u, 0x1B1A9Cu, {I(0x5864F0u)}); // cEmManage_GetSpeedRate
    t1 = c.f0();
    rate = t1;
    if (flt(0.0f, c.f32((self + 0x630u))))
    {
        c.putF((self + 0x630u), fsub(c.f32((self + 0x630u)), rate));
    }
    result = static_cast<int32_t>(fle(c.f32((self + 0x630u)), 0.0f));
    goto done;
    c.noResult();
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

// ---- src/cod/001398d0.c

// InitFieldsAndVtable600_1B1B38
template <class Env>
bool f1B1B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B1B4Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x600u), 0);
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4283D8u));
    c.put16((a0 + 0x604u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cOm71__dtor
template <class Env>
bool f1B1B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4283D8u);
    c.call(0x1347E8u, 0x1B1BACu, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x1B6F38u, 0x1B1BB8u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0017ec98.c

// cOmBase_initSphereBody
template <class Env>
bool f1B1BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B1BE8u, {I(self)}); // func_001B6FB8
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 8);
    c.call(0x1346F8u, 0x1B1C18u, {I(0x462FC0u), I(self), I(6)}, {0.1f}); // cCollisionSolidManage_CreateUnit
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.5f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x134880u, 0x1B1C58u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {0.4f}); // cCollisionSolidManage_CreateSphere
    c.put8((self + 0x2F4u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// func_001B1E00
template <class Env>
bool f1B1E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B1F00u, 0x1B1E14u, {I(static_cast<int32_t>(a0))}); // cOm71_SetMotionWait
    c.put8((a0 + 0x2F4u), 1);
done:
    return c.leave();
}

// ---- src/cod/001b1e30.c

// func_001B1E30
template <class Env>
bool f1B1E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int64_t m{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.put32((s0 + 0x600u), c.s32((s0 + 0x600u)) & (-257));
    c.call(0x157C18u, 0x1B1E58u, {I(s0)}); // moveMotion
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        m = static_cast<int64_t>(static_cast<uint32_t>(c.s32((s0 + 0x600u))));
        if (((m >> 3) & INT64_C(1)) == INT64_C(0))
        {
            goto L1_L88;
        }
        c.put32((s0 + 0x600u), c.s32((s0 + 0x600u)) & (-9));
        c.call(0x1B1F58u, 0x1B1E88u, {I(s0)}); // cOm71_SetMotionRun
        L1_L88:;
        c.put32((s0 + 0x600u), c.s32((s0 + 0x600u)) | 256);
    }
    c.call(0x14F9F0u, 0x1B1EA8u, {I(s0)}, {1.0f}); // cObjBase_addNullSpeed_Rotation
    m = static_cast<int64_t>(static_cast<uint32_t>(c.s32((s0 + 0x600u))));
    if (((m >> 7) & INT64_C(1)) == INT64_C(0))
    {
        c.call(0x14F928u, 0x1B1EC8u, {I(s0)}, {1.0f}); // cObjBase_addNullSpeed
    }
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001B1EE0
template <class Env>
bool f1B1EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B1EF0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOm71.c

// cOm71_SetMotionWait
template <class Env>
bool f1B1F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    base = c.s32((a0 + 0x304u));
    c.call(0x2A8578u, 0x1B1F34u, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(base, 16)))), base))))), I(0), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x158288u, 0x1B1F44u, {I(a0)}, {1.0f}); // SetMotionStep
done:
    return c.leave();
}

// ---- src/cod/com71_setmotionrun.c

// cOm71_SetMotionRun
template <class Env>
bool f1B1F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 773)
    {
        v0 = c.u32((self + 0x304u));
        c.call(0x2A8578u, 0x1B1F9Cu, {I(self), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((v0 + 0x14u)), static_cast<int32_t>(v0)))))), I(0), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
    }
    else
    {
        v0 = c.u32((self + 0x304u));
        c.call(0x2A8578u, 0x1B1FD0u, {I(self), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((v0 + 0x14u)), static_cast<int32_t>(v0)))))), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((v0 + 0x18u)), static_cast<int32_t>(v0)))))), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOm71.c

// cOm71_SetMotionTurn
template <class Env>
bool f1B1FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    base = c.s32((a0 + 0x304u));
    c.call(0x2A8578u, 0x1B200Cu, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(base, 32)))), base))))), I(0), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
done:
    return c.leave();
}

// ---- src/cod/com71_setmotion010.c

// cOm71_SetMotion010
template <class Env>
bool f1B2018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.u32((a0 + 0x304u));
    c.call(0x2A8578u, 0x1B2044u, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((v0 + 0x38u)), static_cast<int32_t>(v0)))))), I(0), I(10), I(0), I(0)}, {0.0f}); // func_002A8578
done:
    return c.leave();
}

// ---- src/cod/com71_setmotionkokeru.c

// cOm71_SetMotionKokeru
template <class Env>
bool f1B2050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.u32((a0 + 0x304u));
    c.call(0x2A8578u, 0x1B2088u, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((v0 + 0x4Cu)), static_cast<int32_t>(v0)))))), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((v0 + 0x50u)), static_cast<int32_t>(v0)))))), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
    c.put32((a0 + 0x600u), c.s32((a0 + 0x600u)) | 8);
done:
    return c.leave();
}

// ---- src/cod/object/cOm71.c

// cOm71_SetMotion100
template <class Env>
bool f1B20A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    base = c.s32((a0 + 0x304u));
    c.call(0x2A8578u, 0x1B20D4u, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(base, 72)))), base))))), I(0), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
done:
    return c.leave();
}

// ---- src/cod/com71_setmotion102.c

// cOm71_SetMotion102
template <class Env>
bool f1B20E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.u32((a0 + 0x304u));
    c.call(0x2A8578u, 0x1B210Cu, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((v0 + 0x54u)), static_cast<int32_t>(v0)))))), I(0), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
done:
    return c.leave();
}

// ---- src/cod/001b2118.c

// cOm71__SetTexColor
template <class Env>
bool f1B2118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint16_t color{};
    obj = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(color) < 5)
    {
        c.put16((obj + 0x604u), color);
        switch (static_cast<int32_t>(c.u16((obj + 0x604u))))
        {
            case 1:;
            c.call(0x1B7DE8u, 0x1B2168u, {I(obj), I(0)}); // cOmBase_setTexChange
            break;
            case 2:;
            c.call(0x1B7DE8u, 0x1B217Cu, {I(obj), I(1)}); // cOmBase_setTexChange
            break;
            case 3:;
            c.call(0x1B7DE8u, 0x1B2190u, {I(obj), I(2)}); // cOmBase_setTexChange
            break;
            case 4:;
            c.call(0x1B7DE8u, 0x1B21A4u, {I(obj), I(3)}); // cOmBase_setTexChange
            break;
            case 0:;
            default:;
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

// ---- src/cod/001b2220.c

// cOm81__ctor
template <class Env>
bool f1B2220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1B2248u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x4284A0u);
    i = 8;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1B2278u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOm81__dtor
template <class Env>
bool f1B22A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4284A0u);
    c.call(0x1C2820u, 0x1B22C4u, {I(a0)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b22d0.c

// cOm81_Initialize
template <class Env>
bool f1B22D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t give{};
    uint32_t ov{};
    uint32_t t{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B22F4u, {I(em)}); // func_001B6FB8
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, 2.8f);
    c.putF((sp + 0x4u), 1.4f);
    c.putF((sp + 0x8u), 1.4f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 2.8f);
    c.putF((sp + 0x14u), 1.4f);
    c.putF((sp + 0x18u), 1.4f);
    c.putF((t + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1B2364u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x1B2398u, {I(slot), I((em + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x1B23A8u, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((ov + 0x4u), 1.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x1B23DCu, {I(give), I((em + 0x80u)), I(ov)}, {3.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 50);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x1B23FCu, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
        t3 = c.u32((em + 0x604u));
        c.put32(t3, c.u32(t3) | 1u);
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 9);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x1B2450u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// func_001B2478
template <class Env>
bool f1B2478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1B2488u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/001b24e8.c

// cOmb0__ctor
template <class Env>
bool f1B24E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    object = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B24FCu, {I(object)}); // InitFields_1B6E90
    c.put32((object + 0x214u), 0x428588u);
    c.putQuad((object + 0x610u), vf0);
    result = object;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6da0.c

// cOmb0__dtor
template <class Env>
bool f1B2520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x428588u);
    c.call(0x1B6F38u, 0x1B253Cu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// cOmb0_Initialize
template <class Env>
bool f1B2548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t flag{};
    uint32_t n{};
    uint32_t dg{};
    uint32_t sph{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B255Cu, {I(p)}); // func_001B6FB8
    c.call(0x1FE218u, 0x1B2570u, {I(0x574380u), I(p), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    dg = t1;
    c.put32((p + 0x600u), dg);
    if (dg != 0x0u)
    {
        flag = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, flag);
        if (flag != 0)
        {
            n = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            n = 0x0u;
        }
        n = (n + 0x80u);
        sph = (sp + 0x10u);
        vf4 = c.quad(0x3BD880u);
        c.putQuad((sp + 0x10u), vf4);
        c.call(0x1FDAF0u, 0x1B25BCu, {I(c.u32((p + 0x600u))), I(n), I(sph)}, {2.25f}); // cDamageUnit_AddDamageCollSphere
        t2 = static_cast<uint32_t>(c.s32((p + 0x600u)));
        c.put32(t2, c.s32(t2) | 1);
    }
    c.put16((p + 0x548u), 1000);
    c.put32((p + 0x624u), 0);
    c.put8((p + 0x62Cu), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put16((p + 0x54Au), 1000);
    c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) | 8);
    c.putF((p + 0x620u), 1.8f);
    c.putF((p + 0x628u), 0.036f);
    c.call(0x14A398u, 0x1B2620u, {I(static_cast<int32_t>(p)), I(0), I(1)}); // cModel_setLayerDisplay
    c.call(0x14A398u, 0x1B2630u, {I(static_cast<int32_t>(p)), I(64), I(0)}); // cModel_setLayerDisplay
    c.put8((p + 0x62Du), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b2708.c

// PhaseDispatch_callRowB
template <class Env>
bool f1B2708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    i8 = (mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8));
    e = (0x3BDD08u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BDD08u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BDD08u + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8))))));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1B2798u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1B35C8
template <class Env>
bool f1B35C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/object/cOmb0.c

// cOmb0_SetCollision
template <class Env>
bool f1B35D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x62Cu), 1);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 1.75f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x134880u, 0x1B361Cu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {1.75f}); // cCollisionSolidManage_CreateSphere
done:
    return c.leave();
}

// ---- src/cod/001b3628.c

// cOmb0_ReleaseCollision
template <class Env>
bool f1B3628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x62Cu), 0);
    c.call(0x1347E8u, 0x1B3648u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage_ReleaseUnit
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// Tramp_func_001B79B0_001B3658
template <class Env>
bool f1B3658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B3668u, {I(self)}); // cOmBase_dieCommon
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

// ---- src/cod/0017aad8.c

// cOmb2__ctor
template <class Env>
bool f1B36E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t self{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    self = arg;
    c.call(0x1B6E90u, 0x1B36F4u, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x428650u);
    q_ = (self + 0x610u);
    c.putQuad((self + 0x660u), vf0);
    c.putQuad((self + 0x670u), vf0);
    c.putQuad((self + 0x680u), vf0);
    c.putQuad((self + 0x690u), vf0);
    c.putQuad((self + 0x6A0u), vf0);
    c.putQuad((self + 0x6B0u), vf0);
    c.putQuad((self + 0x6C0u), vf0);
    c.putQuad((self + 0x6D0u), vf0);
    c.putQuad((self + 0x6E0u), vf0);
    c.putQuad((self + 0x6F0u), vf0);
    c.putQuad((self + 0x700u), vf0);
    c.putQuad((self + 0x710u), vf0);
    c.putQuad((self + 0x720u), vf0);
    c.putQuad((self + 0x730u), vf0);
    c.put8(q_, 0);
    c.put8((q_ + 0x1u), 0);
    c.put8((q_ + 0x2u), 0);
    c.put32((q_ + 0x4u), 0);
    c.put32((q_ + 0x8u), 0);
    c.put32((q_ + 0x30u), 0);
    c.put32((q_ + 0x34u), 0);
    c.put32((q_ + 0x38u), 0);
    c.put32((q_ + 0x3Cu), 0);
    c.put32((q_ + 0x130u), 0);
    c.put32((q_ + 0x134u), 0);
    c.put32((q_ + 0x138u), 0);
    c.put32((q_ + 0x13Cu), 0);
    i = 0u;
    r = (q_ + 0xCu);
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(r, 0);
            r = r + 4u;
        }
        i = i + 1u;
    }
    c.put32((self + 0x600u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// cOmb2__dtor
template <class Env>
bool f1B37A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x428650u);
    c.call(0x1B6F38u, 0x1B37C4u, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37d0.c

// cOmb2_Initialize
template <class Env>
bool f1B37D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B37E4u, {I(a0)}); // func_001B6FB8
    c.put8((a0 + 0x2F4u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1B38C8
template <class Env>
bool f1B38C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001a6ee0.c

// cOmSub_move_1B38D0
template <class Env>
bool f1B38D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C3F38u, 0x1B38E0u, {I((a0 + 0x610u))}); // cOmSub_move
done:
    return c.leave();
}

// Tramp_func_001B79B0_001B38F0
template <class Env>
bool f1B38F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B3900u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001a9588.c

// cOmb2_SetMove
template <class Env>
bool f1B3910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t dir{};
    float rate{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    rate = c.argF(0);
    d = (self + 0x100u);
    s = rot;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1C6B68u, 0x1B3960u, {I((self + 0x610u)), I(self), I((-1)), I(dir)}, {rate, (-5e+01f), 0.0f}); // cOmSub_initMove3_y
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

// ---- src/cod/001030c8.c

// InitVuBlockObject
template <class Env>
bool f1B39D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B39F8u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x600u), 0);
    c.put32((a0 + 0x214u), 0x428778u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1B3A30u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0x64Cu), 0);
    c.put32((a0 + 0x650u), 0);
    c.put32((a0 + 0x654u), 0);
    c.put32((a0 + 0x658u), 0);
    c.put32((a0 + 0x648u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d638.c

// InitField214WithPtr428778_1B3A70
template <class Env>
bool f1B3A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x428778u));
    c.call(0x1B55A0u, 0x1B3A98u, {I(a0)}); // func_001B55A0
    c.call(0x1B6F38u, 0x1B3AA4u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- ours/1B3AB8.c

// cOmb3_Initialize
template <class Env>
bool f1B3AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t t1{};
    uint32_t child{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t t4{};
    uint32_t child_2{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t5{};
    int32_t n_2{};
    int32_t t6{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t g{};
    uint32_t t7{};
    uint32_t child_3{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t8{};
    int32_t n_3{};
    int32_t t9{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t g_2{};
    uint32_t child_4{};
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
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t10{};
    int32_t n_4{};
    int32_t t11{};
    uint32_t t12{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    int32_t lo{};
    uint32_t t13{};
    int32_t n_5{};
    int32_t v_10{};
    int32_t lo_2{};
    int32_t hi{};
    int64_t t14{};
    int64_t in{};
    int32_t below{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    int32_t lo_3{};
    uint32_t t15{};
    int32_t n_6{};
    int32_t v_11{};
    int32_t lo_4{};
    int32_t hi_2{};
    int64_t t16{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B3AE4u, {I(self)}); // func_001B6FB8
    v = (sp + 0x20u);
    x = 0.8f;
    y = 2.2f;
    z = 0.8f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    c.call(0x1FE218u, 0x1B3B28u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0x0u)
    {
        v_2 = (sp + 0x30u);
        x_2 = 0.0f;
        y_2 = 0.0f;
        z_2 = 0.0f;
        w_2 = 1.0f;
        {
            c.putF(v_2, x_2);
            c.putF((v_2 + 0x4u), y_2);
            c.putF((v_2 + 0x8u), z_2);
            c.putF((v_2 + 0xCu), w_2);
        }
        b = self;
        frame = (sp + 0x40u);
        idx = 0;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t3;
            c.put32(frame, t3);
            if (idx < n)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end3;
            }
            t2 = 0x0u;
            goto end3;
        }
    end3:;
        child = t2;
        v_3 = (sp + 0x50u);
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
        c.call(0x1FDC00u, 0x1B3BA8u, {I(c.u32((self + 0x650u))), I((child + 0x80u)), I((sp + 0x30u)), I((sp + 0x50u))}, {c.f32((sp + 0x24u)), (fmul(c.f32((sp + 0x20u)), 0.7f))}); // cDamageUnit_AddDamageCollCylinder
        c.call(0x1FD668u, 0x1B3BB4u, {I(c.u32((self + 0x650u))), I(1)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((self + 0x548u), 75);
    c.put16((self + 0x54Au), 75);
    c.call(0x1FE0E8u, 0x1B3BD0u, {I(0x574380u), I(1), I(self)}); // cDamageManage_CreateDamageGive
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x654u), t4);
    if (c.u32((self + 0x654u)) != 0x0u)
    {
        v_4 = (sp + 0x30u);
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
        b_2 = self;
        frame_2 = (sp + 0x40u);
        idx_2 = 0;
        {
            t6 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            n_2 = t6;
            c.put32(frame_2, t6);
            if (idx_2 < n_2)
            {
                t5 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end6;
            }
            t5 = 0x0u;
            goto end6;
        }
    end6:;
        child_2 = t5;
        v_5 = (sp + 0x40u);
        x_5 = 0.0f;
        y_5 = 0.0f;
        z_5 = 0.0f;
        w_5 = 1.0f;
        {
            c.putF(v_5, x_5);
            c.putF((v_5 + 0x4u), y_5);
            c.putF((v_5 + 0x8u), z_5);
            c.putF((v_5 + 0xCu), w_5);
        }
        c.call(0x1FDC00u, 0x1B3C5Cu, {I(c.u32((self + 0x654u))), I((child_2 + 0x80u)), I((sp + 0x30u)), I((sp + 0x40u))}, {c.f32((sp + 0x24u)), (fmul(c.f32((sp + 0x20u)), 1.8f))}); // cDamageUnit_AddDamageCollCylinder
        c.put16((c.u32((self + 0x654u)) + 0x46u), 62);
        c.put32((c.u32((self + 0x654u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1B3C80u, {I(c.u32((self + 0x654u))), I(0)}); // cDamageUnit_SetDamageCollActive
        g = c.u32((self + 0x654u));
        c.put16((g + 0x44u), 240);
        c.put32((g + 0x40u), 0);
    }
    c.call(0x1FE0E8u, 0x1B3CA0u, {I(0x574380u), I(0), I(self)}); // cDamageManage_CreateDamageGive
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x658u), t7);
    if (c.u32((self + 0x658u)) != 0x0u)
    {
        v_6 = (sp + 0x30u);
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
        b_3 = self;
        frame_3 = (sp + 0x40u);
        idx_3 = 0;
        {
            t9 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_3 = t9;
            c.put32(frame_3, t9);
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
        v_7 = (sp + 0x40u);
        x_7 = 0.0f;
        y_7 = 0.0f;
        z_7 = 0.0f;
        w_7 = 1.0f;
        {
            c.putF(v_7, x_7);
            c.putF((v_7 + 0x4u), y_7);
            c.putF((v_7 + 0x8u), z_7);
            c.putF((v_7 + 0xCu), w_7);
        }
        c.call(0x1FDC00u, 0x1B3D20u, {I(c.u32((self + 0x658u))), I((child_3 + 0x80u)), I((sp + 0x30u)), I((sp + 0x40u))}, {c.f32((sp + 0x24u)), (fmul(c.f32((sp + 0x20u)), 1.8f))}); // cDamageUnit_AddDamageCollCylinder
        c.put16((c.u32((self + 0x658u)) + 0x46u), 47);
        c.put32((c.u32((self + 0x658u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1B3D44u, {I(c.u32((self + 0x658u))), I(0)}); // cDamageUnit_SetDamageCollActive
        g_2 = c.u32((self + 0x658u));
        c.put16((g_2 + 0x44u), 240);
        c.put32((g_2 + 0x40u), 0);
    }
    v_8 = (sp + 0x30u);
    x_8 = 0.0f;
    y_8 = (fmul(c.f32((sp + 0x24u)), 0.5f));
    z_8 = 0.0f;
    w_8 = 1.0f;
    {
        c.putF(v_8, x_8);
        c.putF((v_8 + 0x4u), y_8);
        c.putF((v_8 + 0x8u), z_8);
        c.putF((v_8 + 0xCu), w_8);
    }
    v_9 = (sp + 0x40u);
    x_9 = 0.0f;
    y_9 = 0.0f;
    z_9 = 0.0f;
    w_9 = 1.0f;
    {
        c.putF(v_9, x_9);
        c.putF((v_9 + 0x4u), y_9);
        c.putF((v_9 + 0x8u), z_9);
        c.putF((v_9 + 0xCu), w_9);
    }
    c.copy((sp + 0x60u), 0x428718u, 0x60u);
    b_4 = self;
    frame_4 = (sp + 0xC0u);
    idx_4 = 0;
    {
        t11 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
        n_4 = t11;
        c.put32(frame_4, t11);
        if (idx_4 < n_4)
        {
            t10 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
            goto end13;
        }
        t10 = 0x0u;
        goto end13;
    }
end13:;
    child_4 = t10;
    c.put32(sp, (sp + 0x80u));
    c.put32((sp + 0x8u), (sp + 0x90u));
    c.put32((sp + 0x10u), (sp + 0xA0u));
    c.put32((sp + 0x18u), (sp + 0xB0u));
    c.call(0x12EAD8u, 0x1B3EA4u, {I(0x5CAE50u), I(self), I((child_4 + 0x80u)), I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x20u)), I((sp + 0x60u)), I((sp + 0x70u))}, {}, 4); // func_0012EAD8
    t12 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x64Cu), t12);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 264);
    c.put32((self + 0x604u), 0x0u);
    c.put16((self + 0x608u), 0u);
    c.put16((self + 0x60Au), 0u);
    c.putF((self + 0x60Cu), 0.06666667f);
    c.put32((self + 0x610u), 0);
    c.putF((self + 0x614u), 0.0044444446f);
    c.putF((self + 0x618u), 0.0044444446f);
    c.putF((self + 0x61Cu), 0.62831855f);
    c.put32((self + 0x620u), 0);
    c.putF((self + 0x624u), 0.0418879f);
    c.putF((self + 0x628u), 0.0418879f);
    c.putF((self + 0x62Cu), 9e+01f);
    c.put32((self + 0x630u), 0);
    c.putF((self + 0x634u), 1.5e+02f);
    c.put32((self + 0x638u), 0);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put32((self + 0x648u), 0);
    c.put32((self + 0x600u), c.u32((self + 0x600u)) | 4u);
    c.call(0x1B7280u, 0x1B3F5Cu, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B3F6Cu, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B3F7Cu, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!((i < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b_5 = self;
            frame_5 = (sp + 0x30u);
            idx_5 = i;
            lo = 0;
            {
                n_5 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                c.put32(frame_5, n_5);
                v_10 = idx_5;
                lo_2 = lo;
                hi = n_5;
                {
                    in = INT64_C(0);
                    if (v_10 >= lo_2)
                    {
                        below = static_cast<int32_t>(v_10 < hi);
                        in = static_cast<int64_t>(below);
                    }
                    t14 = in;
                    goto end16;
                }
            end16:;
                if ((t14 & INT64_C(255)) != 0)
                {
                    t13 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                    goto end15;
                }
                t13 = 0x0u;
                goto end15;
            }
        end15:;
            c.put32((t13 + 0x154u), c.s32((t13 + 0x154u)) | 8);
            b_6 = self;
            frame_6 = (sp + 0x30u);
            idx_6 = i;
            lo_3 = 0;
            {
                n_6 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                c.put32(frame_6, n_6);
                v_11 = idx_6;
                lo_4 = lo_3;
                hi_2 = n_6;
                {
                    in_2 = INT64_C(0);
                    if (v_11 >= lo_4)
                    {
                        below_2 = static_cast<int32_t>(v_11 < hi_2);
                        in_2 = static_cast<int64_t>(below_2);
                    }
                    t16 = in_2;
                    goto end18;
                }
            end18:;
                if ((t16 & INT64_C(255)) != 0)
                {
                    t15 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                    goto end17;
                }
                t15 = 0x0u;
                goto end17;
            }
        end17:;
            c.put32((t15 + 0x154u), c.s32((t15 + 0x154u)) | 16);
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

// ---- src/cod/0019cda0.c

// func_001B4D08
template <class Env>
bool f1B4D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1B4DD8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1B4DF8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1B4E0Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1B4E20u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1B4E34u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1B4E48u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1B4EB8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1B4EC4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1B4ED0u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1B4EE0u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1B4EECu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1B4EF8u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1B4F20u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_001B4F48
template <class Env>
bool f1B4F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    __m128i g6{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7280u, 0x1B4F6Cu, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B4F7Cu, {I(p), I(1), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B4F8Cu, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1B4F9Cu, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1B4FACu, {I(p), I(1), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1B4FBCu, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 8) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x1B50A0u, {I(p)}); // cModel_calcParts
    t5 = (p + 0x5C0u);
    vf4 = c.quad(t5);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g6));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 8)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x1B4D08u, 0x1B5120u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001B4D08
        }
        j = add(j, 1);
    }
    c.call(0x1B55A0u, 0x1B5144u, {I(p)}); // func_001B55A0
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001B5160
template <class Env>
bool f1B5160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B5170u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOmb3.c

// cOmb3_SetPointTbl
template <class Env>
bool f1B5180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tbl{};
    uint16_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    tbl = static_cast<uint32_t>(c.arg(1));
    num = static_cast<uint16_t>(c.arg(2));
    c.put32((self + 0x604u), tbl);
    c.put16((self + 0x608u), num);
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// cOmb3_SetNextPoint
template <class Env>
bool f1B5190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t n{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(n) < static_cast<int32_t>(c.u16((self + 0x608u))))
    {
        c.put16((self + 0x60Au), n);
    }
done:
    return c.leave();
}

// ---- src/cod/00144b50.c

// StunObj_startStun
template <class Env>
bool f1B5430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float v{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1B5468u, {I(0x5FEE00u), I(0), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x1B71A0u, 0x1B5484u, {I(self), I(0)}, {1.0f, 0.0f, 0.0f}); // cOmBase_setMeshColorFromLayer
    c.put16((self + 0x644u), 4);
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0)
    {
        v = (fadd(c.f32((self + 0x964u)), 0.04f));
        c.putF((self + 0x964u), v);
        if (fle(0.3f, v))
        {
            c.putF((self + 0x964u), 0.3f);
        }
    }
    c.put32((self + 0x600u), c.u32((self + 0x600u)) | 0x10u);
done:
    return c.leave();
}

// ---- src/cod/0010a2c8.c

// func_001B55A0
template <class Env>
bool f1B55A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x64Cu)) != 0x0u)
    {
        c.call(0x12EC58u, 0x1B55C8u, {I(0x5CAE50u), I(c.u32((self + 0x64Cu)))}); // func_0012EC58
        c.put32((self + 0x64Cu), 0x0u);
    }
    if (c.u32((self + 0x650u)) != 0x0u)
    {
        c.call(0x1FE278u, 0x1B55E4u, {I(0x574380u), I(c.u32((self + 0x650u)))}); // ClearAndResetFields_1FE278
        c.put32((self + 0x650u), 0x0u);
    }
    if (c.u32((self + 0x654u)) != 0x0u)
    {
        c.call(0x1FE148u, 0x1B5600u, {I(0x574380u), I(c.u32((self + 0x654u)))}); // cDamageManage_ReleaseDamageGive
        c.put32((self + 0x654u), 0x0u);
    }
    if (c.u32((self + 0x658u)) != 0x0u)
    {
        c.call(0x1FE148u, 0x1B561Cu, {I(0x574380u), I(c.u32((self + 0x658u)))}); // cDamageManage_ReleaseDamageGive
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

// ---- src/cod/001b56d8.c

// cOmb5__ctor
template <class Env>
bool f1B56D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B5700u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x428840u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1B5730u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0x608u), 0);
    c.put32((a0 + 0x604u), 0);
    c.put32((a0 + 0x600u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e260.c

// cKidOwner_destruct
template <class Env>
bool f1B5768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428840u);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.call(0x1FE278u, 0x1B57A4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((self + 0x600u), 0x0u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        c.put8((c.u32((self + 0x604u)) + 0x2F4u), 1u);
    }
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        c.put8((c.u32((self + 0x608u)) + 0x2F4u), 1u);
    }
    c.call(0x1B6F38u, 0x1B57D4u, {I(self), I(flag)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001b57e8.c

// cOmTwin_setup
template <class Env>
bool f1B57E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t part{};
    uint32_t slot{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint32_t obj1{};
    uint32_t obj2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t vt{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t vt_2{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B5808u, {I(self)}); // func_001B6FB8
    c.call(0x30FA98u, 0x1B5814u, {I(950), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    c.call(0x30FA98u, 0x1B5824u, {I(950), I(0xFFFF)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t2);
    part = c.u32((self + 0x604u));
    if (part != 0x0u)
    {
        self_2 = part;
        {
            t3 = c.u32((self_2 + 0x214u));
            goto end1;
        }
    end1:;
        vt = t3;
        c.callAt(c.u32((vt + 0x44u)), 0x1B5844u, {I((part + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x40u))))))});
        t4 = c.u32((self + 0x604u));
        c.put32((t4 + 0x62Cu), c.u32((t4 + 0x62Cu)) & 0x7FFFFFFFu);
    }
    part = c.u32((self + 0x608u));
    if (part != 0x0u)
    {
        self_3 = part;
        {
            t5 = c.u32((self_3 + 0x214u));
            goto end2;
        }
    end2:;
        vt_2 = t5;
        c.callAt(c.u32((vt_2 + 0x44u)), 0x1B587Cu, {I((part + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x40u))))))});
        t6 = c.u32((self + 0x608u));
        c.put32((t6 + 0x62Cu), c.u32((t6 + 0x62Cu)) & 0x7FFFFFFFu);
    }
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 1.0f);
    c.putF((sp + 0x4u), 2.0f);
    c.putF((sp + 0x8u), 1.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.0f);
    c.putF((sp + 0x14u), 2.0f);
    c.putF((sp + 0x18u), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1B58F0u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    slot = t7;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x1B5924u, {I(slot), I((self + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
        c.call(0x1FD668u, 0x1B5930u, {I(c.u32((self + 0x600u))), I(1)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((self + 0x548u), 10);
    c.put16((self + 0x54Au), 10);
    c.call(0x1B7280u, 0x1B594Cu, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B595Cu, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t8 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
                b1 = t8;
                c.put32((sp + 0x10u), t8);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    obj1 = 0x0u;
                }
                c.put32((obj1 + 0x154u), c.s32((obj1 + 0x154u)) | 8);
                t9 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
                b2 = t9;
                c.put32((sp + 0x10u), t9);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    obj2 = 0x0u;
                }
                c.put32((obj2 + 0x154u), c.s32((obj2 + 0x154u)) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    c.put32((self + 0x5B8u), ((c.s32((self + 0x5B8u)) & (-2)) | 128));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019cda0.c

// func_001B6218
template <class Env>
bool f1B6218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1B62E8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1B6308u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1B631Cu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1B6330u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1B6344u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1B6358u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1B63C8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1B63D4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1B63E0u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1B63F0u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1B63FCu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1B6408u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1B6430u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_001B6458
template <class Env>
bool f1B6458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x600u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x1B6484u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x1B6498u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1B64A8u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1B64B8u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1B64C8u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x1B65B0u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x1B6218u, 0x1B6628u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001B6218
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001B6660
template <class Env>
bool f1B6660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B6670u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001b6680.c

// cOmb5_setActive
template <class Env>
bool f1B6680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    if (arg1 != 0)
    {
        c.put32((arg0 + 0x5B8u), c.s32((arg0 + 0x5B8u)) | 1);
    }
    else
    {
        c.put32((arg0 + 0x5B8u), c.s32((arg0 + 0x5B8u)) & (-2));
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

// ---- src/cod/00145410.c

// cOmb6__ctor
template <class Env>
bool f1B6710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B6724u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x428928u);
    c.putQuad((a0 + 0x600u), vf0);
    c.putQuad((a0 + 0x610u), vf0);
    c.put32((a0 + 0x620u), 0);
    c.put32((a0 + 0x624u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cOmb6__dtor
template <class Env>
bool f1B6758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x428928u);
    v1 = c.s32((a0 + 0x624u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1B6794u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x624u), 0);
    }
    v2 = c.s32((a0 + 0x620u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1B67ACu, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x620u), 0);
    }
    c.call(0x1B6F38u, 0x1B67BCu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001b67d0.c

// cOmb6_Initialize
template <class Env>
bool f1B67D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t a{};
    uint32_t b{};
    uint32_t give{};
    uint32_t u{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t dst{};
    uint32_t src{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B67F8u, {I(self)}); // func_001B6FB8
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.5f);
    c.putF((sp + 0xCu), 1.0f);
    t = (sp + 0x10u);
    a = t;
    c.putF((sp + 0x10u), 0.0f);
    c.putF((a + 0x4u), 0.0f);
    c.putF((a + 0x8u), 0.0f);
    c.putF((a + 0xCu), 1.0f);
    t = (sp + 0x20u);
    b = t;
    c.putF((sp + 0x20u), 0.0f);
    c.putF((b + 0x4u), 0.0f);
    c.putF((b + 0x8u), (-0.5f));
    c.putF((b + 0xCu), 1.0f);
    t = (sp + 0x30u);
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((t + 0x8u), 1.0f);
    c.putF((t + 0xCu), 1.0f);
    c.call(0x1FE0E8u, 0x1B6878u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    give = t1;
    c.put32((self + 0x620u), give);
    if (give != 0x0u)
    {
        c.call(0x1FDAF0u, 0x1B68A0u, {I(give), I((self + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        c.call(0x1FDAF0u, 0x1B68B4u, {I(c.u32((self + 0x620u))), I((self + 0x80u)), I(a)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        c.call(0x1FDAF0u, 0x1B68C8u, {I(c.u32((self + 0x620u))), I((self + 0x80u)), I(b)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        c.call(0x1FD668u, 0x1B68D4u, {I(c.u32((self + 0x620u))), I(0)}); // cDamageUnit_SetDamageCollActive
        t2 = c.u32((self + 0x620u));
        c.put32(t2, c.u32(t2) | 1u);
        c.put16((c.u32((self + 0x620u)) + 0x46u), 65);
        c.put32((c.u32((self + 0x620u)) + 0x4Cu), 20);
        u = c.u32((self + 0x620u));
        c.put16((u + 0x44u), 240);
        c.put32((u + 0x40u), 0);
        dst = (c.u32((self + 0x620u)) + 0x10u);
        src = (sp + 0x30u);
        {
            if (dst != src)
            {
                c.putF(dst, c.f32(src));
                c.putF((dst + 0x4u), c.f32((src + 0x4u)));
                c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            }
        }
    }
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) & (-2));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001B6E10
template <class Env>
bool f1B6E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B6E20u, {I(self)}); // cOmBase_dieCommon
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

// ---- src/cod/0012ac28.c

// InitFields_1B6E90
template <class Env>
bool f1B6E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p490{};
    uint32_t p5D0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A7338u, 0x1B6EA4u, {I(a0)}); // cGameObj
    c.put32((a0 + 0x5B0u), 0);
    c.put32((a0 + 0x5B4u), 0);
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x428A20u));
    c.put32((a0 + 0x5B8u), 0);
    c.putQuad((a0 + 0x5C0u), vf0);
    p5D0 = (a0 + 0x5D0u);
    c.putQuad((a0 + 0x5D0u), vf0);
    c.put32((a0 + 0x560u), 0xFFFF);
    c.put32((a0 + 0x4ACu), static_cast<int32_t>(0x4289F0u));
    p490 = (a0 + 0x490u);
    c.put32((a0 + 0x5E0u), 0);
    c.put32((a0 + 0x5E8u), 0);
    c.put32((a0 + 0x5E4u), 0);
    c.put32((a0 + 0x5F0u), 0);
    c.put32((a0 + 0x5ECu), 0);
    c.put16((a0 + 0x5F4u), 0);
    c.put16((a0 + 0x5F6u), 0);
    c.put32((a0 + 0x490u), 0);
    c.put32((p490 + 0x4u), 0);
    c.put32((p490 + 0x8u), 0);
    c.put32((a0 + 0x5D0u), 0);
    c.put32((p5D0 + 0x4u), 0);
    c.put32((p5D0 + 0x8u), 0);
    c.put32((a0 + 0x5B8u), c.s32((a0 + 0x5B8u)) | 16);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b6f38.c

// SetField214PtrThenInit_1B6F38
template <class Env>
bool f1B6F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t a0{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    a0 = self;
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x428A20u));
    c.call(0x1331B8u, 0x1B6F70u, {I(0x5CAE50u), I(c.s64((self + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1347E8u, 0x1B6F80u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x312708u, 0x1B6F88u, {I(self)}); // ReleaseObj
    c.call(0x1FE370u, 0x1B6F98u, {I(0x574380u), I(a0)}); // func_001FE370
    c.call(0x2A73C8u, 0x1B6FA4u, {I(self), I(flags)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/001b6fb8.c

// cOmBase_Initialize
template <class Env>
bool f1B6FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s0{};
    uint32_t s1{};
    int32_t t0_{};
    uint32_t v0{};
    uint32_t v1{};
    int32_t t8_{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t result{};
    int32_t f254{};
    int32_t f5B8{};
    int32_t f4A8{};
    self = static_cast<uint32_t>(c.arg(0));
    s0 = self;
    c.call(0x31CCF0u, 0x1B6FE0u, {I(c.u32((self + 0x304u))), I(0x4289F8u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    c.call(0x31CCF0u, 0x1B6FF8u, {I(c.u32((self + 0x304u))), I(0x428A00u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    v0 = t2;
    if (v0 != 0x0u)
    {
        t0_ = 0;
    }
    else
    {
        c.call(0x31CCF0u, 0x1B7014u, {I(c.u32((self + 0x304u))), I(0x428A08u), I(0)}); // SearchData
        t3 = static_cast<uint32_t>(c.v0());
        v0 = t3;
        if (v0 != 0x0u)
        {
            t0_ = 1;
        }
        else
        {
            c.call(0x31CCF0u, 0x1B7030u, {I(c.u32((self + 0x304u))), I(0x428A10u), I(0)}); // SearchData
            t4 = static_cast<uint32_t>(c.v0());
            v0 = t4;
            t0_ = 0;
        }
    }
    c.call(0x149738u, 0x1B7048u, {I(s0), I(s1), I(v0), I(0), I(t0_)}); // cModel_setupModel
    t5 = static_cast<int32_t>(c.v0());
    if (t5 == 0)
    {
        c.call(0x312708u, 0x1B7058u, {I(s0)}); // ReleaseObj
        result = 0;
        goto done;
    }
    v1 = c.u32((s0 + 0x5E0u));
    if (((v1 != 0x0u) && (static_cast<int32_t>(c.u8((v1 + 0x2Du))) != 0)))
    {
        c.call(0x1B7DE8u, 0x1B7080u, {I(s0), I((sub(static_cast<int32_t>(c.u8((v1 + 0x2Du))), 1)))}); // cOmBase_setTexChange
    }
    c.call(0x150128u, 0x1B708Cu, {I(s0), I(0)}); // cParts_setRotationOrder
    f254 = c.s32((s0 + 0x254u));
    f5B8 = c.s32((s0 + 0x5B8u));
    f4A8 = c.s32((s0 + 0x4A8u));
    f254 = static_cast<int32_t>((static_cast<uint32_t>(f254) | 0x80000000u));
    c.put32((s0 + 0x5B8u), (f5B8 | 64));
    c.put32((s0 + 0x254u), (f254 | 0x8000000));
    c.put32((s0 + 0x4A8u), (f4A8 | 0x10000000));
    c.put16((s0 + 0x570u), (-1));
    c.put32((s0 + 0x574u), 2);
    c.putF((s0 + 0x3A8u), 1.0f);
    t8_ = static_cast<int32_t>(c.u16((s0 + 0x2FEu)));
    if (t8_ == 857)
    {
        c.call(0x13F558u, 0x1B70FCu, {I((c.u32(0x3BD6E8u) + 0x1E90u)), I(s0)}); // func_0013F558
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetActorLink_1B7118
template <class Env>
bool f1B7118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t v1{};
    int32_t p{};
    int16_t off{};
    uint32_t fp{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x5E0u), a1);
    v1 = c.s32((static_cast<uint32_t>(a1) + 0x20u));
    if (v1 != 0)
    {
        if (static_cast<uint32_t>(v1) < 0x200u)
        {
            c.put32((static_cast<uint32_t>(a0) + 0x560u), (add(v1, 768)));
        }
        else
        {
            c.put32((static_cast<uint32_t>(a0) + 0x560u), (add(v1, 1792)));
        }
    }
    p = c.s32((static_cast<uint32_t>(a0) + 0x214u));
    off = c.s16((static_cast<uint32_t>(p) + 0x40u));
    fp = c.u32((static_cast<uint32_t>(p) + 0x44u));
    c.callAt(fp, 0x1B7158u, {I((add(a0, static_cast<int32_t>(off))))});
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// func_001B7168
template <class Env>
bool f1B7168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B76B0u, 0x1B717Cu, {I(a0)}); // ClearField5B4IfFlagUnset_1B76B0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x1B76D8u, 0x1B718Cu, {I(a0)}); // func_001B76D8
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOmBase.c

// cOmBase_setMeshColorFromLayer
template <class Env>
bool f1B71A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    int32_t layer{};
    float r{};
    float g{};
    float b{};
    uint32_t node{};
    int32_t t1{};
    uint32_t c_{};
    model = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<int32_t>(c.arg(1));
    r = c.argF(0);
    g = c.argF(1);
    b = c.argF(2);
    c.call(0x14B6F8u, 0x1B71D0u, {I(model), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<int32_t>(c.v0());
    node = static_cast<uint32_t>(t1);
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                if (static_cast<int32_t>(c.u8((node + 0x40Cu))) == layer)
                {
                    c_ = (node + 0x3A0u);
                    c.putF(c_, r);
                    c.putF((c_ + 0x4u), g);
                    c.putF((c_ + 0x8u), b);
                }
                node = c.u32((node + 0x404u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- ours/1B7220.c

// cOmBase_setMeshAlphaFromLayer
template <class Env>
bool f1B7220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    int32_t layer{};
    float alpha{};
    uint32_t node{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    model = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<int32_t>(c.arg(1));
    alpha = c.argF(0);
    c.call(0x14B6F8u, 0x1B7240u, {I(model), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((node + 0x40Cu))) == layer)
            {
                c.putF((node + 0x3ACu), alpha);
            }
        }
        node = c.u32((node + 0x404u));
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOmBase.c

// cOmBase_setMeshDispFromLayer
template <class Env>
bool f1B7280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    int32_t layer{};
    int32_t show{};
    uint32_t node{};
    int32_t t1{};
    model = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<int32_t>(c.arg(1));
    show = static_cast<int32_t>(c.arg(2));
    c.call(0x14B6F8u, 0x1B72A0u, {I(model), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<int32_t>(c.v0());
    node = static_cast<uint32_t>(t1);
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                if (static_cast<int32_t>(c.u8((node + 0x40Cu))) == layer)
                {
                    if (show == 1)
                    {
                        c.put32((node + 0x380u), c.u32((node + 0x380u)) & 0xFFFFFFFEu);
                    }
                    else
                    {
                        c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
                    }
                }
                node = c.u32((node + 0x404u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b7300.c

// SetField380Bit2000ForTag_1B7300
template <class Env>
bool f1B7300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t model{};
    int32_t layer{};
    int32_t clear{};
    uint32_t node{};
    int32_t t1{};
    uint32_t v{};
    model = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<int32_t>(c.arg(1));
    clear = static_cast<int32_t>(c.arg(2));
    c.call(0x14B6F8u, 0x1B7320u, {I(model), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<int32_t>(c.v0());
    node = static_cast<uint32_t>(t1);
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                if (static_cast<int32_t>(c.u8((node + 0x40Cu))) == layer)
                {
                    if (clear == 1)
                    {
                        v = (c.u32((node + 0x380u)) & 0xFFFFDFFFu);
                    }
                    else
                    {
                        v = (c.u32((node + 0x380u)) | 0x2000u);
                    }
                    c.put32((node + 0x380u), v);
                }
                node = c.u32((node + 0x404u));
            }
            if (!(node != 0x0u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b7380.c

// cOmBase_checkDamage
template <class Env>
bool f1B7380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hit{};
    uint32_t s{};
    float len{};
    int32_t dmg{};
    int32_t hp{};
    int64_t f2{};
    int64_t gone{};
    int32_t result{};
    int64_t hf{};
    int64_t live{};
    int64_t f2_2{};
    int64_t b{};
    int64_t w{};
    uint32_t t1{};
    float t2{};
    float inv{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    float k{};
    __m128i g3{};
    uint32_t d_2{};
    float t0_{};
    float t1_{};
    float t2_{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    hit = static_cast<uint32_t>(c.arg(1));
    f2 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B8u))));
    gone = ((f2 >> 1) & INT64_C(1));
    if (gone == INT64_C(1))
    {
        result = 0;
        goto done;
    }
    if (hit == 0x0u)
    {
        result = 0;
        goto done;
    }
    hf = static_cast<int64_t>(c.u32((hit + 0x60u)));
    live = (hf & INT64_C(1));
    if (live == INT64_C(0))
    {
        result = 0;
        goto done;
    }
    c.call(0x1B7568u, 0x1B73D0u, {I(self), I(hit)}); // func_001B7568
    f2_2 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B8u))));
    b = ((f2_2 >> 11) & INT64_C(1));
    if (b == INT64_C(1))
    {
        w = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B4u))));
        if (((w >> 1) & INT64_C(1)) == INT64_C(0))
        {
            if ((w & INT64_C(1)) == INT64_C(0))
            {
                goto L1_ret0;
            }
        }
    }
    dmg = c.s32((hit + 0x4Cu));
    hp = static_cast<int32_t>(c.s16((self + 0x54Au)));
    if (static_cast<int32_t>(c.u8(0x5CB010u)) != 0)
    {
        dmg = (mul(dmg, 2));
    }
    hp = (sub(hp, dmg));
    if (hp >= static_cast<int32_t>(c.s16((self + 0x548u))))
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(static_cast<uint16_t>(c.s16((self + 0x548u)))));
    }
    else
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    }
    c.putF((self + 0x54Cu), 3.0f);
    t1 = (hit + 0x10u);
    vf4 = c.quad(t1);
    c.putQuad(sp, vf4);
    s = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x101E28u, 0x1B7464u, {I(sp)}); // Tramp_001F7DF8_00101E28
    t2 = c.f0();
    len = t2;
    if (flt(0.0f, len))
    {
        inv = (fdiv(1.0f, len));
        c.putF((sp + 0x2Cu), c.f32((sp + 0xCu)));
        c.putF((sp + 0x20u), (fmul(c.f32(sp), inv)));
        c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), inv)));
        c.putF((sp + 0x28u), (fmul(c.f32((sp + 0x8u)), inv)));
    }
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    d = sp;
    if (d != s)
    {
        x = c.f32((sp + 0x10u));
        y = c.f32((sp + 0x14u));
        z = c.f32((sp + 0x18u));
        c.putF(sp, x);
        c.putF((sp + 0x4u), y);
        c.putF((sp + 0x8u), z);
    }
    if (dmg > 60)
    {
        dmg = 60;
    }
    k = toFloat(dmg);
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k)));
    vf5 = hold(_mm_castsi128_ps(g3));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    d_2 = (self + 0x5C0u);
    if (d_2 != s)
    {
        t0_ = c.f32((sp + 0x10u));
        t1_ = c.f32((sp + 0x14u));
        c.putF((self + 0x5C0u), t0_);
        c.putF((d_2 + 0x4u), t1_);
        t2_ = c.f32((sp + 0x18u));
        c.putF((d_2 + 0x8u), t2_);
    }
    result = 1;
    goto done;
    L1_ret0:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b7568.c

// func_001B7568
template <class Env>
bool f1B7568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hit{};
    int16_t kind{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    self = static_cast<uint32_t>(c.arg(0));
    hit = static_cast<uint32_t>(c.arg(1));
    kind = c.s16((hit + 0x46u));
    if (static_cast<int32_t>(kind) < 48)
    {
        if (static_cast<int32_t>(kind) >= 46)
        {
            c.put32((self + 0x5B4u), c.s32((self + 0x5B4u)) | 1);
        }
    }
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(kind), 7))) >= 2u)
    {
        if ((((((((((((static_cast<int32_t>(kind) != 21) && (static_cast<int32_t>(kind) != 19)) && (static_cast<int32_t>(kind) != 24)) && (static_cast<int32_t>(kind) != 28)) && (static_cast<int32_t>(kind) != 33)) && (static_cast<int32_t>(kind) != 34)) && (static_cast<int32_t>(kind) != 41)) && (static_cast<int32_t>(kind) != 42)) && (static_cast<int32_t>(kind) != 43)) && (static_cast<int32_t>(kind) != 49)) && (c.u32((hit + 0x34u)) != 0x0u)))
        {
            obj = c.u32((hit + 0x34u));
            lo = 256;
            hi = 511;
            {
                id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t1 = in;
                goto end1;
            }
        end1:;
            if (((t1 == INT64_C(1)) && (c.s32((hit + 0x4Cu)) >= 11)))
            {
                c.put32((self + 0x5B4u), c.s32((self + 0x5B4u)) | 2);
            }
        }
    }
    if (((((static_cast<uint32_t>((sub(static_cast<int32_t>(kind), 8))) < 4u) || (static_cast<int32_t>(kind) == 28)) || (static_cast<int32_t>(kind) == 48)) || (static_cast<int32_t>(kind) == 82)))
    {
        c.put32((self + 0x5B4u), c.s32((self + 0x5B4u)) | 4);
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOmBase.c

// cOmBase_setScrSollEnable
template <class Env>
bool f1B7680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t enable{};
    int64_t handle{};
    self = static_cast<uint32_t>(c.arg(0));
    enable = static_cast<int32_t>(c.arg(1));
    handle = c.s64((self + 0x540u));
    c.call(0x1331B8u, 0x1B76A0u, {I(0x5CAE50u), I(handle), I(enable)}); // cCollisionScroll_SetCollEnableByName
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// ClearField5B4IfFlagUnset_1B76B0
template <class Env>
bool f1B76B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ran{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ran = 1;
    if ((c.s32(0x747A78u) & 0x20000000) != 0)
    {
        ran = 0;
        result = ran;
        goto done;
    }
    c.put32((self + 0x5B4u), 0);
    result = ran;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b7300.c

// SetField5B0Bit2ClearBit8_1B7908
template <class Env>
bool f1B7908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B8u))));
    if (((v >> 9) & INT64_C(1)) == INT64_C(0))
    {
        if ((c.s32(0x747A84u) & 0x1000000) == 0)
        {
            c.put32((self + 0x5B8u), (c.s32((self + 0x5B8u)) & (-65)));
        }
    }
    c.call(0x2BECB0u, 0x1B7960u, {I(0x5E8658u), I(c.s64((self + 0x538u)))}); // func_002BECB0
    c.call(0x1331B8u, 0x1B7974u, {I(0x5CAE50u), I(c.s64((self + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1347E8u, 0x1B7984u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x1B7BB8u, 0x1B798Cu, {I(self)}); // func_001B7BB8
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 2) & (-9)));
done:
    return c.leave();
}

// ---- src/cod/0012ac28.c

// cOmBase_dieCommon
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

// ---- src/cod/0013c618.c

// cOmBase_canCarry
template <class Env>
bool f1B79D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t v{};
    int64_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B0u))));
    result = ((v >> 3) & INT64_C(1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001B79E0
template <class Env>
bool f1B79E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t v{};
    int64_t bit{};
    int32_t id{};
    int64_t result{};
    int64_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B0u))));
    bit = ((v >> 1) & INT64_C(1));
    if (bit == INT64_C(1))
    {
        result = INT64_C(0);
        goto done;
    }
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B8u))));
    bit = ((v >> 13) & INT64_C(1));
    if (bit == INT64_C(1))
    {
        result = INT64_C(0);
        goto done;
    }
    c.call(0x1B7A78u, 0x1B7A28u, {I(self)}); // cOmBase_canItemDrop
    t1 = static_cast<int64_t>(c.v0());
    if (t1 == INT64_C(1))
    {
        id = static_cast<int32_t>(c.u16((self + 0x2FEu)));
        if (id < 986)
        {
            result = INT64_C(1);
            goto done;
        }
        if (id >= 990)
        {
            if (id != 1002)
            {
                result = INT64_C(1);
                goto done;
            }
        }
    }
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B8u))));
    result = ((v >> 8) & INT64_C(1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001a6188.c

// cOmBase_canItemDrop
template <class Env>
bool f1B7A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t v{};
    int64_t gone{};
    int64_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B0u))));
    gone = ((v >> 1) & INT64_C(1));
    if (((gone == INT64_C(1)) || (c.s32((self + 0x560u)) == 2499)))
    {
        result = INT64_C(0);
        goto done;
    }
    if (c.s32((self + 0x560u)) != 0xFFFF)
    {
        result = INT64_C(1);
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
        result = INT64_C(1);
        c.loop();
        goto done;
    }
    result = INT64_C(0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001B7BB8
template <class Env>
bool f1B7BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t v{};
    int64_t dropped{};
    int64_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B0u))));
    dropped = ((v >> 4) & INT64_C(1));
    if (dropped == INT64_C(1))
    {
        goto done;
    }
    c.put32((self + 0x5B0u), c.s32((self + 0x5B0u)) | 16);
    c.call(0x1B7A78u, 0x1B7BF0u, {I(self)}); // cOmBase_canItemDrop
    t1 = static_cast<int64_t>(c.v0());
    if (t1 == INT64_C(1))
    {
        if (c.s32((self + 0x560u)) != 0xFFFF)
        {
            c.call(0x2923E8u, 0x1B7C18u, {I(0x5864F0u), I(c.u32((self + 0xF0u))), I(c.s32((self + 0x560u))), I(0u)}); // cEmManage_CreateItem
        }
        else
        {
            c.call(0x2923E8u, 0x1B7C34u, {I(0x5864F0u), I(c.u32((self + 0xF0u))), I(0xFFFF), I(0u)}); // cEmManage_CreateItem
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b7c48.c

// cOmBase_calcParabolaVector
template <class Env>
bool f1B7C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t start{};
    uint32_t end{};
    float height{};
    float gravity{};
    float peak{};
    float totalT{};
    float tDown{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    uint32_t a__2{};
    uint32_t b__2{};
    uint32_t r__2{};
    float s_{};
    uint32_t t_{};
    uint32_t a__3{};
    __m128i g5{};
    uint32_t s__2{};
    float t6{};
    __m128i g7{};
    uint32_t s__3{};
    uint32_t r__3{};
    float t8{};
    float t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    start = static_cast<uint32_t>(c.arg(2));
    end = static_cast<uint32_t>(c.arg(3));
    height = c.argF(0);
    gravity = c.argF(1);
    if (fle(height, 0.0f))
    {
        a_ = end;
        b_ = start;
        r_ = sp;
        c.putQuad((sp + 0x10u), vf0);
        vf4 = c.quad(a_);
        vf5 = c.quad(b_);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        c.putQuad(sp, vf4);
        if (out != r_)
        {
            c.putF(out, c.f32(sp));
            c.putF((out + 0x4u), c.f32((sp + 0x4u)));
            c.putF((out + 0x8u), c.f32((sp + 0x8u)));
        }
        goto done;
    }
    if (flt(c.f32((end + 0x4u)), c.f32((start + 0x4u))))
    {
        peak = (fadd(height, c.f32((start + 0x4u))));
    }
    else
    {
        peak = (fadd(height, c.f32((end + 0x4u))));
    }
    t2 = (fdiv((fmul((fsub(peak, c.f32((start + 0x4u)))), (-2.0f))), gravity));
    t1 = fsqrt(t2);
    totalT = t1;
    t4 = (fdiv((fmul((fsub(peak, c.f32((end + 0x4u)))), (-2.0f))), gravity));
    t3 = fsqrt(t4);
    tDown = t3;
    totalT = fadd(totalT, tDown);
    a__2 = end;
    b__2 = start;
    r__2 = sp;
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a__2);
    vf5 = c.quad(b__2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    if (out != r__2)
    {
        c.putF(out, c.f32(sp));
        c.putF((out + 0x4u), c.f32((sp + 0x4u)));
        c.putF((out + 0x8u), c.f32((sp + 0x8u)));
    }
    s_ = 1.0f;
    t_ = (sp + 0x20u);
    a__3 = out;
    vf4 = c.quad(a__3);
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(t_);
    c.putQuad((sp + 0x10u), vf4);
    s__2 = (sp + 0x10u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x20u), vf4);
    t6 = (fdiv(1.0f, totalT));
    vf4 = c.quad((sp + 0x20u));
    g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t6)));
    vf5 = hold(_mm_castsi128_ps(g7));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    s__3 = (sp + 0x20u);
    vf4 = c.quad(s__3);
    c.putQuad(sp, vf4);
    r__3 = sp;
    if (out != r__3)
    {
        c.putF(out, c.f32(sp));
        c.putF((out + 0x4u), c.f32((sp + 0x4u)));
        c.putF((out + 0x8u), c.f32((sp + 0x8u)));
    }
    t9 = (fmul((fmul(gravity, (-2.0f))), (fsub(peak, c.f32((start + 0x4u))))));
    t8 = fsqrt(t9);
    c.putF((out + 0x4u), t8);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b7de8.c

// cOmBase_setTexChange
template <class Env>
bool f1B7DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
    c.call(0x31CCF0u, 0x1B7E24u, {I(c.u32((self + 0x304u))), I(0x428A18u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x149AD8u, 0x1B7E38u, {I(self), I(c.s32((self + 0x284u))), I(t1), I(arg)}); // cModel_setTextureExchange
done:
    return c.leave();
}

// ---- src/cod/001aad88.c

// cOmBase_setPos
template <class Env>
bool f1B7E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t newPos{};
    uint32_t a{};
    uint32_t live{};
    self = static_cast<uint32_t>(c.arg(0));
    newPos = static_cast<uint32_t>(c.arg(1));
    a = (self + 0x490u);
    if (a != newPos)
    {
        c.putF((self + 0x490u), c.f32(newPos));
        c.putF((a + 0x4u), c.f32((newPos + 0x4u)));
        c.putF((a + 0x8u), c.f32((newPos + 0x8u)));
    }
    live = c.u32((self + 0xF0u));
    if (live != a)
    {
        c.putF(live, c.f32((self + 0x490u)));
        c.putF((live + 0x4u), c.f32((a + 0x4u)));
        c.putF((live + 0x8u), c.f32((a + 0x8u)));
    }
    c.put32((self + 0x5B8u), (c.s32((self + 0x5B8u)) | 16));
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cOmBase_setRot
template <class Env>
bool f1B7EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t src{};
    uint32_t dst{};
    p = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = (p + 0x100u);
    if (dst != src)
    {
        c.putF(dst, c.f32(src));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) | 16);
done:
    return c.leave();
}

// ---- src/cod/001b7ee0.c

// func_001B7EE0
template <class Env>
bool f1B7EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float dist{};
    uint32_t self{};
    int64_t flag{};
    uint32_t plPos{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t pos{};
    uint32_t self_4{};
    uint32_t t5{};
    uint32_t vt_2{};
    uint32_t self_5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t a_{};
    uint32_t b_{};
    float t8{};
    uint32_t plAt{};
    uint32_t t9{};
    uint32_t self_6{};
    uint32_t t10{};
    uint32_t vt_3{};
    uint32_t self_7{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t plRot{};
    uint32_t t13{};
    uint32_t self_8{};
    uint32_t t14{};
    uint32_t vt_4{};
    uint32_t self_9{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t at{};
    uint32_t self_10{};
    uint32_t t17{};
    uint32_t vt_5{};
    uint32_t self_11{};
    uint32_t t18{};
    uint32_t t19{};
    int32_t t20{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    dist = c.argF(0);
    self = a0;
    flag = static_cast<int64_t>(static_cast<uint32_t>(c.s32((a0 + 0x5B0u))));
    if (((flag >> 1) & INT64_C(1)) == INT64_C(0))
    {
        c.call(0x2DB6B0u, 0x1B7F18u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        self_2 = t1;
        {
            self_3 = self_2;
            {
                t3 = c.u32((self_3 + 0x214u));
                goto end2;
            }
        end2:;
            vt = t3;
            c.callAt(c.u32((vt + 0x84u)), 0x1B7F2Cu, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x80u))))))});
            t4 = static_cast<uint32_t>(c.v0());
            t2 = t4;
            goto end1;
        }
    end1:;
        plPos = t2;
        self_4 = self;
        {
            self_5 = self_4;
            {
                t6 = c.u32((self_5 + 0x214u));
                goto end4;
            }
        end4:;
            vt_2 = t6;
            c.callAt(c.u32((vt_2 + 0x6Cu)), 0x1B7F44u, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
            t7 = static_cast<uint32_t>(c.v0());
            t5 = t7;
            goto end3;
        }
    end3:;
        pos = t5;
        a_ = plPos;
        b_ = pos;
        c.putQuad((sp + 0x10u), vf0);
        vf4 = c.quad(a_);
        vf5 = c.quad(b_);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        c.putQuad(sp, vf4);
        c.call(0x1F7E28u, 0x1B7F6Cu, {I(sp)}); // capVu0LengthSq
        t8 = c.f0();
        if (flt(t8, (fmul(dist, dist))))
        {
            c.call(0x2DB6B0u, 0x1B7F88u, {}); // Getplayer
            t9 = static_cast<uint32_t>(c.v0());
            self_6 = t9;
            {
                self_7 = self_6;
                {
                    t11 = c.u32((self_7 + 0x214u));
                    goto end6;
                }
            end6:;
                vt_3 = t11;
                c.callAt(c.u32((vt_3 + 0x84u)), 0x1B7F9Cu, {I((self_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_3 + 0x80u))))))});
                t12 = static_cast<uint32_t>(c.v0());
                t10 = t12;
                goto end5;
            }
        end5:;
            plAt = t10;
            c.call(0x2DB6B0u, 0x1B7FA4u, {}); // Getplayer
            t13 = static_cast<uint32_t>(c.v0());
            self_8 = t13;
            {
                self_9 = self_8;
                {
                    t15 = c.u32((self_9 + 0x214u));
                    goto end8;
                }
            end8:;
                vt_4 = t15;
                c.callAt(c.u32((vt_4 + 0x8Cu)), 0x1B7FB8u, {I((self_8 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_4 + 0x88u))))))});
                t16 = static_cast<uint32_t>(c.v0());
                t14 = t16;
                goto end7;
            }
        end7:;
            plRot = t14;
            self_10 = self;
            {
                self_11 = self_10;
                {
                    t18 = c.u32((self_11 + 0x214u));
                    goto end10;
                }
            end10:;
                vt_5 = t18;
                c.callAt(c.u32((vt_5 + 0x6Cu)), 0x1B7FD0u, {I((self_10 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_5 + 0x68u))))))});
                t19 = static_cast<uint32_t>(c.v0());
                t17 = t19;
                goto end9;
            }
        end9:;
            at = t17;
            c.call(0x2DA2D0u, 0x1B7FECu, {I(plAt), I(at)}, {c.f32((plRot + 0x4u)), 1.3089969f}); // Dest_ck
            t20 = static_cast<int32_t>(c.v0());
            if (t20 != 0)
            {
                c.call(0x1F7858u, 0x1B8014u, {I(0x568288u), I(3), I(27), I(18), I(0), I(0), I(0)}); // cActionButton_set
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b8030.c

// func_001B8030
template <class Env>
bool f1B8030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int64_t result{};
    uint32_t obj_2{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    obj = static_cast<uint32_t>(c.arg(0));
    obj_2 = obj;
    lo = 960;
    hi = 1024;
    {
        id = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
        in = INT64_C(0);
        if (id >= lo)
        {
            below = static_cast<int32_t>(id < hi);
            in = static_cast<int64_t>(below);
        }
        t1 = in;
        goto end1;
    }
end1:;
    result = t1;
    goto done;
    c.noResult();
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

// ---- src/cod/000000.c

// NoOp_1B80A8
template <class Env>
bool f1B80A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001342b8.c

// cOmBase_isClip
template <class Env>
bool f1B80C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x20000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x1B80E4u, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b8108.c

// cOmbb__ctor
template <class Env>
bool f1B8108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B811Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x428B58u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171a08.c

// cGiveOwner_destructB
template <class Env>
bool f1B8140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x428B58u);
    c.call(0x306200u, 0x1B8170u, {I(self), I(0), I(2)}); // KillEffect
    if (c.s32((self + 0x608u)) != 0)
    {
        c.call(0x2CBBA0u, 0x1B8184u, {I(0x5FEE00u), I(c.s32((self + 0x608u)))}); // cSnd_SeStop
    }
    c.put32((self + 0x608u), 0);
    c.call(0x1B6F38u, 0x1B8194u, {I(self), I(flag)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001b81a8.c

// cObj_hideAndFlagMesh
template <class Env>
bool f1B81A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mesh{};
    int32_t flags{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B81BCu, {I(self)}); // func_001B6FB8
    flags = c.s32((self + 0x250u));
    c.put8((self + 0x600u), 0u);
    c.put8((self + 0x601u), 0u);
    c.put32((self + 0x250u), (flags | 0x10000));
    c.call(0x294898u, 0x1B81E4u, {I(0x5864F0u), I(self)}); // func_00294898
    c.call(0x14B730u, 0x1B81F4u, {I(self), I(0x428AF0u)}); // cModel_getMeshPtr_14B730
    t1 = static_cast<uint32_t>(c.v0());
    mesh = t1;
    if (mesh != 0x0u)
    {
        c.put32((mesh + 0x380u), c.u32((mesh + 0x380u)) | 1u);
    }
    c.put32((self + 0x608u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b8448.c

// func_001B8448
template <class Env>
bool f1B8448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x306200u, 0x1B8464u, {I(p), I(0), I(2)}); // KillEffect
    c.call(0x1B79B0u, 0x1B846Cu, {I(p)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOmbb.c

// cOmbb_setFire
template <class Env>
bool f1B8480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x600u))) == 0)
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 2u);
        c.call(0x306200u, 0x1B84B4u, {I(self), I(0), I(2)}); // KillEffect
        c.call(0x306528u, 0x1B84D4u, {I(1), I(1), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1B84FCu, {I(0x5FEE00u), I(2), I16(21), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x608u), t1);
        c.put8((self + 0x600u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/001b8518.c

// cOmbb__clearFire
template <class Env>
bool f1B8518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t se{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306200u, 0x1B8538u, {I(self), I(0), I(2)}); // KillEffect
    c.call(0x306528u, 0x1B855Cu, {I(1), I(2), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
    se = c.s32((self + 0x608u));
    if (se != 0)
    {
        c.call(0x2CBBA0u, 0x1B8570u, {I(0x5FEE00u), I(se)}); // cSnd_SeStop
    }
    c.put32((self + 0x608u), 0);
    c.call(0x2CBA48u, 0x1B8598u, {I(0x5FEE00u), I(2), I16(22), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x1FA010u, 0x1B85A4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch ((sub(t1, 1)))
    {
        case 0:;
        default:;
        c.putF((self + 0x604u), 4.5e+02f);
        break;
        case 1:;
        c.putF((self + 0x604u), 3.5e+02f);
        break;
        case 2:;
        c.putF((self + 0x604u), 2.5e+02f);
        break;
        case 3:;
        c.putF((self + 0x604u), 2.5e+02f);
        break;
        case 4:;
        c.putF((self + 0x604u), 1.5e+02f);
        break;
    }
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 4u);
    c.put8((self + 0x600u), 0u);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cOmbb_ckFire
template <class Env>
bool f1B8640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x600u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b8648.c

// cOmbb_ckCountdown
template <class Env>
bool f1B8648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(flt(0.0f, c.f32((a0 + 0x604u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b8670.c

// cOmbb_initCountdown
template <class Env>
bool f1B8670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA010u, 0x1B868Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 1:;
        default:;
        c.putF((p + 0x604u), 6e+02f);
        break;
        case 2:;
        c.putF((p + 0x604u), 5e+02f);
        break;
        case 3:;
        c.putF((p + 0x604u), 4e+02f);
        break;
        case 4:;
        c.putF((p + 0x604u), 4e+02f);
        break;
        case 5:;
        c.putF((p + 0x604u), 3e+02f);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOmbb.c

// cOmbb_ckBomb
template <class Env>
bool f1B8718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x601u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012ca60.c

// func_001B8720
template <class Env>
bool f1B8720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t e{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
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
    e = t1;
    if (e == 0x0u)
    {
        result = c.u32((self + 0xF0u));
        goto done;
    }
    result = c.u32((e + 0xF0u));
    goto done;
    c.noResult();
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

// ---- src/cod/001b87a8.c

// InitAndClearVuFieldsB
template <class Env>
bool f1B87A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B87BCu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x428C20u);
    c.putQuad((a0 + 0x600u), vf0);
    c.putQuad((a0 + 0x610u), vf0);
    c.put8((a0 + 0x630u), 0);
    c.put32((a0 + 0x620u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cOmbd__dtor
template <class Env>
bool f1B87F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x428C20u);
    v1 = c.s32((a0 + 0x624u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1B882Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x624u), 0);
    }
    v2 = c.s32((a0 + 0x620u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x1B8844u, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x620u), 0);
    }
    c.call(0x1B6F38u, 0x1B8854u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00129430.c

// cOmGiveTake_init
template <class Env>
bool f1B8868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B8880u, {I(self)}); // func_001B6FB8
    c.call(0x1FE0E8u, 0x1B8898u, {I(0x574380u), I(3), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x620u), t1);
    if (c.u32((self + 0x620u)) != 0x0u)
    {
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x1B88D4u, {I(c.u32((self + 0x620u))), I(0x747AC0u), I(sp)}, {2.5f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((self + 0x620u)) + 0x46u), 82);
        c.put32((c.u32((self + 0x620u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x1B88F8u, {I(c.u32((self + 0x620u))), I(0)}); // cDamageUnit_SetDamageCollActive
        t2 = c.u32((self + 0x620u));
        c.put32(t2, c.u32(t2) | 1u);
    }
    c.call(0x1FE218u, 0x1B8918u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x624u), t3);
    if (c.u32((self + 0x624u)) != 0x0u)
    {
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 3.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x1B8958u, {I(c.u32((self + 0x624u))), I((self + 0x80u)), I(sp)}, {1.5f}); // cDamageUnit_AddDamageCollSphere
        c.call(0x1FD668u, 0x1B8964u, {I(c.u32((self + 0x624u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) & (-2));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001B8F88
template <class Env>
bool f1B8F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1B8F98u, {I(self)}); // cOmBase_dieCommon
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

// ---- src/cod/001b8ff8.c

// cOmbe__ctor
template <class Env>
bool f1B8FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1B900Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x4290C8u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b9030.c

// cOmTwoGive_destroy
template <class Env>
bool f1B9030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4290C8u);
    c.call(0x1FE148u, 0x1B906Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage_ReleaseDamageGive
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((self + 0x600u), 0x0u);
        c.put32((self + 0x604u), (-1));
    }
    c.call(0x1FE148u, 0x1B9088u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage_ReleaseDamageGive
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.put32((self + 0x608u), 0x0u);
        c.put32((self + 0x60Cu), (-1));
    }
    c.call(0x306200u, 0x1B90A8u, {I(self), I(0), I(2)}); // KillEffect
    c.call(0x1B6F38u, 0x1B90B4u, {I(self), I(arg)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001b90d0.c

// cOmbe_Initialize
template <class Env>
bool f1B90D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    uint32_t h{};
    uint32_t i{};
    uint32_t d{};
    uint32_t e{};
    uint32_t q_{};
    uint32_t part{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t1{};
    uint32_t t2{};
    float t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1B90F0u, {I(self)}); // func_001B6FB8
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x14B638u, 0x1B9118u, {I(self)}); // cModel_getMeshNum
        t1 = static_cast<uint8_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t1))) break;
        c.loop();
        {
            c.call(0x14B6F8u, 0x1B9100u, {I(self), I(i)}); // cModel_getMeshPtr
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
    c.call(0x1FE0E8u, 0x1B915Cu, {I(0x574380u), I(1), I(self)}); // cDamageManage_CreateDamageGive
    t4 = static_cast<uint32_t>(c.v0());
    d = t4;
    c.put32((self + 0x600u), d);
    if (d != 0x0u)
    {
        g = (sp + 0x10u);
        h = (sp + 0x20u);
        c.putF((sp + 0x4u), (-0.5f));
        c.putF(sp, 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.0f);
        c.putF((g + 0xCu), 1.0f);
        c.putF((sp + 0x20u), 0.5f);
        c.putF((h + 0x8u), 0.5f);
        c.putF((h + 0x4u), 1.0f);
        c.putF((h + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x1B91CCu, {I(d), I((self + 0x80u)), I(sp), I(g), I(h)}); // func_001FD9D8
        t5 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x604u), t5);
        c.call(0x1FD668u, 0x1B91DCu, {I(c.u32((self + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
        c.put16((c.u32((self + 0x600u)) + 0x46u), 65);
        c.put32((c.u32((self + 0x600u)) + 0x4Cu), 20);
        c.call(0x1FD308u, 0x1B9204u, {I(c.u32((self + 0x600u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        q_ = c.u32((self + 0x600u));
        c.put32((q_ + 0x40u), (-1));
        c.put16((q_ + 0x44u), 0);
    }
    c.call(0x1FE0E8u, 0x1B9224u, {I(0x574380u), I(0), I(self)}); // cDamageManage_CreateDamageGive
    t6 = static_cast<uint32_t>(c.v0());
    e = t6;
    c.put32((self + 0x608u), e);
    if (e != 0x0u)
    {
        t7 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n = t7;
        c.put32(sp, t7);
        if (n != 0)
        {
            part = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            part = 0x0u;
        }
        c.putF((sp + 0xCu), 1.0f);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.call(0x1FDAF0u, 0x1B927Cu, {I(c.u32((self + 0x608u))), I((part + 0x80u)), I(sp)}, {0.4f}); // cDamageUnit_AddDamageCollSphere
        t8 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x60Cu), t8);
        c.call(0x1FD668u, 0x1B928Cu, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
        c.put16((c.u32((self + 0x608u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 20);
        c.call(0x1FD308u, 0x1B92B4u, {I(c.u32((self + 0x608u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        q_ = c.u32((self + 0x608u));
        c.put32((q_ + 0x40u), (-1));
        c.put16((q_ + 0x44u), 0);
    }
    c.putF((self + 0x624u), 2.1e+02f);
    c.put32((self + 0x62Cu), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// func_001BB508
template <class Env>
bool f1BB508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x531u), (-1));
    c.call(0x306200u, 0x1BB52Cu, {I(a0), I(0), I(2)}); // KillEffect
    c.call(0x1B79B0u, 0x1BB534u, {I(a0)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- ours/1BB548.c

// cOmbe_SetSpeed
template <class Env>
bool f1BB548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    uint32_t speed{};
    int32_t type{};
    uint32_t dst{};
    float t1{};
    int32_t group{};
    int32_t number{};
    float t2{};
    float t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    type = static_cast<int32_t>(c.arg(3));
    dst = (self + 0x580u);
    if (dst != speed)
    {
        c.putF(dst, c.f32(speed));
        c.putF((dst + 0x4u), c.f32((speed + 0x4u)));
        c.putF((dst + 0x8u), c.f32((speed + 0x8u)));
    }
    c.call(0x1FD308u, 0x1BB5A0u, {I(c.u32((self + 0x600u))), I(dst)}); // cDamageGive_SetDmgGiveHitVec
    c.call(0x1FD308u, 0x1BB5ACu, {I(c.u32((self + 0x608u))), I(dst)}); // cDamageGive_SetDmgGiveHitVec
    c.call(0x1F8180u, 0x1BB5B8u, {}, {c.f32(speed), c.f32((speed + 0x8u))}); // capVu0Atan2
    t1 = c.f0();
    c.putF((self + 0x104u), t1);
    c.put32((self + 0x62Cu), owner);
    c.call(0x149EB8u, 0x1BB5C8u, {I(self)}); // cModel_calcParts
    c.put32((self + 0x610u), type);
    switch (type)
    {
        case 0:;
        default:;
        c.call(0x306528u, 0x1BB8DCu, {I(168), I(15), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 2:;
        c.call(0x306528u, 0x1BB8DCu, {I(184), I(4), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 1:;
        c.call(0x306528u, 0x1BB630u, {I(168), I(21), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
        c.putF((self + 0x588u), 0.05f);
        c.call(0x31D020u, 0x1BB64Cu, {}); // fRand1_1
        t2 = c.f0();
        c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), (fmul(t2, 0.5235988f))));
        c.call(0x1F7D48u, 0x1BB670u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
        t3 = c.f0();
        c.putF((self + 0x104u), t3);
        break;
        case 3:;
        c.call(0x306528u, 0x1BB8DCu, {I(88), I(64), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 11:;
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
        c.putF((self + 0x588u), 0.2f);
        c.call(0x306528u, 0x1BB6C0u, {I(170), I(1), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 3e+02f);
        break;
        case 12:;
        c.call(0x306528u, 0x1BB8DCu, {I(170), I(9), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 13:;
        c.call(0x306528u, 0x1BB8DCu, {I(170), I(9), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 14:;
        c.call(0x306528u, 0x1BB8DCu, {I(188), I(22), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 15:;
        c.call(0x306528u, 0x1BB8DCu, {I(188), I(24), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 18:;
        c.call(0x306528u, 0x1BB8DCu, {I(88), I(142), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 19:;
        c.call(0x306528u, 0x1BB8DCu, {I(88), I(64), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 25:;
        c.call(0x306528u, 0x1BB8DCu, {I(174), I(6), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 31:;
        group = 194;
        number = 13;
        L1_effect150:;
        c.call(0x306528u, 0x1BB760u, {I(group), I(number), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 32:;
        group = 174;
        number = 6;
        c.loop();
        goto L1_effect150;
        case 23:;
        c.call(0x306528u, 0x1BB798u, {I(111), I(3), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x618u), 3.0f);
        break;
        case 20:;
        case 21:;
        c.call(0x306528u, 0x1BB8DCu, {I(111), I(1), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 22:;
        c.call(0x306528u, 0x1BB8DCu, {I(111), I(13), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 4:;
        case 16:;
        c.call(0x1595F0u, 0x1BB7D8u, {I(owner)}); // GetSeqSEBase
        t4 = static_cast<int32_t>(c.v0());
        c.call(0x2CBA48u, 0x1BB804u, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t4, 35)))), I(self), I(owner), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        case 24:;
        c.putF((self + 0x618u), 3.0f);
        c.put32((self + 0x61Cu), 10);
        break;
        case 29:;
        c.putF((self + 0x624u), 15.0f);
        break;
        case 17:;
        c.call(0x306528u, 0x1BB84Cu, {I(189), I(2), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 6e+01f);
        c.putF((self + 0x628u), 0.013f);
        break;
        case 5:;
        c.call(0x306528u, 0x1BB8DCu, {I(200), I(1), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 6:;
        c.call(0x306528u, 0x1BB8DCu, {I(200), I(5), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 7:;
        c.call(0x306528u, 0x1BB8DCu, {I(200), I(6), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 8:;
        c.call(0x306528u, 0x1BB8DCu, {I(200), I(8), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 9:;
        c.call(0x306528u, 0x1BB8DCu, {I(200), I(7), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 10:;
        c.call(0x306528u, 0x1BB8DCu, {I(200), I(2), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 30:;
        c.call(0x306528u, 0x1BB904u, {I(194), I(3), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 9e+01f);
        break;
        case 26:;
        case 27:;
        c.call(0x306528u, 0x1BB944u, {I(0), I(60), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        c.putF((self + 0x588u), 0.3f);
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
        break;
        case 28:;
        c.call(0x306528u, 0x1BB944u, {I(0), I(55), I(self), I(0x0u), I(0), I(0xFFFFFFFFu)}); // SetEffect
        c.putF((self + 0x624u), 1.5e+02f);
        c.putF((self + 0x588u), 0.3f);
        c.putF((self + 0x580u), 0.0f);
        c.putF((self + 0x584u), 0.0f);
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
        group = 0;
        number = 55;
        c.loop();
        goto L1_effect150;
        case 42:;
        group = 0;
        number = 60;
        c.loop();
        goto L1_effect150;
        case 44:;
        c.putF((self + 0x618u), 3.0f);
        c.put32((self + 0x61Cu), 20);
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 46:;
        case 47:;
        c.putF((self + 0x624u), 1.5e+02f);
        break;
        case 45:;
        c.putF((self + 0x618u), 3.0f);
        c.put32((self + 0x61Cu), 20);
        c.putF((self + 0x624u), 1.5e+02f);
        break;
    }
    c.call(0x1FA010u, 0x1BB9D0u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t5 = static_cast<int32_t>(c.v0());
    switch (t5)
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
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        c.put32((c.u32((self + 0x608u)) + 0x38u), static_cast<int32_t>(owner));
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

// ---- src/cod/001bbac8.c

// cOmbf__ctor
template <class Env>
bool f1BBAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BBADCu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x429190u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// cOmbf__dtor
template <class Env>
bool f1BBB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x429190u);
    c.call(0x1B6F38u, 0x1BBB1Cu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001551c0.c

// cOmbf_Initialize
template <class Env>
bool f1BBB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BBB38u, {I(a0)}); // func_001B6FB8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001BBE48
template <class Env>
bool f1BBE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BBE58u, {I(self)}); // cOmBase_dieCommon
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

// ---- src/cod/00126770.c

// cOmDoor__ctor
template <class Env>
bool f1BBEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BBECCu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x4292F0u);
    c.putQuad((a0 + 0x610u), vf0);
    c.put32((a0 + 0x620u), 0);
    c.put32((a0 + 0x634u), 0);
    c.put16((a0 + 0x630u), 0);
    c.put32((a0 + 0x644u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014d700.c

// ResetActorState_1BBF00
template <class Env>
bool f1BBF00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(a0, 532))), static_cast<int32_t>(0x4292F0u));
    v1 = c.u32(static_cast<uint32_t>((add(a0, 1536))));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x1BBF3Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32(static_cast<uint32_t>((add(a0, 1536))), 0);
    }
    c.call(0x1BD3F0u, 0x1BBF48u, {I(a0)}); // cOmDoor_releaseObjCollision
    c.call(0x1B6F38u, 0x1BBF54u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001bbf68.c

// cOmDoor_Initialize
template <class Env>
bool f1BBF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t k{};
    int32_t lo{};
    int32_t b{};
    int32_t b2{};
    int32_t t{};
    int32_t o1{};
    int32_t o2{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7280u, 0x1BBF84u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1BBF94u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (i < static_cast<int32_t>(c.s8((p + 0x624u))))
    {
        t = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        if (t != i)
        {
            b = t;
            lo = 0;
            k = 1;
            for (;;)
            {
                {
                    c.put32(sp, b);
                    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((k >= lo) && (i < b))));
                    if (ok1 != 0)
                    {
                        o1 = c.s32(static_cast<uint32_t>((add((mul(i, 4)), c.s32((p + 0x278u))))));
                    }
                    else
                    {
                        o1 = 0;
                    }
                    t1 = static_cast<uint32_t>((add(o1, 340)));
                    c.put32(t1, c.s32(t1) | 8);
                    t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                    b2 = t2;
                    c.put32(sp, t2);
                    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((k >= lo) && (i < b2))));
                    if (ok2 != 0)
                    {
                        o2 = c.s32(static_cast<uint32_t>((add((mul(i, 4)), c.s32((p + 0x278u))))));
                    }
                    else
                    {
                        o2 = 0;
                    }
                    t3 = static_cast<uint32_t>((add(o2, 340)));
                    c.put32(t3, c.s32(t3) | 16);
                    i = add(i, 1);
                    k = add(k, 1);
                    if (!(i < static_cast<int32_t>(c.s8((p + 0x624u)))))
                    {
                        break;
                    }
                    t = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                    b = t;
                }
                if (!(t != i)) break;
                c.loop();
            }
        }
    }
    c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) | 4);
    if (c.s32((p + 0x600u)) != 0)
    {
        t4 = static_cast<uint32_t>(c.s32((p + 0x600u)));
        c.put32(t4, c.s32(t4) | 1);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00129430.c

// cOmBase_tickPhaseWithHit
template <class Env>
bool f1BC1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s0{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t v1{};
    int32_t base{};
    int32_t t1{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    s0 = self;
    c.copy(sp, 0x429278u, 0x18u);
    i8 = (mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8));
    e = (sp + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((sp + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((sp + c.u8((s0 + 0x2F5u)) * 8u)));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1BC298u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
    c.call(0x1B7380u, 0x1BC2A4u, {I(self), I(c.u32((s0 + 0x600u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            flags = c.s32((self + 0x5B0u));
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
            c.put32((self + 0x5B0u), (flags | 1));
        }
        else
        {
            c.put8((self + 0x2F4u), static_cast<uint8_t>(v1));
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001bc300.c

// func_001BC300
template <class Env>
bool f1BC300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t flags{};
    float yaw{};
    float t1{};
    float d{};
    float t2{};
    float rad{};
    float r2_{};
    float yaw_2{};
    int32_t canClose{};
    uint32_t node{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t s_{};
    float t6{};
    float t7{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t em{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t s__2{};
    float t12{};
    int32_t t13{};
    uint32_t t14{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int64_t>(c.u32((self + 0x620u)));
    if ((flags & INT64_C(1)) == INT64_C(0))
    {
        if (((c.u32((self + 0x634u)) != 0x0u) && (static_cast<int32_t>(c.s16((self + 0x630u))) >= 5)))
        {
            c.call(0x1F7D48u, 0x1BC374u, {}, {(fsub(c.f32((self + 0x104u)), 1.5707964f))}); // Adjust_theta
            t1 = c.f0();
            yaw = t1;
            c.call(0x2DA038u, 0x1BC394u, {I(c.u32((self + 0xF0u))), I(c.u32((c.u32((self + 0x634u)) + 0xF0u)))}, {yaw, 3.1415927f}); // Turn_dest
            t2 = c.f0();
            d = t2;
            if (fle(0.0f, d))
            {
                c.call(0x1BCFB0u, 0x1BC3C0u, {I(self), I(INT64_C(0)), I(0)}); // cOmDoor_setOpen
            }
            else
            {
                c.call(0x1BCFB0u, 0x1BC3C0u, {I(self), I(INT64_C(1)), I(0)}); // cOmDoor_setOpen
            }
        }
        goto done;
    }
    rad = (fadd(c.f32((self + 0x610u)), 0.7f));
    r2_ = (fmul(rad, rad));
    t3 = c.u32((self + 0xF0u));
    c.call(0x2DB6B0u, 0x1BC3E4u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    t5 = c.u32((t4 + 0xF0u));
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t3);
    vf5 = c.quad(t5);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    s_ = (sp + 0x10u);
    vf4 = c.quad(s_);
    c.putQuad(sp, vf4);
    c.call(0x1F7D48u, 0x1BC424u, {}, {(fadd(c.f32((self + 0x638u)), (-1.5707964f)))}); // Adjust_theta
    t6 = c.f0();
    yaw_2 = t6;
    c.call(0x1F7E28u, 0x1BC430u, {I(sp)}); // capVu0LengthSq
    t7 = c.f0();
    if (flt(t7, r2_))
    {
        c.call(0x2DB6B0u, 0x1BC448u, {}); // Getplayer
        t8 = static_cast<uint32_t>(c.v0());
        c.call(0x2DA2D0u, 0x1BC464u, {I(c.u32((self + 0xF0u))), I(c.u32((t8 + 0xF0u)))}, {yaw_2, 1.7453293f}); // Dest_ck
        t9 = static_cast<int32_t>(c.v0());
        if (t9 == 1)
        {
            goto done;
        }
    }
    canClose = 1;
    node = c.u32(0x5869F0u);
    if (node != 0x0u)
    {
        for (;;)
        {
            {
                em = c.u32((node + 0x8u));
                t10 = c.u32((self + 0xF0u));
                t11 = c.u32((em + 0xF0u));
                c.putQuad((sp + 0x20u), vf0);
                vf4 = c.quad(t10);
                vf5 = c.quad(t11);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x20u), vf4);
                s__2 = (sp + 0x20u);
                vf4 = c.quad(s__2);
                c.putQuad((sp + 0x10u), vf4);
                c.call(0x1F7E28u, 0x1BC4B4u, {I((sp + 0x10u))}); // capVu0LengthSq
                t12 = c.f0();
                if (flt(t12, r2_))
                {
                    c.call(0x2DA2D0u, 0x1BC4DCu, {I(c.u32((self + 0xF0u))), I(c.u32((em + 0xF0u)))}, {yaw_2, 1.7453293f}); // Dest_ck
                    t13 = static_cast<int32_t>(c.v0());
                    if (t13 == 1)
                    {
                        canClose = 0;
                        break;
                    }
                }
            }
            t14 = c.u32((node + 0x4u));
            node = t14;
            if (!(t14 != 0x0u)) break;
            c.loop();
        }
    }
    if (canClose == 1)
    {
        c.call(0x1BD120u, 0x1BC508u, {I(self), I(0)}); // cOmDoor_setClose
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001BCB18
template <class Env>
bool f1BCB18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BCB28u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00160e78.c

// func_001BCB38
template <class Env>
bool f1BCB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1BCC04u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1BCC18u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.3f))));
    c.call(0x31D020u, 0x1BCC38u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1BCC4Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.2f))));
    c.call(0x31D020u, 0x1BCC60u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.2f))));
    c.call(0x31D020u, 0x1BCC74u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.2f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    elem = static_cast<uint32_t>(a1);
    elem = static_cast<uint32_t>((mul(static_cast<int32_t>(elem), 96)));
    elem = (elem + static_cast<uint32_t>(c.s32((a0 + 0x628u))));
    neg = (-0.02f);
    c.call(0x16F640u, 0x1BCCE4u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1BCCF0u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1BCCFCu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1BCD0Cu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1BCD18u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1BCD24u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1BCD4Cu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001bcd70.c

// cOmPartsBox_placeParts
template <class Env>
bool f1BCD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t n{};
    uint32_t j{};
    uint32_t obj1{};
    uint32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t t{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t knock{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    __m128i g10{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1BCD9Cu, {I(c.u32((self + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    knock = (self + 0x5C0u);
    c.call(0x14B6F8u, 0x1BCDA8u, {I(self), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x1BCDC4u, {I(self), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x1BCDE4u, {I(self), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x1BCDFCu, {I(self), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    v = (sp + 0x20u);
    i = 1;
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
    t6 = i < static_cast<int32_t>(c.s8((self + 0x624u)));
    if (t6 != 0)
    {
        t5 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        t = t5;
        b1 = t5;
        t6 = t != i;
    }
    if ((t6 != 0))
    {
        for (;;)
        {
            {
                lo = 0;
                m1 = (-9);
                m2 = (-17);
                n = 1;
                for (;;)
                {
                    {
                    }
                    break;
                }
                L3_loop:;
                c.put32(sp, b1);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    obj1 = 0x0u;
                }
                c.put32((obj1 + 0x154u), c.s32((obj1 + 0x154u)) & m1);
                t7 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
                b2 = t7;
                c.put32(sp, t7);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    obj2 = 0x0u;
                }
                c.put32((obj2 + 0x154u), c.s32((obj2 + 0x154u)) & m2);
                i = add(i, 1);
                n = add(n, 1);
                t9 = i < static_cast<int32_t>(c.s8((self + 0x624u)));
                if (t9 != 0)
                {
                    t8 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
                    t = t8;
                    b1 = t8;
                    t9 = t != i;
                }
                if ((t9 != 0))
                {
                    c.loop();
                    goto L3_loop;
                }
            }
            break;
        }
    }
    c.call(0x149EB8u, 0x1BCEFCu, {I(self)}); // cModel_calcParts
    vf4 = c.quad(knock);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g10));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.02f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1u;
    once1 = 0u;
    for (;;)
    {
        if (!(j < static_cast<uint32_t>(c.s8((self + 0x624u))))) break;
        {
            if (static_cast<uint32_t>(c.u8((self + 0x2B4u))) == j)
            {
                break;
            }
            c.loop();
            c.call(0x1BCB38u, 0x1BCF78u, {I(self), I(static_cast<int32_t>(j)), I((sp + 0x10u)), I(v)}); // func_001BCB38
        }
        j = j + 1u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001bcfb0.c

// cOmDoor_setOpen
template <class Env>
bool f1BCFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t kind{};
    int32_t instant{};
    int64_t one{};
    int64_t v{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int64_t>(c.arg(1));
    instant = static_cast<int32_t>(c.arg(2));
    one = INT64_C(1);
    v = static_cast<int64_t>(c.u32((self + 0x620u)));
    if ((v & one) == one)
    {
        goto done;
    }
    if (((v >> (static_cast<uint32_t>(one) & 63u)) & one) == one)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) >= 2)
    {
        goto done;
    }
    c.putF((self + 0x638u), c.f32((self + 0x104u)));
    switch (kind)
    {
        case INT64_C(0):;
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 788:;
            case 852:;
            case 1056:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fsub(c.f32((self + 0x104u)), 1.5707964f))}); // Adjust_theta
            t1 = c.f0();
            c.putF((self + 0x640u), t1);
            break;
            default:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fsub(c.f32((self + 0x104u)), 1.7453293f))}); // Adjust_theta
            t2 = c.f0();
            c.putF((self + 0x640u), t2);
            break;
        }
        break;
        case INT64_C(1):;
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 788:;
            case 852:;
            case 1056:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fadd(c.f32((self + 0x104u)), 1.5707964f))}); // Adjust_theta
            t3 = c.f0();
            c.putF((self + 0x640u), t3);
            break;
            default:;
            c.call(0x1F7D48u, 0x1BD0D4u, {}, {(fadd(c.f32((self + 0x104u)), 1.7453293f))}); // Adjust_theta
            t4 = c.f0();
            c.putF((self + 0x640u), t4);
            break;
        }
        break;
    }
    c.put32((self + 0x620u), c.u32((self + 0x620u)) | 1u);
    if (instant == 0)
    {
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    else
    {
        c.putF((self + 0x104u), c.f32((self + 0x640u)));
    }
done:
    return c.leave();
}

// ---- src/cod/001bd120.c

// cOmDoor_setClose
template <class Env>
bool f1BD120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg1{};
    int32_t one{};
    int64_t v{};
    int64_t b{};
    uint32_t stepArg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    v = static_cast<int64_t>(c.u32((self + 0x620u)));
    if ((v & INT64_C(1)) == INT64_C(0))
    {
        for (;;)
        {
            {
            }
            break;
        }
        goto done;
    }
    one = 1;
    b = ((v >> 1) & static_cast<int64_t>(one));
    stepArg = (self + 0x2F7u);
    if (b == static_cast<int64_t>(one))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) < 2)
    {
        c.put8((self + 0x2F5u), 2u);
        c.put32((self + 0x620u), c.u32((self + 0x620u)) & static_cast<uint32_t>((~one)));
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8(stepArg, 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001bd178.c

// cOmDoor_setLock
template <class Env>
bool f1BD178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on == 1)
    {
        c.put32((self + 0x620u), c.u32((self + 0x620u)) | 2u);
    }
    else
    {
        c.put32((self + 0x620u), c.u32((self + 0x620u)) & 0xFFFFFFFDu);
    }
done:
    return c.leave();
}

// ---- src/cod/00187658.c

// cOmBase_startKnockStepB
template <class Env>
bool f1BD1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), (c.s32((self + 0x5B0u)) | 1));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001678b8.c

// cOmDoor_setObjCollision
template <class Env>
bool f1BD228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    float sx{};
    float sy{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    __m128i g1{};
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
    uint32_t t2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    sx = c.f32((self + 0x610u));
    sy = c.f32((self + 0x614u));
    v = (sp + 0x20u);
    x = sx;
    y = sy;
    z = c.f32((self + 0x618u));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    vf4 = c.quad((sp + 0x20u));
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    v_2 = (sp + 0x30u);
    x_2 = (fmul(sx, (-0.5f)));
    y_2 = (fmul(sy, 0.5f));
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x40u);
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
    c.copy((sp + 0x50u), 0x429290u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (sp + 0x70u));
    c.put32((sp + 0x8u), (sp + 0x80u));
    c.put32((sp + 0x10u), (sp + 0x90u));
    c.put32((sp + 0x18u), (sp + 0xA0u));
    c.call(0x12EAD8u, 0x1BD3CCu, {I(0x5CAE50u), I(self), I(mtx), I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x20u)), I((sp + 0x50u)), I((sp + 0x60u))}, {}, 4); // func_0012EAD8
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x644u), t2);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/comdoor_releaseobjcollision.c

// cOmDoor_releaseObjCollision
template <class Env>
bool f1BD3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t coll{};
    self = static_cast<uint32_t>(c.arg(0));
    coll = c.u32((self + 0x644u));
    if (!(coll != 0))
    {
        goto done;
    }
    c.call(0x12EC58u, 0x1BD418u, {I(0x5CAE50u), I(coll)}); // func_0012EC58
    c.put32((self + 0x644u), 0x0u);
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

// ---- src/cod/001bd580.c

// cOmDoor2__ctor
template <class Env>
bool f1BD580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BD594u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x429420u);
    c.putQuad((a0 + 0x600u), vf0);
    p = (a0 + 0x610u);
    c.putQuad((a0 + 0x660u), vf0);
    c.putQuad((a0 + 0x670u), vf0);
    c.putQuad((a0 + 0x680u), vf0);
    c.putQuad((a0 + 0x690u), vf0);
    c.putQuad((a0 + 0x6A0u), vf0);
    c.putQuad((a0 + 0x6B0u), vf0);
    c.putQuad((a0 + 0x6C0u), vf0);
    c.putQuad((a0 + 0x6D0u), vf0);
    c.putQuad((a0 + 0x6E0u), vf0);
    c.putQuad((a0 + 0x6F0u), vf0);
    c.putQuad((a0 + 0x700u), vf0);
    c.putQuad((a0 + 0x710u), vf0);
    c.putQuad((a0 + 0x720u), vf0);
    c.putQuad((a0 + 0x730u), vf0);
    c.put8(p, 0);
    c.put8((p + 0x1u), 0);
    c.put8((p + 0x2u), 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0x30u), 0);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x38u), 0);
    c.put32((p + 0x3Cu), 0);
    c.put32((p + 0x130u), 0);
    c.put32((p + 0x134u), 0);
    c.put32((p + 0x138u), 0);
    c.put32((p + 0x13Cu), 0);
    i = 0u;
    q_ = (p + 0xCu);
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(q_, 0);
            q_ = q_ + static_cast<uint32_t>(4);
        }
        i = i + 1u;
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d638.c

// InitField214WithPtr429420_1BD650
template <class Env>
bool f1BD650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x429420u));
    c.call(0x1BDBB8u, 0x1BD678u, {I(a0)}); // func_001BDBB8
    c.call(0x1B6F38u, 0x1BD684u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetFlagBit_1BD698
template <class Env>
bool f1BD698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    t1 = static_cast<uint32_t>(a0);
    c.put32((t1 + 0x5B8u), c.s32((t1 + 0x5B8u)) | 8);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// SetField_775_1BD778
template <class Env>
bool f1BD778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x775u), 0u);
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001BD9E0
template <class Env>
bool f1BD9E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BD9F0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001867e8.c

// cOmDoor_setObjCollisionCenterOnly
template <class Env>
bool f1BDA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    float sx{};
    float sy{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    __m128i g1{};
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
    uint32_t t2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    sx = c.f32((self + 0x600u));
    sy = c.f32((self + 0x604u));
    v = (sp + 0x20u);
    x = sx;
    y = sy;
    z = c.f32((self + 0x608u));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    vf4 = c.quad((sp + 0x20u));
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    v_2 = (sp + 0x30u);
    x_2 = 0.0f;
    y_2 = (fmul(sy, 0.5f));
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x40u);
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
    c.copy((sp + 0x50u), 0x4293C0u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (sp + 0x70u));
    c.put32((sp + 0x8u), (sp + 0x80u));
    c.put32((sp + 0x10u), (sp + 0x90u));
    c.put32((sp + 0x18u), (sp + 0xA0u));
    c.call(0x12EAD8u, 0x1BDB98u, {I(0x5CAE50u), I(self), I(mtx), I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x20u)), I((sp + 0x50u)), I((sp + 0x60u))}, {}, 4); // func_0012EAD8
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x77Cu), t2);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// func_001BDBB8
template <class Env>
bool f1BDBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = c.u32((a0 + 0x77Cu));
    if (!(a1 != 0))
    {
        goto done;
    }
    c.call(0x12EC58u, 0x1BDBE0u, {I(0x5CAE50u), I(a1)}); // func_0012EC58
    c.put32((a0 + 0x77Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/object/cOmDoor2.c

// cOmDoor2_setOpen
template <class Env>
bool f1BDBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x774u))) == 0)
    {
        c.put8((a0 + 0x2F4u), 1u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmDoor2_setClose
template <class Env>
bool f1BDC20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x774u))) == 1)
    {
        c.put8((a0 + 0x2F4u), 2u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmDoor2_setOpenFix
template <class Env>
bool f1BDC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t vt{};
    int16_t off{};
    uint32_t fp{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t vt2{};
    int16_t off2{};
    uint32_t fp2{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x774u))) == 0)
    {
        vt = c.u32((a0 + 0x214u));
        off = c.s16((vt + 0x80u));
        fp = c.u32((vt + 0x84u));
        c.callAt(fp, 0x1BDC78u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        t1 = static_cast<uint32_t>(c.v0());
        src = t1;
        vf4 = c.quad(src);
        c.putQuad(sp, vf4);
        if (c.s32((a0 + 0x778u)) == 0)
        {
            c.putF((sp + 0x4u), (fadd(c.f32((sp + 0x4u)), c.f32((a0 + 0x770u)))));
        }
        else
        {
            c.putF((sp + 0x4u), (fsub(c.f32((sp + 0x4u)), c.f32((a0 + 0x770u)))));
        }
        vt2 = c.u32((a0 + 0x214u));
        off2 = c.s16((vt2 + 0x70u));
        fp2 = c.u32((vt2 + 0x74u));
        c.callAt(fp2, 0x1BDCBCu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off2)))), I(sp)});
        c.put8((a0 + 0x774u), 1u);
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOmDoor2_setCloseFix
template <class Env>
bool f1BDCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t vt{};
    int16_t off{};
    uint32_t fp{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t vt2{};
    int16_t off2{};
    uint32_t fp2{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x774u))) == 1)
    {
        vt = c.u32((a0 + 0x214u));
        off = c.s16((vt + 0x80u));
        fp = c.u32((vt + 0x84u));
        c.callAt(fp, 0x1BDD1Cu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        t1 = static_cast<uint32_t>(c.v0());
        src = t1;
        vf4 = c.quad(src);
        c.putQuad(sp, vf4);
        if (c.s32((a0 + 0x778u)) == 0)
        {
            c.putF((sp + 0x4u), (fsub(c.f32((sp + 0x4u)), c.f32((a0 + 0x770u)))));
        }
        else
        {
            c.putF((sp + 0x4u), (fadd(c.f32((sp + 0x4u)), c.f32((a0 + 0x770u)))));
        }
        vt2 = c.u32((a0 + 0x214u));
        off2 = c.s16((vt2 + 0x70u));
        fp2 = c.u32((vt2 + 0x74u));
        c.callAt(fp2, 0x1BDD60u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off2)))), I(sp)});
        c.put8((a0 + 0x774u), 0u);
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001bdd88.c

// func_001BDD88
template <class Env>
bool f1BDD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    c.putF((a0 + 0x770u), x);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetField_774_1BDD90
template <class Env>
bool f1BDD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x774u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// GetField_775_1BDD98
template <class Env>
bool f1BDD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x775u));
    goto done;
    c.noResult();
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

// ---- src/cod/001bde50.c

// cOme9__ctor
template <class Env>
bool f1BDE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BDE78u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x600u);
    c.put32((a0 + 0x214u), 0x4294F0u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1BDEA8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001bded8.c

// cGameObj_destructSubclassB
template <class Env>
bool f1BDED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4294F0u);
    c.call(0x305778u, 0x1BDF0Cu, {I(0x7419A0u), I(577)}); // espSys_effDataRelease
    c.call(0x1B6F38u, 0x1BDF18u, {I(self), I(flag)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001344a0.c

// cOmBase_initEffData241
template <class Env>
bool f1BDF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t res{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BDF44u, {I(self)}); // func_001B6FB8
    c.call(0x1B7280u, 0x1BDF54u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1BDF64u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 8);
    res = static_cast<int32_t>(c.u32((self + 0x304u)));
    c.call(0x305758u, 0x1BDF8Cu, {I(0x7419A0u), I(577), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(res, 16)))), res))))}); // espSys_effDataRegist
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1BE060
template <class Env>
bool f1BE060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001BE478
template <class Env>
bool f1BE478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BE488u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001be498.c

// PartFx_initSlotJitter
template <class Env>
bool f1BE498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t new_var{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    uint32_t w{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t a0_2{};
    uint32_t a1_2{};
    uint32_t src_2{};
    uint32_t v0{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    new_var = (sp + 0x14u);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1BE56Cu, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.05f))));
    c.call(0x31D000u, 0x1BE58Cu, {}); // fRand0_1
    t6 = c.f0();
    c.putF(new_var, fadd(c.f32(new_var), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1BE5ACu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x1BE5C0u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1BE5D4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1BE5E8u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x600u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1BE660u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1BE66Cu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1BE678u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1BE688u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1BE694u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1BE6A0u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1BE6C0u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    w = (sp + 0x40u);
    c.putF((elem + 0x58u), neg);
    v_2 = (sp + 0x30u);
    c.putF(v_2, 3.0f);
    c.putF((v_2 + 0x4u), 3.0f);
    c.putF((v_2 + 0x8u), 3.0f);
    c.putF((v_2 + 0xCu), 1.0f);
    a1 = add(a1, 1);
    a1 = sub(a1, 1);
    vf4 = c.quad(v_2);
    c.putQuad((sp + 0x40u), vf4);
    a0_2 = ((a0 + static_cast<uint32_t>((mul(a1, 96)))) + 0x600u);
    a1_2 = w;
    src_2 = (sp + 0x40u);
    {
        v0 = (a0_2 + 0x40u);
        if (v0 != a1_2)
        {
            c.putF((a0_2 + 0x40u), c.f32(src_2));
            v0 = v0 + 4u;
            v0 = v0 - 4u;
            c.putF((v0 + 0x4u), c.f32((src_2 + 0x4u)));
            c.putF((v0 + 0x8u), c.f32((src_2 + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_001BE740
template <class Env>
bool f1BE740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    uint32_t v{};
    float fa{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7280u, 0x1BE768u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1BE778u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1BE788u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1BE798u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x10u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    fa = 1.0f;
    c.putF((sp + 0xCu), fa);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((v + 0xCu), fa);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        for (;;)
        {
            {
                c.call(0x1BE498u, 0x1BE7F8u, {I(p), I(i), I(sp), I((sp + 0x10u))}); // PartFx_initSlotJitter
                i = add(i, 1);
            }
            if (!((i < 8) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i))) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// cOme9_setSwell
template <class Env>
bool f1BE830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put8((static_cast<uint32_t>(a0) + 0x2F4u), 1);
    c.put8((static_cast<uint32_t>(a0) + 0x2F5u), 0);
    c.put8((static_cast<uint32_t>(a0) + 0x2F6u), 0);
    c.put8((static_cast<uint32_t>(a0) + 0x2F7u), 0);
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

// ---- src/cod/00133900.c

// InitActorWithVtableAndTimer_1BE8B0
template <class Env>
bool f1BE8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BE8C4u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x604u), 1001);
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x429620u));
    c.put32((a0 + 0x600u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// cOmea__dtor
template <class Env>
bool f1BE8F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x429620u);
    c.call(0x1B6F38u, 0x1BE90Cu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001be918.c

// cOmea_Initialize
template <class Env>
bool f1BE918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BE92Cu, {I(a0)}); // func_001B6FB8
    c.put32((a0 + 0x5B8u), c.s32((a0 + 0x5B8u)) | 8);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1BEA18
template <class Env>
bool f1BEA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001BEA20
template <class Env>
bool f1BEA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BEA30u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001bea40.c

// cOmea_ChkTreasureBox
template <class Env>
bool f1BEA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    int64_t flags{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t vtA{};
    uint32_t fnA{};
    uint32_t vecA{};
    uint32_t t2{};
    uint32_t vtB{};
    uint32_t fnB{};
    uint32_t vecB{};
    uint32_t t3{};
    float d{};
    float t4{};
    int32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    obj = self;
    flags = static_cast<int64_t>(c.u32((self + 0x600u)));
    if ((flags & INT64_C(1)) == INT64_C(0))
    {
        c.call(0x2DB6B0u, 0x1BEA6Cu, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        o = t1;
        vtA = c.u32((o + 0x214u));
        fnA = c.u32((vtA + 0x84u));
        c.callAt(fnA, 0x1BEA80u, {I((o + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vtA + 0x80u))))))});
        t2 = static_cast<uint32_t>(c.v0());
        vecA = t2;
        vtB = c.u32((obj + 0x214u));
        fnB = c.u32((vtB + 0x84u));
        c.callAt(fnB, 0x1BEA98u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vtB + 0x80u))))))});
        t3 = static_cast<uint32_t>(c.v0());
        vecB = t3;
        c.putQuad((sp + 0x10u), vf0);
        vf4 = c.quad(vecA);
        vf5 = c.quad(vecB);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        c.putQuad(sp, vf4);
        c.call(0x1F7E28u, 0x1BEAC0u, {I(sp)}); // capVu0LengthSq
        t4 = c.f0();
        d = t4;
        if (flt(d, 1.0f))
        {
            c.call(0x1FC3D0u, 0x1BEAE4u, {I(0x569B70u)}); // cCoreSave_getCasinoTicketNum
            t5 = static_cast<int32_t>(c.v0());
            if (t5 != 0)
            {
                c.call(0x1F7858u, 0x1BEB10u, {I(0x568288u), I(4), I(0), I(0), I(0x1BEB28u), I(obj), I(0)}); // cActionButton_set
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00159fc8.c

// cOm_takeCasinoTicket
template <class Env>
bool f1BEB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31AFA0u, 0x1BEB40u, {}); // KeyStop
    c.call(0x1FC3E8u, 0x1BEB54u, {I(0x569B70u), I((-1))}); // cCoreSave_addCasinoTicket
    c.call(0x1FC3D0u, 0x1BEB5Cu, {I(0x569B70u)}); // cCoreSave_getCasinoTicketNum
    t1 = static_cast<int32_t>(c.v0());
    c.put32((c.u32(0x3BD6E8u) + 0x1A10u), static_cast<int32_t>(static_cast<int16_t>(t1)));
    c.put8((self + 0x2F4u), 1u);
    c.put8((self + 0x2F5u), 0u);
    c.put32((self + 0x600u), (c.s32((self + 0x600u)) | 1));
done:
    return c.leave();
}

// ---- src/cod/001bf2e8.c

// NoOp_1BF2E8
template <class Env>
bool f1BF2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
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

// ---- src/cod/001bf478.c

// cOmeb__ctor
template <class Env>
bool f1BF478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    uint32_t result{};
    object = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BF48Cu, {I(object)}); // InitFields_1B6E90
    c.put8((object + 0x600u), (-1));
    c.put32((object + 0x214u), 0x4296F0u);
    result = object;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// cOmeb__dtor
template <class Env>
bool f1BF4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4296F0u);
    c.call(0x1B6F38u, 0x1BF4D4u, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001bf4e0.c

// cOmeb_Initialize
template <class Env>
bool f1BF4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1BF4F4u, {I(a0)}); // func_001B6FB8
    c.put32((a0 + 0x5B8u), c.s32((a0 + 0x5B8u)) & (-65));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001496c0.c

// cOmBase_startCutTask
template <class Env>
bool f1BF7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t flags{};
    uint32_t works{};
    int32_t t1{};
    uint32_t e{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F5u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x2F5u))), 1))));
    flags = static_cast<uint32_t>(c.s32(0x747A78u));
    flags = flags | 0x80000000u;
    flags = flags | 0x40000000u;
    flags = flags | 0x20000000u;
    flags = flags | 0x10000000u;
    flags = flags | 0x8000000u;
    flags = flags | 0x4000000u;
    flags = flags | 0x800000u;
    flags = flags | 0x400000u;
    flags = flags | 0x100000u;
    c.put32(0x747A78u, static_cast<int32_t>(flags));
    c.put32(0x747A80u, (c.u32(0x747A80u) | 0x100000u));
    c.call(0x31AFA0u, 0x1BF864u, {}); // KeyStop
    c.call(0x2C3920u, 0x1BF87Cu, {I(c.u32(0x3C2F84u)), I(0x1BF8C8u), I(self), I(1)}); // cScenario_taskExec
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    works = c.u32((c.u32(0x3C2F84u) + 0x1Cu));
    if (no >= 0)
    {
        e = static_cast<uint32_t>((add((mul(no, 88)), static_cast<int32_t>(c.u32((c.u32(0x3C2F84u) + 0x1Cu))))));
        c.put8((e + 0x50u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((e + 0x50u))) | 1)));
    }
    c.put32((c.u32(0x3C2F84u) + 0x48u), (c.s32((c.u32(0x3C2F84u) + 0x48u)) | 1));
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001BFA58
template <class Env>
bool f1BFA58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BFA68u, {I(self)}); // cOmBase_dieCommon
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

// ---- src/cod/001bfac8.c

// cOmGlass__ctor
template <class Env>
bool f1BFAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1BFADCu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x4297D8u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// cOmGlass__dtor
template <class Env>
bool f1BFB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4297D8u);
    c.call(0x1B6F38u, 0x1BFB1Cu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001347e8.c

// cOmGlass_Initialize
template <class Env>
bool f1BFB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t v0{};
    uint32_t v1{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x14B6F8u, 0x1BFB40u, {I(a0), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<int32_t>(c.v0());
    v0 = static_cast<uint32_t>(t1);
    c.put32((v0 + 0x380u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((v0 + 0x380u))) & 0xFFFFFFFEu)));
    v1 = c.u32((static_cast<uint32_t>(a0) + 0x600u));
    if (v1 != 0x0u)
    {
        c.put32(v1, (c.s32(v1) | 1));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001810a0.c

// cOmBase_reactHit
template <class Env>
bool f1BFC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1BFCA0u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x600u))))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        flags = c.s32((self + 0x5B0u));
        c.put8((self + 0x2F4u), 2u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.put32((self + 0x5B0u), (flags | 1));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1BFCE0
template <class Env>
bool f1BFCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001bfce8.c

// func_001BFCE8
template <class Env>
bool f1BFCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x1BFD18u, {I(0x5FEE00u), I(2), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001BFF48
template <class Env>
bool f1BFF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1BFF58u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00149378.c

// DamageObj_disableDamage
template <class Env>
bool f1BFF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1BFF8Cu, {I(c.u32((self + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x1BFF98u, {I(self), I(0)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x1BFFB0u, {I(self), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001BFFE0
template <class Env>
bool f1BFFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = static_cast<int64_t>(c.u32((a0 + 0x5B0u)));
    if (((v0 >> 1) & INT64_C(1)) == INT64_C(0))
    {
        c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
        c.put8((a0 + 0x2F4u), 2u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
    }
done:
    return c.leave();
}
}

extern const Function kCode1B[215] = {
    {"func_001B0078", 0x1B0078u, &callEntry<&f1B0078<kamite::native::RealEnv>>, &g_held<&f1B0078<kamite::native::RealEnv>>},
    {"cGameObj_pickDropItem", 0x1B0150u, &callEntry<&f1B0150<kamite::native::RealEnv>>, &g_held<&f1B0150<kamite::native::RealEnv>>},
    {"cOm5d__tf", 0x1B0240u, &callEntry<&f1B0240<kamite::native::RealEnv>>, &g_held<&f1B0240<kamite::native::RealEnv>>},
    {"cOm5e__ctor", 0x1B0290u, &callEntry<&f1B0290<kamite::native::RealEnv>>, &g_held<&f1B0290<kamite::native::RealEnv>>},
    {"cOm5e__dtor", 0x1B02C8u, &callEntry<&f1B02C8<kamite::native::RealEnv>>, &g_held<&f1B02C8<kamite::native::RealEnv>>},
    {"cOm5e_Initialize", 0x1B0340u, &callEntry<&f1B0340<kamite::native::RealEnv>>, &g_held<&f1B0340<kamite::native::RealEnv>>},
    {"HitPhaseObj_tickPhase", 0x1B0838u, &callEntry<&f1B0838<kamite::native::RealEnv>>, &g_held<&f1B0838<kamite::native::RealEnv>>},
    {"NoOp_1B0978", 0x1B0978u, &leafEntry<&f1B0978<kamite::native::RealEnv>>, &g_held<&f1B0978<kamite::native::RealEnv>>},
    {"NoOp_1B0AE0", 0x1B0AE0u, &leafEntry<&f1B0AE0<kamite::native::RealEnv>>, &g_held<&f1B0AE0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B0AE8", 0x1B0AE8u, &callEntry<&f1B0AE8<kamite::native::RealEnv>>, &g_held<&f1B0AE8<kamite::native::RealEnv>>},
    {"cOm5e_setStop", 0x1B0B08u, &leafEntry<&f1B0B08<kamite::native::RealEnv>>, &g_held<&f1B0B08<kamite::native::RealEnv>>},
    {"cOm5e__tf", 0x1B0B20u, &callEntry<&f1B0B20<kamite::native::RealEnv>>, &g_held<&f1B0B20<kamite::native::RealEnv>>},
    {"InitPilotVtable_1B0B70", 0x1B0B70u, &callEntry<&f1B0B70<kamite::native::RealEnv>>, &g_held<&f1B0B70<kamite::native::RealEnv>>},
    {"cOm5f__dtor", 0x1B0BA8u, &callEntry<&f1B0BA8<kamite::native::RealEnv>>, &g_held<&f1B0BA8<kamite::native::RealEnv>>},
    {"cOmSized_start", 0x1B0BD0u, &callEntry<&f1B0BD0<kamite::native::RealEnv>>, &g_held<&f1B0BD0<kamite::native::RealEnv>>},
    {"func_001B0C78", 0x1B0C78u, &callEntry<&f1B0C78<kamite::native::RealEnv>>, &g_held<&f1B0C78<kamite::native::RealEnv>>},
    {"cOm5f__tf", 0x1B0C98u, &callEntry<&f1B0C98<kamite::native::RealEnv>>, &g_held<&f1B0C98<kamite::native::RealEnv>>},
    {"cObj_initVuFields610", 0x1B0CE8u, &callEntry<&f1B0CE8<kamite::native::RealEnv>>, &g_held<&f1B0CE8<kamite::native::RealEnv>>},
    {"cGiveOwner_destruct", 0x1B0D30u, &callEntry<&f1B0D30<kamite::native::RealEnv>>, &g_held<&f1B0D30<kamite::native::RealEnv>>},
    {"cOmTwoVol_init", 0x1B0DE8u, &callEntry<&f1B0DE8<kamite::native::RealEnv>>, &g_held<&f1B0DE8<kamite::native::RealEnv>>},
    {"NoOp_1B1598", 0x1B1598u, &leafEntry<&f1B1598<kamite::native::RealEnv>>, &g_held<&f1B1598<kamite::native::RealEnv>>},
    {"NoOp_1B15A0", 0x1B15A0u, &leafEntry<&f1B15A0<kamite::native::RealEnv>>, &g_held<&f1B15A0<kamite::native::RealEnv>>},
    {"func_001B15A8", 0x1B15A8u, &callEntry<&f1B15A8<kamite::native::RealEnv>>, &g_held<&f1B15A8<kamite::native::RealEnv>>},
    {"func_001B15C8", 0x1B15C8u, &leafEntry<&f1B15C8<kamite::native::RealEnv>>, &g_held<&f1B15C8<kamite::native::RealEnv>>},
    {"cOm60_ckParent", 0x1B1620u, &leafEntry<&f1B1620<kamite::native::RealEnv>>, &g_held<&f1B1620<kamite::native::RealEnv>>},
    {"func_001B1630", 0x1B1630u, &callEntry<&f1B1630<kamite::native::RealEnv>>, &g_held<&f1B1630<kamite::native::RealEnv>>},
    {"cOm60_setThrow", 0x1B1760u, &callEntry<&f1B1760<kamite::native::RealEnv>>, &g_held<&f1B1760<kamite::native::RealEnv>>},
    {"DamagePairObj_clearHits", 0x1B1860u, &callEntry<&f1B1860<kamite::native::RealEnv>>, &g_held<&f1B1860<kamite::native::RealEnv>>},
    {"InitDamageCollPair_1B18B8", 0x1B18B8u, &callEntry<&f1B18B8<kamite::native::RealEnv>>, &g_held<&f1B18B8<kamite::native::RealEnv>>},
    {"SetEntryParams_1B1928", 0x1B1928u, &leafEntry<&f1B1928<kamite::native::RealEnv>>, &g_held<&f1B1928<kamite::native::RealEnv>>},
    {"func_001B1938", 0x1B1938u, &leafEntry<&f1B1938<kamite::native::RealEnv>>, &g_held<&f1B1938<kamite::native::RealEnv>>},
    {"func_001B19E0", 0x1B19E0u, &leafEntry<&f1B19E0<kamite::native::RealEnv>>, &g_held<&f1B19E0<kamite::native::RealEnv>>},
    {"CountdownObj_tickIsSpent", 0x1B1A80u, &callEntry<&f1B1A80<kamite::native::RealEnv>>, &g_held<&f1B1A80<kamite::native::RealEnv>>},
    {"cOm60__tf", 0x1B1AE8u, &callEntry<&f1B1AE8<kamite::native::RealEnv>>, &g_held<&f1B1AE8<kamite::native::RealEnv>>},
    {"InitFieldsAndVtable600_1B1B38", 0x1B1B38u, &callEntry<&f1B1B38<kamite::native::RealEnv>>, &g_held<&f1B1B38<kamite::native::RealEnv>>},
    {"cOm71__dtor", 0x1B1B78u, &callEntry<&f1B1B78<kamite::native::RealEnv>>, &g_held<&f1B1B78<kamite::native::RealEnv>>},
    {"cOmBase_initSphereBody", 0x1B1BD0u, &callEntry<&f1B1BD0<kamite::native::RealEnv>>, &g_held<&f1B1BD0<kamite::native::RealEnv>>},
    {"func_001B1E00", 0x1B1E00u, &callEntry<&f1B1E00<kamite::native::RealEnv>>, &g_held<&f1B1E00<kamite::native::RealEnv>>},
    {"func_001B1E30", 0x1B1E30u, &callEntry<&f1B1E30<kamite::native::RealEnv>>, &g_held<&f1B1E30<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B1EE0", 0x1B1EE0u, &callEntry<&f1B1EE0<kamite::native::RealEnv>>, &g_held<&f1B1EE0<kamite::native::RealEnv>>},
    {"cOm71_SetMotionWait", 0x1B1F00u, &callEntry<&f1B1F00<kamite::native::RealEnv>>, &g_held<&f1B1F00<kamite::native::RealEnv>>},
    {"cOm71_SetMotionRun", 0x1B1F58u, &callEntry<&f1B1F58<kamite::native::RealEnv>>, &g_held<&f1B1F58<kamite::native::RealEnv>>},
    {"cOm71_SetMotionTurn", 0x1B1FE0u, &callEntry<&f1B1FE0<kamite::native::RealEnv>>, &g_held<&f1B1FE0<kamite::native::RealEnv>>},
    {"cOm71_SetMotion010", 0x1B2018u, &callEntry<&f1B2018<kamite::native::RealEnv>>, &g_held<&f1B2018<kamite::native::RealEnv>>},
    {"cOm71_SetMotionKokeru", 0x1B2050u, &callEntry<&f1B2050<kamite::native::RealEnv>>, &g_held<&f1B2050<kamite::native::RealEnv>>},
    {"cOm71_SetMotion100", 0x1B20A8u, &callEntry<&f1B20A8<kamite::native::RealEnv>>, &g_held<&f1B20A8<kamite::native::RealEnv>>},
    {"cOm71_SetMotion102", 0x1B20E0u, &callEntry<&f1B20E0<kamite::native::RealEnv>>, &g_held<&f1B20E0<kamite::native::RealEnv>>},
    {"cOm71__SetTexColor", 0x1B2118u, &callEntry<&f1B2118<kamite::native::RealEnv>>, &g_held<&f1B2118<kamite::native::RealEnv>>},
    {"cOm71__tf", 0x1B21B0u, &callEntry<&f1B21B0<kamite::native::RealEnv>>, &g_held<&f1B21B0<kamite::native::RealEnv>>},
    {"cOm81__ctor", 0x1B2220u, &callEntry<&f1B2220<kamite::native::RealEnv>>, &g_held<&f1B2220<kamite::native::RealEnv>>},
    {"cOm81__dtor", 0x1B22A8u, &callEntry<&f1B22A8<kamite::native::RealEnv>>, &g_held<&f1B22A8<kamite::native::RealEnv>>},
    {"cOm81_Initialize", 0x1B22D0u, &callEntry<&f1B22D0<kamite::native::RealEnv>>, &g_held<&f1B22D0<kamite::native::RealEnv>>},
    {"func_001B2478", 0x1B2478u, &callEntry<&f1B2478<kamite::native::RealEnv>>, &g_held<&f1B2478<kamite::native::RealEnv>>},
    {"cOm81__tf", 0x1B2498u, &callEntry<&f1B2498<kamite::native::RealEnv>>, &g_held<&f1B2498<kamite::native::RealEnv>>},
    {"cOmb0__ctor", 0x1B24E8u, &callEntry<&f1B24E8<kamite::native::RealEnv>>, &g_held<&f1B24E8<kamite::native::RealEnv>>},
    {"cOmb0__dtor", 0x1B2520u, &callEntry<&f1B2520<kamite::native::RealEnv>>, &g_held<&f1B2520<kamite::native::RealEnv>>},
    {"cOmb0_Initialize", 0x1B2548u, &callEntry<&f1B2548<kamite::native::RealEnv>>, &g_held<&f1B2548<kamite::native::RealEnv>>},
    {"PhaseDispatch_callRowB", 0x1B2708u, &callEntry<&f1B2708<kamite::native::RealEnv>>, &g_held<&f1B2708<kamite::native::RealEnv>>},
    {"NoOp_1B35C8", 0x1B35C8u, &leafEntry<&f1B35C8<kamite::native::RealEnv>>, &g_held<&f1B35C8<kamite::native::RealEnv>>},
    {"cOmb0_SetCollision", 0x1B35D0u, &callEntry<&f1B35D0<kamite::native::RealEnv>>, &g_held<&f1B35D0<kamite::native::RealEnv>>},
    {"cOmb0_ReleaseCollision", 0x1B3628u, &callEntry<&f1B3628<kamite::native::RealEnv>>, &g_held<&f1B3628<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B3658", 0x1B3658u, &callEntry<&f1B3658<kamite::native::RealEnv>>, &g_held<&f1B3658<kamite::native::RealEnv>>},
    {"GetSingleton786098_1B3680", 0x1B3680u, &callEntry<&f1B3680<kamite::native::RealEnv>>, &g_held<&f1B3680<kamite::native::RealEnv>>},
    {"cOmb2__ctor", 0x1B36E0u, &callEntry<&f1B36E0<kamite::native::RealEnv>>, &g_held<&f1B36E0<kamite::native::RealEnv>>},
    {"cOmb2__dtor", 0x1B37A8u, &callEntry<&f1B37A8<kamite::native::RealEnv>>, &g_held<&f1B37A8<kamite::native::RealEnv>>},
    {"cOmb2_Initialize", 0x1B37D0u, &callEntry<&f1B37D0<kamite::native::RealEnv>>, &g_held<&f1B37D0<kamite::native::RealEnv>>},
    {"NoOp_1B38C8", 0x1B38C8u, &leafEntry<&f1B38C8<kamite::native::RealEnv>>, &g_held<&f1B38C8<kamite::native::RealEnv>>},
    {"cOmSub_move_1B38D0", 0x1B38D0u, &callEntry<&f1B38D0<kamite::native::RealEnv>>, &g_held<&f1B38D0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B38F0", 0x1B38F0u, &callEntry<&f1B38F0<kamite::native::RealEnv>>, &g_held<&f1B38F0<kamite::native::RealEnv>>},
    {"cOmb2_SetMove", 0x1B3910u, &callEntry<&f1B3910<kamite::native::RealEnv>>, &g_held<&f1B3910<kamite::native::RealEnv>>},
    {"cOmb2__tf", 0x1B3978u, &callEntry<&f1B3978<kamite::native::RealEnv>>, &g_held<&f1B3978<kamite::native::RealEnv>>},
    {"InitVuBlockObject", 0x1B39D0u, &callEntry<&f1B39D0<kamite::native::RealEnv>>, &g_held<&f1B39D0<kamite::native::RealEnv>>},
    {"InitField214WithPtr428778_1B3A70", 0x1B3A70u, &callEntry<&f1B3A70<kamite::native::RealEnv>>, &g_held<&f1B3A70<kamite::native::RealEnv>>},
    {"cOmb3_Initialize", 0x1B3AB8u, &callEntry<&f1B3AB8<kamite::native::RealEnv>>, &g_held<&f1B3AB8<kamite::native::RealEnv>>},
    {"func_001B4D08", 0x1B4D08u, &callEntry<&f1B4D08<kamite::native::RealEnv>>, &g_held<&f1B4D08<kamite::native::RealEnv>>},
    {"func_001B4F48", 0x1B4F48u, &callEntry<&f1B4F48<kamite::native::RealEnv>>, &g_held<&f1B4F48<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B5160", 0x1B5160u, &callEntry<&f1B5160<kamite::native::RealEnv>>, &g_held<&f1B5160<kamite::native::RealEnv>>},
    {"cOmb3_SetPointTbl", 0x1B5180u, &leafEntry<&f1B5180<kamite::native::RealEnv>>, &g_held<&f1B5180<kamite::native::RealEnv>>},
    {"cOmb3_SetNextPoint", 0x1B5190u, &leafEntry<&f1B5190<kamite::native::RealEnv>>, &g_held<&f1B5190<kamite::native::RealEnv>>},
    {"StunObj_startStun", 0x1B5430u, &callEntry<&f1B5430<kamite::native::RealEnv>>, &g_held<&f1B5430<kamite::native::RealEnv>>},
    {"func_001B55A0", 0x1B55A0u, &callEntry<&f1B55A0<kamite::native::RealEnv>>, &g_held<&f1B55A0<kamite::native::RealEnv>>},
    {"GetSingletonC", 0x1B5650u, &callEntry<&f1B5650<kamite::native::RealEnv>>, &g_held<&f1B5650<kamite::native::RealEnv>>},
    {"cOmb5__ctor", 0x1B56D8u, &callEntry<&f1B56D8<kamite::native::RealEnv>>, &g_held<&f1B56D8<kamite::native::RealEnv>>},
    {"cKidOwner_destruct", 0x1B5768u, &callEntry<&f1B5768<kamite::native::RealEnv>>, &g_held<&f1B5768<kamite::native::RealEnv>>},
    {"cOmTwin_setup", 0x1B57E8u, &callEntry<&f1B57E8<kamite::native::RealEnv>>, &g_held<&f1B57E8<kamite::native::RealEnv>>},
    {"func_001B6218", 0x1B6218u, &callEntry<&f1B6218<kamite::native::RealEnv>>, &g_held<&f1B6218<kamite::native::RealEnv>>},
    {"func_001B6458", 0x1B6458u, &callEntry<&f1B6458<kamite::native::RealEnv>>, &g_held<&f1B6458<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B6660", 0x1B6660u, &callEntry<&f1B6660<kamite::native::RealEnv>>, &g_held<&f1B6660<kamite::native::RealEnv>>},
    {"cOmb5_setActive", 0x1B6680u, &leafEntry<&f1B6680<kamite::native::RealEnv>>, &g_held<&f1B6680<kamite::native::RealEnv>>},
    {"cOmb5__tf", 0x1B66C0u, &callEntry<&f1B66C0<kamite::native::RealEnv>>, &g_held<&f1B66C0<kamite::native::RealEnv>>},
    {"cOmb6__ctor", 0x1B6710u, &callEntry<&f1B6710<kamite::native::RealEnv>>, &g_held<&f1B6710<kamite::native::RealEnv>>},
    {"cOmb6__dtor", 0x1B6758u, &callEntry<&f1B6758<kamite::native::RealEnv>>, &g_held<&f1B6758<kamite::native::RealEnv>>},
    {"cOmb6_Initialize", 0x1B67D0u, &callEntry<&f1B67D0<kamite::native::RealEnv>>, &g_held<&f1B67D0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B6E10", 0x1B6E10u, &callEntry<&f1B6E10<kamite::native::RealEnv>>, &g_held<&f1B6E10<kamite::native::RealEnv>>},
    {"cOmb6__tf", 0x1B6E30u, &callEntry<&f1B6E30<kamite::native::RealEnv>>, &g_held<&f1B6E30<kamite::native::RealEnv>>},
    {"InitFields_1B6E90", 0x1B6E90u, &callEntry<&f1B6E90<kamite::native::RealEnv>>, &g_held<&f1B6E90<kamite::native::RealEnv>>},
    {"SetField214PtrThenInit_1B6F38", 0x1B6F38u, &callEntry<&f1B6F38<kamite::native::RealEnv>>, &g_held<&f1B6F38<kamite::native::RealEnv>>},
    {"cOmBase_Initialize", 0x1B6FB8u, &callEntry<&f1B6FB8<kamite::native::RealEnv>>, &g_held<&f1B6FB8<kamite::native::RealEnv>>},
    {"SetActorLink_1B7118", 0x1B7118u, &callEntry<&f1B7118<kamite::native::RealEnv>>, &g_held<&f1B7118<kamite::native::RealEnv>>},
    {"func_001B7168", 0x1B7168u, &callEntry<&f1B7168<kamite::native::RealEnv>>, &g_held<&f1B7168<kamite::native::RealEnv>>},
    {"cOmBase_setMeshColorFromLayer", 0x1B71A0u, &callEntry<&f1B71A0<kamite::native::RealEnv>>, &g_held<&f1B71A0<kamite::native::RealEnv>>},
    {"cOmBase_setMeshAlphaFromLayer", 0x1B7220u, &callEntry<&f1B7220<kamite::native::RealEnv>>, &g_held<&f1B7220<kamite::native::RealEnv>>},
    {"cOmBase_setMeshDispFromLayer", 0x1B7280u, &callEntry<&f1B7280<kamite::native::RealEnv>>, &g_held<&f1B7280<kamite::native::RealEnv>>},
    {"SetField380Bit2000ForTag_1B7300", 0x1B7300u, &callEntry<&f1B7300<kamite::native::RealEnv>>, &g_held<&f1B7300<kamite::native::RealEnv>>},
    {"cOmBase_checkDamage", 0x1B7380u, &callEntry<&f1B7380<kamite::native::RealEnv>>, &g_held<&f1B7380<kamite::native::RealEnv>>},
    {"func_001B7568", 0x1B7568u, &leafEntry<&f1B7568<kamite::native::RealEnv>>, &g_held<&f1B7568<kamite::native::RealEnv>>},
    {"cOmBase_setScrSollEnable", 0x1B7680u, &callEntry<&f1B7680<kamite::native::RealEnv>>, &g_held<&f1B7680<kamite::native::RealEnv>>},
    {"ClearField5B4IfFlagUnset_1B76B0", 0x1B76B0u, &leafEntry<&f1B76B0<kamite::native::RealEnv>>, &g_held<&f1B76B0<kamite::native::RealEnv>>},
    {"SetField5B0Bit2ClearBit8_1B7908", 0x1B7908u, &callEntry<&f1B7908<kamite::native::RealEnv>>, &g_held<&f1B7908<kamite::native::RealEnv>>},
    {"cOmBase_dieCommon", 0x1B79B0u, &callEntry<&f1B79B0<kamite::native::RealEnv>>, &g_held<&f1B79B0<kamite::native::RealEnv>>},
    {"cOmBase_canCarry", 0x1B79D0u, &leafEntry<&f1B79D0<kamite::native::RealEnv>>, &g_held<&f1B79D0<kamite::native::RealEnv>>},
    {"func_001B79E0", 0x1B79E0u, &callEntry<&f1B79E0<kamite::native::RealEnv>>, &g_held<&f1B79E0<kamite::native::RealEnv>>},
    {"cOmBase_canItemDrop", 0x1B7A78u, &loopEntry<&f1B7A78<kamite::native::RealEnv>>, &g_held<&f1B7A78<kamite::native::RealEnv>>},
    {"func_001B7BB8", 0x1B7BB8u, &callEntry<&f1B7BB8<kamite::native::RealEnv>>, &g_held<&f1B7BB8<kamite::native::RealEnv>>},
    {"cOmBase_calcParabolaVector", 0x1B7C48u, &leafEntry<&f1B7C48<kamite::native::RealEnv>>, &g_held<&f1B7C48<kamite::native::RealEnv>>},
    {"cOmBase_setTexChange", 0x1B7DE8u, &callEntry<&f1B7DE8<kamite::native::RealEnv>>, &g_held<&f1B7DE8<kamite::native::RealEnv>>},
    {"cOmBase_setPos", 0x1B7E50u, &leafEntry<&f1B7E50<kamite::native::RealEnv>>, &g_held<&f1B7E50<kamite::native::RealEnv>>},
    {"cOmBase_setRot", 0x1B7EA8u, &leafEntry<&f1B7EA8<kamite::native::RealEnv>>, &g_held<&f1B7EA8<kamite::native::RealEnv>>},
    {"func_001B7EE0", 0x1B7EE0u, &callEntry<&f1B7EE0<kamite::native::RealEnv>>, &g_held<&f1B7EE0<kamite::native::RealEnv>>},
    {"func_001B8030", 0x1B8030u, &leafEntry<&f1B8030<kamite::native::RealEnv>>, &g_held<&f1B8030<kamite::native::RealEnv>>},
    {"GetOrInitGlobal785878_1B8058", 0x1B8058u, &callEntry<&f1B8058<kamite::native::RealEnv>>, &g_held<&f1B8058<kamite::native::RealEnv>>},
    {"NoOp_1B80A8", 0x1B80A8u, &leafEntry<&f1B80A8<kamite::native::RealEnv>>, &g_held<&f1B80A8<kamite::native::RealEnv>>},
    {"cOmBase_isClip", 0x1B80C0u, &callEntry<&f1B80C0<kamite::native::RealEnv>>, &g_held<&f1B80C0<kamite::native::RealEnv>>},
    {"cOmbb__ctor", 0x1B8108u, &callEntry<&f1B8108<kamite::native::RealEnv>>, &g_held<&f1B8108<kamite::native::RealEnv>>},
    {"cGiveOwner_destructB", 0x1B8140u, &callEntry<&f1B8140<kamite::native::RealEnv>>, &g_held<&f1B8140<kamite::native::RealEnv>>},
    {"cObj_hideAndFlagMesh", 0x1B81A8u, &callEntry<&f1B81A8<kamite::native::RealEnv>>, &g_held<&f1B81A8<kamite::native::RealEnv>>},
    {"func_001B8448", 0x1B8448u, &callEntry<&f1B8448<kamite::native::RealEnv>>, &g_held<&f1B8448<kamite::native::RealEnv>>},
    {"cOmbb_setFire", 0x1B8480u, &callEntry<&f1B8480<kamite::native::RealEnv>>, &g_held<&f1B8480<kamite::native::RealEnv>>},
    {"cOmbb__clearFire", 0x1B8518u, &callEntry<&f1B8518<kamite::native::RealEnv>>, &g_held<&f1B8518<kamite::native::RealEnv>>},
    {"cOmbb_ckFire", 0x1B8640u, &leafEntry<&f1B8640<kamite::native::RealEnv>>, &g_held<&f1B8640<kamite::native::RealEnv>>},
    {"cOmbb_ckCountdown", 0x1B8648u, &leafEntry<&f1B8648<kamite::native::RealEnv>>, &g_held<&f1B8648<kamite::native::RealEnv>>},
    {"cOmbb_initCountdown", 0x1B8670u, &callEntry<&f1B8670<kamite::native::RealEnv>>, &g_held<&f1B8670<kamite::native::RealEnv>>},
    {"cOmbb_ckBomb", 0x1B8718u, &leafEntry<&f1B8718<kamite::native::RealEnv>>, &g_held<&f1B8718<kamite::native::RealEnv>>},
    {"func_001B8720", 0x1B8720u, &leafEntry<&f1B8720<kamite::native::RealEnv>>, &g_held<&f1B8720<kamite::native::RealEnv>>},
    {"cOmbb__tf", 0x1B8758u, &callEntry<&f1B8758<kamite::native::RealEnv>>, &g_held<&f1B8758<kamite::native::RealEnv>>},
    {"InitAndClearVuFieldsB", 0x1B87A8u, &callEntry<&f1B87A8<kamite::native::RealEnv>>, &g_held<&f1B87A8<kamite::native::RealEnv>>},
    {"cOmbd__dtor", 0x1B87F0u, &callEntry<&f1B87F0<kamite::native::RealEnv>>, &g_held<&f1B87F0<kamite::native::RealEnv>>},
    {"cOmGiveTake_init", 0x1B8868u, &callEntry<&f1B8868<kamite::native::RealEnv>>, &g_held<&f1B8868<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001B8F88", 0x1B8F88u, &callEntry<&f1B8F88<kamite::native::RealEnv>>, &g_held<&f1B8F88<kamite::native::RealEnv>>},
    {"cOmbd__tf", 0x1B8FA8u, &callEntry<&f1B8FA8<kamite::native::RealEnv>>, &g_held<&f1B8FA8<kamite::native::RealEnv>>},
    {"cOmbe__ctor", 0x1B8FF8u, &callEntry<&f1B8FF8<kamite::native::RealEnv>>, &g_held<&f1B8FF8<kamite::native::RealEnv>>},
    {"cOmTwoGive_destroy", 0x1B9030u, &callEntry<&f1B9030<kamite::native::RealEnv>>, &g_held<&f1B9030<kamite::native::RealEnv>>},
    {"cOmbe_Initialize", 0x1B90D0u, &callEntry<&f1B90D0<kamite::native::RealEnv>>, &g_held<&f1B90D0<kamite::native::RealEnv>>},
    {"func_001BB508", 0x1BB508u, &callEntry<&f1BB508<kamite::native::RealEnv>>, &g_held<&f1BB508<kamite::native::RealEnv>>},
    {"cOmbe_SetSpeed", 0x1BB548u, &callEntry<&f1BB548<kamite::native::RealEnv>>, &g_held<&f1BB548<kamite::native::RealEnv>>},
    {"cOmbe__tf", 0x1BBA78u, &callEntry<&f1BBA78<kamite::native::RealEnv>>, &g_held<&f1BBA78<kamite::native::RealEnv>>},
    {"cOmbf__ctor", 0x1BBAC8u, &callEntry<&f1BBAC8<kamite::native::RealEnv>>, &g_held<&f1BBAC8<kamite::native::RealEnv>>},
    {"cOmbf__dtor", 0x1BBB00u, &callEntry<&f1BBB00<kamite::native::RealEnv>>, &g_held<&f1BBB00<kamite::native::RealEnv>>},
    {"cOmbf_Initialize", 0x1BBB28u, &callEntry<&f1BBB28<kamite::native::RealEnv>>, &g_held<&f1BBB28<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BBE48", 0x1BBE48u, &callEntry<&f1BBE48<kamite::native::RealEnv>>, &g_held<&f1BBE48<kamite::native::RealEnv>>},
    {"cOmbf__tf", 0x1BBE68u, &callEntry<&f1BBE68<kamite::native::RealEnv>>, &g_held<&f1BBE68<kamite::native::RealEnv>>},
    {"cOmDoor__ctor", 0x1BBEB8u, &callEntry<&f1BBEB8<kamite::native::RealEnv>>, &g_held<&f1BBEB8<kamite::native::RealEnv>>},
    {"ResetActorState_1BBF00", 0x1BBF00u, &callEntry<&f1BBF00<kamite::native::RealEnv>>, &g_held<&f1BBF00<kamite::native::RealEnv>>},
    {"cOmDoor_Initialize", 0x1BBF68u, &callEntry<&f1BBF68<kamite::native::RealEnv>>, &g_held<&f1BBF68<kamite::native::RealEnv>>},
    {"cOmBase_tickPhaseWithHit", 0x1BC1C8u, &callEntry<&f1BC1C8<kamite::native::RealEnv>>, &g_held<&f1BC1C8<kamite::native::RealEnv>>},
    {"func_001BC300", 0x1BC300u, &callEntry<&f1BC300<kamite::native::RealEnv>>, &g_held<&f1BC300<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BCB18", 0x1BCB18u, &callEntry<&f1BCB18<kamite::native::RealEnv>>, &g_held<&f1BCB18<kamite::native::RealEnv>>},
    {"func_001BCB38", 0x1BCB38u, &callEntry<&f1BCB38<kamite::native::RealEnv>>, &g_held<&f1BCB38<kamite::native::RealEnv>>},
    {"cOmPartsBox_placeParts", 0x1BCD70u, &callEntry<&f1BCD70<kamite::native::RealEnv>>, &g_held<&f1BCD70<kamite::native::RealEnv>>},
    {"cOmDoor_setOpen", 0x1BCFB0u, &callEntry<&f1BCFB0<kamite::native::RealEnv>>, &g_held<&f1BCFB0<kamite::native::RealEnv>>},
    {"cOmDoor_setClose", 0x1BD120u, &leafEntry<&f1BD120<kamite::native::RealEnv>>, &g_held<&f1BD120<kamite::native::RealEnv>>},
    {"cOmDoor_setLock", 0x1BD178u, &leafEntry<&f1BD178<kamite::native::RealEnv>>, &g_held<&f1BD178<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepB", 0x1BD1A0u, &leafEntry<&f1BD1A0<kamite::native::RealEnv>>, &g_held<&f1BD1A0<kamite::native::RealEnv>>},
    {"cOmDoor_setObjCollision", 0x1BD228u, &callEntry<&f1BD228<kamite::native::RealEnv>>, &g_held<&f1BD228<kamite::native::RealEnv>>},
    {"cOmDoor_releaseObjCollision", 0x1BD3F0u, &callEntry<&f1BD3F0<kamite::native::RealEnv>>, &g_held<&f1BD3F0<kamite::native::RealEnv>>},
    {"cOmDoor__tf", 0x1BD528u, &callEntry<&f1BD528<kamite::native::RealEnv>>, &g_held<&f1BD528<kamite::native::RealEnv>>},
    {"cOmDoor2__ctor", 0x1BD580u, &callEntry<&f1BD580<kamite::native::RealEnv>>, &g_held<&f1BD580<kamite::native::RealEnv>>},
    {"InitField214WithPtr429420_1BD650", 0x1BD650u, &callEntry<&f1BD650<kamite::native::RealEnv>>, &g_held<&f1BD650<kamite::native::RealEnv>>},
    {"SetFlagBit_1BD698", 0x1BD698u, &leafEntry<&f1BD698<kamite::native::RealEnv>>, &g_held<&f1BD698<kamite::native::RealEnv>>},
    {"SetField_775_1BD778", 0x1BD778u, &leafEntry<&f1BD778<kamite::native::RealEnv>>, &g_held<&f1BD778<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BD9E0", 0x1BD9E0u, &callEntry<&f1BD9E0<kamite::native::RealEnv>>, &g_held<&f1BD9E0<kamite::native::RealEnv>>},
    {"cOmDoor_setObjCollisionCenterOnly", 0x1BDA00u, &callEntry<&f1BDA00<kamite::native::RealEnv>>, &g_held<&f1BDA00<kamite::native::RealEnv>>},
    {"func_001BDBB8", 0x1BDBB8u, &callEntry<&f1BDBB8<kamite::native::RealEnv>>, &g_held<&f1BDBB8<kamite::native::RealEnv>>},
    {"cOmDoor2_setOpen", 0x1BDBF8u, &leafEntry<&f1BDBF8<kamite::native::RealEnv>>, &g_held<&f1BDBF8<kamite::native::RealEnv>>},
    {"cOmDoor2_setClose", 0x1BDC20u, &leafEntry<&f1BDC20<kamite::native::RealEnv>>, &g_held<&f1BDC20<kamite::native::RealEnv>>},
    {"cOmDoor2_setOpenFix", 0x1BDC48u, &callEntry<&f1BDC48<kamite::native::RealEnv>>, &g_held<&f1BDC48<kamite::native::RealEnv>>},
    {"cOmDoor2_setCloseFix", 0x1BDCE8u, &callEntry<&f1BDCE8<kamite::native::RealEnv>>, &g_held<&f1BDCE8<kamite::native::RealEnv>>},
    {"func_001BDD88", 0x1BDD88u, &leafEntry<&f1BDD88<kamite::native::RealEnv>>, &g_held<&f1BDD88<kamite::native::RealEnv>>},
    {"GetField_774_1BDD90", 0x1BDD90u, &leafEntry<&f1BDD90<kamite::native::RealEnv>>, &g_held<&f1BDD90<kamite::native::RealEnv>>},
    {"GetField_775_1BDD98", 0x1BDD98u, &leafEntry<&f1BDD98<kamite::native::RealEnv>>, &g_held<&f1BDD98<kamite::native::RealEnv>>},
    {"cOmDoor2_setOpenType", 0x1BDDA0u, &callEntry<&f1BDDA0<kamite::native::RealEnv>>, &g_held<&f1BDDA0<kamite::native::RealEnv>>},
    {"GetPilotClassDesc_1BDE00", 0x1BDE00u, &callEntry<&f1BDE00<kamite::native::RealEnv>>, &g_held<&f1BDE00<kamite::native::RealEnv>>},
    {"cOme9__ctor", 0x1BDE50u, &callEntry<&f1BDE50<kamite::native::RealEnv>>, &g_held<&f1BDE50<kamite::native::RealEnv>>},
    {"cGameObj_destructSubclassB", 0x1BDED8u, &callEntry<&f1BDED8<kamite::native::RealEnv>>, &g_held<&f1BDED8<kamite::native::RealEnv>>},
    {"cOmBase_initEffData241", 0x1BDF30u, &callEntry<&f1BDF30<kamite::native::RealEnv>>, &g_held<&f1BDF30<kamite::native::RealEnv>>},
    {"NoOp_1BE060", 0x1BE060u, &leafEntry<&f1BE060<kamite::native::RealEnv>>, &g_held<&f1BE060<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BE478", 0x1BE478u, &callEntry<&f1BE478<kamite::native::RealEnv>>, &g_held<&f1BE478<kamite::native::RealEnv>>},
    {"PartFx_initSlotJitter", 0x1BE498u, &callEntry<&f1BE498<kamite::native::RealEnv>>, &g_held<&f1BE498<kamite::native::RealEnv>>},
    {"func_001BE740", 0x1BE740u, &callEntry<&f1BE740<kamite::native::RealEnv>>, &g_held<&f1BE740<kamite::native::RealEnv>>},
    {"cOme9_setSwell", 0x1BE830u, &leafEntry<&f1BE830<kamite::native::RealEnv>>, &g_held<&f1BE830<kamite::native::RealEnv>>},
    {"cOme9__tf", 0x1BE860u, &callEntry<&f1BE860<kamite::native::RealEnv>>, &g_held<&f1BE860<kamite::native::RealEnv>>},
    {"InitActorWithVtableAndTimer_1BE8B0", 0x1BE8B0u, &callEntry<&f1BE8B0<kamite::native::RealEnv>>, &g_held<&f1BE8B0<kamite::native::RealEnv>>},
    {"cOmea__dtor", 0x1BE8F0u, &callEntry<&f1BE8F0<kamite::native::RealEnv>>, &g_held<&f1BE8F0<kamite::native::RealEnv>>},
    {"cOmea_Initialize", 0x1BE918u, &callEntry<&f1BE918<kamite::native::RealEnv>>, &g_held<&f1BE918<kamite::native::RealEnv>>},
    {"NoOp_1BEA18", 0x1BEA18u, &leafEntry<&f1BEA18<kamite::native::RealEnv>>, &g_held<&f1BEA18<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BEA20", 0x1BEA20u, &callEntry<&f1BEA20<kamite::native::RealEnv>>, &g_held<&f1BEA20<kamite::native::RealEnv>>},
    {"cOmea_ChkTreasureBox", 0x1BEA40u, &callEntry<&f1BEA40<kamite::native::RealEnv>>, &g_held<&f1BEA40<kamite::native::RealEnv>>},
    {"cOm_takeCasinoTicket", 0x1BEB28u, &callEntry<&f1BEB28<kamite::native::RealEnv>>, &g_held<&f1BEB28<kamite::native::RealEnv>>},
    {"NoOp_1BF2E8", 0x1BF2E8u, &leafEntry<&f1BF2E8<kamite::native::RealEnv>>, &g_held<&f1BF2E8<kamite::native::RealEnv>>},
    {"cOmea__tf", 0x1BF428u, &callEntry<&f1BF428<kamite::native::RealEnv>>, &g_held<&f1BF428<kamite::native::RealEnv>>},
    {"cOmeb__ctor", 0x1BF478u, &callEntry<&f1BF478<kamite::native::RealEnv>>, &g_held<&f1BF478<kamite::native::RealEnv>>},
    {"cOmeb__dtor", 0x1BF4B8u, &callEntry<&f1BF4B8<kamite::native::RealEnv>>, &g_held<&f1BF4B8<kamite::native::RealEnv>>},
    {"cOmeb_Initialize", 0x1BF4E0u, &callEntry<&f1BF4E0<kamite::native::RealEnv>>, &g_held<&f1BF4E0<kamite::native::RealEnv>>},
    {"cOmBase_startCutTask", 0x1BF7D8u, &callEntry<&f1BF7D8<kamite::native::RealEnv>>, &g_held<&f1BF7D8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BFA58", 0x1BFA58u, &callEntry<&f1BFA58<kamite::native::RealEnv>>, &g_held<&f1BFA58<kamite::native::RealEnv>>},
    {"cOmeb__tf", 0x1BFA78u, &callEntry<&f1BFA78<kamite::native::RealEnv>>, &g_held<&f1BFA78<kamite::native::RealEnv>>},
    {"cOmGlass__ctor", 0x1BFAC8u, &callEntry<&f1BFAC8<kamite::native::RealEnv>>, &g_held<&f1BFAC8<kamite::native::RealEnv>>},
    {"cOmGlass__dtor", 0x1BFB00u, &callEntry<&f1BFB00<kamite::native::RealEnv>>, &g_held<&f1BFB00<kamite::native::RealEnv>>},
    {"cOmGlass_Initialize", 0x1BFB28u, &callEntry<&f1BFB28<kamite::native::RealEnv>>, &g_held<&f1BFB28<kamite::native::RealEnv>>},
    {"cOmBase_reactHit", 0x1BFC88u, &callEntry<&f1BFC88<kamite::native::RealEnv>>, &g_held<&f1BFC88<kamite::native::RealEnv>>},
    {"NoOp_1BFCE0", 0x1BFCE0u, &leafEntry<&f1BFCE0<kamite::native::RealEnv>>, &g_held<&f1BFCE0<kamite::native::RealEnv>>},
    {"func_001BFCE8", 0x1BFCE8u, &callEntry<&f1BFCE8<kamite::native::RealEnv>>, &g_held<&f1BFCE8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001BFF48", 0x1BFF48u, &callEntry<&f1BFF48<kamite::native::RealEnv>>, &g_held<&f1BFF48<kamite::native::RealEnv>>},
    {"DamageObj_disableDamage", 0x1BFF68u, &callEntry<&f1BFF68<kamite::native::RealEnv>>, &g_held<&f1BFF68<kamite::native::RealEnv>>},
    {"func_001BFFE0", 0x1BFFE0u, &leafEntry<&f1BFFE0<kamite::native::RealEnv>>, &g_held<&f1BFFE0<kamite::native::RealEnv>>},
};
}
