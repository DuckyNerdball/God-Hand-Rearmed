// Written by tools/decomp (decomp.h): the decomp's C at 0x190000 to 0x19FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00190068.c

// SetStateDisabled_190068
template <class Env>
bool f190068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x654u)) != 0)
    {
        c.call(0x1FD668u, 0x19009Cu, {I(c.u32((a0 + 0x654u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x1900B0u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x1900B8u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/001746b0.c

// cOmBase_startKnockStepG
template <class Env>
bool f1900C8(Env &env, R5900Context *ctx)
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
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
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

// ---- src/cod/001901c8.c

// InitObjSlots_1901C8
template <class Env>
bool f1901C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1901F0u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x423F58u);
    p = (a0 + 0x620u);
    i = 24;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x190220u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            i = sub(i, 1);
            p = p + static_cast<uint32_t>(96);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0xF80u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00190068.c

// FreeMultiSlotResources_190250
template <class Env>
bool f190250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t i{};
    int32_t v{};
    uint32_t give{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x423F58u));
    p = (a0 + 0x600u);
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = c.s32(p);
            if (v != 0)
            {
                c.call(0x1FE278u, 0x1902A4u, {I(0x574380u), I(static_cast<uint32_t>(v))}); // ClearAndResetFields_1FE278
                c.put32(p, 0);
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    give = c.u32((a0 + 0x610u));
    if (give != 0x0u)
    {
        c.call(0x1FE148u, 0x1902C8u, {I(0x574380u), I(give)}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x610u), 0);
    }
    c.call(0x1B6F38u, 0x1902D8u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001902f8.cc

// cOm11_Initialize
template <class Env>
bool f1902F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
    uint32_t n{};
    uint32_t k{};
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
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t v_9{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t v_10{};
    float x_9{};
    float y_9{};
    float z_9{};
    float w_9{};
    uint32_t t10{};
    uint32_t v_11{};
    float x_10{};
    float y_10{};
    float z_10{};
    float w_10{};
    uint32_t t11{};
    uint32_t v_12{};
    float x_11{};
    float y_11{};
    float z_11{};
    float w_11{};
    uint32_t t12{};
    uint32_t v_13{};
    float x_12{};
    float y_12{};
    float z_12{};
    float w_12{};
    uint32_t t13{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t v_14{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t19{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t v_15{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t23{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t b_5{};
    int32_t idx_4{};
    int32_t lo_7{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t v_16{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t27{};
    int64_t in_4{};
    int32_t below_4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t child_2{};
    uint32_t b_6{};
    int32_t idx_5{};
    int32_t lo_9{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t v_17{};
    uint32_t lo_10{};
    uint32_t hi_5{};
    int64_t t31{};
    int64_t in_5{};
    int32_t below_5{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19033Cu, {I(self)}); // func_001B6FB8
    v = sp;
    x = 3.0f;
    y = 0.5f;
    z = 8.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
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
    c.call(0x1FE0E8u, 0x190394u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x610u), t1);
    if (c.u32((self + 0x610u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x424018u));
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
        c.call(0x1FD9D8u, 0x190414u, {I(c.u32((self + 0x610u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x610u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x610u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x190438u, {I(c.u32((self + 0x610u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_5 = (sp + 0x20u);
    x_4 = 0.3f;
    y_4 = 2.0f;
    z_4 = 0.3f;
    w_4 = 1.0f;
    {
        c.putF(v_5, x_4);
        c.putF((v_5 + 0x4u), y_4);
        c.putF((v_5 + 0x8u), z_4);
        c.putF((v_5 + 0xCu), w_4);
    }
    v_6 = (sp + 0x40u);
    x_5 = (-2.66f);
    y_5 = 0.34f;
    z_5 = 1.765f;
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    v_7 = (sp + 0x50u);
    x_6 = (-2.66f);
    y_6 = 0.34f;
    z_6 = (-0.028f);
    w_6 = 1.0f;
    {
        c.putF(v_7, x_6);
        c.putF((v_7 + 0x4u), y_6);
        c.putF((v_7 + 0x8u), z_6);
        c.putF((v_7 + 0xCu), w_6);
    }
    v_8 = (sp + 0x60u);
    x_7 = (-2.66f);
    y_7 = 0.34f;
    z_7 = (-1.86f);
    w_7 = 1.0f;
    {
        c.putF(v_8, x_7);
        c.putF((v_8 + 0x4u), y_7);
        c.putF((v_8 + 0x8u), z_7);
        c.putF((v_8 + 0xCu), w_7);
    }
    v_9 = (sp + 0x70u);
    x_8 = (-2.66f);
    y_8 = 0.34f;
    z_8 = (-3.73f);
    w_8 = 1.0f;
    {
        c.putF(v_9, x_8);
        c.putF((v_9 + 0x4u), y_8);
        c.putF((v_9 + 0x8u), z_8);
        c.putF((v_9 + 0xCu), w_8);
    }
    c.call(0x1FE218u, 0x190514u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    c.call(0x1FE218u, 0x190528u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t7);
    c.call(0x1FE218u, 0x19053Cu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t8);
    c.call(0x1FE218u, 0x190550u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t9 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t9);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        v_10 = (sp + 0x80u);
        x_9 = 0.0f;
        y_9 = 0.0f;
        z_9 = 0.0f;
        w_9 = 1.0f;
        {
            c.putF(v_10, x_9);
            c.putF((v_10 + 0x4u), y_9);
            c.putF((v_10 + 0x8u), z_9);
            c.putF((v_10 + 0xCu), w_9);
        }
        c.call(0x1FD9D8u, 0x190584u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x80u)), I((sp + 0x20u))}); // func_001FD9D8
        t10 = c.u32((self + 0x600u));
        c.put32(t10, c.u32(t10) | 1u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        v_11 = (sp + 0x80u);
        x_10 = 0.0f;
        y_10 = 0.0f;
        z_10 = 0.0f;
        w_10 = 1.0f;
        {
            c.putF(v_11, x_10);
            c.putF((v_11 + 0x4u), y_10);
            c.putF((v_11 + 0x8u), z_10);
            c.putF((v_11 + 0xCu), w_10);
        }
        c.call(0x1FD9D8u, 0x1905C4u, {I(c.u32((self + 0x604u))), I((self + 0x80u)), I((sp + 0x50u)), I((sp + 0x80u)), I((sp + 0x20u))}); // func_001FD9D8
        t11 = c.u32((self + 0x604u));
        c.put32(t11, c.u32(t11) | 1u);
    }
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        v_12 = (sp + 0x80u);
        x_11 = 0.0f;
        y_11 = 0.0f;
        z_11 = 0.0f;
        w_11 = 1.0f;
        {
            c.putF(v_12, x_11);
            c.putF((v_12 + 0x4u), y_11);
            c.putF((v_12 + 0x8u), z_11);
            c.putF((v_12 + 0xCu), w_11);
        }
        c.call(0x1FD9D8u, 0x190604u, {I(c.u32((self + 0x608u))), I((self + 0x80u)), I((sp + 0x60u)), I((sp + 0x80u)), I((sp + 0x20u))}); // func_001FD9D8
        t12 = c.u32((self + 0x608u));
        c.put32(t12, c.u32(t12) | 1u);
    }
    if (c.u32((self + 0x60Cu)) != 0x0u)
    {
        v_13 = (sp + 0x80u);
        x_12 = 0.0f;
        y_12 = 0.0f;
        z_12 = 0.0f;
        w_12 = 1.0f;
        {
            c.putF(v_13, x_12);
            c.putF((v_13 + 0x4u), y_12);
            c.putF((v_13 + 0x8u), z_12);
            c.putF((v_13 + 0xCu), w_12);
        }
        c.call(0x1FD9D8u, 0x190640u, {I(c.u32((self + 0x60Cu))), I((self + 0x80u)), I((sp + 0x70u)), I((sp + 0x80u)), I((sp + 0x20u))}); // func_001FD9D8
        t13 = c.u32((self + 0x60Cu));
        c.put32(t13, c.u32(t13) | 1u);
    }
    c.put16((self + 0xF88u), 1);
    c.put16((self + 0xF8Au), 1);
    c.put16((self + 0xF8Cu), 1);
    c.put16((self + 0xF8Eu), 1);
    c.call(0x1B7280u, 0x190674u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x190684u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x190694u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906A4u, {I(self), I(3), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906B4u, {I(self), I(4), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906C4u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906D4u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906E4u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1906F4u, {I(self), I(67), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x190704u, {I(self), I(68), I(0)}); // cOmBase_setMeshDispFromLayer
    g = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x424010u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t15 = i < (add(static_cast<int32_t>(c.u8((0x424010u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x424010u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t15 != 0)
                {
                    b_2 = self;
                    {
                        t14 = c.u8((b_2 + 0x2B4u));
                        goto end16;
                    }
                end16:;
                    t15 = i < static_cast<int32_t>(t14);
                }
                if (!(t15 != 0)) break;
                c.loop();
                {
                    b_3 = self;
                    idx_2 = i;
                    lo_3 = 0;
                    c.put32((sp + 0x20u), idx_2);
                    c.put32((sp + 0x24u), lo_3);
                    {
                        t18 = (sp + 0x20u);
                        t17 = (sp + 0x24u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_14 = t18;
                        lo_4 = t17;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_14) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_14) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t19 = in_2;
                            goto end19;
                        }
                    end19:;
                        if (static_cast<uint8_t>((t19 & INT64_C(255)) != 0) != 0)
                        {
                            t16 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end18;
                        }
                        t16 = 0x0u;
                        goto end18;
                    }
                end18:;
                    c.put32((t16 + 0x154u), c.s32((t16 + 0x154u)) | 8);
                    b_4 = self;
                    idx_3 = i;
                    lo_5 = 0;
                    c.put32((sp + 0x20u), idx_3);
                    c.put32((sp + 0x24u), lo_5);
                    {
                        t22 = (sp + 0x20u);
                        t21 = (sp + 0x24u);
                        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                        v_15 = t22;
                        lo_6 = t21;
                        hi_3 = 0xE0000010u;
                        {
                            in_3 = INT64_C(0);
                            if (c.s32(v_15) >= c.s32(lo_6))
                            {
                                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_15) < c.s32(hi_3)));
                                in_3 = static_cast<int64_t>(below_3);
                            }
                            t23 = in_3;
                            goto end21;
                        }
                    end21:;
                        if (static_cast<uint8_t>((t23 & INT64_C(255)) != 0) != 0)
                        {
                            t20 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end20;
                        }
                        t20 = 0x0u;
                        goto end20;
                    }
                end20:;
                    c.put32((t20 + 0x154u), c.s32((t20 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    n = static_cast<uint32_t>(c.u8(0x424023u));
    c.putQuad(sp, vf0);
    b_5 = self;
    idx_4 = static_cast<int32_t>(c.u8(0x424018u));
    lo_7 = 0;
    c.put32((sp + 0x20u), idx_4);
    c.put32((sp + 0x24u), lo_7);
    {
        t26 = (sp + 0x20u);
        t25 = (sp + 0x24u);
        c.put32(0xE0000018u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
        v_16 = t26;
        lo_8 = t25;
        hi_4 = 0xE0000018u;
        {
            in_4 = INT64_C(0);
            {
                below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_16) < c.s32(hi_4)));
                in_4 = static_cast<int64_t>(below_4);
            }
            t27 = in_4;
            goto end23;
        }
    end23:;
        if (static_cast<uint8_t>((t27 & INT64_C(255)) != 0) != 0)
        {
            t24 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
            goto end22;
        }
        t24 = 0x0u;
        goto end22;
    }
end22:;
    c.call(0x147C60u, 0x19085Cu, {I(sp), I(t24)}); // ForwardVec3At30_147C60
    k = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(k < n)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            b_6 = self;
            idx_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x424022u)) + k));
            lo_9 = 0;
            c.put32((sp + 0x20u), idx_5);
            c.put32((sp + 0x24u), lo_9);
            {
                t30 = (sp + 0x20u);
                t29 = (sp + 0x24u);
                c.put32(0xE0000020u, static_cast<int32_t>(c.u8((b_6 + 0x2B4u))));
                v_17 = t30;
                lo_10 = t29;
                hi_5 = 0xE0000020u;
                {
                    in_5 = INT64_C(0);
                    if (c.s32(v_17) >= c.s32(lo_10))
                    {
                        below_5 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_17) < c.s32(hi_5)));
                        in_5 = static_cast<int64_t>(below_5);
                    }
                    t31 = in_5;
                    goto end26;
                }
            end26:;
                if (static_cast<uint8_t>((t31 & INT64_C(255)) != 0) != 0)
                {
                    t28 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                    goto end25;
                }
                t28 = 0x0u;
                goto end25;
            }
        end25:;
            child_2 = t28;
            c.putQuad((sp + 0x10u), vf0);
            c.call(0x147C60u, 0x1908B8u, {I((sp + 0x10u)), I(child_2)}); // ForwardVec3At30_147C60
            c.putQuad((sp + 0x100u), vf0);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x100u), vf4);
            vf4 = c.quad((sp + 0x100u));
            c.putQuad((sp + 0xF0u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0xF0u)));
            c.putF((sp + 0x14u), c.f32((sp + 0xF4u)));
            c.putF((sp + 0x18u), c.f32((sp + 0xF8u)));
            c.call(0x147C40u, 0x190904u, {I(child_2), I((sp + 0x10u))}); // CopyVec3ToField30_147C40
        }
        k = k + 1u;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00190068.c

// UpdateSlotHitCounters_190BF0
template <class Env>
bool f190BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s2{};
    uint32_t s1{};
    int32_t s3{};
    int32_t r{};
    int32_t t1{};
    uint32_t obj{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s2 = (a0 + 0xF88u);
    s1 = (a0 + 0x600u);
    s3 = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x190C34u, {I(a0), I(c.s32(s1))}); // cOmBase_checkDamage
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            if (r == 1)
            {
                obj = static_cast<uint32_t>(c.s32(s1));
                v1 = (sub(static_cast<int32_t>(c.u16(s2)), c.s32((obj + 0x4Cu))));
                c.put16(s2, static_cast<int16_t>(v1));
                if (static_cast<int32_t>(static_cast<int16_t>(v1)) < 0)
                {
                    c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
                    c.put8((a0 + 0xF90u), static_cast<int8_t>(s3));
                    c.put8((a0 + 0x2F4u), 2);
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
                else
                {
                    c.put8((a0 + 0x2F4u), static_cast<int8_t>(r));
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
            }
            s3 = add(s3, 1);
            s2 = s2 + 2u;
            s1 = s1 + 4u;
        }
        if (!(s3 < 4)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001915B8
template <class Env>
bool f1915B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1915C8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_001915D8
template <class Env>
bool f1915D8(Env &env, R5900Context *ctx)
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
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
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
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x1916CCu, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1916F0u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x191710u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x191724u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x191738u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x19174Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x191760u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.08f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x620u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1917D0u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1917DCu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1917E8u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1917F8u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x191804u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x191810u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x191838u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00190068.c

// SetSlotEntryBitFlag_191860
template <class Env>
bool f191860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t ebase{};
    uint32_t base{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    ebase = (a0 + 0x600u);
    if (c.u32((ebase + static_cast<uint32_t>(a1) * 4u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x191894u, {I(c.u32((ebase + static_cast<uint32_t>(a1) * 4u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    base = (a0 + 0xF80u);
    t1 = (base + (static_cast<uint32_t>(a1) >> 5) * 4u);
    c.put32(t1, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t1)) | (0x80000000u >> (static_cast<uint32_t>((a1 & 31)) & 31u))));
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_001918D0
template <class Env>
bool f1918D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    int32_t bits{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t t1{};
    __m128i g2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    bits = (add(static_cast<int32_t>(p), 3968));
    t1 = (((layer >> 5) * 4u) + static_cast<uint32_t>(bits));
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((layer & 0x1Fu) & 31u)));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x191930u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x191940u, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x191950u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x191960u, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.02f;
    vf4 = c.quad(sp);
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x424010u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x1915D8u, 0x1919F0u, {I(p), I(i), I(sp), I((sp + 0x10u)), I(idx)}); // func_001915D8
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x424010u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x424010u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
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

// InitObjSlots_191AB0
template <class Env>
bool f191AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x191AD8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424040u));
    p = (a0 + 0x620u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x191B08u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = (p + 0x60u);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetField214FreeField600_191B38
template <class Env>
bool f191B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424040u));
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x191B74u, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x191B84u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00191b98.c

// cOm12_Initialize
template <class Env>
bool f191B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x191BB8u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 4.3358f);
    c.putF((sp + 0x4u), 0.901f);
    c.putF((sp + 0x8u), 0.1776f);
    c.putF((sp + 0x10u), 4.3358f);
    c.putF((sp + 0x14u), 0.901f);
    c.putF((sp + 0x18u), 0.1776f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x191C30u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x191C60u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x191CA4u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00191CC8
template <class Env>
bool f191CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x191CD8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_191D38
template <class Env>
bool f191D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x191D60u, {I(a0)}); // func_001BBEB8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424128u));
    p = (a0 + 0x650u);
    i = 6;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x191D90u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = (p + 0x60u);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018e8b8.c

// cOm13__dtor
template <class Env>
bool f191DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x424128u);
    c.call(0x1BBF00u, 0x191DDCu, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00137cb8.c

// cOmDoor_initWithBox
template <class Env>
bool f191DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t rec{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x191E08u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.449f;
    cb = 2.4318f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x20u), (fmul(c.f32(sp), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x191E90u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x191EC0u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x191EF4u, {I(self)}); // cOmDoor_setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7u);
    c.call(0x1BBF68u, 0x191F0Cu, {I(self)}); // func_001BBF68
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_00191F30
template <class Env>
bool f191F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x191F40u, {}); // func_001BC0A0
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

// InitObjSlots_191FA0
template <class Env>
bool f191FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t s2{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = (a0 + 0x650u);
    s2 = 0;
    c.call(0x1BBEB8u, 0x191FC8u, {I(a0)}); // func_001BBEB8
    c.put32((a0 + 0x214u), 0x4241F0u);
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x191FF8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s2 = sub(s2, 1);
            s0 = (s0 + 0x60u);
        }
        if (!(s2 != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018e8b8.c

// cOm14__dtor
template <class Env>
bool f192028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x4241F0u);
    c.call(0x1BBF00u, 0x192044u, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001599b0.c

// DoorBoxObj_construct
template <class Env>
bool f192050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    int32_t hp{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192070u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.45f;
    cb = 3.0f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), (fmul(c.f32(sp), (-0.5f))));
    c.put32((sp + 0x24u), 0);
    c.put32((sp + 0x28u), 0);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x1920F4u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.put32((sp + 0x30u), 0);
        c.put32((sp + 0x34u), 0);
        c.put32((sp + 0x38u), 0);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x192124u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    hp = 1;
    c.put16((self + 0x548u), static_cast<int16_t>(hp));
    c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x192158u, {I(self)}); // cOmDoor_setObjCollision
    c.put8((self + 0x624u), static_cast<uint8_t>(hp));
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x19216Cu, {I(self)}); // func_001BBF68
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 2);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_00192198
template <class Env>
bool f192198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x1921A8u, {}); // func_001BC0A0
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

// ---- src/cod/merged_orphans_f.c

// InitObjVtableFreeField604_192210
template <class Env>
bool f192210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((obj + 0x214u), 0x424328u);
    if (c.s32((obj + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x19224Cu, {I(0x574380u), I(c.u32((obj + 0x604u)))}); // ClearAndResetFields_1FE278
        c.put32((obj + 0x604u), 0);
    }
    c.call(0x1B6F38u, 0x19225Cu, {I(obj), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00192270.cc

// cOm15_Initialize
template <class Env>
bool f192270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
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
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t t1{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v_5{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t5{};
    int64_t in{};
    int32_t below{};
    uint32_t b_2{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t v_6{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t9{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192290u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 2.74f;
    y = 2.36f;
    z = 0.274f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = c.f32(sp);
    y_2 = c.f32((sp + 0x4u));
    z_2 = c.f32((sp + 0x8u));
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x20u);
    x_3 = 0.0f;
    y_3 = (fmul(c.f32((sp + 0x4u)), 0.5f));
    z_3 = 0.0f;
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    c.call(0x1FE218u, 0x192314u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0x0u)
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
        c.call(0x1FDC00u, 0x19234Cu, {I(c.u32((self + 0x604u))), I((self + 0x80u)), I((sp + 0x20u)), I((sp + 0x30u))}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.call(0x1B7280u, 0x19235Cu, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19236Cu, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.put16((self + 0x602u), 30);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!((i < 10) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = self;
            idx = i;
            lo = 0;
            c.put32((sp + 0x40u), idx);
            c.put32((sp + 0x44u), lo);
            {
                t4 = (sp + 0x40u);
                t3 = (sp + 0x44u);
                c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b + 0x2B4u))));
                v_5 = t4;
                lo_2 = t3;
                hi = 0xE0000000u;
                {
                    in = INT64_C(0);
                    if (c.s32(v_5) >= c.s32(lo_2))
                    {
                        below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_5) < c.s32(hi)));
                        in = static_cast<int64_t>(below);
                    }
                    t5 = in;
                    goto end7;
                }
            end7:;
                if (static_cast<uint8_t>((t5 & INT64_C(255)) != 0) != 0)
                {
                    t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                    goto end6;
                }
                t2 = 0x0u;
                goto end6;
            }
        end6:;
            c.put32((t2 + 0x154u), c.s32((t2 + 0x154u)) | 8);
            b_2 = self;
            idx_2 = i;
            lo_3 = 0;
            c.put32((sp + 0x40u), idx_2);
            c.put32((sp + 0x44u), lo_3);
            {
                t8 = (sp + 0x40u);
                t7 = (sp + 0x44u);
                c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                v_6 = t8;
                lo_4 = t7;
                hi_2 = 0xE0000008u;
                {
                    in_2 = INT64_C(0);
                    if (c.s32(v_6) >= c.s32(lo_4))
                    {
                        below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_6) < c.s32(hi_2)));
                        in_2 = static_cast<int64_t>(below_2);
                    }
                    t9 = in_2;
                    goto end9;
                }
            end9:;
                if (static_cast<uint8_t>((t9 & INT64_C(255)) != 0) != 0)
                {
                    t6 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                    goto end8;
                }
                t6 = 0x0u;
                goto end8;
            }
        end8:;
            c.put32((t6 + 0x154u), c.s32((t6 + 0x154u)) | 16);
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

// ---- src/cod/00192588.c

// func_00192588
template <class Env>
bool f192588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t flags{};
    int64_t chance{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t s{};
    uint32_t self_2{};
    int32_t mode{};
    uint32_t self_3{};
    int32_t mode_2{};
    float t1{};
    uint32_t self_4{};
    int32_t mode_3{};
    uint32_t self_5{};
    int32_t mode_4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) == 0x0u)
    {
        goto done;
    }
    s_ = (c.u32((self + 0x604u)) + 0x10u);
    vf4 = c.quad(s_);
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
    flags = static_cast<int64_t>(c.u32((c.u32((self + 0x604u)) + 0x60u)));
    if (((flags >> 2) & INT64_C(1)) == INT64_C(1))
    {
        if (((flags >> 6) & INT64_C(1)) == INT64_C(1))
        {
            self_2 = self;
            mode = 2;
            {
                c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
                c.put8((self_2 + 0x2F5u), 0u);
                c.put8((self_2 + 0x2F6u), 0u);
                c.put8((self_2 + 0x2F7u), 0u);
            }
            c.put32((self + 0x5B0u), c.s32((self + 0x5B0u)) | 1);
        }
        else
        {
            self_3 = self;
            mode_2 = 1;
            {
                c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode_2));
                c.put8((self_3 + 0x2F5u), 0u);
                c.put8((self_3 + 0x2F6u), 0u);
                c.put8((self_3 + 0x2F7u), 0u);
            }
        }
    }
    chance = static_cast<int64_t>(c.u32((c.u32((self + 0x604u)) + 0x60u)));
    if (((chance >> 3) & INT64_C(1)) == INT64_C(1))
    {
        c.call(0x31D000u, 0x19263Cu, {}); // fRand0_1
        t1 = c.f0();
        if (flt(t1, 0.8f))
        {
            self_4 = self;
            mode_3 = 2;
            {
                c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_3));
                c.put8((self_4 + 0x2F5u), 0u);
                c.put8((self_4 + 0x2F6u), 0u);
                c.put8((self_4 + 0x2F7u), 0u);
            }
            c.put32((self + 0x5B0u), c.s32((self + 0x5B0u)) | 1);
        }
        else
        {
            self_5 = self;
            mode_4 = 1;
            {
                c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_4));
                c.put8((self_5 + 0x2F5u), 0u);
                c.put8((self_5 + 0x2F6u), 0u);
                c.put8((self_5 + 0x2F7u), 0u);
            }
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001928B0
template <class Env>
bool f1928B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1928C0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00138358.c

// cOmDamaged_switchOff
template <class Env>
bool f1928D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1928FCu, {I(c.u32((self + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1B7280u, 0x19290Cu, {I(self), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19291Cu, {I(self), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x19292Cu, {I(self), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x19293Cu, {I(self), I(128), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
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

// cOm17__ctor
template <class Env>
bool f1929B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    int32_t end{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    i = 5;
    c.call(0x1C27E8u, 0x1929D8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    p = (a0 + 0x620u);
    end = (-1);
    c.put32((a0 + 0x214u), 0x4243F0u);
    once0 = 0u;
    for (;;)
    {
        if (!(i != end)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x192A08u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetField214FreeField600B_192A38
template <class Env>
bool f192A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4243F0u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x192A74u, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x192A84u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00192a98.c

// cOm17_Initialize
template <class Env>
bool f192A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192AB8u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 4.2f);
    c.putF((sp + 0x4u), 1.2f);
    c.putF((sp + 0x8u), 0.4f);
    c.putF((sp + 0x10u), 4.2f);
    c.putF((sp + 0x14u), 1.2f);
    c.putF((sp + 0x18u), 0.4f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x192B30u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x192B60u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x192BA4u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00192BC8
template <class Env>
bool f192BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x192BD8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_192C38
template <class Env>
bool f192C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = (a0 + 0x620u);
    c.call(0x1C27E8u, 0x192C60u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x4244D8u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x192C90u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetField214FreeField600C_192CC0
template <class Env>
bool f192CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4244D8u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x192CFCu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x192D0Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00192d20.c

// cOm18_Initialize
template <class Env>
bool f192D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t dimB{};
    uint32_t sizeA{};
    uint32_t sizeB{};
    uint32_t ofsA{};
    uint32_t ofsB{};
    uint32_t rot{};
    uint32_t mtx{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x192D50u, {I(em)}); // func_001B6FB8
    dimB = (sp + 0x10u);
    sizeA = (sp + 0x20u);
    sizeB = (sp + 0x30u);
    ofsA = (sp + 0x40u);
    ofsB = (sp + 0x50u);
    c.putF(sp, 0.4f);
    c.putF((sp + 0x4u), 1.2f);
    c.putF((sp + 0x8u), 2.3f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 2.3f);
    c.putF((dimB + 0x4u), 1.2f);
    c.putF((dimB + 0x8u), 0.4f);
    c.putF((dimB + 0xCu), 1.0f);
    c.putF((sp + 0x20u), c.f32(sp));
    c.putF((sp + 0x24u), c.f32((sp + 0x4u)));
    c.putF((sp + 0x28u), c.f32((sp + 0x8u)));
    c.putF((sizeA + 0xCu), 1.0f);
    c.putF((sp + 0x30u), c.f32((sp + 0x10u)));
    c.putF((sp + 0x34u), c.f32((sp + 0x14u)));
    c.putF((sp + 0x38u), c.f32((sp + 0x18u)));
    c.putF((sizeB + 0xCu), 1.0f);
    c.putF((sp + 0x40u), 0.0f);
    c.putF((sp + 0x44u), 0.0f);
    c.putF((ofsA + 0x8u), 1.0f);
    c.putF((ofsA + 0xCu), 1.0f);
    c.putF((sp + 0x50u), (-1.0f));
    c.putF((sp + 0x54u), 0.0f);
    c.putF((sp + 0x58u), 0.0f);
    c.putF((ofsB + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x192E24u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x60u);
        mtx = (em + 0x80u);
        c.putF((sp + 0x60u), 0.0f);
        c.putF((sp + 0x64u), 0.0f);
        c.putF((sp + 0x68u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x192E5Cu, {I(slot), I(mtx), I(ofsA), I(rot), I(sizeA)}); // func_001FD9D8
        c.putF((sp + 0x60u), 0.0f);
        c.putF((sp + 0x64u), 0.0f);
        c.putF((sp + 0x68u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x192E84u, {I(c.u32((em + 0x600u))), I(mtx), I(ofsB), I(rot), I(sizeB)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x192EC8u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00192EF8
template <class Env>
bool f192EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x192F08u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/00192960.c

// InitObjSlots_192F68
template <class Env>
bool f192F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x192F90u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x4245C0u);
    p = (a0 + 0x620u);
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x192FC0u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetField214FreeField600D_192FF0
template <class Env>
bool f192FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    uint32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4245C0u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x19302Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19303Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193050.c

// cOmHitVolume_setupBox13x19x08
template <class Env>
bool f193050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193070u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.3f;
    cb = 1.9f;
    cc = 0.8f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x18u), cc);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x1930E8u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x193118u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 5);
    c.put32((self + 0x5ECu), 7);
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19315Cu, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00193180
template <class Env>
bool f193180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193190u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// cOm1a__ctor
template <class Env>
bool f1931F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x193218u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x4246A8u);
    p = (a0 + 0x620u);
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x193248u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00190068.c

// ResetField214FreeField600I_193278
template <class Env>
bool f193278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4246A8u));
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1932B4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1932C4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193050.c

// cOmHitVolume_setupBox08x17x08
template <class Env>
bool f1932D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1932F8u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 0.8f;
    cb = 1.7f;
    cc = 0.8f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x193364u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x193394u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 4);
    c.put32((self + 0x5ECu), 7);
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x1933D8u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_001933F8
template <class Env>
bool f1933F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193408u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// Setup_Ptr_214_VU0Array_620_193468
template <class Env>
bool f193468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x193490u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x424790u);
    s0 = (a0 + 0x620u);
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1934C0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetField214FreeField600E_1934F0
template <class Env>
bool f1934F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x424790u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x19352Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19353Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00193550.c

// cOm1b_Initialize
template <class Env>
bool f193550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193570u, {I(self)}); // func_001B6FB8
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, 1.18f);
    c.putF((sp + 0x4u), 1.61f);
    c.putF((sp + 0x8u), 0.67f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.18f);
    c.putF((sp + 0x14u), 1.61f);
    c.putF((sp + 0x18u), 0.67f);
    c.putF((t + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), (fmul(c.f32((sp + 0x8u)), 0.5f)));
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1935F8u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x193628u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
        if (c.u32((self + 0x600u)) != 0x0u)
        {
            t2 = c.u32((self + 0x600u));
            c.put32(t2, c.s32(t2) | 1);
        }
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 5);
    c.put32((self + 0x5ECu), 7);
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x193684u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_001936A8
template <class Env>
bool f1936A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1936B8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// Setup_Field_214_Obj0000Array_620_193718
template <class Env>
bool f193718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x620u);
    c.call(0x1C27E8u, 0x193740u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424878u));
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x193770u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ClearSlotResources_1937A0
template <class Env>
bool f1937A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424878u));
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x1937DCu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x1937ECu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00193800.c

// cOm1c_Initialize
template <class Env>
bool f193800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193820u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 2.5f);
    c.putF((sp + 0x4u), 0.9291f);
    c.putF((sp + 0x8u), 0.2f);
    c.putF((sp + 0x10u), 2.5f);
    c.putF((sp + 0x14u), 0.9291f);
    c.putF((sp + 0x18u), 0.2f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x193894u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x1938C4u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 5);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x193908u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_00193928
template <class Env>
bool f193928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193938u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitSlotVu0Data_193998
template <class Env>
bool f193998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x620u);
    c.call(0x1C27E8u, 0x1939C0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424960u));
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x1939F0u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetField214FreeField600F_193A20
template <class Env>
bool f193A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x424960u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x193A5Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x193A6Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193a80.c

// cOm1d_Initialize
template <class Env>
bool f193A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193AA0u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 3.62f);
    c.putF((sp + 0x4u), 1.1591f);
    c.putF((sp + 0x8u), 0.2f);
    c.putF((sp + 0x10u), 3.62f);
    c.putF((sp + 0x14u), 1.1591f);
    c.putF((sp + 0x18u), 0.2f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x193B18u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x193B48u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 5);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x193B8Cu, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_00193BB0
template <class Env>
bool f193BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193BC0u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/00193c20.c

// InitSlotVu0DataC_193C20
template <class Env>
bool f193C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    int32_t t1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    i = 3;
    c.call(0x1C27E8u, 0x193C48u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x424A48u);
    s0 = (a0 + 0x620u);
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x193C78u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = (s0 + 0x60u);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193948.c

// ResetField214FreeField600G_193CA8
template <class Env>
bool f193CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x424A48u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x193CE4u, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x193CF4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193d08.c

// cOmHitVolume_setupBox24x12x02
template <class Env>
bool f193D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t origin{};
    uint32_t origin2{};
    uint32_t take{};
    float one{};
    float cx{};
    float cy{};
    float cz{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x193D28u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    cx = 2.4306f;
    cy = 1.1591f;
    cz = 0.2f;
    size = (sp + 0x10u);
    origin = (sp + 0x20u);
    c.putF(sp, cx);
    c.putF((sp + 0x4u), cy);
    c.putF((sp + 0x8u), cz);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), cx);
    c.putF((sp + 0x14u), cy);
    c.putF((sp + 0x18u), cz);
    c.putF((size + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((origin + 0xCu), one);
    c.call(0x1FE218u, 0x193DA0u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    take = t1;
    c.put32((self + 0x600u), take);
    if (take != 0x0u)
    {
        origin2 = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((origin2 + 0xCu), one);
        c.call(0x1FD9D8u, 0x193DD0u, {I(take), I((self + 0x80u)), I(origin), I(origin2), I(size)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 4);
    c.put32((self + 0x5ECu), 7);
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x193E14u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_00193E38
template <class Env>
bool f193E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x193E48u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/001346f8.c

// cOm1f__ctor
template <class Env>
bool f193EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t r{};
    int32_t i{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x193EC8u, {I(this_)}); // InitFields_1B6E90
    c.put32((this_ + 0x214u), 0x424B68u);
    c.putQuad((this_ + 0x620u), vf0);
    p = (this_ + 0x630u);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x193F08u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
    }
    q_ = (this_ + 0x990u);
    c.putQuad((this_ + 0x9E0u), vf0);
    c.putQuad((this_ + 0x9F0u), vf0);
    c.putQuad((this_ + 0xA00u), vf0);
    c.putQuad((this_ + 0xA10u), vf0);
    c.putQuad((this_ + 0xA20u), vf0);
    c.putQuad((this_ + 0xA30u), vf0);
    c.putQuad((this_ + 0xA40u), vf0);
    c.putQuad((this_ + 0xA50u), vf0);
    c.putQuad((this_ + 0xA60u), vf0);
    c.putQuad((this_ + 0xA70u), vf0);
    c.putQuad((this_ + 0xA80u), vf0);
    c.putQuad((this_ + 0xA90u), vf0);
    c.putQuad((this_ + 0xAA0u), vf0);
    c.putQuad((this_ + 0xAB0u), vf0);
    c.put8((this_ + 0x990u), 0u);
    c.put8((q_ + 0x1u), 0u);
    c.put8((q_ + 0x2u), 0u);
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
    j = 0u;
    r = (this_ + 0x99Cu);
    once1 = 0u;
    for (;;)
    {
        if (!(j < 8u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(r, 0);
            r = r + 4u;
        }
        j = j + 1u;
    }
    c.putQuad((this_ + 0xB10u), vf0);
    c.put32((this_ + 0x614u), 0);
    c.put32((this_ + 0xB20u), 0);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193948.c

// FreeMultiResource_193FD8
template <class Env>
bool f193FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    uint32_t give{};
    uint32_t v5{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424B68u));
    v1 = c.u32((a0 + 0x604u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x194014u, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x604u), 0);
    }
    give = c.u32((a0 + 0x608u));
    if (give != 0x0u)
    {
        c.call(0x1FE148u, 0x194030u, {I(0x574380u), I(give)}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x608u), 0);
    }
    v5 = c.u32((a0 + 0x614u));
    if (v5 != 0x0u)
    {
        c.call(0x12EC58u, 0x19404Cu, {I(0x5CAE50u), I(v5)}); // func_0012EC58
        c.put32((a0 + 0x614u), 0);
    }
    c.call(0x305778u, 0x194060u, {I(0x7419A0u), I(375)}); // espSys_effDataRelease
    c.call(0x1B6F38u, 0x19406Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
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

// ---- src/cod/000000.c

// NoOp_194550
template <class Env>
bool f194550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001946e0.c

// cOmBase_tickPhaseTable194558
template <class Env>
bool f1946E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t base{};
    self = static_cast<uint32_t>(c.arg(0));
    c.copy(sp, 0x424B30u, 0x18u);
    i8 = (mul(static_cast<int32_t>(c.u8((self + 0x2F5u))), 8));
    e = (sp + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((sp + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((sp + c.u8((self + 0x2F5u)) * 8u)));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1947B0u, {I(static_cast<int32_t>((self + static_cast<uint32_t>(arg))))});
    c.call(0x194558u, 0x1947B8u, {I(self)}); // func_00194558
done:
    return c.leave();
}

// ---- src/cod/001506f0.c

// Tramp_func_001B79B0_001953C8
template <class Env>
bool f1953C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1953D8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_001953E8
template <class Env>
bool f1953E8(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1954B4u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.1f))));
    c.call(0x31D000u, 0x1954C8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.3f))));
    c.call(0x31D020u, 0x1954E8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.1f))));
    c.call(0x31D020u, 0x1954FCu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x195510u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x195524u, {}); // fRand1_1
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
    elem = (elem + 0x630u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x195594u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1955A0u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1955ACu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1955BCu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1955C8u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1955D4u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1955FCu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_00195620
template <class Env>
bool f195620(Env &env, R5900Context *ctx)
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
    uint32_t q_{};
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
    dmg = c.u32((p + 0x608u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x19564Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    dmg = c.u32((p + 0x604u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x195660u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    q_ = c.u32((p + 0x614u));
    if (q_ != 0x0u)
    {
        c.put32((q_ + 0x8u), c.s32((q_ + 0x8u)) & (-2));
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x19568Cu, {I(p), I(2), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19569Cu, {I(p), I(66), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1956ACu, {I(p), I(2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1956BCu, {I(p), I(66), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 3;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 3;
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
        if (((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x1957A0u, {I(p)}); // cModel_calcParts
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
    fb = 0.005f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 3;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 9)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x1953E8u, 0x195818u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001953E8
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00195850.c

// FollowObj_getHitPos
template <class Env>
bool f195850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hit{};
    uint32_t src{};
    uint32_t dst{};
    float floor{};
    int32_t t1{};
    uint32_t shape{};
    uint32_t ent{};
    uint32_t t2{};
    uint32_t pl{};
    uint32_t t3{};
    uint32_t pe{};
    uint32_t t4{};
    uint32_t pl_2{};
    uint32_t t5{};
    uint32_t pe_2{};
    uint32_t t6{};
    uint32_t result{};
    uint32_t e{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        c.call(0x1FD8D8u, 0x19587Cu, {I(c.u32((self + 0x604u))), I(c.s32((self + 0x60Cu)))}); // func_001FD8D8
        t1 = static_cast<int32_t>(c.v0());
        hit = static_cast<uint32_t>(t1);
        if (((hit != 0x0u) && (((c.u32(hit) & 0x203u) ^ 3u) == 0u)))
        {
            shape = c.u32((hit + 0x34u));
            ent = (c.u32((shape + 0x100u)) + 0x40u);
            dst = (self + 0x620u);
            c.callAt(c.u32((ent + 0x4u)), 0x1958B8u, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))});
            t2 = static_cast<uint32_t>(c.v0());
            src = t2;
            if (dst != src)
            {
                c.putF(dst, c.f32(src));
                c.putF((dst + 0x4u), c.f32((src + 0x4u)));
                c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            }
            c.putF((self + 0x624u), (fsub(c.f32((self + 0x624u)), 2.0f)));
            floor = 0.5f;
            c.call(0x2DB6B0u, 0x1958F8u, {}); // Getplayer
            t3 = static_cast<uint32_t>(c.v0());
            pl = t3;
            pe = (c.u32((pl + 0x214u)) + 0x80u);
            c.callAt(c.u32((pe + 0x4u)), 0x19590Cu, {I((pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16(pe)))))});
            t4 = static_cast<uint32_t>(c.v0());
            src = t4;
            if (flt(c.f32((self + 0x624u)), (fadd(c.f32((src + 0x4u)), floor))))
            {
                c.call(0x2DB6B0u, 0x195930u, {}); // Getplayer
                t5 = static_cast<uint32_t>(c.v0());
                pl_2 = t5;
                pe_2 = (c.u32((pl_2 + 0x214u)) + 0x80u);
                c.callAt(c.u32((pe_2 + 0x4u)), 0x195944u, {I((pl_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(pe_2)))))});
                t6 = static_cast<uint32_t>(c.v0());
                src = t6;
                c.putF((self + 0x624u), (fadd(c.f32((src + 0x4u)), floor)));
            }
            result = dst;
            goto done;
        }
    }
    e = (c.u32((self + 0x214u)) + 0x80u);
    c.callAt(c.u32((e + 0x4u)), 0x195968u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e)))))});
    t7 = static_cast<uint32_t>(c.v0());
    result = t7;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00195980.c

// cOm1f_getHitCheckPos
template <class Env>
bool f195980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t new_var3{};
    uint32_t vt{};
    uint32_t new_var4{};
    uint32_t new_var2{};
    uint32_t new_var{};
    int16_t ofs{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    vt = c.u32((a0 + 0x214u));
    ofs = c.s16((vt + 0x68u));
    new_var3 = vt;
    new_var2 = new_var3;
    new_var = new_var2;
    for (;;)
    {
        {
            for (;;)
            {
                {
                    t1 = (new_var + 0x6Cu);
                    new_var4 = t1;
                    c.callAt(c.u32(t1), 0x19599Cu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(ofs))))});
                }
                break;
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOm1f.c

// cOm1f_changeSetType
template <class Env>
bool f1959A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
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
    int32_t t4{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t5{};
    int32_t n_3{};
    int32_t t6{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t7{};
    int32_t n_4{};
    int32_t t8{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t9{};
    int32_t n_5{};
    int32_t t10{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint32_t t11{};
    int32_t n_6{};
    int32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    b = self;
    frame = sp;
    idx = 1;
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
    if (t1 != 0x0u)
    {
        b_2 = self;
        frame_2 = sp;
        idx_2 = 1;
        {
            t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            n_2 = t4;
            c.put32(frame_2, t4);
            if (idx_2 < n_2)
            {
                t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end2;
            }
            t3 = 0x0u;
            goto end2;
        }
    end2:;
        c.put32((t3 + 0x154u), c.s32((t3 + 0x154u)) & (-9));
        b_3 = self;
        frame_3 = sp;
        idx_3 = 1;
        {
            t6 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_3 = t6;
            c.put32(frame_3, t6);
            if (idx_3 < n_3)
            {
                t5 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                goto end3;
            }
            t5 = 0x0u;
            goto end3;
        }
    end3:;
        c.put32((t5 + 0x154u), c.s32((t5 + 0x154u)) & (-17));
        c.call(0x149EB8u, 0x195A58u, {I(self)}); // cModel_calcParts
    }
    switch (type)
    {
        case 0:;
        default:;
        c.call(0x1B7280u, 0x195A78u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
        c.put32((self + 0x600u), 0);
        b_4 = self;
        frame_4 = sp;
        idx_4 = 1;
        {
            t8 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
            n_4 = t8;
            c.put32(frame_4, t8);
            if (idx_4 < n_4)
            {
                t7 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                goto end4;
            }
            t7 = 0x0u;
            goto end4;
        }
    end4:;
        if (t7 != 0x0u)
        {
            b_5 = self;
            frame_5 = sp;
            idx_5 = 1;
            {
                t10 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                n_5 = t10;
                c.put32(frame_5, t10);
                if (idx_5 < n_5)
                {
                    t9 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                    goto end5;
                }
                t9 = 0x0u;
                goto end5;
            }
        end5:;
            c.put32((t9 + 0x154u), c.s32((t9 + 0x154u)) | 8);
            b_6 = self;
            frame_6 = sp;
            idx_6 = 1;
            {
                t12 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                n_6 = t12;
                c.put32(frame_6, t12);
                if (idx_6 < n_6)
                {
                    t11 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                    goto end6;
                }
                t11 = 0x0u;
                goto end6;
            }
        end6:;
            c.put32((t11 + 0x154u), c.s32((t11 + 0x154u)) | 16);
        }
        break;
        case 1:;
        c.call(0x1B7280u, 0x195B14u, {I(self), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
        c.put32((self + 0x600u), type);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00150138.c

// cOm1f_setStart
template <class Env>
bool f195B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = c.s32((self + 0x600u));
    switch (type)
    {
        case 0:;
        default:;
        c.put8((self + 0x2F7u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F4u), 1u);
        goto done;
        case 1:;
        c.put8((self + 0x2F7u), 0u);
        c.put8((self + 0x2F4u), static_cast<uint8_t>(type));
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F5u), static_cast<uint8_t>(type));
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// cOm1f_setMoveRange
template <class Env>
bool f195B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float x{};
    float y{};
    float z{};
    float w{};
    self = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    w = c.argF(3);
    c.putF((self + 0xAF8u), x);
    c.putF((self + 0xAFCu), y);
    c.putF((self + 0xB00u), z);
    c.putF((self + 0xB04u), w);
done:
    return c.leave();
}

// ---- src/cod/00161b30.c

// cOm1f_setHomePos
template <class Env>
bool f195B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    p = (self + 0xB10u);
    if (p == pos)
    {
        goto done;
    }
    c.putF((self + 0xB10u), c.f32(pos));
    c.putF((p + 0x4u), c.f32((pos + 0x4u)));
    c.putF((p + 0x8u), c.f32((pos + 0x8u)));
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

// InitSlotVu0DataB_195C20
template <class Env>
bool f195C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = (a0 + 0x620u);
    c.call(0x1C27E8u, 0x195C48u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424C30u));
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x195C78u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00195ca8.c

// ResetField214FreeField600H_195CA8
template <class Env>
bool f195CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    uint32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x424C30u));
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x195CE4u, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x195CF4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00195d08.c

// cOm20_Initialize
template <class Env>
bool f195D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x195D28u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 5.2f);
    c.putF((sp + 0x4u), 0.8f);
    c.putF((sp + 0x8u), 2.4f);
    c.putF((sp + 0x10u), 5.2f);
    c.putF((sp + 0x14u), 0.8f);
    c.putF((sp + 0x18u), 2.4f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((ofs + 0x4u), (-0.4f));
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x195DACu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x195DDCu, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
        t2 = c.u32((em + 0x600u));
        c.put32(t2, c.s32(t2) | 1);
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 5);
    c.put32((em + 0x5ECu), 7);
    c.put16((em + 0x5F6u), 10);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x195E34u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_00195E58
template <class Env>
bool f195E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x195E68u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/merged_orphans_d.c

// InitObjVtableField214_195ED0
template <class Env>
bool f195ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0x214u), 0x424D18u);
    c.call(0x1B6F38u, 0x195EECu, {I(obj)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001551c0.c

// cOm21_Initialize
template <class Env>
bool f195EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x195F08u, {I(a0)}); // func_001B6FB8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_195FE0
template <class Env>
bool f195FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001506f0.c

// Tramp_func_001B79B0_00195FE8
template <class Env>
bool f195FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x195FF8u, {I(self)}); // cOmBase_dieCommon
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

// InitObjSlotArray_196058
template <class Env>
bool f196058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x196080u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x424E18u);
    s0 = (a0 + 0x610u);
    i = 9;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1960B0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            i = sub(i, 1);
            s0 = s0 + static_cast<uint32_t>(96);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0x9D0u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjSlotArray_1960E0
template <class Env>
bool f1960E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t i{};
    uint32_t v{};
    uint32_t w{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x424E18u);
    s0 = (a0 + 0x600u);
    i = 0;
    for (;;)
    {
        {
            v = c.u32(s0);
            if (v != 0x0u)
            {
                c.call(0x1FE278u, 0x196134u, {I(0x574380u), I(v)}); // ClearAndResetFields_1FE278
                c.put32(s0, 0x0u);
            }
            i = sub(i, 1);
            s0 = s0 + (static_cast<uint32_t>(1) * 4u);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
    w = c.u32((a0 + 0x604u));
    if (w != 0x0u)
    {
        c.call(0x1FE148u, 0x196158u, {I(0x574380u), I(w)}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x604u), 0);
    }
    c.call(0x1B6F38u, 0x196168u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00196188.cc

// cOm22_Initialize
template <class Env>
bool f196188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
    uint32_t n{};
    uint32_t k{};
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
    uint32_t t6{};
    uint32_t v_7{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t t7{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t v_8{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t13{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t v_9{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t17{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t b_5{};
    int32_t idx_4{};
    int32_t lo_7{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t v_10{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t21{};
    int64_t in_4{};
    int32_t below_4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t child_2{};
    uint32_t b_6{};
    int32_t idx_5{};
    int32_t lo_9{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t v_11{};
    uint32_t lo_10{};
    uint32_t hi_5{};
    int64_t t25{};
    int64_t in_5{};
    int32_t below_5{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1961C8u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 2.25f;
    y = 0.5f;
    z = 5.8f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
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
    c.call(0x1FE0E8u, 0x196224u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x424ED2u));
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
        c.call(0x1FD9D8u, 0x1962A4u, {I(c.u32((self + 0x604u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x604u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1962C8u, {I(c.u32((self + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_5 = (sp + 0x20u);
    x_4 = 0.4f;
    y_4 = 3.4f;
    z_4 = 0.4f;
    w_4 = 1.0f;
    {
        c.putF(v_5, x_4);
        c.putF((v_5 + 0x4u), y_4);
        c.putF((v_5 + 0x8u), z_4);
        c.putF((v_5 + 0xCu), w_4);
    }
    v_6 = (sp + 0x40u);
    x_5 = (-2.0f);
    y_5 = 0.0f;
    z_5 = (-2.5f);
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    c.call(0x1FE218u, 0x196330u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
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
        c.call(0x1FD9D8u, 0x196360u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x20u))}); // func_001FD9D8
        t7 = c.u32((self + 0x600u));
        c.put32(t7, c.u32(t7) | 1u);
    }
    c.put16((self + 0x9D8u), 1);
    c.call(0x1B7280u, 0x196388u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x196398u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1963A8u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1963B8u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    g = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x424ED0u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t9 = i < (add(static_cast<int32_t>(c.u8((0x424ED0u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x424ED0u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t9 != 0)
                {
                    b_2 = self;
                    {
                        t8 = c.u8((b_2 + 0x2B4u));
                        goto end10;
                    }
                end10:;
                    t9 = i < static_cast<int32_t>(t8);
                }
                if (!(t9 != 0)) break;
                c.loop();
                {
                    b_3 = self;
                    idx_2 = i;
                    lo_3 = 0;
                    c.put32((sp + 0x20u), idx_2);
                    c.put32((sp + 0x24u), lo_3);
                    {
                        t12 = (sp + 0x20u);
                        t11 = (sp + 0x24u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_8 = t12;
                        lo_4 = t11;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_8) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_8) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t13 = in_2;
                            goto end13;
                        }
                    end13:;
                        if (static_cast<uint8_t>((t13 & INT64_C(255)) != 0) != 0)
                        {
                            t10 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end12;
                        }
                        t10 = 0x0u;
                        goto end12;
                    }
                end12:;
                    c.put32((t10 + 0x154u), c.s32((t10 + 0x154u)) | 8);
                    b_4 = self;
                    idx_3 = i;
                    lo_5 = 0;
                    c.put32((sp + 0x20u), idx_3);
                    c.put32((sp + 0x24u), lo_5);
                    {
                        t16 = (sp + 0x20u);
                        t15 = (sp + 0x24u);
                        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                        v_9 = t16;
                        lo_6 = t15;
                        hi_3 = 0xE0000010u;
                        {
                            in_3 = INT64_C(0);
                            if (c.s32(v_9) >= c.s32(lo_6))
                            {
                                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_9) < c.s32(hi_3)));
                                in_3 = static_cast<int64_t>(below_3);
                            }
                            t17 = in_3;
                            goto end15;
                        }
                    end15:;
                        if (static_cast<uint8_t>((t17 & INT64_C(255)) != 0) != 0)
                        {
                            t14 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end14;
                        }
                        t14 = 0x0u;
                        goto end14;
                    }
                end14:;
                    c.put32((t14 + 0x154u), c.s32((t14 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    n = static_cast<uint32_t>(c.u8(0x424ED7u));
    c.putQuad(sp, vf0);
    b_5 = self;
    idx_4 = static_cast<int32_t>(c.u8(0x424ED2u));
    lo_7 = 0;
    c.put32((sp + 0x20u), idx_4);
    c.put32((sp + 0x24u), lo_7);
    {
        t20 = (sp + 0x20u);
        t19 = (sp + 0x24u);
        c.put32(0xE0000018u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
        v_10 = t20;
        lo_8 = t19;
        hi_4 = 0xE0000018u;
        {
            in_4 = INT64_C(0);
            {
                below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_10) < c.s32(hi_4)));
                in_4 = static_cast<int64_t>(below_4);
            }
            t21 = in_4;
            goto end17;
        }
    end17:;
        if (static_cast<uint8_t>((t21 & INT64_C(255)) != 0) != 0)
        {
            t18 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
            goto end16;
        }
        t18 = 0x0u;
        goto end16;
    }
end16:;
    c.call(0x147C60u, 0x19650Cu, {I(sp), I(t18)}); // ForwardVec3At30_147C60
    k = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(k < n)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            b_6 = self;
            idx_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x424ED6u)) + k));
            lo_9 = 0;
            c.put32((sp + 0x20u), idx_5);
            c.put32((sp + 0x24u), lo_9);
            {
                t24 = (sp + 0x20u);
                t23 = (sp + 0x24u);
                c.put32(0xE0000020u, static_cast<int32_t>(c.u8((b_6 + 0x2B4u))));
                v_11 = t24;
                lo_10 = t23;
                hi_5 = 0xE0000020u;
                {
                    in_5 = INT64_C(0);
                    if (c.s32(v_11) >= c.s32(lo_10))
                    {
                        below_5 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_11) < c.s32(hi_5)));
                        in_5 = static_cast<int64_t>(below_5);
                    }
                    t25 = in_5;
                    goto end20;
                }
            end20:;
                if (static_cast<uint8_t>((t25 & INT64_C(255)) != 0) != 0)
                {
                    t22 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                    goto end19;
                }
                t22 = 0x0u;
                goto end19;
            }
        end19:;
            child_2 = t22;
            c.putQuad((sp + 0x10u), vf0);
            c.call(0x147C60u, 0x196568u, {I((sp + 0x10u)), I(child_2)}); // ForwardVec3At30_147C60
            c.putQuad((sp + 0xA0u), vf0);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0xA0u), vf4);
            vf4 = c.quad((sp + 0xA0u));
            c.putQuad((sp + 0x90u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0x90u)));
            c.putF((sp + 0x14u), c.f32((sp + 0x94u)));
            c.putF((sp + 0x18u), c.f32((sp + 0x98u)));
            c.call(0x147C40u, 0x1965B4u, {I(child_2), I((sp + 0x10u))}); // CopyVec3ToField30_147C40
        }
        k = k + 1u;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193c20.c

// UpdateSlotTimerState_1968A0
template <class Env>
bool f1968A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p9D8{};
    uint32_t p600{};
    int32_t i{};
    int32_t r{};
    int32_t t1{};
    int32_t p{};
    int32_t diff{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p9D8 = (a0 + 0x9D8u);
    p600 = (a0 + 0x600u);
    i = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x1968E4u, {I(a0), I(c.s32(p600))}); // cOmBase_checkDamage
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            if (r == 1)
            {
                p = c.s32(p600);
                diff = (sub(static_cast<int32_t>(c.u16(p9D8)), c.s32((static_cast<uint32_t>(p) + 0x4Cu))));
                c.put16(p9D8, static_cast<int16_t>(diff));
                if (static_cast<int32_t>(static_cast<int16_t>(diff)) < 0)
                {
                    c.put8((a0 + 0x9DAu), static_cast<int8_t>(i));
                    c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
                    c.put8((a0 + 0x2F4u), 2);
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
                else
                {
                    c.put8((a0 + 0x2F4u), static_cast<int8_t>(r));
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
            }
            p9D8 = p9D8 + (static_cast<uint32_t>(1) * 2u);
            i = add(i, 1);
            p600 = p600 + (static_cast<uint32_t>(1) * 4u);
        }
        if (!(i <= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001506f0.c

// Tramp_func_001B79B0_00197188
template <class Env>
bool f197188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x197198u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_001971A8
template <class Env>
bool f1971A8(Env &env, R5900Context *ctx)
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
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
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
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x19729Cu, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1972C0u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x1972E0u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x1972F4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x197308u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x19731Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x197330u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.08f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1973A0u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1973ACu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1973B8u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1973C8u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1973D4u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1973E0u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x197408u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00193c20.c

// SetSlotDeadBit_197430
template <class Env>
bool f197430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t unit{};
    int32_t v{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    unit = c.u32(((a0 + (a1 << 2)) + 0x600u));
    if (unit != 0x0u)
    {
        c.call(0x1FD668u, 0x197464u, {I(unit), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v = static_cast<int32_t>((a1 >> 5));
    p = (a0 + 0x9D0u);
    c.put32((p + static_cast<uint32_t>(v) * 4u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((p + static_cast<uint32_t>(v) * 4u))) | (0x80000000u >> ((a1 & 0x1Fu) & 31u)))));
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_001974A0
template <class Env>
bool f1974A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    int32_t bits{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t t1{};
    __m128i g2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    bits = (add(static_cast<int32_t>(p), 2512));
    t1 = (((layer >> 5) * 4u) + static_cast<uint32_t>(bits));
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((layer & 0x1Fu) & 31u)));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x197500u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x197510u, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x197520u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x197530u, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.02f;
    vf4 = c.quad(sp);
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x424ED0u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x1971A8u, 0x1975C0u, {I(p), I(i), I(sp), I((sp + 0x10u)), I(idx)}); // func_001971A8
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x424ED0u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x424ED0u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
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

// ---- src/cod/00197680.c

// InitObjSlotArrayB_197680
template <class Env>
bool f197680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = (a0 + 0x610u);
    i = 9;
    c.call(0x1B6E90u, 0x1976A8u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x424F28u);
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1976D8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((a0 + 0x9D0u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjSlotArrayB_197708
template <class Env>
bool f197708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t i{};
    uint32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = (a0 + 0x600u);
    i = 0;
    c.put32((a0 + 0x214u), 0x424F28u);
    for (;;)
    {
        {
            if (c.u32(p) != 0x0u)
            {
                c.call(0x1FE278u, 0x19775Cu, {I(0x574380u), I(c.u32(p))}); // ClearAndResetFields_1FE278
                c.put32(p, 0x0u);
            }
            p = p + 4u;
            i = sub(i, 1);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
    if (c.s32((a0 + 0x604u)) != 0)
    {
        c.call(0x1FE148u, 0x197780u, {I(0x574380u), I(c.u32((a0 + 0x604u)))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x604u), 0);
    }
    c.call(0x1B6F38u, 0x197790u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001977b0.cc

// cOm23_Initialize
template <class Env>
bool f1977B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
    uint32_t n{};
    uint32_t k{};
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
    uint32_t t6{};
    uint32_t v_7{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t t7{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t v_8{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t13{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t v_9{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t17{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t b_5{};
    int32_t idx_4{};
    int32_t lo_7{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t v_10{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t21{};
    int64_t in_4{};
    int32_t below_4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t child_2{};
    uint32_t b_6{};
    int32_t idx_5{};
    int32_t lo_9{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t v_11{};
    uint32_t lo_10{};
    uint32_t hi_5{};
    int64_t t25{};
    int64_t in_5{};
    int32_t below_5{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1977F0u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 2.25f;
    y = 0.5f;
    z = 7.75f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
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
    c.call(0x1FE0E8u, 0x197848u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x424FE2u));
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
        c.call(0x1FD9D8u, 0x1978C8u, {I(c.u32((self + 0x604u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x604u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1978ECu, {I(c.u32((self + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_5 = (sp + 0x20u);
    x_4 = 0.4f;
    y_4 = 3.75f;
    z_4 = 0.4f;
    w_4 = 1.0f;
    {
        c.putF(v_5, x_4);
        c.putF((v_5 + 0x4u), y_4);
        c.putF((v_5 + 0x8u), z_4);
        c.putF((v_5 + 0xCu), w_4);
    }
    v_6 = (sp + 0x40u);
    x_5 = (-2.0f);
    y_5 = 0.0f;
    z_5 = 3.45f;
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    c.call(0x1FE218u, 0x197954u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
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
        c.call(0x1FD9D8u, 0x197984u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x20u))}); // func_001FD9D8
        t7 = c.u32((self + 0x600u));
        c.put32(t7, c.u32(t7) | 1u);
    }
    c.put16((self + 0x9D8u), 1);
    c.call(0x1B7280u, 0x1979ACu, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1979BCu, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1979CCu, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1979DCu, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    g = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x424FE0u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t9 = i < (add(static_cast<int32_t>(c.u8((0x424FE0u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x424FE0u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t9 != 0)
                {
                    b_2 = self;
                    {
                        t8 = c.u8((b_2 + 0x2B4u));
                        goto end10;
                    }
                end10:;
                    t9 = i < static_cast<int32_t>(t8);
                }
                if (!(t9 != 0)) break;
                c.loop();
                {
                    b_3 = self;
                    idx_2 = i;
                    lo_3 = 0;
                    c.put32((sp + 0x20u), idx_2);
                    c.put32((sp + 0x24u), lo_3);
                    {
                        t12 = (sp + 0x20u);
                        t11 = (sp + 0x24u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_8 = t12;
                        lo_4 = t11;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_8) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_8) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t13 = in_2;
                            goto end13;
                        }
                    end13:;
                        if (static_cast<uint8_t>((t13 & INT64_C(255)) != 0) != 0)
                        {
                            t10 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end12;
                        }
                        t10 = 0x0u;
                        goto end12;
                    }
                end12:;
                    c.put32((t10 + 0x154u), c.s32((t10 + 0x154u)) | 8);
                    b_4 = self;
                    idx_3 = i;
                    lo_5 = 0;
                    c.put32((sp + 0x20u), idx_3);
                    c.put32((sp + 0x24u), lo_5);
                    {
                        t16 = (sp + 0x20u);
                        t15 = (sp + 0x24u);
                        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                        v_9 = t16;
                        lo_6 = t15;
                        hi_3 = 0xE0000010u;
                        {
                            in_3 = INT64_C(0);
                            if (c.s32(v_9) >= c.s32(lo_6))
                            {
                                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_9) < c.s32(hi_3)));
                                in_3 = static_cast<int64_t>(below_3);
                            }
                            t17 = in_3;
                            goto end15;
                        }
                    end15:;
                        if (static_cast<uint8_t>((t17 & INT64_C(255)) != 0) != 0)
                        {
                            t14 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end14;
                        }
                        t14 = 0x0u;
                        goto end14;
                    }
                end14:;
                    c.put32((t14 + 0x154u), c.s32((t14 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    n = static_cast<uint32_t>(c.u8(0x424FE7u));
    c.putQuad(sp, vf0);
    b_5 = self;
    idx_4 = static_cast<int32_t>(c.u8(0x424FE2u));
    lo_7 = 0;
    c.put32((sp + 0x20u), idx_4);
    c.put32((sp + 0x24u), lo_7);
    {
        t20 = (sp + 0x20u);
        t19 = (sp + 0x24u);
        c.put32(0xE0000018u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
        v_10 = t20;
        lo_8 = t19;
        hi_4 = 0xE0000018u;
        {
            in_4 = INT64_C(0);
            {
                below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_10) < c.s32(hi_4)));
                in_4 = static_cast<int64_t>(below_4);
            }
            t21 = in_4;
            goto end17;
        }
    end17:;
        if (static_cast<uint8_t>((t21 & INT64_C(255)) != 0) != 0)
        {
            t18 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
            goto end16;
        }
        t18 = 0x0u;
        goto end16;
    }
end16:;
    c.call(0x147C60u, 0x197B34u, {I(sp), I(t18)}); // ForwardVec3At30_147C60
    k = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(k < n)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            b_6 = self;
            idx_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x424FE6u)) + k));
            lo_9 = 0;
            c.put32((sp + 0x20u), idx_5);
            c.put32((sp + 0x24u), lo_9);
            {
                t24 = (sp + 0x20u);
                t23 = (sp + 0x24u);
                c.put32(0xE0000020u, static_cast<int32_t>(c.u8((b_6 + 0x2B4u))));
                v_11 = t24;
                lo_10 = t23;
                hi_5 = 0xE0000020u;
                {
                    in_5 = INT64_C(0);
                    if (c.s32(v_11) >= c.s32(lo_10))
                    {
                        below_5 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_11) < c.s32(hi_5)));
                        in_5 = static_cast<int64_t>(below_5);
                    }
                    t25 = in_5;
                    goto end20;
                }
            end20:;
                if (static_cast<uint8_t>((t25 & INT64_C(255)) != 0) != 0)
                {
                    t22 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                    goto end19;
                }
                t22 = 0x0u;
                goto end19;
            }
        end19:;
            child_2 = t22;
            c.putQuad((sp + 0x10u), vf0);
            c.call(0x147C60u, 0x197B90u, {I((sp + 0x10u)), I(child_2)}); // ForwardVec3At30_147C60
            c.putQuad((sp + 0xA0u), vf0);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0xA0u), vf4);
            vf4 = c.quad((sp + 0xA0u));
            c.putQuad((sp + 0x90u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0x90u)));
            c.putF((sp + 0x14u), c.f32((sp + 0x94u)));
            c.putF((sp + 0x18u), c.f32((sp + 0x98u)));
            c.call(0x147C40u, 0x197BDCu, {I(child_2), I((sp + 0x10u))}); // CopyVec3ToField30_147C40
        }
        k = k + 1u;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00197680.c

// UpdateSlotTimerStateB_197EC8
template <class Env>
bool f197EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t q_{};
    uint32_t p{};
    int32_t i{};
    int32_t r{};
    int32_t t1{};
    uint32_t obj{};
    int32_t diff{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    q_ = (a0 + 0x9D8u);
    p = (a0 + 0x600u);
    i = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x197F0Cu, {I(a0), I(c.s32(p))}); // cOmBase_checkDamage
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            if (r == 1)
            {
                obj = static_cast<uint32_t>(c.s32(p));
                diff = (sub(static_cast<int32_t>(c.u16(q_)), c.s32((obj + 0x4Cu))));
                c.put16(q_, static_cast<int16_t>(diff));
                if (static_cast<int32_t>(static_cast<int16_t>(diff)) < 0)
                {
                    c.put8((a0 + 0x9DAu), static_cast<int8_t>(i));
                    c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
                    c.put8((a0 + 0x2F4u), 2);
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
                else
                {
                    c.put8((a0 + 0x2F4u), static_cast<int8_t>(r));
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
            }
            q_ = q_ + (static_cast<uint32_t>(1) * 2u);
            p = p + 4u;
        }
        t2 = add(i, 1);
        i = t2;
        if (!(t2 <= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001506f0.c

// Tramp_func_001B79B0_001987B0
template <class Env>
bool f1987B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1987C0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_001987D0
template <class Env>
bool f1987D0(Env &env, R5900Context *ctx)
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
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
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
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x1988C4u, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x1988E8u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x198908u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x19891Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x198930u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x198944u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x198958u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.08f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1989C8u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1989D4u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1989E0u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1989F0u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1989FCu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x198A08u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x198A30u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00197680.c

// SetSlotDeadBitB_198A58
template <class Env>
bool f198A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    uint32_t base{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = ((static_cast<uint32_t>(a0) + (a1 * 4u)) + 0x600u);
    if (c.u32(p) != 0x0u)
    {
        c.call(0x1FD668u, 0x198A8Cu, {I(c.u32(p)), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    base = static_cast<uint32_t>((add(a0, 2512)));
    t1 = (base + (a1 >> 5) * 4u);
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((a1 & 0x1Fu) & 31u)));
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_00198AC8
template <class Env>
bool f198AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    int32_t bits{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t t1{};
    __m128i g2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    bits = (add(static_cast<int32_t>(p), 2512));
    t1 = (((layer >> 5) * 4u) + static_cast<uint32_t>(bits));
    c.put32(t1, c.u32(t1) | (0x80000000u >> ((layer & 0x1Fu) & 31u)));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x198B28u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x198B38u, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x198B48u, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x198B58u, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.02f;
    vf4 = c.quad(sp);
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x424FE0u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x1987D0u, 0x198BE8u, {I(p), I(i), I(sp), I((sp + 0x10u)), I(idx)}); // func_001987D0
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x424FE0u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x424FE0u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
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

// InitObjVtableC_198CA8
template <class Env>
bool f198CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x198CBCu, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), 0x425000u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjSlotC_198CE0
template <class Env>
bool f198CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425000u);
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x198D1Cu, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1BFB00u, 0x198D2Cu, {I(a0), I(a1)}); // func_001BFB00
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00198d40.cc

// cOm24_Initialize
template <class Env>
bool f198D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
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
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x198D64u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 2.0f;
    y = 1.2f;
    z = 0.2f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x10u), vf4);
    if (c.u32((self + 0x5E0u)) != 0x0u)
    {
        switch (static_cast<int32_t>(c.u8((c.u32((self + 0x5E0u)) + 0x2Cu))))
        {
            case 0:;
            break;
            case 1:;
            c.putF(sp, 1.0f);
            c.putF((sp + 0x4u), 1.4f);
            c.putF((sp + 0x8u), 0.2f);
            break;
            case 2:;
            c.putF(sp, 0.9f);
            c.putF((sp + 0x4u), 0.9f);
            c.putF((sp + 0x8u), 0.2f);
            break;
        }
    }
    v_2 = (sp + 0x20u);
    x_2 = c.f32((sp + 0x10u));
    y_2 = c.f32((sp + 0x14u));
    z_2 = c.f32((sp + 0x18u));
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x30u);
    x_3 = 0.0f;
    y_3 = (fmul(c.f32((sp + 0x24u)), (-0.5f)));
    z_3 = 0.0f;
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    c.call(0x1FE218u, 0x198E70u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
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
        c.call(0x1FD9D8u, 0x198EA4u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x20u))}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.putQuad((sp + 0x50u), vf0);
    c.putF((sp + 0x50u), (fdiv(c.f32(sp), c.f32((sp + 0x10u)))));
    c.putF((sp + 0x54u), (fdiv(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))));
    c.putF((sp + 0x58u), (fdiv(c.f32((sp + 0x8u)), c.f32((sp + 0x18u)))));
    c.putF((sp + 0x5Cu), 1.0f);
    d = (self + 0x110u);
    s = (sp + 0x50u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BFB28u, 0x198F20u, {I(static_cast<int32_t>(self))}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_00198F48
template <class Env>
bool f198F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x198F58u, {}); // StateObj_runHandler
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

// InitObjSlotArrayD_198FB8
template <class Env>
bool f198FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x198FE0u, {I(a0)}); // func_001C7D98
    c.put32((a0 + 0x214u), 0x4250F0u);
    i = 8;
    s0 = (a0 + 0x660u);
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x199010u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            i = sub(i, 1);
            s0 = s0 + static_cast<uint32_t>(96);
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

// FreeObjSlotD_199040
template <class Env>
bool f199040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4250F0u);
    v1 = c.u32((a0 + 0x650u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x19907Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x19908Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/0018a680.c

// SpawnDamageVolumeAndFlagParts_B
template <class Env>
bool f1990A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    uint32_t mp{};
    uint32_t mq{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1990C0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.0568f;
    cb = 1.0587f;
    cc = 1.2587f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cc);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), ca);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x199138u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x199168u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x14B6F8u, 0x199180u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<int32_t>(c.v0());
    mp = static_cast<uint32_t>(t2);
    c.put32((mp + 0x380u), c.s32((mp + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x199198u, {I(p), I(1)}); // cModel_getMeshPtr
    t3 = static_cast<int32_t>(c.v0());
    mq = static_cast<uint32_t>(t3);
    c.put32((mq + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((mq + 0x380u))) & 0xFFFFFFFEu));
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t4;
                c.put32((sp + 0x10u), t4);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t5, c.s32(t5) | 8);
                t6 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t6;
                c.put32((sp + 0x10u), t6);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t7 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t7, c.s32(t7) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00197680.c

// UpdateSlotHpState_1993C8
template <class Env>
bool f1993C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1993E0u, {I(a0), I(c.s32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001506f0.c

// Tramp_func_001B79B0_001997C8
template <class Env>
bool f1997C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1997D8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_001997E8
template <class Env>
bool f1997E8(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x1998B8u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1998D8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x1998F8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x19990Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x199920u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x199934u, {}); // fRand1_1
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
    c.call(0x16F640u, 0x1999A4u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1999B0u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x1999BCu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x1999CCu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x1999D8u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1999E4u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x199A0Cu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_00199A38
template <class Env>
bool f199A38(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    __m128i g9{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x199A64u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x14B6F8u, 0x199A70u, {I(p), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.s32((t1 + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x199A8Cu, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t2 + 0x380u))) & 0xFFFFFFFEu));
    c.call(0x14B6F8u, 0x199AACu, {I(p), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 0x2000);
    c.call(0x14B6F8u, 0x199AC4u, {I(p), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x2000);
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
        t5 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t5;
        c.put32(sp, t5);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t6 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t6, c.s32(t6) & m1);
        t7 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t7;
        c.put32(sp, t7);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t8 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t8, c.s32(t8) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x199BB8u, {I(p)}); // cModel_calcParts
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
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g9));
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
        if (!(j < 9)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x1997E8u, 0x199C30u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001997E8
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00199c68.c

// ClearObjActiveFlag_199C68
template <class Env>
bool f199C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x199C9Cu, {I(c.s32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x199CB0u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x199CB8u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/001746b0.c

// cOmBase_startKnockStepH
template <class Env>
bool f199CC8(Env &env, R5900Context *ctx)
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
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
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

// InitObjVtableE_199DC0
template <class Env>
bool f199DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x199DD4u, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4251C0u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjSlotE_199DF8
template <class Env>
bool f199DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4251C0u));
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x199E34u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1BFB00u, 0x199E44u, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/00150138.c

// SpawnDamageTakeVolumeG
template <class Env>
bool f199E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x199E78u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 2.0f;
    cb = 2.0f;
    cc = 0.4f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x14u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x199EF0u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x199F20u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x199F34u, {I(p)}); // func_001BFB28
    c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) | 512);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_00199F60
template <class Env>
bool f199F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x199F70u, {}); // StateObj_runHandler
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

// ---- src/cod/00199fd0.c

// cOm27__ctor
template <class Env>
bool f199FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x199FF8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x425290u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19A028u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0018e8b8.c

// cOm27__dtor
template <class Env>
bool f19A058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425290u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19A094u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19A0A4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019a0b8.c

// cOm27_Initialize
template <class Env>
bool f19A0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A0D8u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 3.6f);
    c.putF((sp + 0x4u), 3.5f);
    c.putF((sp + 0x8u), 3.6f);
    c.putF((sp + 0x14u), 3.5f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 3.6f);
    c.putF((sp + 0x18u), 3.6f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19A140u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19A170u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 7;
    kind = 7;
    timer = 0;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x19A1B0u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_0019A1D0
template <class Env>
bool f19A1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A1E0u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019a240.c

// cOm28__ctor
template <class Env>
bool f19A240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A268u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x425378u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19A298u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0018e8b8.c

// cOm28__dtor
template <class Env>
bool f19A2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425378u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19A304u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19A314u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019a328.c

// cOm28_Initialize
template <class Env>
bool f19A328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A348u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 2.8f);
    c.putF((sp + 0x4u), 2.8f);
    c.putF((sp + 0x8u), 2.8f);
    c.putF((sp + 0x10u), 2.8f);
    c.putF((sp + 0x14u), 2.8f);
    c.putF((sp + 0x18u), 2.8f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19A3A8u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19A3D8u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 7;
    kind = 7;
    timer = 0;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x19A418u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_0019A438
template <class Env>
bool f19A438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A448u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019a4a8.c

// cOm29__ctor
template <class Env>
bool f19A4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A4D0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x425460u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19A500u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0018e8b8.c

// cOm29__dtor
template <class Env>
bool f19A530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425460u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19A56Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19A57Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019a590.c

// cOm29_Initialize
template <class Env>
bool f19A590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A5B0u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 3.6f);
    c.putF((sp + 0x4u), 2.8f);
    c.putF((sp + 0x8u), 2.8f);
    c.putF((sp + 0x10u), 3.6f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x14u), 2.8f);
    c.putF((sp + 0x18u), 2.8f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19A61Cu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19A64Cu, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 7;
    kind = 7;
    timer = 0;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x19A68Cu, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_0019A6B0
template <class Env>
bool f19A6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A6C0u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019a720.c

// cOm2a__ctor
template <class Env>
bool f19A720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A748u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x425548u);
    i = 4;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19A778u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0018e8b8.c

// cOm2a__dtor
template <class Env>
bool f19A7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425548u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19A7E4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19A7F4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019a808.c

// cOm2a_Initialize
template <class Env>
bool f19A808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19A828u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 2.4f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 2.0f);
    c.putF((sp + 0x10u), 2.4f);
    c.putF((sp + 0x18u), 2.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19A890u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19A8C0u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 5);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19A904u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001506f0.c

// func_0019A928
template <class Env>
bool f19A928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19A938u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019a998.c

// cOm2b__ctor
template <class Env>
bool f19A998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19A9C0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x425630u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19A9F0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019aa20.c

// cOm2b__dtor
template <class Env>
bool f19AA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425630u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19AA5Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19AA6Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019aa80.c

// cOm2b_Initialize
template <class Env>
bool f19AA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t v{};
    float w{};
    uint32_t v_2{};
    float w_2{};
    uint32_t v_3{};
    float w_3{};
    uint32_t t1{};
    uint32_t v_4{};
    float w_4{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19AAA0u, {I(em)}); // func_001B6FB8
    c.putF(sp, 2.8f);
    c.putF((sp + 0x4u), 0.6f);
    c.putF((sp + 0x8u), 1.6f);
    v = sp;
    w = 1.0f;
    {
        c.putF((v + 0xCu), w);
    }
    c.putF((sp + 0x10u), 2.8f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((sp + 0x18u), 1.6f);
    v_2 = (sp + 0x10u);
    w_2 = 1.0f;
    {
        c.putF((v_2 + 0xCu), w_2);
    }
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    v_3 = (sp + 0x20u);
    w_3 = 1.0f;
    {
        c.putF((v_3 + 0xCu), w_3);
    }
    c.call(0x1FE218u, 0x19AB18u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((em + 0x600u), t1);
    if (c.u32((em + 0x600u)) != 0x0u)
    {
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        v_4 = (sp + 0x30u);
        w_4 = 1.0f;
        {
            c.putF((v_4 + 0xCu), w_4);
        }
        c.call(0x1FD9D8u, 0x19AB48u, {I(c.u32((em + 0x600u))), I((em + 0x80u)), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x10u))}); // func_001FD9D8
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 7;
    kind = 7;
    timer = 0;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x19AB88u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019ABA8
template <class Env>
bool f19ABA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19ABB8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019ac18.c

// cOm2c__ctor
template <class Env>
bool f19AC18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19AC40u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x425718u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19AC70u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019aa20.c

// cOm2c__dtor
template <class Env>
bool f19ACA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425718u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19ACDCu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19ACECu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019ad00.c

// cOm2c_Initialize
template <class Env>
bool f19AD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19AD20u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 3.2f);
    c.putF((sp + 0x4u), 1.1f);
    c.putF((sp + 0x8u), 1.4f);
    c.putF((sp + 0x10u), 3.2f);
    c.putF((sp + 0x14u), 1.1f);
    c.putF((sp + 0x18u), 1.4f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19AD98u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19ADC8u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 7;
    kind = 7;
    timer = 0;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x19AE08u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019AE28
template <class Env>
bool f19AE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19AE38u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019ae98.c

// cOm2d__ctor
template <class Env>
bool f19AE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x19AEC0u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x425820u);
    i = 11;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19AEF0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put8((a0 + 0xA92u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aa20.c

// cOm2d__dtor
template <class Env>
bool f19AF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425820u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19AF5Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1B6F38u, 0x19AF6Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0019af80.cc

// cOm2d_Initialize
template <class Env>
bool f19AF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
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
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t b_2{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t v_5{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t7{};
    int64_t in{};
    int32_t below{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t v_6{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t11{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19AFA0u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 1.2f;
    y = 2.0f;
    z = 1.2f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = c.f32(sp);
    y_2 = c.f32((sp + 0x4u));
    z_2 = c.f32((sp + 0x8u));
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
    c.call(0x1FE218u, 0x19B008u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0x0u)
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
        c.call(0x1FD9D8u, 0x19B038u, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x10u))}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.call(0x1B7280u, 0x19B054u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19B064u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19B074u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19B084u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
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
                t3 = j < (add(static_cast<int32_t>(c.u8((0x4258D8u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x4258D8u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t3 != 0)
                {
                    b = self;
                    {
                        t2 = c.u8((b + 0x2B4u));
                        goto end6;
                    }
                end6:;
                    t3 = j < static_cast<int32_t>(t2);
                }
                if (!(t3 != 0)) break;
                c.loop();
                {
                    b_2 = self;
                    idx = j;
                    lo = 0;
                    c.put32((sp + 0x40u), idx);
                    c.put32((sp + 0x44u), lo);
                    {
                        t6 = (sp + 0x40u);
                        t5 = (sp + 0x44u);
                        c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                        v_5 = t6;
                        lo_2 = t5;
                        hi = 0xE0000000u;
                        {
                            in = INT64_C(0);
                            if (c.s32(v_5) >= c.s32(lo_2))
                            {
                                below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_5) < c.s32(hi)));
                                in = static_cast<int64_t>(below);
                            }
                            t7 = in;
                            goto end9;
                        }
                    end9:;
                        if (static_cast<uint8_t>((t7 & INT64_C(255)) != 0) != 0)
                        {
                            t4 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                            goto end8;
                        }
                        t4 = 0x0u;
                        goto end8;
                    }
                end8:;
                    c.put32((t4 + 0x154u), c.s32((t4 + 0x154u)) | 8);
                    b_3 = self;
                    idx_2 = j;
                    lo_3 = 0;
                    c.put32((sp + 0x40u), idx_2);
                    c.put32((sp + 0x44u), lo_3);
                    {
                        t10 = (sp + 0x40u);
                        t9 = (sp + 0x44u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_6 = t10;
                        lo_4 = t9;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_6) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_6) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t11 = in_2;
                            goto end11;
                        }
                    end11:;
                        if (static_cast<uint8_t>((t11 & INT64_C(255)) != 0) != 0)
                        {
                            t8 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                            goto end10;
                        }
                        t8 = 0x0u;
                        goto end10;
                    }
                end10:;
                    c.put32((t8 + 0x154u), c.s32((t8 + 0x154u)) | 16);
                }
                j = add(j, 1);
            }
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

// ---- src/cod/0019aa20.c

// func_0019B458
template <class Env>
bool f19B458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x19B470u, {I(a0), I(c.u32((a0 + 0x600u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0019aba8.c

// Tramp_func_001B79B0_0019B760
template <class Env>
bool f19B760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x19B770u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_0019B780
template <class Env>
bool f19B780(Env &env, R5900Context *ctx)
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
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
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
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x19B874u, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x19B898u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.2f))));
    c.call(0x31D000u, 0x19B8B8u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x19B8CCu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.2f))));
    c.call(0x31D020u, 0x19B8E0u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x19B8F4u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.1f))));
    c.call(0x31D020u, 0x19B908u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.1f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x19B978u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x19B984u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x19B990u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x19B9A0u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x19B9ACu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x19B9B8u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x19B9E0u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_0019BA08
template <class Env>
bool f19BA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    __m128i g1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x19BA3Cu, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19BA4Cu, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x19BA5Cu, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x19BA6Cu, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad(sp);
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x4258D8u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x19B780u, 0x19BAF8u, {I(p), I(i), I(sp), I((sp + 0x10u))}); // func_0019B780
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x4258D8u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x4258D8u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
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

// ---- src/cod/0019bbb8.c

// cOm2e__ctor
template <class Env>
bool f19BBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19BBE0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x4258F0u);
    i = 11;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19BC10u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019aa20.c

// cOm2e__dtor
template <class Env>
bool f19BC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4258F0u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19BC7Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19BC8Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019bca0.c

// cOmHitVolume_setupLongBox
template <class Env>
bool f19BCA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19BCC0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 4.0f;
    cb = one;
    cc = 2.0f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x14u), cb);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19BD24u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19BD54u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.put32((p + 0x608u), (p + 0x620u));
    c.put8((p + 0x60Cu), 12);
    c.put32((p + 0x5ECu), 7);
    c.put32((p + 0x5E8u), 0);
    c.put16((p + 0x5F4u), (-1));
    c.put32((p + 0x5E4u), 0);
    c.put32((p + 0x5F0u), 0);
    c.put16((p + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19BD98u, {I(p)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019BDB8
template <class Env>
bool f19BDB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19BDC8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019be28.c

// cOm2f__ctor
template <class Env>
bool f19BE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19BE50u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x4259D8u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19BE80u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019aa20.c

// cOm2f__dtor
template <class Env>
bool f19BEB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4259D8u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19BEECu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19BEFCu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019bf10.c

// cOm2f_Initialize
template <class Env>
bool f19BF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19BF30u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 1.4f);
    c.putF((sp + 0x4u), 2.2f);
    c.putF((sp + 0x8u), 1.4f);
    c.putF((sp + 0x14u), 2.2f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.4f);
    c.putF((sp + 0x18u), 1.4f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19BF9Cu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19BFCCu, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 8);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19C010u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019C030
template <class Env>
bool f19C030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19C040u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001365b8.c

// VoiceFighter_playHitVoice
template <class Env>
bool f19C050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x5F6u))) >= 0)
    {
        c.call(0x2CBA48u, 0x19C090u, {I(0x5FEE00u), I(2), I16(c.s16((self + 0x5F6u))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    c.call(0x2CBA48u, 0x19C0B4u, {I(0x5FEE00u), I(2), I16(19), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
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

// ---- src/cod/0014e598.c

// cOm30__ctor
template <class Env>
bool f19C118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x1BFAC8u, 0x19C12Cu, {I(self)}); // func_001BFAC8
    c.put32((self + 0x214u), 0x425AC0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aa20.c

// cOm30__dtor
template <class Env>
bool f19C150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425AC0u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19C18Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1BFB00u, 0x19C19Cu, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/00185bd0.c

// SpawnDamageTakeVolumeE
template <class Env>
bool f19C1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19C1D0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 0.84f;
    cb = 1.356f;
    cc = 0.84f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19C24Cu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19C27Cu, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x19C290u, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019C2B0
template <class Env>
bool f19C2B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x19C2C0u, {}); // StateObj_runHandler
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

// ---- src/cod/0019c320.c

// cOm31__ctor
template <class Env>
bool f19C320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x19C348u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x425B90u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19C378u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019aa20.c

// cOm31__dtor
template <class Env>
bool f19C3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x425B90u);
    c.call(0x1BBF00u, 0x19C3C4u, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00166638.c

// DoorBox_initWithBoxC
template <class Env>
bool f19C3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t rec{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19C3F0u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.5f;
    cb = 2.4f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x20u), (fmul(fneg(c.f32(sp)), 0.5f)));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19C478u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19C4A8u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x19C4DCu, {I(self)}); // cOmDoor_setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7u);
    c.call(0x1BBF68u, 0x19C4F4u, {I(self)}); // func_001BBF68
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019C518
template <class Env>
bool f19C518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x19C528u, {}); // func_001BC0A0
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

// ---- src/cod/0019c588.c

// cOm32__ctor
template <class Env>
bool f19C588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x19C5B0u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x425C78u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19C5E0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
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

// ---- src/cod/0019aa20.c

// cOm32__dtor
template <class Env>
bool f19C610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425C78u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19C64Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x19C65Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00173ad8.c

// cOm32_Initialize
template <class Env>
bool f19C670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19C68Cu, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x18u), ca);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19C6F4u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x19C734u, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x19C750u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19C760u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32((sp + 0x10u), t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32((sp + 0x10u), t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aa20.c

// func_0019C980
template <class Env>
bool f19C980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x19C998u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0019aba8.c

// Tramp_func_001B79B0_0019CD80
template <class Env>
bool f19CD80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x19CD90u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0019cda0.c

// func_0019CDA0
template <class Env>
bool f19CDA0(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x19CE70u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x19CE90u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x19CEA4u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x19CEB8u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x19CECCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x19CEE0u, {}); // fRand1_1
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
    c.call(0x16F640u, 0x19CF50u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x19CF5Cu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x19CF68u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x19CF78u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x19CF84u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x19CF90u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x19CFB8u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_0019CFE0
template <class Env>
bool f19CFE0(Env &env, R5900Context *ctx)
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
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x19D00Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x19D020u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x19D030u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x19D040u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x19D050u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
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
    c.call(0x149EB8u, 0x19D138u, {I(p)}); // cModel_calcParts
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
            c.call(0x19CDA0u, 0x19D1B0u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0019CDA0
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0019d1e8.c

// ResetObjState_19D1E8
template <class Env>
bool f19D1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t tmp{};
    uint32_t sub_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    tmp = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    sub_ = c.u32((a0 + 0x650u));
    c.put32((a0 + 0x5B0u), tmp);
    if (sub_ != 0x0u)
    {
        c.call(0x1FD668u, 0x19D21Cu, {I(sub_), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x19D230u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x19D238u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/001599b0.c

// cOmBase_startKnockStep
template <class Env>
bool f19D248(Env &env, R5900Context *ctx)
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
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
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

// InitObjVu0Fields_19D340
template <class Env>
bool f19D340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x19D368u, {I(a0)}); // func_001BBEB8
    c.put32((a0 + 0x214u), 0x425D48u);
    p = (a0 + 0x650u);
    i = 6;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19D398u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019d3c8.c

// cOm33__dtor
template <class Env>
bool f19D3C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x425D48u);
    c.call(0x1BBF00u, 0x19D3E4u, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001673d0.c

// DoorBox_initWithBoxD
template <class Env>
bool f19D3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t rec{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19D410u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.5f;
    cb = 3.1f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x20u), (fmul(fneg(c.f32(sp)), 0.5f)));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19D498u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19D4C8u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x19D4FCu, {I(self)}); // cOmDoor_setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7u);
    c.call(0x1BBF68u, 0x19D514u, {I(self)}); // func_001BBF68
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019D538
template <class Env>
bool f19D538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x19D548u, {}); // func_001BC0A0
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

// InitObjVtable_19D5A8
template <class Env>
bool f19D5A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x19D5BCu, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), 0x425E10u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeObjResource_19D5E0
template <class Env>
bool f19D5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425E10u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x19D61Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0u);
    }
    c.call(0x1BFB00u, 0x19D62Cu, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/00150138.c

// SpawnDamageTakeVolumeF
template <class Env>
bool f19D640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19D660u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.0f;
    cb = 1.36f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19D6DCu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19D70Cu, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x19D720u, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019D740
template <class Env>
bool f19D740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x19D750u, {}); // StateObj_runHandler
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

// SetObjVtable_19D7B0
template <class Env>
bool f19D7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x19D7C4u, {I(a0)}); // func_001BFAC8
    c.put32((a0 + 0x214u), 0x425EE0u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019d7e8.c

// ClearObjResource_19D7E8
template <class Env>
bool f19D7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425EE0u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x19D824u, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0u);
    }
    c.call(0x1BFB00u, 0x19D834u, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/00185bd0.c

// SpawnDamageTakeVolumeD
template <class Env>
bool f19D848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19D868u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.6f;
    cb = 1.5f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19D8ECu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19D91Cu, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x19D930u, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019D950
template <class Env>
bool f19D950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x19D960u, {}); // StateObj_runHandler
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

// InitObjVu0Block_19D9C0
template <class Env>
bool f19D9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19D9E8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    p = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x425FB0u);
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19DA18u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ClearObjSlot_19DA48
template <class Env>
bool f19DA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x425FB0u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19DA84u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19DA94u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019daa8.c

// cOm36_Initialize
template <class Env>
bool f19DAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19DAC8u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 1.3f);
    c.putF((sp + 0x4u), 1.9f);
    c.putF((sp + 0x8u), 0.8f);
    c.putF((sp + 0x10u), 1.3f);
    c.putF((sp + 0x14u), 1.9f);
    c.putF((sp + 0x18u), 0.8f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19DB40u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19DB70u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 5);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19DBB4u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019DBD8
template <class Env>
bool f19DBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19DBE8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitVu0ObjBlock_19DC48
template <class Env>
bool f19DC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19DC70u, {I(a0)}); // InitVtable214_429C80_1C27E8
    p = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x426098u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19DCA0u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetObjSlotResource_19DCD0
template <class Env>
bool f19DCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426098u));
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19DD0Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19DD1Cu, {I(a0), I(static_cast<uint32_t>(a1))}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019dd30.c

// cOmHitVolume_setupBox08x46x08
template <class Env>
bool f19DD30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19DD50u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 0.8f;
    cb = 4.6f;
    cc = 0.8f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x18u), cc);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), (fmul(c.f32((sp + 0x8u)), 0.5f)));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19DDCCu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19DDFCu, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 6);
    c.put32((self + 0x5ECu), 7);
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19DE40u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019DE60
template <class Env>
bool f19DE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19DE70u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// ---- src/cod/0019ded0.c

// InitVu0ObjData_19DED0
template <class Env>
bool f19DED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19DEF8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426180u));
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19DF28u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ClearObjVu0Resource_19DF58
template <class Env>
bool f19DF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426180u));
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19DF94u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19DFA4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019dfb8.c

// cOm38_Initialize
template <class Env>
bool f19DFB8(Env &env, R5900Context *ctx)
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
    c.call(0x1B6FB8u, 0x19DFDCu, {I(em)}); // func_001B6FB8
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, 0.6f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 0.6f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 0.6f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((sp + 0x18u), 0.6f);
    c.putF((t + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19E040u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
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
        c.call(0x1FD9D8u, 0x19E074u, {I(slot), I((em + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x19E084u, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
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
        c.call(0x1FDAF0u, 0x19E0B4u, {I(give), I((em + 0x80u)), I(ov)}, {1.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 50);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x19E0D4u, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
        t3 = c.u32((em + 0x604u));
        c.put32(t3, c.s32(t3) | 1);
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19E128u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019E150
template <class Env>
bool f19E150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E160u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjVu0Array_19E1C0
template <class Env>
bool f19E1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E1E8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x426268u);
    i = 3;
    s0 = (a0 + 0x620u);
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19E218u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            i = sub(i, 1);
            s0 = s0 + static_cast<uint32_t>(96);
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

// ResetObjVtableAndFree_19E248
template <class Env>
bool f19E248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x426268u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x19E284u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19E294u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00170050.c

// cOmHitVolume_setupThinBox
template <class Env>
bool f19E2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19E2C8u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 2.4f;
    cb = 1.1f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x18u), cc);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19E340u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19E370u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 4);
    c.put32((self + 0x5ECu), 7);
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19E3B4u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019E3D8
template <class Env>
bool f19E3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E3E8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_19E448
template <class Env>
bool f19E448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E470u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x426350u);
    i = 9;
    s0 = (a0 + 0x620u);
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x19E4A0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            i = sub(i, 1);
            s0 = s0 + static_cast<uint32_t>(96);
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

// ---- src/cod/0019e4d0.c

// ResetObjVtableAndFree_19E4D0
template <class Env>
bool f19E4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426350u));
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19E50Cu, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19E51Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019e530.c

// cOm3a_Initialize
template <class Env>
bool f19E530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19E550u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 3.4f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 2.0f);
    c.putF((sp + 0x10u), 3.4f);
    c.putF((sp + 0x18u), 2.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19E5B8u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19E5E8u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 10);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19E62Cu, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019E650
template <class Env>
bool f19E650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E660u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_19E6C0
template <class Env>
bool f19E6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E6E8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    p = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x426438u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19E718u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetObjVtableAndFree_19E748
template <class Env>
bool f19E748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426438u));
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x19E784u, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19E794u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019e7a8.c

// cOm3b_Initialize
template <class Env>
bool f19E7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19E7C8u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 0.8f);
    c.putF((sp + 0x4u), 1.15f);
    c.putF((sp + 0x8u), 0.8f);
    c.putF((sp + 0x14u), 1.15f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 0.8f);
    c.putF((sp + 0x18u), 0.8f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19E834u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19E864u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19E8A8u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019E8C8
template <class Env>
bool f19E8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19E8D8u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_19E938
template <class Env>
bool f19E938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19E960u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426520u));
    p = (a0 + 0x620u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19E990u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetObjVtableAndFree_19E9C0
template <class Env>
bool f19E9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426520u));
    v = c.u32((a0 + 0x600u));
    if (v != 0x0u)
    {
        c.call(0x1FE278u, 0x19E9FCu, {I(0x574380u), I(v)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19EA0Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00193050.c

// cOmHitVolume_setupBox15x11x12
template <class Env>
bool f19EA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19EA40u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.5f;
    cb = 1.1f;
    cc = 1.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x18u), cc);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19EAB4u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19EAE4u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 6);
    c.put32((self + 0x5ECu), 7);
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x19EB28u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019aba8.c

// func_0019EB48
template <class Env>
bool f19EB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19EB58u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_19EBB8
template <class Env>
bool f19EBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19EBE0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x426608u));
    p = (a0 + 0x620u);
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19EC10u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019ec40.c

// ResetObjVtableAndFree_19EC40
template <class Env>
bool f19EC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x426608u);
    p = c.u32((a0 + 0x600u));
    if (p != 0)
    {
        c.call(0x1FE278u, 0x19EC7Cu, {I(0x574380u), I(p)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19EC8Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019eca0.c

// cOm3d_Initialize
template <class Env>
bool f19ECA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19ECC0u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 0.6f);
    c.putF((sp + 0x4u), 0.7f);
    c.putF((sp + 0x8u), 0.6f);
    c.putF((sp + 0x14u), 0.7f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 0.6f);
    c.putF((sp + 0x18u), 0.6f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19ED2Cu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19ED5Cu, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 4);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F6u), 15);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put32((em + 0x5ECu), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19EDA0u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_0019EDC0
template <class Env>
bool f19EDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19EDD0u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_19EE30
template <class Env>
bool f19EE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x620u);
    c.call(0x1C27E8u, 0x19EE58u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x4266F0u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19EE88u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ResetObjVtableAndFree_19EEB8
template <class Env>
bool f19EEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4266F0u);
    p = c.u32((a0 + 0x600u));
    if (p != 0)
    {
        c.call(0x1FE278u, 0x19EEF4u, {I(0x574380u), I(p)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19EF04u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019ef18.c

// cOm3e_Initialize
template <class Env>
bool f19EF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19EF38u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 0.6f);
    c.putF((sp + 0x4u), 0.7f);
    c.putF((sp + 0x8u), 0.6f);
    c.putF((sp + 0x14u), 0.7f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 0.6f);
    c.putF((sp + 0x18u), 0.6f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x19EFA4u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x19EFD4u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x19F018u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019edc0.c

// func_0019F038
template <class Env>
bool f19F038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x19F048u, {I(self)}); // cOmBase_tickModeTableSkip381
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

// InitObjSlots_19F0A8
template <class Env>
bool f19F0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x660u);
    c.call(0x1C7D98u, 0x19F0D0u, {I(a0)}); // func_001C7D98
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4267F8u));
    i = 12;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19F100u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            i = sub(i, 1);
            p = p + static_cast<uint32_t>(96);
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

// ResetObjVtableAndFree_19F130
template <class Env>
bool f19F130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x4267F8u));
    p = c.u32((a0 + 0x650u));
    if (p != 0x0u)
    {
        c.call(0x1FE278u, 0x19F16Cu, {I(0x574380u), I(p)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x19F17Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/0019f190.c

// cOm3f_Initialize
template <class Env>
bool f19F190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    uint32_t mp{};
    uint32_t mq{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19F1B0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.0568f;
    cb = 2.1174f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), ca);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x19F21Cu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x19F24Cu, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x14B6F8u, 0x19F264u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<int32_t>(c.v0());
    mp = static_cast<uint32_t>(t2);
    c.put32((mp + 0x380u), c.s32((mp + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x19F27Cu, {I(p), I(1)}); // cModel_getMeshPtr
    t3 = static_cast<int32_t>(c.v0());
    mq = static_cast<uint32_t>(t3);
    c.put32((mq + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((mq + 0x380u))) & 0xFFFFFFFEu));
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t4;
                c.put32((sp + 0x10u), t4);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t5, c.s32(t5) | 8);
                t6 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t6;
                c.put32((sp + 0x10u), t6);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t7 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t7, c.s32(t7) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 13) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0019d3c8.c

// func_0019F4B0
template <class Env>
bool f19F4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x19F4C8u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0019edc0.c

// Tramp_func_001B79B0_0019F8B0
template <class Env>
bool f19F8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x19F8C0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0019cda0.c

// func_0019F8D0
template <class Env>
bool f19F8D0(Env &env, R5900Context *ctx)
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
    c.call(0x31D020u, 0x19F9A0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x19F9C0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x19F9E0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x19F9F4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x19FA08u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x19FA1Cu, {}); // fRand1_1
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
    c.call(0x16F640u, 0x19FA8Cu, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x19FA98u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x19FAA4u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x19FAB4u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x19FAC0u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x19FACCu, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x19FAF4u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_0019FB20
template <class Env>
bool f19FB20(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    __m128i g9{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x19FB4Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x14B6F8u, 0x19FB58u, {I(p), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.s32((t1 + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x19FB74u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t2 + 0x380u))) & 0xFFFFFFFEu));
    c.call(0x14B6F8u, 0x19FB94u, {I(p), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 0x2000);
    c.call(0x14B6F8u, 0x19FBACu, {I(p), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x2000);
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
        t5 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t5;
        c.put32(sp, t5);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t6 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t6, c.s32(t6) & m1);
        t7 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t7;
        c.put32(sp, t7);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t8 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t8, c.s32(t8) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 13) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x19FCA0u, {I(p)}); // cModel_calcParts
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
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g9));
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
        if (!(j < 13)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x19F8D0u, 0x19FD18u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0019F8D0
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0019fd50.c

// ClearDamageCollAndState_19FD50
template <class Env>
bool f19FD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    uint32_t x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.s32((a0 + 0x5B0u));
    x = c.u32((a0 + 0x650u));
    c.put32((a0 + 0x5B0u), ((v0 & (-9)) | 4));
    if (x != 0x0u)
    {
        c.call(0x1FD668u, 0x19FD84u, {I(x), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x19FD98u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x19FDA0u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/001746b0.c

// cOmBase_startKnockStepI
template <class Env>
bool f19FDB0(Env &env, R5900Context *ctx)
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
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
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

// Setup_Field_214_Field_620_19FEA8
template <class Env>
bool f19FEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x19FED0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    c.put32((a0 + 0x214u), 0x4268C8u);
    p = (a0 + 0x620u);
    i = 5;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            c.putQuad((p + 0x20u), vf0);
            c.putQuad((p + 0x30u), vf0);
            c.putQuad((p + 0x40u), vf0);
            c.call(0x16F640u, 0x19FF00u, {I(p), I(0)}); // Obj0000_Set_Byte_54
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// FreeActorResources_19FF30
template <class Env>
bool f19FF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4268C8u);
    v1 = c.u32((a0 + 0x600u));
    if (v1 != 0x0u)
    {
        c.call(0x1FE278u, 0x19FF6Cu, {I(0x574380u), I(v1)}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x19FF7Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0019ff90.c

// cOm40_Initialize
template <class Env>
bool f19FF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x19FFB0u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 1.2f);
    c.putF((sp + 0x4u), 1.5f);
    c.putF((sp + 0x8u), 1.2f);
    c.putF((sp + 0x14u), 1.5f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.2f);
    c.putF((sp + 0x18u), 1.2f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1A0018u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x1A0048u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 17);
    c.put16((em + 0x5F6u), 46);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x1A0090u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode19[278] = {
    {"SetStateDisabled_190068", 0x190068u, &callEntry<&f190068<kamite::native::RealEnv>>, &g_held<&f190068<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepG", 0x1900C8u, &leafEntry<&f1900C8<kamite::native::RealEnv>>, &g_held<&f1900C8<kamite::native::RealEnv>>},
    {"GetSingletonA", 0x190178u, &callEntry<&f190178<kamite::native::RealEnv>>, &g_held<&f190178<kamite::native::RealEnv>>},
    {"InitObjSlots_1901C8", 0x1901C8u, &callEntry<&f1901C8<kamite::native::RealEnv>>, &g_held<&f1901C8<kamite::native::RealEnv>>},
    {"FreeMultiSlotResources_190250", 0x190250u, &callEntry<&f190250<kamite::native::RealEnv>>, &g_held<&f190250<kamite::native::RealEnv>>},
    {"cOm11_Initialize", 0x1902F8u, &callEntry<&f1902F8<kamite::native::RealEnv>>, &g_held<&f1902F8<kamite::native::RealEnv>>},
    {"UpdateSlotHitCounters_190BF0", 0x190BF0u, &callEntry<&f190BF0<kamite::native::RealEnv>>, &g_held<&f190BF0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001915B8", 0x1915B8u, &callEntry<&f1915B8<kamite::native::RealEnv>>, &g_held<&f1915B8<kamite::native::RealEnv>>},
    {"func_001915D8", 0x1915D8u, &callEntry<&f1915D8<kamite::native::RealEnv>>, &g_held<&f1915D8<kamite::native::RealEnv>>},
    {"SetSlotEntryBitFlag_191860", 0x191860u, &callEntry<&f191860<kamite::native::RealEnv>>, &g_held<&f191860<kamite::native::RealEnv>>},
    {"func_001918D0", 0x1918D0u, &callEntry<&f1918D0<kamite::native::RealEnv>>, &g_held<&f1918D0<kamite::native::RealEnv>>},
    {"GetObjSingleton_191A60", 0x191A60u, &callEntry<&f191A60<kamite::native::RealEnv>>, &g_held<&f191A60<kamite::native::RealEnv>>},
    {"InitObjSlots_191AB0", 0x191AB0u, &callEntry<&f191AB0<kamite::native::RealEnv>>, &g_held<&f191AB0<kamite::native::RealEnv>>},
    {"ResetField214FreeField600_191B38", 0x191B38u, &callEntry<&f191B38<kamite::native::RealEnv>>, &g_held<&f191B38<kamite::native::RealEnv>>},
    {"cOm12_Initialize", 0x191B98u, &callEntry<&f191B98<kamite::native::RealEnv>>, &g_held<&f191B98<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00191CC8", 0x191CC8u, &callEntry<&f191CC8<kamite::native::RealEnv>>, &g_held<&f191CC8<kamite::native::RealEnv>>},
    {"GetObjSingleton_191CE8", 0x191CE8u, &callEntry<&f191CE8<kamite::native::RealEnv>>, &g_held<&f191CE8<kamite::native::RealEnv>>},
    {"InitObjSlots_191D38", 0x191D38u, &callEntry<&f191D38<kamite::native::RealEnv>>, &g_held<&f191D38<kamite::native::RealEnv>>},
    {"cOm13__dtor", 0x191DC0u, &callEntry<&f191DC0<kamite::native::RealEnv>>, &g_held<&f191DC0<kamite::native::RealEnv>>},
    {"cOmDoor_initWithBox", 0x191DE8u, &callEntry<&f191DE8<kamite::native::RealEnv>>, &g_held<&f191DE8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_00191F30", 0x191F30u, &callEntry<&f191F30<kamite::native::RealEnv>>, &g_held<&f191F30<kamite::native::RealEnv>>},
    {"GetObjSingleton_191F50", 0x191F50u, &callEntry<&f191F50<kamite::native::RealEnv>>, &g_held<&f191F50<kamite::native::RealEnv>>},
    {"InitObjSlots_191FA0", 0x191FA0u, &callEntry<&f191FA0<kamite::native::RealEnv>>, &g_held<&f191FA0<kamite::native::RealEnv>>},
    {"cOm14__dtor", 0x192028u, &callEntry<&f192028<kamite::native::RealEnv>>, &g_held<&f192028<kamite::native::RealEnv>>},
    {"DoorBoxObj_construct", 0x192050u, &callEntry<&f192050<kamite::native::RealEnv>>, &g_held<&f192050<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_00192198", 0x192198u, &callEntry<&f192198<kamite::native::RealEnv>>, &g_held<&f192198<kamite::native::RealEnv>>},
    {"GetOrInit_D785C18_1921B8", 0x1921B8u, &callEntry<&f1921B8<kamite::native::RealEnv>>, &g_held<&f1921B8<kamite::native::RealEnv>>},
    {"InitObjVtableFreeField604_192210", 0x192210u, &callEntry<&f192210<kamite::native::RealEnv>>, &g_held<&f192210<kamite::native::RealEnv>>},
    {"cOm15_Initialize", 0x192270u, &callEntry<&f192270<kamite::native::RealEnv>>, &g_held<&f192270<kamite::native::RealEnv>>},
    {"func_00192588", 0x192588u, &callEntry<&f192588<kamite::native::RealEnv>>, &g_held<&f192588<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001928B0", 0x1928B0u, &callEntry<&f1928B0<kamite::native::RealEnv>>, &g_held<&f1928B0<kamite::native::RealEnv>>},
    {"cOmDamaged_switchOff", 0x1928D8u, &callEntry<&f1928D8<kamite::native::RealEnv>>, &g_held<&f1928D8<kamite::native::RealEnv>>},
    {"GetOrInit_D_00785C28_192960", 0x192960u, &callEntry<&f192960<kamite::native::RealEnv>>, &g_held<&f192960<kamite::native::RealEnv>>},
    {"cOm17__ctor", 0x1929B0u, &callEntry<&f1929B0<kamite::native::RealEnv>>, &g_held<&f1929B0<kamite::native::RealEnv>>},
    {"ResetField214FreeField600B_192A38", 0x192A38u, &callEntry<&f192A38<kamite::native::RealEnv>>, &g_held<&f192A38<kamite::native::RealEnv>>},
    {"cOm17_Initialize", 0x192A98u, &callEntry<&f192A98<kamite::native::RealEnv>>, &g_held<&f192A98<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00192BC8", 0x192BC8u, &callEntry<&f192BC8<kamite::native::RealEnv>>, &g_held<&f192BC8<kamite::native::RealEnv>>},
    {"GetObjSingleton_192BE8", 0x192BE8u, &callEntry<&f192BE8<kamite::native::RealEnv>>, &g_held<&f192BE8<kamite::native::RealEnv>>},
    {"InitObjSlots_192C38", 0x192C38u, &callEntry<&f192C38<kamite::native::RealEnv>>, &g_held<&f192C38<kamite::native::RealEnv>>},
    {"ResetField214FreeField600C_192CC0", 0x192CC0u, &callEntry<&f192CC0<kamite::native::RealEnv>>, &g_held<&f192CC0<kamite::native::RealEnv>>},
    {"cOm18_Initialize", 0x192D20u, &callEntry<&f192D20<kamite::native::RealEnv>>, &g_held<&f192D20<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00192EF8", 0x192EF8u, &callEntry<&f192EF8<kamite::native::RealEnv>>, &g_held<&f192EF8<kamite::native::RealEnv>>},
    {"GetInstance_192F18", 0x192F18u, &callEntry<&f192F18<kamite::native::RealEnv>>, &g_held<&f192F18<kamite::native::RealEnv>>},
    {"InitObjSlots_192F68", 0x192F68u, &callEntry<&f192F68<kamite::native::RealEnv>>, &g_held<&f192F68<kamite::native::RealEnv>>},
    {"ResetField214FreeField600D_192FF0", 0x192FF0u, &callEntry<&f192FF0<kamite::native::RealEnv>>, &g_held<&f192FF0<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox13x19x08", 0x193050u, &callEntry<&f193050<kamite::native::RealEnv>>, &g_held<&f193050<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00193180", 0x193180u, &callEntry<&f193180<kamite::native::RealEnv>>, &g_held<&f193180<kamite::native::RealEnv>>},
    {"GetObjSingleton_1931A0", 0x1931A0u, &callEntry<&f1931A0<kamite::native::RealEnv>>, &g_held<&f1931A0<kamite::native::RealEnv>>},
    {"cOm1a__ctor", 0x1931F0u, &callEntry<&f1931F0<kamite::native::RealEnv>>, &g_held<&f1931F0<kamite::native::RealEnv>>},
    {"ResetField214FreeField600I_193278", 0x193278u, &callEntry<&f193278<kamite::native::RealEnv>>, &g_held<&f193278<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox08x17x08", 0x1932D8u, &callEntry<&f1932D8<kamite::native::RealEnv>>, &g_held<&f1932D8<kamite::native::RealEnv>>},
    {"func_001933F8", 0x1933F8u, &callEntry<&f1933F8<kamite::native::RealEnv>>, &g_held<&f1933F8<kamite::native::RealEnv>>},
    {"GetOrInit_785C68_193418", 0x193418u, &callEntry<&f193418<kamite::native::RealEnv>>, &g_held<&f193418<kamite::native::RealEnv>>},
    {"Setup_Ptr_214_VU0Array_620_193468", 0x193468u, &callEntry<&f193468<kamite::native::RealEnv>>, &g_held<&f193468<kamite::native::RealEnv>>},
    {"ResetField214FreeField600E_1934F0", 0x1934F0u, &callEntry<&f1934F0<kamite::native::RealEnv>>, &g_held<&f1934F0<kamite::native::RealEnv>>},
    {"cOm1b_Initialize", 0x193550u, &callEntry<&f193550<kamite::native::RealEnv>>, &g_held<&f193550<kamite::native::RealEnv>>},
    {"func_001936A8", 0x1936A8u, &callEntry<&f1936A8<kamite::native::RealEnv>>, &g_held<&f1936A8<kamite::native::RealEnv>>},
    {"GetInstance_1936C8", 0x1936C8u, &callEntry<&f1936C8<kamite::native::RealEnv>>, &g_held<&f1936C8<kamite::native::RealEnv>>},
    {"Setup_Field_214_Obj0000Array_620_193718", 0x193718u, &callEntry<&f193718<kamite::native::RealEnv>>, &g_held<&f193718<kamite::native::RealEnv>>},
    {"ClearSlotResources_1937A0", 0x1937A0u, &callEntry<&f1937A0<kamite::native::RealEnv>>, &g_held<&f1937A0<kamite::native::RealEnv>>},
    {"cOm1c_Initialize", 0x193800u, &callEntry<&f193800<kamite::native::RealEnv>>, &g_held<&f193800<kamite::native::RealEnv>>},
    {"func_00193928", 0x193928u, &callEntry<&f193928<kamite::native::RealEnv>>, &g_held<&f193928<kamite::native::RealEnv>>},
    {"GetBInstance_193948", 0x193948u, &callEntry<&f193948<kamite::native::RealEnv>>, &g_held<&f193948<kamite::native::RealEnv>>},
    {"InitSlotVu0Data_193998", 0x193998u, &callEntry<&f193998<kamite::native::RealEnv>>, &g_held<&f193998<kamite::native::RealEnv>>},
    {"ResetField214FreeField600F_193A20", 0x193A20u, &callEntry<&f193A20<kamite::native::RealEnv>>, &g_held<&f193A20<kamite::native::RealEnv>>},
    {"cOm1d_Initialize", 0x193A80u, &callEntry<&f193A80<kamite::native::RealEnv>>, &g_held<&f193A80<kamite::native::RealEnv>>},
    {"func_00193BB0", 0x193BB0u, &callEntry<&f193BB0<kamite::native::RealEnv>>, &g_held<&f193BB0<kamite::native::RealEnv>>},
    {"GetCInstance_193BD0", 0x193BD0u, &callEntry<&f193BD0<kamite::native::RealEnv>>, &g_held<&f193BD0<kamite::native::RealEnv>>},
    {"InitSlotVu0DataC_193C20", 0x193C20u, &callEntry<&f193C20<kamite::native::RealEnv>>, &g_held<&f193C20<kamite::native::RealEnv>>},
    {"ResetField214FreeField600G_193CA8", 0x193CA8u, &callEntry<&f193CA8<kamite::native::RealEnv>>, &g_held<&f193CA8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox24x12x02", 0x193D08u, &callEntry<&f193D08<kamite::native::RealEnv>>, &g_held<&f193D08<kamite::native::RealEnv>>},
    {"func_00193E38", 0x193E38u, &callEntry<&f193E38<kamite::native::RealEnv>>, &g_held<&f193E38<kamite::native::RealEnv>>},
    {"GetDInstance_193E58", 0x193E58u, &callEntry<&f193E58<kamite::native::RealEnv>>, &g_held<&f193E58<kamite::native::RealEnv>>},
    {"cOm1f__ctor", 0x193EA8u, &callEntry<&f193EA8<kamite::native::RealEnv>>, &g_held<&f193EA8<kamite::native::RealEnv>>},
    {"FreeMultiResource_193FD8", 0x193FD8u, &callEntry<&f193FD8<kamite::native::RealEnv>>, &g_held<&f193FD8<kamite::native::RealEnv>>},
    {"cOm1f_Initialize", 0x194080u, &callEntry<&f194080<kamite::native::RealEnv>>, &g_held<&f194080<kamite::native::RealEnv>>},
    {"NoOp_194550", 0x194550u, &leafEntry<&f194550<kamite::native::RealEnv>>, &g_held<&f194550<kamite::native::RealEnv>>},
    {"cOmBase_tickPhaseTable194558", 0x1946E0u, &callEntry<&f1946E0<kamite::native::RealEnv>>, &g_held<&f1946E0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001953C8", 0x1953C8u, &callEntry<&f1953C8<kamite::native::RealEnv>>, &g_held<&f1953C8<kamite::native::RealEnv>>},
    {"func_001953E8", 0x1953E8u, &callEntry<&f1953E8<kamite::native::RealEnv>>, &g_held<&f1953E8<kamite::native::RealEnv>>},
    {"func_00195620", 0x195620u, &callEntry<&f195620<kamite::native::RealEnv>>, &g_held<&f195620<kamite::native::RealEnv>>},
    {"FollowObj_getHitPos", 0x195850u, &callEntry<&f195850<kamite::native::RealEnv>>, &g_held<&f195850<kamite::native::RealEnv>>},
    {"cOm1f_getHitCheckPos", 0x195980u, &callEntry<&f195980<kamite::native::RealEnv>>, &g_held<&f195980<kamite::native::RealEnv>>},
    {"cOm1f_changeSetType", 0x1959A8u, &callEntry<&f1959A8<kamite::native::RealEnv>>, &g_held<&f1959A8<kamite::native::RealEnv>>},
    {"cOm1f_setStart", 0x195B30u, &leafEntry<&f195B30<kamite::native::RealEnv>>, &g_held<&f195B30<kamite::native::RealEnv>>},
    {"cOm1f_setMoveRange", 0x195B70u, &leafEntry<&f195B70<kamite::native::RealEnv>>, &g_held<&f195B70<kamite::native::RealEnv>>},
    {"cOm1f_setHomePos", 0x195B88u, &leafEntry<&f195B88<kamite::native::RealEnv>>, &g_held<&f195B88<kamite::native::RealEnv>>},
    {"GetEInstance_195BD0", 0x195BD0u, &callEntry<&f195BD0<kamite::native::RealEnv>>, &g_held<&f195BD0<kamite::native::RealEnv>>},
    {"InitSlotVu0DataB_195C20", 0x195C20u, &callEntry<&f195C20<kamite::native::RealEnv>>, &g_held<&f195C20<kamite::native::RealEnv>>},
    {"ResetField214FreeField600H_195CA8", 0x195CA8u, &callEntry<&f195CA8<kamite::native::RealEnv>>, &g_held<&f195CA8<kamite::native::RealEnv>>},
    {"cOm20_Initialize", 0x195D08u, &callEntry<&f195D08<kamite::native::RealEnv>>, &g_held<&f195D08<kamite::native::RealEnv>>},
    {"func_00195E58", 0x195E58u, &callEntry<&f195E58<kamite::native::RealEnv>>, &g_held<&f195E58<kamite::native::RealEnv>>},
    {"GetBInstance_195E78", 0x195E78u, &callEntry<&f195E78<kamite::native::RealEnv>>, &g_held<&f195E78<kamite::native::RealEnv>>},
    {"InitObjVtableField214_195ED0", 0x195ED0u, &callEntry<&f195ED0<kamite::native::RealEnv>>, &g_held<&f195ED0<kamite::native::RealEnv>>},
    {"cOm21_Initialize", 0x195EF8u, &callEntry<&f195EF8<kamite::native::RealEnv>>, &g_held<&f195EF8<kamite::native::RealEnv>>},
    {"NoOp_195FE0", 0x195FE0u, &leafEntry<&f195FE0<kamite::native::RealEnv>>, &g_held<&f195FE0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00195FE8", 0x195FE8u, &callEntry<&f195FE8<kamite::native::RealEnv>>, &g_held<&f195FE8<kamite::native::RealEnv>>},
    {"GetInstance_196008", 0x196008u, &callEntry<&f196008<kamite::native::RealEnv>>, &g_held<&f196008<kamite::native::RealEnv>>},
    {"InitObjSlotArray_196058", 0x196058u, &callEntry<&f196058<kamite::native::RealEnv>>, &g_held<&f196058<kamite::native::RealEnv>>},
    {"FreeObjSlotArray_1960E0", 0x1960E0u, &callEntry<&f1960E0<kamite::native::RealEnv>>, &g_held<&f1960E0<kamite::native::RealEnv>>},
    {"cOm22_Initialize", 0x196188u, &callEntry<&f196188<kamite::native::RealEnv>>, &g_held<&f196188<kamite::native::RealEnv>>},
    {"UpdateSlotTimerState_1968A0", 0x1968A0u, &callEntry<&f1968A0<kamite::native::RealEnv>>, &g_held<&f1968A0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00197188", 0x197188u, &callEntry<&f197188<kamite::native::RealEnv>>, &g_held<&f197188<kamite::native::RealEnv>>},
    {"func_001971A8", 0x1971A8u, &callEntry<&f1971A8<kamite::native::RealEnv>>, &g_held<&f1971A8<kamite::native::RealEnv>>},
    {"SetSlotDeadBit_197430", 0x197430u, &callEntry<&f197430<kamite::native::RealEnv>>, &g_held<&f197430<kamite::native::RealEnv>>},
    {"func_001974A0", 0x1974A0u, &callEntry<&f1974A0<kamite::native::RealEnv>>, &g_held<&f1974A0<kamite::native::RealEnv>>},
    {"GetInstanceB_197630", 0x197630u, &callEntry<&f197630<kamite::native::RealEnv>>, &g_held<&f197630<kamite::native::RealEnv>>},
    {"InitObjSlotArrayB_197680", 0x197680u, &callEntry<&f197680<kamite::native::RealEnv>>, &g_held<&f197680<kamite::native::RealEnv>>},
    {"FreeObjSlotArrayB_197708", 0x197708u, &callEntry<&f197708<kamite::native::RealEnv>>, &g_held<&f197708<kamite::native::RealEnv>>},
    {"cOm23_Initialize", 0x1977B0u, &callEntry<&f1977B0<kamite::native::RealEnv>>, &g_held<&f1977B0<kamite::native::RealEnv>>},
    {"UpdateSlotTimerStateB_197EC8", 0x197EC8u, &callEntry<&f197EC8<kamite::native::RealEnv>>, &g_held<&f197EC8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001987B0", 0x1987B0u, &callEntry<&f1987B0<kamite::native::RealEnv>>, &g_held<&f1987B0<kamite::native::RealEnv>>},
    {"func_001987D0", 0x1987D0u, &callEntry<&f1987D0<kamite::native::RealEnv>>, &g_held<&f1987D0<kamite::native::RealEnv>>},
    {"SetSlotDeadBitB_198A58", 0x198A58u, &callEntry<&f198A58<kamite::native::RealEnv>>, &g_held<&f198A58<kamite::native::RealEnv>>},
    {"func_00198AC8", 0x198AC8u, &callEntry<&f198AC8<kamite::native::RealEnv>>, &g_held<&f198AC8<kamite::native::RealEnv>>},
    {"GetInstanceC_198C58", 0x198C58u, &callEntry<&f198C58<kamite::native::RealEnv>>, &g_held<&f198C58<kamite::native::RealEnv>>},
    {"InitObjVtableC_198CA8", 0x198CA8u, &callEntry<&f198CA8<kamite::native::RealEnv>>, &g_held<&f198CA8<kamite::native::RealEnv>>},
    {"FreeObjSlotC_198CE0", 0x198CE0u, &callEntry<&f198CE0<kamite::native::RealEnv>>, &g_held<&f198CE0<kamite::native::RealEnv>>},
    {"cOm24_Initialize", 0x198D40u, &callEntry<&f198D40<kamite::native::RealEnv>>, &g_held<&f198D40<kamite::native::RealEnv>>},
    {"func_00198F48", 0x198F48u, &callEntry<&f198F48<kamite::native::RealEnv>>, &g_held<&f198F48<kamite::native::RealEnv>>},
    {"GetInstanceD_198F68", 0x198F68u, &callEntry<&f198F68<kamite::native::RealEnv>>, &g_held<&f198F68<kamite::native::RealEnv>>},
    {"InitObjSlotArrayD_198FB8", 0x198FB8u, &callEntry<&f198FB8<kamite::native::RealEnv>>, &g_held<&f198FB8<kamite::native::RealEnv>>},
    {"FreeObjSlotD_199040", 0x199040u, &callEntry<&f199040<kamite::native::RealEnv>>, &g_held<&f199040<kamite::native::RealEnv>>},
    {"SpawnDamageVolumeAndFlagParts_B", 0x1990A0u, &callEntry<&f1990A0<kamite::native::RealEnv>>, &g_held<&f1990A0<kamite::native::RealEnv>>},
    {"UpdateSlotHpState_1993C8", 0x1993C8u, &callEntry<&f1993C8<kamite::native::RealEnv>>, &g_held<&f1993C8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001997C8", 0x1997C8u, &callEntry<&f1997C8<kamite::native::RealEnv>>, &g_held<&f1997C8<kamite::native::RealEnv>>},
    {"func_001997E8", 0x1997E8u, &callEntry<&f1997E8<kamite::native::RealEnv>>, &g_held<&f1997E8<kamite::native::RealEnv>>},
    {"func_00199A38", 0x199A38u, &callEntry<&f199A38<kamite::native::RealEnv>>, &g_held<&f199A38<kamite::native::RealEnv>>},
    {"ClearObjActiveFlag_199C68", 0x199C68u, &callEntry<&f199C68<kamite::native::RealEnv>>, &g_held<&f199C68<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepH", 0x199CC8u, &leafEntry<&f199CC8<kamite::native::RealEnv>>, &g_held<&f199CC8<kamite::native::RealEnv>>},
    {"GetInstanceE_199D70", 0x199D70u, &callEntry<&f199D70<kamite::native::RealEnv>>, &g_held<&f199D70<kamite::native::RealEnv>>},
    {"InitObjVtableE_199DC0", 0x199DC0u, &callEntry<&f199DC0<kamite::native::RealEnv>>, &g_held<&f199DC0<kamite::native::RealEnv>>},
    {"FreeObjSlotE_199DF8", 0x199DF8u, &callEntry<&f199DF8<kamite::native::RealEnv>>, &g_held<&f199DF8<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeG", 0x199E58u, &callEntry<&f199E58<kamite::native::RealEnv>>, &g_held<&f199E58<kamite::native::RealEnv>>},
    {"func_00199F60", 0x199F60u, &callEntry<&f199F60<kamite::native::RealEnv>>, &g_held<&f199F60<kamite::native::RealEnv>>},
    {"cOm26__tf", 0x199F80u, &callEntry<&f199F80<kamite::native::RealEnv>>, &g_held<&f199F80<kamite::native::RealEnv>>},
    {"cOm27__ctor", 0x199FD0u, &callEntry<&f199FD0<kamite::native::RealEnv>>, &g_held<&f199FD0<kamite::native::RealEnv>>},
    {"cOm27__dtor", 0x19A058u, &callEntry<&f19A058<kamite::native::RealEnv>>, &g_held<&f19A058<kamite::native::RealEnv>>},
    {"cOm27_Initialize", 0x19A0B8u, &callEntry<&f19A0B8<kamite::native::RealEnv>>, &g_held<&f19A0B8<kamite::native::RealEnv>>},
    {"func_0019A1D0", 0x19A1D0u, &callEntry<&f19A1D0<kamite::native::RealEnv>>, &g_held<&f19A1D0<kamite::native::RealEnv>>},
    {"cOm27__tf", 0x19A1F0u, &callEntry<&f19A1F0<kamite::native::RealEnv>>, &g_held<&f19A1F0<kamite::native::RealEnv>>},
    {"cOm28__ctor", 0x19A240u, &callEntry<&f19A240<kamite::native::RealEnv>>, &g_held<&f19A240<kamite::native::RealEnv>>},
    {"cOm28__dtor", 0x19A2C8u, &callEntry<&f19A2C8<kamite::native::RealEnv>>, &g_held<&f19A2C8<kamite::native::RealEnv>>},
    {"cOm28_Initialize", 0x19A328u, &callEntry<&f19A328<kamite::native::RealEnv>>, &g_held<&f19A328<kamite::native::RealEnv>>},
    {"func_0019A438", 0x19A438u, &callEntry<&f19A438<kamite::native::RealEnv>>, &g_held<&f19A438<kamite::native::RealEnv>>},
    {"cOm28__tf", 0x19A458u, &callEntry<&f19A458<kamite::native::RealEnv>>, &g_held<&f19A458<kamite::native::RealEnv>>},
    {"cOm29__ctor", 0x19A4A8u, &callEntry<&f19A4A8<kamite::native::RealEnv>>, &g_held<&f19A4A8<kamite::native::RealEnv>>},
    {"cOm29__dtor", 0x19A530u, &callEntry<&f19A530<kamite::native::RealEnv>>, &g_held<&f19A530<kamite::native::RealEnv>>},
    {"cOm29_Initialize", 0x19A590u, &callEntry<&f19A590<kamite::native::RealEnv>>, &g_held<&f19A590<kamite::native::RealEnv>>},
    {"func_0019A6B0", 0x19A6B0u, &callEntry<&f19A6B0<kamite::native::RealEnv>>, &g_held<&f19A6B0<kamite::native::RealEnv>>},
    {"cOm29__tf", 0x19A6D0u, &callEntry<&f19A6D0<kamite::native::RealEnv>>, &g_held<&f19A6D0<kamite::native::RealEnv>>},
    {"cOm2a__ctor", 0x19A720u, &callEntry<&f19A720<kamite::native::RealEnv>>, &g_held<&f19A720<kamite::native::RealEnv>>},
    {"cOm2a__dtor", 0x19A7A8u, &callEntry<&f19A7A8<kamite::native::RealEnv>>, &g_held<&f19A7A8<kamite::native::RealEnv>>},
    {"cOm2a_Initialize", 0x19A808u, &callEntry<&f19A808<kamite::native::RealEnv>>, &g_held<&f19A808<kamite::native::RealEnv>>},
    {"func_0019A928", 0x19A928u, &callEntry<&f19A928<kamite::native::RealEnv>>, &g_held<&f19A928<kamite::native::RealEnv>>},
    {"cOm2a__tf", 0x19A948u, &callEntry<&f19A948<kamite::native::RealEnv>>, &g_held<&f19A948<kamite::native::RealEnv>>},
    {"cOm2b__ctor", 0x19A998u, &callEntry<&f19A998<kamite::native::RealEnv>>, &g_held<&f19A998<kamite::native::RealEnv>>},
    {"cOm2b__dtor", 0x19AA20u, &callEntry<&f19AA20<kamite::native::RealEnv>>, &g_held<&f19AA20<kamite::native::RealEnv>>},
    {"cOm2b_Initialize", 0x19AA80u, &callEntry<&f19AA80<kamite::native::RealEnv>>, &g_held<&f19AA80<kamite::native::RealEnv>>},
    {"func_0019ABA8", 0x19ABA8u, &callEntry<&f19ABA8<kamite::native::RealEnv>>, &g_held<&f19ABA8<kamite::native::RealEnv>>},
    {"cOm2b__tf", 0x19ABC8u, &callEntry<&f19ABC8<kamite::native::RealEnv>>, &g_held<&f19ABC8<kamite::native::RealEnv>>},
    {"cOm2c__ctor", 0x19AC18u, &callEntry<&f19AC18<kamite::native::RealEnv>>, &g_held<&f19AC18<kamite::native::RealEnv>>},
    {"cOm2c__dtor", 0x19ACA0u, &callEntry<&f19ACA0<kamite::native::RealEnv>>, &g_held<&f19ACA0<kamite::native::RealEnv>>},
    {"cOm2c_Initialize", 0x19AD00u, &callEntry<&f19AD00<kamite::native::RealEnv>>, &g_held<&f19AD00<kamite::native::RealEnv>>},
    {"func_0019AE28", 0x19AE28u, &callEntry<&f19AE28<kamite::native::RealEnv>>, &g_held<&f19AE28<kamite::native::RealEnv>>},
    {"cOm2c__tf", 0x19AE48u, &callEntry<&f19AE48<kamite::native::RealEnv>>, &g_held<&f19AE48<kamite::native::RealEnv>>},
    {"cOm2d__ctor", 0x19AE98u, &callEntry<&f19AE98<kamite::native::RealEnv>>, &g_held<&f19AE98<kamite::native::RealEnv>>},
    {"cOm2d__dtor", 0x19AF20u, &callEntry<&f19AF20<kamite::native::RealEnv>>, &g_held<&f19AF20<kamite::native::RealEnv>>},
    {"cOm2d_Initialize", 0x19AF80u, &callEntry<&f19AF80<kamite::native::RealEnv>>, &g_held<&f19AF80<kamite::native::RealEnv>>},
    {"func_0019B458", 0x19B458u, &callEntry<&f19B458<kamite::native::RealEnv>>, &g_held<&f19B458<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0019B760", 0x19B760u, &callEntry<&f19B760<kamite::native::RealEnv>>, &g_held<&f19B760<kamite::native::RealEnv>>},
    {"func_0019B780", 0x19B780u, &callEntry<&f19B780<kamite::native::RealEnv>>, &g_held<&f19B780<kamite::native::RealEnv>>},
    {"func_0019BA08", 0x19BA08u, &callEntry<&f19BA08<kamite::native::RealEnv>>, &g_held<&f19BA08<kamite::native::RealEnv>>},
    {"cOm2d__tf", 0x19BB68u, &callEntry<&f19BB68<kamite::native::RealEnv>>, &g_held<&f19BB68<kamite::native::RealEnv>>},
    {"cOm2e__ctor", 0x19BBB8u, &callEntry<&f19BBB8<kamite::native::RealEnv>>, &g_held<&f19BBB8<kamite::native::RealEnv>>},
    {"cOm2e__dtor", 0x19BC40u, &callEntry<&f19BC40<kamite::native::RealEnv>>, &g_held<&f19BC40<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupLongBox", 0x19BCA0u, &callEntry<&f19BCA0<kamite::native::RealEnv>>, &g_held<&f19BCA0<kamite::native::RealEnv>>},
    {"func_0019BDB8", 0x19BDB8u, &callEntry<&f19BDB8<kamite::native::RealEnv>>, &g_held<&f19BDB8<kamite::native::RealEnv>>},
    {"cOm2e__tf", 0x19BDD8u, &callEntry<&f19BDD8<kamite::native::RealEnv>>, &g_held<&f19BDD8<kamite::native::RealEnv>>},
    {"cOm2f__ctor", 0x19BE28u, &callEntry<&f19BE28<kamite::native::RealEnv>>, &g_held<&f19BE28<kamite::native::RealEnv>>},
    {"cOm2f__dtor", 0x19BEB0u, &callEntry<&f19BEB0<kamite::native::RealEnv>>, &g_held<&f19BEB0<kamite::native::RealEnv>>},
    {"cOm2f_Initialize", 0x19BF10u, &callEntry<&f19BF10<kamite::native::RealEnv>>, &g_held<&f19BF10<kamite::native::RealEnv>>},
    {"func_0019C030", 0x19C030u, &callEntry<&f19C030<kamite::native::RealEnv>>, &g_held<&f19C030<kamite::native::RealEnv>>},
    {"VoiceFighter_playHitVoice", 0x19C050u, &callEntry<&f19C050<kamite::native::RealEnv>>, &g_held<&f19C050<kamite::native::RealEnv>>},
    {"cOm2f__tf", 0x19C0C8u, &callEntry<&f19C0C8<kamite::native::RealEnv>>, &g_held<&f19C0C8<kamite::native::RealEnv>>},
    {"cOm30__ctor", 0x19C118u, &callEntry<&f19C118<kamite::native::RealEnv>>, &g_held<&f19C118<kamite::native::RealEnv>>},
    {"cOm30__dtor", 0x19C150u, &callEntry<&f19C150<kamite::native::RealEnv>>, &g_held<&f19C150<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeE", 0x19C1B0u, &callEntry<&f19C1B0<kamite::native::RealEnv>>, &g_held<&f19C1B0<kamite::native::RealEnv>>},
    {"func_0019C2B0", 0x19C2B0u, &callEntry<&f19C2B0<kamite::native::RealEnv>>, &g_held<&f19C2B0<kamite::native::RealEnv>>},
    {"cOm30__tf", 0x19C2D0u, &callEntry<&f19C2D0<kamite::native::RealEnv>>, &g_held<&f19C2D0<kamite::native::RealEnv>>},
    {"cOm31__ctor", 0x19C320u, &callEntry<&f19C320<kamite::native::RealEnv>>, &g_held<&f19C320<kamite::native::RealEnv>>},
    {"cOm31__dtor", 0x19C3A8u, &callEntry<&f19C3A8<kamite::native::RealEnv>>, &g_held<&f19C3A8<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxC", 0x19C3D0u, &callEntry<&f19C3D0<kamite::native::RealEnv>>, &g_held<&f19C3D0<kamite::native::RealEnv>>},
    {"func_0019C518", 0x19C518u, &callEntry<&f19C518<kamite::native::RealEnv>>, &g_held<&f19C518<kamite::native::RealEnv>>},
    {"cOm31__tf", 0x19C538u, &callEntry<&f19C538<kamite::native::RealEnv>>, &g_held<&f19C538<kamite::native::RealEnv>>},
    {"cOm32__ctor", 0x19C588u, &callEntry<&f19C588<kamite::native::RealEnv>>, &g_held<&f19C588<kamite::native::RealEnv>>},
    {"cOm32__dtor", 0x19C610u, &callEntry<&f19C610<kamite::native::RealEnv>>, &g_held<&f19C610<kamite::native::RealEnv>>},
    {"cOm32_Initialize", 0x19C670u, &callEntry<&f19C670<kamite::native::RealEnv>>, &g_held<&f19C670<kamite::native::RealEnv>>},
    {"func_0019C980", 0x19C980u, &callEntry<&f19C980<kamite::native::RealEnv>>, &g_held<&f19C980<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0019CD80", 0x19CD80u, &callEntry<&f19CD80<kamite::native::RealEnv>>, &g_held<&f19CD80<kamite::native::RealEnv>>},
    {"func_0019CDA0", 0x19CDA0u, &callEntry<&f19CDA0<kamite::native::RealEnv>>, &g_held<&f19CDA0<kamite::native::RealEnv>>},
    {"func_0019CFE0", 0x19CFE0u, &callEntry<&f19CFE0<kamite::native::RealEnv>>, &g_held<&f19CFE0<kamite::native::RealEnv>>},
    {"ResetObjState_19D1E8", 0x19D1E8u, &callEntry<&f19D1E8<kamite::native::RealEnv>>, &g_held<&f19D1E8<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStep", 0x19D248u, &leafEntry<&f19D248<kamite::native::RealEnv>>, &g_held<&f19D248<kamite::native::RealEnv>>},
    {"GetTypeDesc_19D2F0", 0x19D2F0u, &callEntry<&f19D2F0<kamite::native::RealEnv>>, &g_held<&f19D2F0<kamite::native::RealEnv>>},
    {"InitObjVu0Fields_19D340", 0x19D340u, &callEntry<&f19D340<kamite::native::RealEnv>>, &g_held<&f19D340<kamite::native::RealEnv>>},
    {"cOm33__dtor", 0x19D3C8u, &callEntry<&f19D3C8<kamite::native::RealEnv>>, &g_held<&f19D3C8<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxD", 0x19D3F0u, &callEntry<&f19D3F0<kamite::native::RealEnv>>, &g_held<&f19D3F0<kamite::native::RealEnv>>},
    {"func_0019D538", 0x19D538u, &callEntry<&f19D538<kamite::native::RealEnv>>, &g_held<&f19D538<kamite::native::RealEnv>>},
    {"GetObjTypeDesc_19D558", 0x19D558u, &callEntry<&f19D558<kamite::native::RealEnv>>, &g_held<&f19D558<kamite::native::RealEnv>>},
    {"InitObjVtable_19D5A8", 0x19D5A8u, &callEntry<&f19D5A8<kamite::native::RealEnv>>, &g_held<&f19D5A8<kamite::native::RealEnv>>},
    {"FreeObjResource_19D5E0", 0x19D5E0u, &callEntry<&f19D5E0<kamite::native::RealEnv>>, &g_held<&f19D5E0<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeF", 0x19D640u, &callEntry<&f19D640<kamite::native::RealEnv>>, &g_held<&f19D640<kamite::native::RealEnv>>},
    {"func_0019D740", 0x19D740u, &callEntry<&f19D740<kamite::native::RealEnv>>, &g_held<&f19D740<kamite::native::RealEnv>>},
    {"GetClassTypeInfo_19D760", 0x19D760u, &callEntry<&f19D760<kamite::native::RealEnv>>, &g_held<&f19D760<kamite::native::RealEnv>>},
    {"SetObjVtable_19D7B0", 0x19D7B0u, &callEntry<&f19D7B0<kamite::native::RealEnv>>, &g_held<&f19D7B0<kamite::native::RealEnv>>},
    {"ClearObjResource_19D7E8", 0x19D7E8u, &callEntry<&f19D7E8<kamite::native::RealEnv>>, &g_held<&f19D7E8<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeD", 0x19D848u, &callEntry<&f19D848<kamite::native::RealEnv>>, &g_held<&f19D848<kamite::native::RealEnv>>},
    {"func_0019D950", 0x19D950u, &callEntry<&f19D950<kamite::native::RealEnv>>, &g_held<&f19D950<kamite::native::RealEnv>>},
    {"GetTypeInstance_19D970", 0x19D970u, &callEntry<&f19D970<kamite::native::RealEnv>>, &g_held<&f19D970<kamite::native::RealEnv>>},
    {"InitObjVu0Block_19D9C0", 0x19D9C0u, &callEntry<&f19D9C0<kamite::native::RealEnv>>, &g_held<&f19D9C0<kamite::native::RealEnv>>},
    {"ClearObjSlot_19DA48", 0x19DA48u, &callEntry<&f19DA48<kamite::native::RealEnv>>, &g_held<&f19DA48<kamite::native::RealEnv>>},
    {"cOm36_Initialize", 0x19DAA8u, &callEntry<&f19DAA8<kamite::native::RealEnv>>, &g_held<&f19DAA8<kamite::native::RealEnv>>},
    {"func_0019DBD8", 0x19DBD8u, &callEntry<&f19DBD8<kamite::native::RealEnv>>, &g_held<&f19DBD8<kamite::native::RealEnv>>},
    {"GetClassDescriptor_19DBF8", 0x19DBF8u, &callEntry<&f19DBF8<kamite::native::RealEnv>>, &g_held<&f19DBF8<kamite::native::RealEnv>>},
    {"InitVu0ObjBlock_19DC48", 0x19DC48u, &callEntry<&f19DC48<kamite::native::RealEnv>>, &g_held<&f19DC48<kamite::native::RealEnv>>},
    {"ResetObjSlotResource_19DCD0", 0x19DCD0u, &callEntry<&f19DCD0<kamite::native::RealEnv>>, &g_held<&f19DCD0<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox08x46x08", 0x19DD30u, &callEntry<&f19DD30<kamite::native::RealEnv>>, &g_held<&f19DD30<kamite::native::RealEnv>>},
    {"func_0019DE60", 0x19DE60u, &callEntry<&f19DE60<kamite::native::RealEnv>>, &g_held<&f19DE60<kamite::native::RealEnv>>},
    {"GetSubclassDescriptor_19DE80", 0x19DE80u, &callEntry<&f19DE80<kamite::native::RealEnv>>, &g_held<&f19DE80<kamite::native::RealEnv>>},
    {"InitVu0ObjData_19DED0", 0x19DED0u, &callEntry<&f19DED0<kamite::native::RealEnv>>, &g_held<&f19DED0<kamite::native::RealEnv>>},
    {"ClearObjVu0Resource_19DF58", 0x19DF58u, &callEntry<&f19DF58<kamite::native::RealEnv>>, &g_held<&f19DF58<kamite::native::RealEnv>>},
    {"cOm38_Initialize", 0x19DFB8u, &callEntry<&f19DFB8<kamite::native::RealEnv>>, &g_held<&f19DFB8<kamite::native::RealEnv>>},
    {"func_0019E150", 0x19E150u, &callEntry<&f19E150<kamite::native::RealEnv>>, &g_held<&f19E150<kamite::native::RealEnv>>},
    {"GetTypeRegistry_19E170", 0x19E170u, &callEntry<&f19E170<kamite::native::RealEnv>>, &g_held<&f19E170<kamite::native::RealEnv>>},
    {"InitObjVu0Array_19E1C0", 0x19E1C0u, &callEntry<&f19E1C0<kamite::native::RealEnv>>, &g_held<&f19E1C0<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E248", 0x19E248u, &callEntry<&f19E248<kamite::native::RealEnv>>, &g_held<&f19E248<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupThinBox", 0x19E2A8u, &callEntry<&f19E2A8<kamite::native::RealEnv>>, &g_held<&f19E2A8<kamite::native::RealEnv>>},
    {"func_0019E3D8", 0x19E3D8u, &callEntry<&f19E3D8<kamite::native::RealEnv>>, &g_held<&f19E3D8<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19E3F8", 0x19E3F8u, &callEntry<&f19E3F8<kamite::native::RealEnv>>, &g_held<&f19E3F8<kamite::native::RealEnv>>},
    {"InitObjSlots_19E448", 0x19E448u, &callEntry<&f19E448<kamite::native::RealEnv>>, &g_held<&f19E448<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E4D0", 0x19E4D0u, &callEntry<&f19E4D0<kamite::native::RealEnv>>, &g_held<&f19E4D0<kamite::native::RealEnv>>},
    {"cOm3a_Initialize", 0x19E530u, &callEntry<&f19E530<kamite::native::RealEnv>>, &g_held<&f19E530<kamite::native::RealEnv>>},
    {"func_0019E650", 0x19E650u, &callEntry<&f19E650<kamite::native::RealEnv>>, &g_held<&f19E650<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19E670", 0x19E670u, &callEntry<&f19E670<kamite::native::RealEnv>>, &g_held<&f19E670<kamite::native::RealEnv>>},
    {"InitObjSlots_19E6C0", 0x19E6C0u, &callEntry<&f19E6C0<kamite::native::RealEnv>>, &g_held<&f19E6C0<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E748", 0x19E748u, &callEntry<&f19E748<kamite::native::RealEnv>>, &g_held<&f19E748<kamite::native::RealEnv>>},
    {"cOm3b_Initialize", 0x19E7A8u, &callEntry<&f19E7A8<kamite::native::RealEnv>>, &g_held<&f19E7A8<kamite::native::RealEnv>>},
    {"func_0019E8C8", 0x19E8C8u, &callEntry<&f19E8C8<kamite::native::RealEnv>>, &g_held<&f19E8C8<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19E8E8", 0x19E8E8u, &callEntry<&f19E8E8<kamite::native::RealEnv>>, &g_held<&f19E8E8<kamite::native::RealEnv>>},
    {"InitObjSlots_19E938", 0x19E938u, &callEntry<&f19E938<kamite::native::RealEnv>>, &g_held<&f19E938<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19E9C0", 0x19E9C0u, &callEntry<&f19E9C0<kamite::native::RealEnv>>, &g_held<&f19E9C0<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox15x11x12", 0x19EA20u, &callEntry<&f19EA20<kamite::native::RealEnv>>, &g_held<&f19EA20<kamite::native::RealEnv>>},
    {"func_0019EB48", 0x19EB48u, &callEntry<&f19EB48<kamite::native::RealEnv>>, &g_held<&f19EB48<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19EB68", 0x19EB68u, &callEntry<&f19EB68<kamite::native::RealEnv>>, &g_held<&f19EB68<kamite::native::RealEnv>>},
    {"InitObjSlots_19EBB8", 0x19EBB8u, &callEntry<&f19EBB8<kamite::native::RealEnv>>, &g_held<&f19EBB8<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19EC40", 0x19EC40u, &callEntry<&f19EC40<kamite::native::RealEnv>>, &g_held<&f19EC40<kamite::native::RealEnv>>},
    {"cOm3d_Initialize", 0x19ECA0u, &callEntry<&f19ECA0<kamite::native::RealEnv>>, &g_held<&f19ECA0<kamite::native::RealEnv>>},
    {"func_0019EDC0", 0x19EDC0u, &callEntry<&f19EDC0<kamite::native::RealEnv>>, &g_held<&f19EDC0<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19EDE0", 0x19EDE0u, &callEntry<&f19EDE0<kamite::native::RealEnv>>, &g_held<&f19EDE0<kamite::native::RealEnv>>},
    {"InitObjSlots_19EE30", 0x19EE30u, &callEntry<&f19EE30<kamite::native::RealEnv>>, &g_held<&f19EE30<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19EEB8", 0x19EEB8u, &callEntry<&f19EEB8<kamite::native::RealEnv>>, &g_held<&f19EEB8<kamite::native::RealEnv>>},
    {"cOm3e_Initialize", 0x19EF18u, &callEntry<&f19EF18<kamite::native::RealEnv>>, &g_held<&f19EF18<kamite::native::RealEnv>>},
    {"func_0019F038", 0x19F038u, &callEntry<&f19F038<kamite::native::RealEnv>>, &g_held<&f19F038<kamite::native::RealEnv>>},
    {"GetObjClassDesc_19F058", 0x19F058u, &callEntry<&f19F058<kamite::native::RealEnv>>, &g_held<&f19F058<kamite::native::RealEnv>>},
    {"InitObjSlots_19F0A8", 0x19F0A8u, &callEntry<&f19F0A8<kamite::native::RealEnv>>, &g_held<&f19F0A8<kamite::native::RealEnv>>},
    {"ResetObjVtableAndFree_19F130", 0x19F130u, &callEntry<&f19F130<kamite::native::RealEnv>>, &g_held<&f19F130<kamite::native::RealEnv>>},
    {"cOm3f_Initialize", 0x19F190u, &callEntry<&f19F190<kamite::native::RealEnv>>, &g_held<&f19F190<kamite::native::RealEnv>>},
    {"func_0019F4B0", 0x19F4B0u, &callEntry<&f19F4B0<kamite::native::RealEnv>>, &g_held<&f19F4B0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0019F8B0", 0x19F8B0u, &callEntry<&f19F8B0<kamite::native::RealEnv>>, &g_held<&f19F8B0<kamite::native::RealEnv>>},
    {"func_0019F8D0", 0x19F8D0u, &callEntry<&f19F8D0<kamite::native::RealEnv>>, &g_held<&f19F8D0<kamite::native::RealEnv>>},
    {"func_0019FB20", 0x19FB20u, &callEntry<&f19FB20<kamite::native::RealEnv>>, &g_held<&f19FB20<kamite::native::RealEnv>>},
    {"ClearDamageCollAndState_19FD50", 0x19FD50u, &callEntry<&f19FD50<kamite::native::RealEnv>>, &g_held<&f19FD50<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepI", 0x19FDB0u, &leafEntry<&f19FDB0<kamite::native::RealEnv>>, &g_held<&f19FDB0<kamite::native::RealEnv>>},
    {"GetTypeDescriptor_19FE58", 0x19FE58u, &callEntry<&f19FE58<kamite::native::RealEnv>>, &g_held<&f19FE58<kamite::native::RealEnv>>},
    {"Setup_Field_214_Field_620_19FEA8", 0x19FEA8u, &callEntry<&f19FEA8<kamite::native::RealEnv>>, &g_held<&f19FEA8<kamite::native::RealEnv>>},
    {"FreeActorResources_19FF30", 0x19FF30u, &callEntry<&f19FF30<kamite::native::RealEnv>>, &g_held<&f19FF30<kamite::native::RealEnv>>},
    {"cOm40_Initialize", 0x19FF90u, &callEntry<&f19FF90<kamite::native::RealEnv>>, &g_held<&f19FF90<kamite::native::RealEnv>>},
};
}
