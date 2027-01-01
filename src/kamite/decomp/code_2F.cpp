// Written by tools/decomp (decomp.h): the decomp's C at 0x2F0000 to 0x2FFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/002f0058.c

// func_002F0058
template <class Env>
bool f2F0058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp16__tf
template <class Env>
bool f2F0060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786478u) == 0)
    {
        c.call(0x300148u, 0x2F0084u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F009Cu, {I(0x786478u), I(0x44EB48u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786478u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2F00B8
template <class Env>
bool f2F00B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44EAB8u);
    c.call(0x2FBE28u, 0x2F00D4u, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002e3480.c

// func_002F00E0
template <class Env>
bool f2F00E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    int32_t n{};
    int32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    p = c.u32((this_ + 0x110u));
    c.putF((this_ + 0x2B0u), (fmul(c.f32((p + 0x13Cu)), 0.01f)));
    c.putF((this_ + 0x2B4u), (fmul(c.f32((p + 0x140u)), 0.01f)));
    c.putF((this_ + 0x2D0u), (fmul(c.f32((p + 0x144u)), 0.01f)));
    c.putF((this_ + 0x2C8u), (fmul(c.f32((p + 0x148u)), 0.1f)));
    c.putF((this_ + 0x2CCu), (fmul(c.f32((p + 0x14Cu)), 0.1f)));
    c.putF((this_ + 0x2DCu), (fmul(c.f32((p + 0x150u)), 0.1f)));
    n = static_cast<int32_t>(c.u8((p + 0x18Cu)));
    c.put8((this_ + 0x2E0u), static_cast<uint8_t>(n));
    c.put8((this_ + 0x2E1u), c.u8((p + 0x18Du)));
    c.put8((this_ + 0x2E2u), c.u8((p + 0x18Eu)));
    if (static_cast<uint32_t>(n) >= 3u)
    {
        c.call(0x2D9F68u, 0x2F0188u, {I(this_), I(0x44EB50u), I(static_cast<int32_t>(c.u8((this_ + 0x2E0u))))}); // func_002D9F68
    }
    c.putF((this_ + 0x2B8u), c.f32((this_ + 0x2B0u)));
    c.putF((this_ + 0x2BCu), c.f32((this_ + 0x2B4u)));
    c.putF((this_ + 0x2D4u), c.f32((this_ + 0x2D0u)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f01b8.c

// EspWobble_step
template <class Env>
bool f2F01B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F01D0u, {I(self)}); // func_002FBED0
    if (!feq(c.f32((self + 0x2C8u)), 0.0f))
    {
        c.call(0x1F7EF0u, 0x2F01F0u, {}, {c.f32((self + 0x2C0u))}); // capVu0Sin
        t1 = c.f0();
        c.putF((self + 0x2B8u), (fmul(c.f32((self + 0x2B0u)), t1)));
        c.putF((self + 0x2C0u), (fadd(c.f32((self + 0x2C0u)), c.f32((self + 0x2C8u)))));
        c.call(0x1F7D48u, 0x2F0214u, {}, {c.f32((self + 0x2C0u))}); // Adjust_theta
        t2 = c.f0();
        c.putF((self + 0x2C0u), t2);
    }
    if (!feq(c.f32((self + 0x2CCu)), 0.0f))
    {
        c.call(0x1F7FB8u, 0x2F0234u, {}, {c.f32((self + 0x2C4u))}); // capVu0Cos
        t3 = c.f0();
        c.putF((self + 0x2BCu), (fmul(c.f32((self + 0x2B4u)), t3)));
        c.putF((self + 0x2C4u), (fadd(c.f32((self + 0x2C4u)), c.f32((self + 0x2CCu)))));
        c.call(0x1F7D48u, 0x2F0258u, {}, {c.f32((self + 0x2C4u))}); // Adjust_theta
        t4 = c.f0();
        c.putF((self + 0x2C4u), t4);
    }
    if (!feq(c.f32((self + 0x2DCu)), 0.0f))
    {
        c.call(0x1F7FB8u, 0x2F0278u, {}, {c.f32((self + 0x2D8u))}); // capVu0Cos
        t5 = c.f0();
        c.putF((self + 0x2D4u), (fmul(c.f32((self + 0x2D0u)), t5)));
        c.putF((self + 0x2D8u), (fadd(c.f32((self + 0x2D8u)), c.f32((self + 0x2DCu)))));
        c.call(0x1F7D48u, 0x2F029Cu, {}, {c.f32((self + 0x2D8u))}); // Adjust_theta
        t6 = c.f0();
        c.putF((self + 0x2D8u), t6);
    }
done:
    return c.leave();
}

// ---- ntb/src/esp18.cpp

// func_002F02B8
template <class Env>
bool f2F02B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x270u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x170u; // pReg
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // corner
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // center
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // mtx
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // mtx
    [[maybe_unused]] const uint32_t o6 = sp + 0xA0u; // local
    [[maybe_unused]] const uint32_t o7 = sp + 0xE0u; // view
    [[maybe_unused]] const uint32_t o8 = sp + 0x90u; // pos
    [[maybe_unused]] const uint32_t o9 = sp + 0x90u; // local
    [[maybe_unused]] const uint32_t o10 = sp + 0xD0u; // world
    [[maybe_unused]] const uint32_t o11 = sp + 0x120u; // view
    [[maybe_unused]] const uint32_t o12 = sp + 0x110u; // pos
    [[maybe_unused]] const uint32_t o13 = sp + 0x160u; // rot
    [[maybe_unused]] const uint32_t o14 = sp + 0x90u; // world
    [[maybe_unused]] const uint32_t o15 = sp + 0xD0u; // screen
    [[maybe_unused]] const uint32_t o16 = sp + 0x90u; // pos
    [[maybe_unused]] const uint32_t o17 = sp + 0xA0u; // point
    [[maybe_unused]] const uint32_t o18 = sp + 0x50u; // s
    [[maybe_unused]] const uint32_t o19 = sp + 0x70u; // t
    [[maybe_unused]] const uint32_t o20 = sp + 0x90u; // color
    [[maybe_unused]] const uint32_t o21 = sp + 0xA0u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t z{};
    int32_t t5{};
    float rate{};
    int32_t end{};
    int32_t start{};
    float x{};
    float t6{};
    float r{};
    float t7{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint8_t t13{};
    uint8_t t14{};
    int32_t t15{};
    uint8_t t16{};
    int32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t o{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    float rateY{};
    int32_t pos{};
    int32_t t28{};
    int32_t pos_2{};
    int32_t t29{};
    int32_t pos_3{};
    int32_t t30{};
    int32_t pos_4{};
    int32_t t31{};
    int32_t pos_5{};
    int32_t t32{};
    int32_t pos_6{};
    int32_t t33{};
    int32_t pos_7{};
    int32_t t34{};
    int32_t pos_8{};
    int32_t t35{};
    int32_t pos_9{};
    int32_t t36{};
    int32_t pos_10{};
    int32_t t37{};
    uint8_t t38{};
    float rateX{};
    int32_t pos_11{};
    int32_t t39{};
    int32_t pos_12{};
    int32_t t40{};
    int32_t pos_13{};
    int32_t t41{};
    int32_t pos_14{};
    int32_t t42{};
    int32_t pos_15{};
    int32_t t43{};
    int32_t pos_16{};
    int32_t t44{};
    int32_t pos_17{};
    int32_t t45{};
    int32_t pos_18{};
    int32_t t46{};
    int32_t pos_19{};
    int32_t t47{};
    int32_t pos_20{};
    int32_t t48{};
    uint32_t self_2{};
    float s{};
    uint32_t t49{};
    uint8_t t50{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint8_t t51{};
    int32_t t52{};
    uint32_t self_3{};
    float t53{};
    uint8_t r_2{};
    uint8_t g{};
    uint8_t b{};
    uint8_t a{};
    uint8_t edge{};
    uint32_t pPacket{};
    int32_t cld{};
    int32_t th{};
    uint64_t tag{};
    uint64_t no_3{};
    uint64_t value{};
    uint64_t no_4{};
    uint64_t value_2{};
    uint8_t isMasked{};
    int32_t flag_3{};
    uint8_t t54{};
    uint64_t no_5{};
    uint64_t value_3{};
    uint64_t no_6{};
    uint64_t value_4{};
    uint64_t no_7{};
    uint64_t value_5{};
    uint64_t no_8{};
    uint64_t value_6{};
    uint64_t no_9{};
    uint64_t value_7{};
    float s_2{};
    float t{};
    uint64_t no_10{};
    uint64_t value_8{};
    uint64_t no_11{};
    uint64_t value_9{};
    uint64_t no_12{};
    uint64_t value_10{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no_13{};
    float s_3{};
    float t_2{};
    uint64_t no_14{};
    uint64_t value_11{};
    uint64_t no_15{};
    uint64_t value_12{};
    uint64_t no_16{};
    uint64_t value_13{};
    uint64_t no_17{};
    uint64_t value_14{};
    uint64_t no_18{};
    uint64_t value_15{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    t3 = ((c.u32((self + 0x114u)) != 0) && ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0));
    if (t3 != 0)
    {
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no = 7;
            {
                t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        goto done;
    }
    c.call(0x15B0F0u, 0x2F0348u, {I(0x1D0u)}); // Gp_alloc__FUi
    t4 = static_cast<uint32_t>(c.v0());
    c.put32(o0, t4);
    if (!(c.u32(o0) != 0))
    {
        goto done;
    }
    c.unset(o1, 0x40u);
    c.unset(o2, 0x10u);
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        c.call(0x2FE8A0u, 0x2F036Cu, {I(self), I(o1)}); // calcCornerFlat__7espBasePA3_i
        z = 1;
    }
    else
    {
        c.call(0x2FE0D8u, 0x2F0380u, {I(self), I(o1)}); // calcCorner__7espBasePA3_i
        t5 = static_cast<int32_t>(c.v0());
        z = t5;
        if (z < 0)
        {
            goto done;
        }
    }
    rate = 1.0f;
    end = (mul((add(static_cast<int32_t>(c.u8((self + 0x24Au))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u8((self + 0x24Au)) != 0)
    {
        start = (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2));
        if (z < start)
        {
            goto done;
        }
        if (z < end)
        {
            rate = (fdiv(toFloat((sub(z, start))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    start = (mul((sub(static_cast<int32_t>(c.u16((self + 0x276u))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u16((self + 0x276u)) != 0)
    {
        end = (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2));
        if (z > end)
        {
            goto done;
        }
        if (z > start)
        {
            x = toFloat((sub(z, end)));
            {
                t7 = fabsF(x);
                r = t7;
                t6 = r;
            }
            rate = (fdiv(t6, toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (c.u8((self + 0x24Cu)) != 0)
    {
        rate = fmul(rate, (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu)))))));
    }
    {
        if (c.u32((self + 0x120u)) != 0)
        {
            if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
            {
                c.put32((self + 0x120u), 0x0u);
            }
            else
            {
                c.call(0x307118u, 0x2F0490u, {I(c.u32((self + 0x120u)))}); // isValid__11ESP_CONTROL
                t9 = static_cast<int32_t>(c.v0());
                if (t9 == 1)
                {
                    t8 = 1u;
                    goto end4;
                }
            }
        }
        t8 = 0u;
    }
end4:;
    if (((static_cast<int32_t>(t8) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
    {
        rate = fmul(rate, c.f32((c.u32((self + 0x120u)) + 0x8u)));
    }
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
        c.unset(o4, 0x40u);
        c.call(0x2B6328u, 0x2F0508u, {I(self)}); // getLocalMatrix__5cNode
        t10 = static_cast<uint32_t>(c.v0());
        c.call(0x147528u, 0x2F0514u, {I(o4), I(t10)}); // MtxCopy__FR7cMatrixRC7cMatrix
        c.call(0x30A2B0u, 0x2F0528u, {I(o3), I(o4), I(o3)}); // sceVu0ApplyMatrix
        c.put32(o2, (add(toInt((fmul(c.f32(o3), 16.0f))), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))));
        c.put32((o2 + 0x4u), (add(toInt((fmul(c.f32((o3 + 0x4u)), 16.0f))), (shl(c.s32(0x586B80u), 4)))));
        c.put32((o2 + 0x8u), 0xFFF00);
        c.put32((o2 + 0xCu), 1);
        c.putF(0x61B648u, 1.0f);
    }
    else
    {
        c.unset(o5, 0x40u);
        c.call(0x147528u, 0x2F05C8u, {I(o5), I((c.u32(0x5CAFF0u) + 0x100u))}); // MtxCopy__FR7cMatrixRC7cMatrix
        {
            t13 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & INT32_MIN) != 0);
        }
        t15 = t13 != 0;
        if (t15 != 0)
        {
            {
                t14 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & 0x40000000) != 0);
            }
            t15 = t14 != 0;
        }
        t17 = (t15 != 0);
        if (t17 != 0)
        {
            {
                t16 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & 0x20000000) != 0);
            }
            t17 = t16 != 0;
        }
        if ((t17 != 0))
        {
            c.unset(o6, 0x40u);
            c.unset(o7, 0x40u);
            c.call(0x147528u, 0x2F0600u, {I(o7), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy__FR7cMatrixRC7cMatrix
            c.unset(o8, 0x10u);
            c.call(0x2B6160u, 0x2F0614u, {I(o8), I(self)}); // getWorldTranslation__5cNode
            {
                c.call(0x30A2B0u, 0x2F0624u, {I(o8), I(o7), I(o8)}); // sceVu0ApplyMatrix
                t19 = o8;
            }
            c.call(0x2B6328u, 0x2F0630u, {I(self)}); // getLocalMatrix__5cNode
            t20 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2F0640u, {I(o6), I(t20)}); // MtxCopy__FR7cMatrixRC7cMatrix
            c.call(0x147C40u, 0x2F064Cu, {I(o6), I(o8)}); // MtxSetTrans__FR7cMatrixRC4cVec
            c.call(0x147548u, 0x2F065Cu, {I(o5), I(o5), I(o6)}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
        }
        else
        {
            if ((c.s32((self + 0x11Cu)) & 0x40000000) != 0)
            {
                c.unset(o9, 0x40u);
                c.unset(o10, 0x40u);
                c.unset(o11, 0x40u);
                c.call(0x147528u, 0x2F0688u, {I(o11), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy__FR7cMatrixRC7cMatrix
                c.unset(o12, 0x10u);
                c.call(0x2B6160u, 0x2F0698u, {I(o12), I(self)}); // getWorldTranslation__5cNode
                {
                    c.call(0x30A2B0u, 0x2F06A8u, {I(o12), I(o11), I(o12)}); // sceVu0ApplyMatrix
                    t22 = o12;
                }
                c.call(0x2B6328u, 0x2F06B4u, {I(self)}); // getLocalMatrix__5cNode
                t23 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2F06C0u, {I(o10), I(t23)}); // MtxCopy__FR7cMatrixRC7cMatrix
                o = (c.u32(0x5CAFF0u) + 0x220u);
                {
                    vf4 = c.quad(o);
                    c.putQuad(o13, vf4);
                }
                c.putF((o13 + 0x4u), 0.0f);
                c.call(0x147B60u, 0x2F06ECu, {I(o9), I(o10), I(o13), I8(4u)}); // MtxMulRotVec__FR7cMatrixRC7cMatrixRC4cVecUc
                c.call(0x147C40u, 0x2F06FCu, {I(o9), I(o12)}); // MtxSetTrans__FR7cMatrixRC4cVec
                c.call(0x147548u, 0x2F074Cu, {I(o5), I(o5), I(o9)}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
            }
            else
            {
                c.unset(o14, 0x40u);
                c.unset(o15, 0x40u);
                c.call(0x2B61B0u, 0x2F0718u, {I(self)}); // getWorldMatrix__5cNode
                t25 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2F0724u, {I(o14), I(t25)}); // MtxCopy__FR7cMatrixRC7cMatrix
                c.call(0x147528u, 0x2F0738u, {I(o15), I(c.u32(0x5CAFF0u))}); // MtxCopy__FR7cMatrixRC7cMatrix
                c.call(0x147548u, 0x2F074Cu, {I(o5), I(o15), I(o14)}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
            }
        }
        c.putF(o16, 0.0f);
        c.putF((o16 + 0x4u), 0.0f);
        c.putF((o16 + 0x8u), 0.0f);
        c.putF((o16 + 0xCu), 1.0f);
        c.unset(o17, 0x10u);
        c.call(0x30A2B0u, 0x2F077Cu, {I(o17), I(o5), I(o16)}); // sceVu0ApplyMatrix
        c.putF(0x61B648u, (fdiv(1.0f, c.f32((o17 + 0xCu)))));
        c.call(0x30A468u, 0x2F07A0u, {I(o17), I(o17)}, {c.f32((o17 + 0xCu))}); // sceVu0DivVector
        c.call(0x30A570u, 0x2F07ACu, {I(o2), I(o17)}); // sceVu0FTOI4Vector
    }
    rateY = (fdiv(c.f32(0x3C1190u), toFloat(c.s32(0x3C1198u))));
    pos = c.s32(o1);
    {
        t28 = (sub((pos >> 4), 2048));
    }
    c.putF(o18, (fadd((fadd(c.f32((self + 0x2D4u)), (fdiv(toFloat((add(t28, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
    pos_2 = c.s32((o1 + 0x4u));
    {
        t29 = (sub((pos_2 >> 4), 2048));
    }
    c.putF(o19, (fadd((fadd(c.f32((self + 0x2D4u)), (fmul(toFloat((add(t29, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv(rateY, c.f32(0x3C1190u))))))), 0.001953125f)));
    pos_3 = c.s32((o1 + 0x10u));
    {
        t30 = (sub((pos_3 >> 4), 2048));
    }
    c.putF((o18 + 0x4u), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fdiv(toFloat((add(t30, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
    pos_4 = c.s32((o1 + 0x14u));
    {
        t31 = (sub((pos_4 >> 4), 2048));
    }
    c.putF((o19 + 0x4u), (fadd((fadd(c.f32((self + 0x2D4u)), (fmul(toFloat((add(t31, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv(rateY, c.f32(0x3C1190u))))))), 0.001953125f)));
    pos_5 = c.s32((o1 + 0x20u));
    {
        t32 = (sub((pos_5 >> 4), 2048));
    }
    c.putF((o18 + 0x8u), (fadd((fadd(c.f32((self + 0x2D4u)), (fdiv(toFloat((add(t32, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
    pos_6 = c.s32((o1 + 0x24u));
    {
        t33 = (sub((pos_6 >> 4), 2048));
    }
    c.putF((o19 + 0x8u), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fmul(toFloat((add(t33, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv(rateY, c.f32(0x3C1190u))))))), 0.001953125f)));
    pos_7 = c.s32((o1 + 0x30u));
    {
        t34 = (sub((pos_7 >> 4), 2048));
    }
    c.putF((o18 + 0xCu), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fdiv(toFloat((add(t34, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
    pos_8 = c.s32((o1 + 0x34u));
    {
        t35 = (sub((pos_8 >> 4), 2048));
    }
    c.putF((o19 + 0xCu), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fmul(toFloat((add(t35, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv(rateY, c.f32(0x3C1190u))))))), 0.001953125f)));
    pos_9 = c.s32(o2);
    {
        t36 = (sub((pos_9 >> 4), 2048));
    }
    c.putF((o18 + 0x10u), (fadd((fadd(c.f32((self + 0x2B8u)), (fdiv(toFloat((add(t36, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
    pos_10 = c.s32((o2 + 0x4u));
    {
        t37 = (sub((pos_10 >> 4), 2048));
    }
    c.putF((o19 + 0x10u), (fadd((fadd(c.f32((self + 0x2BCu)), (fmul(toFloat((add(t37, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv(rateY, c.f32(0x3C1190u))))))), 0.001953125f)));
    {
        t38 = static_cast<uint8_t>(c.s32(0x747A18u) == 1);
    }
    if (((t38 != 0) && (static_cast<int32_t>(c.u8((self + 0x2E2u))) != 1)))
    {
        rateX = (fdiv(toFloat(c.s32(0x3C1188u)), 512.0f));
        pos_11 = c.s32(o1);
        {
            t39 = (sub((pos_11 >> 4), 2048));
        }
        c.putF(o18, (fadd((fadd(c.f32((self + 0x2D4u)), (fmul((fdiv(toFloat((add(t39, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
        pos_12 = c.s32((o1 + 0x4u));
        {
            t40 = (sub((pos_12 >> 4), 2048));
        }
        c.putF(o19, (fadd((fadd(c.f32((self + 0x2D4u)), (fdiv(toFloat((add(t40, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
        pos_13 = c.s32((o1 + 0x10u));
        {
            t41 = (sub((pos_13 >> 4), 2048));
        }
        c.putF((o18 + 0x4u), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fmul((fdiv(toFloat((add(t41, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
        pos_14 = c.s32((o1 + 0x14u));
        {
            t42 = (sub((pos_14 >> 4), 2048));
        }
        c.putF((o19 + 0x4u), (fadd((fadd(c.f32((self + 0x2D4u)), (fdiv(toFloat((add(t42, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
        pos_15 = c.s32((o1 + 0x20u));
        {
            t43 = (sub((pos_15 >> 4), 2048));
        }
        c.putF((o18 + 0x8u), (fadd((fadd(c.f32((self + 0x2D4u)), (fmul((fdiv(toFloat((add(t43, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
        pos_16 = c.s32((o1 + 0x24u));
        {
            t44 = (sub((pos_16 >> 4), 2048));
        }
        c.putF((o19 + 0x8u), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fdiv(toFloat((add(t44, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
        pos_17 = c.s32((o1 + 0x30u));
        {
            t45 = (sub((pos_17 >> 4), 2048));
        }
        c.putF((o18 + 0xCu), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fmul((fdiv(toFloat((add(t45, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
        pos_18 = c.s32((o1 + 0x34u));
        {
            t46 = (sub((pos_18 >> 4), 2048));
        }
        c.putF((o19 + 0xCu), (fadd((fadd(fneg(c.f32((self + 0x2D4u))), (fdiv(toFloat((add(t46, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
        pos_19 = c.s32(o2);
        {
            t47 = (sub((pos_19 >> 4), 2048));
        }
        c.putF((o18 + 0x10u), (fadd((fadd(c.f32((self + 0x2B8u)), (fmul((fdiv(toFloat((add(t47, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
        pos_20 = c.s32((o2 + 0x4u));
        {
            t48 = (sub((pos_20 >> 4), 2048));
        }
        c.putF((o19 + 0x10u), (fadd((fadd(c.f32((self + 0x2BCu)), (fdiv(toFloat((add(t48, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
    }
    c.unset(o20, 0x10u);
    self_2 = (self + 0x188u);
    {
        c.unset(o21, 0x10u);
        c.copy(o21, self_2, 0x10u);
        s = 128.0f;
        {
            c.putF(o21, fmul(c.f32(o21), s));
            c.putF((o21 + 0x4u), fmul(c.f32((o21 + 0x4u)), s));
            c.putF((o21 + 0x8u), fmul(c.f32((o21 + 0x8u)), s));
            c.putF((o21 + 0xCu), fmul(c.f32((o21 + 0xCu)), s));
            t49 = o21;
        }
        c.copy(o20, t49, 0x10u);
    }
    {
        if (flt(c.f32(o20), 0.0f))
        {
            c.putF(o20, 0.0f);
        }
        if (flt(c.f32((o20 + 0x4u)), 0.0f))
        {
            c.putF((o20 + 0x4u), 0.0f);
        }
        if (flt(c.f32((o20 + 0x8u)), 0.0f))
        {
            c.putF((o20 + 0x8u), 0.0f);
        }
        if (flt(c.f32((o20 + 0xCu)), 0.0f))
        {
            c.putF((o20 + 0xCu), 0.0f);
        }
        if (flt(255.0f, c.f32(o20)))
        {
            c.putF(o20, 255.0f);
        }
        if (flt(255.0f, c.f32((o20 + 0x4u))))
        {
            c.putF((o20 + 0x4u), 255.0f);
        }
        if (flt(255.0f, c.f32((o20 + 0x8u))))
        {
            c.putF((o20 + 0x8u), 255.0f);
        }
        if (flt(255.0f, c.f32((o20 + 0xCu))))
        {
            c.putF((o20 + 0xCu), 255.0f);
        }
    }
    t52 = c.u32((self + 0x114u)) != 0;
    if (t52 != 0)
    {
        {
            flag_2 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no_2 = 7;
            {
                t51 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> (static_cast<uint32_t>(no_2) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t52 = !(t51 != 0);
    }
    if ((t52 != 0))
    {
        self_3 = c.u32((self + 0x114u));
        {
            t53 = (fmul((fmul((fmul(c.f32((self_3 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2BCu)))), 255.0f))));
        }
        c.putF((o20 + 0xCu), fmul(c.f32((o20 + 0xCu)), t53));
    }
    else
    {
        c.putF((o20 + 0xCu), fmul(c.f32((o20 + 0xCu)), rate));
    }
    r_2 = static_cast<uint8_t>(toInt(c.f32(o20)));
    g = static_cast<uint8_t>(toInt(c.f32((o20 + 0x4u))));
    b = static_cast<uint8_t>(toInt(c.f32((o20 + 0x8u))));
    a = static_cast<uint8_t>(toInt(c.f32((o20 + 0xCu))));
    edge = static_cast<uint8_t>(toInt((fmul((fmul(c.f32((o20 + 0xCu)), toFloat(static_cast<int32_t>(c.u8((self + 0x2E1u)))))), 0.003921569f))));
    pPacket = c.u32(o0);
    c.put64(pPacket, UINT64_C(0x1000001C));
    c.put32((pPacket + 0xCu), 0x5000001Cu);
    c.put32((pPacket + 0x8u), 0u);
    cld = 1;
    c.put32(0x61B7A0u, 0x0u);
    c.put32(o0, (pPacket + 0x10u));
    tag = UINT64_C(0x102EC0000000801B);
    {
        c.put64(c.u32(o0), tag);
        c.put32((c.u32(o0) + 0x8u), 0xEu);
        c.put32((c.u32(o0) + 0xCu), 0u);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    no_3 = UINT64_C(0x8);
    value = UINT64_C(0x0);
    {
        c.put64(c.u32(o0), value);
        c.put64((c.u32(o0) + 0x8u), no_3);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    no_4 = UINT64_C(0x47);
    value_2 = UINT64_C(0x5000C);
    {
        c.put64(c.u32(o0), value_2);
        c.put64((c.u32(o0) + 0x8u), no_4);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    flag_3 = c.s32((self + 0x11Cu));
    {
        t54 = static_cast<uint8_t>((flag_3 & 0x80000) == 0);
    }
    isMasked = t54;
    no_5 = UINT64_C(0x4E);
    value_3 = (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(isMasked) << 32));
    {
        c.put64(c.u32(o0), value_3);
        c.put64((c.u32(o0) + 0x8u), no_5);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    no_6 = UINT64_C(0x4C);
    value_4 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000));
    {
        c.put64(c.u32(o0), value_4);
        c.put64((c.u32(o0) + 0x8u), no_6);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    no_7 = UINT64_C(0x3B);
    value_5 = UINT64_C(0x80);
    {
        c.put64(c.u32(o0), value_5);
        c.put64((c.u32(o0) + 0x8u), no_7);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    c.call(0x3002B0u, 0x2F0E04u, {I(self), I(c.u32(o0))}); // setAlphaReg__7espBaseP10PACKET_REG
    c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    if (static_cast<int32_t>(c.u8((self + 0x2E2u))) != 1)
    {
        th = 9;
        no_8 = UINT64_C(0x6);
        value_6 = (((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x100000)) | UINT64_C(0x24000000)) | (static_cast<uint64_t>(th) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | (static_cast<uint64_t>(cld) << 61));
        {
            c.put64(c.u32(o0), value_6);
            c.put64((c.u32(o0) + 0x8u), no_8);
            c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    else
    {
        th = 8;
        no_9 = UINT64_C(0x6);
        value_7 = ((((((((UINT64_C(0x20113C00) | (static_cast<uint64_t>(th) << 30)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | (static_cast<uint64_t>(cld) << 61));
        {
            c.put64(c.u32(o0), value_7);
            c.put64((c.u32(o0) + 0x8u), no_9);
            c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    s_2 = (fmul(c.f32((o18 + 0x10u)), c.f32(0x61B648u)));
    t = (fmul(c.f32((o19 + 0x10u)), c.f32(0x61B648u)));
    {
        c.putF(c.u32(o0), s_2);
        c.putF((c.u32(o0) + 0x4u), t);
        c.put64((c.u32(o0) + 0x8u), UINT64_C(0x2));
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    if (static_cast<int32_t>(c.u8((self + 0x2E0u))) != 1)
    {
        no_10 = UINT64_C(0x1);
        value_8 = ((((static_cast<uint64_t>(r_2) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | (static_cast<uint64_t>(c.u32(0x61B648u)) << 32));
        {
            c.put64(c.u32(o0), value_8);
            c.put64((c.u32(o0) + 0x8u), no_10);
            c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    else
    {
        no_11 = UINT64_C(0x1);
        value_9 = ((((static_cast<uint64_t>(r_2) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(c.u8((self + 0x2E1u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B648u)) << 32));
        {
            c.put64(c.u32(o0), value_9);
            c.put64((c.u32(o0) + 0x8u), no_11);
            c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    no_12 = UINT64_C(0x5);
    value_10 = ((static_cast<uint64_t>(c.s32(o2)) | (static_cast<uint64_t>(c.s32((o2 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o2 + 0x8u)) >> 4)) << 32));
    {
        c.put64(c.u32(o0), value_10);
        c.put64((c.u32(o0) + 0x8u), no_12);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no_13 = c.s32((0x3C3B98u + i * 4u));
            s_3 = (fmul(c.f32((o18 + static_cast<uint32_t>(no_13) * 4u)), c.f32((0x61B7A8u + static_cast<uint32_t>(no_13) * 4u))));
            t_2 = (fmul(c.f32((o19 + static_cast<uint32_t>(no_13) * 4u)), c.f32((0x61B7A8u + static_cast<uint32_t>(no_13) * 4u))));
            {
                c.putF(c.u32(o0), s_3);
                c.putF((c.u32(o0) + 0x4u), t_2);
                c.put64((c.u32(o0) + 0x8u), UINT64_C(0x2));
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            if (static_cast<int32_t>(c.u8((self + 0x2E0u))) == 0)
            {
                no_14 = UINT64_C(0x1);
                value_11 = ((((static_cast<uint64_t>(r_2) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(edge) << 24)) | (static_cast<uint64_t>(c.u32((0x61B7A8u + static_cast<uint32_t>(no_13) * 4u))) << 32));
                {
                    c.put64(c.u32(o0), value_11);
                    c.put64((c.u32(o0) + 0x8u), no_14);
                    c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
                }
            }
            else
            {
                no_15 = UINT64_C(0x1);
                value_12 = ((((static_cast<uint64_t>(r_2) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | (static_cast<uint64_t>(c.u32((0x61B7A8u + static_cast<uint32_t>(no_13) * 4u))) << 32));
                {
                    c.put64(c.u32(o0), value_12);
                    c.put64((c.u32(o0) + 0x8u), no_15);
                    c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
                }
            }
            no_16 = UINT64_C(0x5);
            value_13 = ((static_cast<uint64_t>(c.s32((o1 + static_cast<uint32_t>(no_13) * 16u))) | (static_cast<uint64_t>(c.s32(((o1 + static_cast<uint32_t>(no_13) * 16u) + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32(((o1 + static_cast<uint32_t>(no_13) * 16u) + 0x8u)) >> 4)) << 32));
            {
                c.put64(c.u32(o0), value_13);
                c.put64((c.u32(o0) + 0x8u), no_16);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
        }
        i = i + 1u;
    }
    no_17 = UINT64_C(0x4E);
    value_14 = UINT64_C(0x3A0000F8);
    {
        c.put64(c.u32(o0), value_14);
        c.put64((c.u32(o0) + 0x8u), no_17);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    no_18 = UINT64_C(0x4C);
    value_15 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
    {
        c.put64(c.u32(o0), value_15);
        c.put64((c.u32(o0) + 0x8u), no_18);
        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2E2u))))
    {
        case 1:;
        c.call(0x2FF8A0u, 0x2F110Cu, {I(self), I(z), I(pPacket), I(0x0u), I(1), I(0)}); // addOt__7espBaseiPvT2ii
        break;
        case 2:;
        c.call(0x2FF8A0u, 0x2F110Cu, {I(self), I(z), I(pPacket), I(0x0u), I(2), I(0)}); // addOt__7espBaseiPvT2ii
        break;
        default:;
        c.call(0x2FF748u, 0x2F1120u, {I(self), I(z), I(pPacket), I(0x0u)}); // addOt__7espBaseiPvT2
        break;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp18__tf
template <class Env>
bool f2F1170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786488u) == 0)
    {
        c.call(0x300148u, 0x2F1194u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F11ACu, {I(0x786488u), I(0x44EC00u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786488u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2F11C8
template <class Env>
bool f2F11C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44EB70u);
    c.call(0x2FBE28u, 0x2F11E4u, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002f11f0.c

// func_002F11F0
template <class Env>
bool f2F11F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = c.u32((p + 0x110u));
    c.put32((p + 0x2B0u), static_cast<int32_t>(c.u8((q_ + 0x16Cu))));
    c.put32((p + 0x2B4u), static_cast<int32_t>(c.u8((q_ + 0x170u))));
    c.put32(0x61B674u, c.s32((q_ + 0x174u)));
    c.call(0x306030u, 0x2F123Cu, {I(0x7419A0u), I(c.s32((p + 0x2B0u))), I((add(c.s32((p + 0x2B4u)), 1)))}); // func_00306030
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    if (r == 0x0u)
    {
        c.call(0x2D9F68u, 0x2F12A0u, {I(p), I(0x44EC08u), I(c.s32((p + 0x2B0u))), I(c.s32((p + 0x2B4u)))}); // func_002D9F68
        result = 0;
        goto done;
    }
    if (c.s32(r) != 0x545345)
    {
        c.call(0x2D9F68u, 0x2F12A0u, {I(p), I(0x44EC28u), I(c.s32((p + 0x2B0u))), I(c.s32((p + 0x2B4u)))}); // func_002D9F68
        result = 0;
        goto done;
    }
    c.put8(0x3C3BB0u, 0u);
    c.putF(0x3C3BB4u, 0.0f);
    c.put32(0x61B674u, 0);
    c.put8(0x61B670u, 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/esp19.cpp

// func_002F12B8
template <class Env>
bool f2F12B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x200u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // center
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // first
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // light
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // way
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // param
    [[maybe_unused]] const uint32_t o7 = sp + 0x80u; // place
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t pFile{};
    uint32_t t1{};
    int32_t num{};
    uint32_t pEst{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t t5{};
    float rate{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEsp{};
    uint32_t t9{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t t10{};
    uint32_t t11{};
    int32_t t12{};
    uint32_t t13{};
    float part{};
    float s{};
    float s_2{};
    uint32_t t14{};
    float s_3{};
    __m128i g15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F12F0u, {I(self)}); // update__7espBase
    c.call(0x306030u, 0x2F1308u, {I(0x7419A0u), I(c.s32((self + 0x2B0u))), I((add(c.s32((self + 0x2B4u)), 1)))}); // getEst__6espSysii
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    if (!(pFile != 0))
    {
        c.call(0x2D9F68u, 0x2F134Cu, {I(self), I(0x44EC08u), I(c.s32((self + 0x2B0u))), I(c.s32((self + 0x2B4u)))}); // printEffErr__FP7espBasePCce
        goto done;
    }
    if (c.s32(pFile) != 0x545345)
    {
        c.call(0x2D9F68u, 0x2F134Cu, {I(self), I(0x44EC28u), I(c.s32((self + 0x2B0u))), I(c.s32((self + 0x2B4u)))}); // printEffErr__FP7espBasePCce
        goto done;
    }
    c.put8(0x61B670u, 1u);
    pFile = pFile + 4u;
    num = c.s32(pFile);
    pFile = pFile + (static_cast<uint32_t>(3) * 4u);
    pEst = pFile;
    c.unset(o0, 0x10u);
    c.call(0x2B6310u, 0x2F1380u, {I(o0), I(self)}); // getLocalTranslation__5cNode
    {
        c.putF(o1, 256.0f);
        c.putF((o1 + 0x4u), 224.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    self_2 = c.u32(0x5CAFF0u);
    c.call(0x30A2B0u, 0x2F13D0u, {I(o3), I(self_2), I(o0)}); // sceVu0ApplyMatrix
    rate = (fdiv(1.0f, c.f32((o3 + 0xCu))));
    c.call(0x30ABA0u, 0x2F13E8u, {I(o3), I(o3)}, {rate}); // sceVu0ScaleVectorXYZ
    c.put16(0x61B672u, static_cast<uint16_t>(toInt(c.f32((o3 + 0x8u)))));
    c.putF(o3, fadd(c.f32(o3), toFloat((sub((quotient(c.s32(0x3C1180u), 2)), 2048)))));
    c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), (-1824.0f)));
    if (static_cast<int32_t>(c.u16(0x61B672u)) <= 0xFFF0)
    {
        c.put16(0x61B672u, static_cast<uint16_t>(add(static_cast<int32_t>(c.u16(0x61B672u)), 5)));
    }
    c.putF((o3 + 0x8u), c.f32((o3 + 0xCu)));
    {
        if (0x61B660u != o3)
        {
            c.putF(0x61B660u, c.f32(o3));
            c.putF(0x61B664u, c.f32((o3 + 0x4u)));
            c.putF(0x61B668u, c.f32((o3 + 0x8u)));
        }
        t8 = 0x61B660u;
    }
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o3);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    if (!(c.u8(0x3C3BB0u) != 0))
    {
        c.putF(0x3C3BB4u, fsub(c.f32(0x3C3BB4u), 0.05f));
    }
    if (flt(c.f32(0x3C3BB4u), 0.0f))
    {
        c.putF(0x3C3BB4u, 0.0f);
        goto done;
    }
    if (num > 20)
    {
        num = 20;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2FAB88u, 0x2F1528u, {I(static_cast<uint32_t>(c.u8((pEst + 0x133u))))}); // PullEspLast__F6eEspId
            t9 = static_cast<uint32_t>(c.v0());
            pEsp = t9;
            if (pEsp != 0)
            {
                c.unset(o6, 0x80u);
                {
                    {
                        c.putF(o6, 1.0f);
                        c.putF((o6 + 0x4u), 1.0f);
                        c.putF((o6 + 0x8u), 1.0f);
                        c.putF((o6 + 0xCu), 1.0f);
                    }
                    self_3 = (o6 + 0x10u);
                    {
                        c.putQuad(self_3, vf0);
                    }
                    self_4 = (o6 + 0x20u);
                    {
                        c.putQuad(self_4, vf0);
                    }
                    self_5 = (o6 + 0x30u);
                    {
                        c.putF(self_5, 1.0f);
                        c.putF((self_5 + 0x4u), 1.0f);
                        c.putF((self_5 + 0x8u), 1.0f);
                        c.putF((self_5 + 0xCu), 1.0f);
                    }
                    c.putF((o6 + 0x40u), 1.0f);
                    c.put32((o6 + 0x44u), 0);
                    c.put32((o6 + 0x48u), 0);
                    c.put8((o6 + 0x4Cu), (-1));
                    c.put8((o6 + 0x4Du), 0u);
                    c.put8((o6 + 0x4Eu), 0u);
                    c.put8((o6 + 0x4Fu), 0xFFu);
                    c.put32((o6 + 0x50u), 0x0u);
                    self_6 = (o6 + 0x60u);
                    {
                        c.putQuad(self_6, vf0);
                    }
                    c.put16((o6 + 0x70u), 0u);
                    c.put16((o6 + 0x72u), 0u);
                    c.put8((o6 + 0x74u), 0u);
                    c.put32((o6 + 0x78u), 0x0u);
                }
                c.copy((o6 + 0x30u), (self + 0x188u), 0x10u);
                c.putF((o6 + 0x3Cu), c.f32(0x3C3BB4u));
                c.call(0x31CFE0u, 0x2F15C4u, {}); // irand__Fv
                t10 = static_cast<uint32_t>(c.v0());
                c.put32((self + 0x220u), t10);
                c.put32(sp, c.s32((self + 0x104u)));
                c.put32((sp + 0x8u), static_cast<int32_t>(c.s16((self + 0x23Au))));
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), c.u32((self + 0x220u)));
                c.put32((sp + 0x20u), 0u);
                c.call(0x300EF8u, 0x2F1608u, {I(pEsp), I(0x0u), I(pEst), I(o6), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(c.u32((self + 0x108u))), I(0x0u), I(c.s32((self + 0x10Cu)))}, {}, 5); // init__7espBaseP5cNodeP8EST_DATAP12tagEFF_PARAMiP4cObjT5iiiiUiUs
                t11 = c.u32((pEsp + 0xF0u)); // the table of espBase
                c.callAt(c.u32((t11 + 0x1Cu)), 0x2F1620u, {I(pEsp + static_cast<uint32_t>(c.s16((t11 + 0x18u)))), I(o6)}); // setup__7espBaseP12tagEFF_PARAM
                t12 = static_cast<int32_t>(c.v0());
                if (!(t12 != 0))
                {
                    c.call(0x2FBE50u, 0x2F1630u, {I(pEsp)}); // kill__7espWork
                }
                else
                {
                    c.unset(o7, 0x10u);
                    c.call(0x2B6310u, 0x2F1640u, {I(o7), I(pEsp)}); // getLocalTranslation__5cNode
                    if (i == 0)
                    {
                        {
                            if (o2 != o7)
                            {
                                c.putF(o2, c.f32(o7));
                                c.putF((o2 + 0x4u), c.f32((o7 + 0x4u)));
                                c.putF((o2 + 0x8u), c.f32((o7 + 0x8u)));
                            }
                            t13 = o2;
                        }
                        c.call(0x2B6288u, 0x2F166Cu, {I(pEsp), I(o3)}); // setLocalTranslation__5cNodeRC4cVec
                    }
                    else
                    {
                        part = (fdiv((fsub(c.f32(o7), c.f32(o2))), (fsub(256.0f, c.f32(o2)))));
                        s = part;
                        {
                            {
                                vf4 = c.quad(o4);
                                c.putQuad(o10, vf4);
                            }
                            s_2 = s;
                            {
                                s_3 = s_2;
                                {
                                    vf4 = c.quad(o10);
                                    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                    vf5 = hold(_mm_castsi128_ps(g15));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o10, vf4);
                                }
                                t14 = o10;
                            }
                            {
                                vf4 = c.quad(t14);
                                c.putQuad(o9, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(o3);
                                c.putQuad(o11, vf4);
                            }
                            {
                                vf4 = c.quad(o11);
                                vf5 = c.quad(o9);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o11, vf4);
                                t16 = o11;
                            }
                            {
                                vf4 = c.quad(t16);
                                c.putQuad(o8, vf4);
                            }
                        }
                        {
                            if (o7 != o8)
                            {
                                c.putF(o7, c.f32(o8));
                                c.putF((o7 + 0x4u), c.f32((o8 + 0x4u)));
                                c.putF((o7 + 0x8u), c.f32((o8 + 0x8u)));
                            }
                            t17 = o7;
                        }
                        c.call(0x2B6288u, 0x2F1704u, {I(pEsp), I(o7)}); // setLocalTranslation__5cNodeRC4cVec
                    }
                    self_7 = pEsp;
                    {
                        c.put16((self_7 + 0x238u), 1);
                    }
                }
            }
        }
        i = add(i, 1);
        pEst = pEst + 752u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002f1750.c

// func_002F1750
template <class Env>
bool f2F1750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002f1758.c

// func_002F1758
template <class Env>
bool f2F1758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t visible{};
    int32_t x{};
    int32_t y{};
    int32_t skip{};
    int32_t center{};
    int32_t n{};
    int32_t i{};
    int32_t k{};
    int32_t d{};
    int32_t ok{};
    uint32_t imr{};
    uint64_t t1{};
    uint64_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    visible = 0;
    c.put8(0x61B670u, 0u);
    c.put8(0x3C3BB0u, 0u);
    if (((((flt(1.0f, c.f32(0x61B660u)) && flt(c.f32(0x61B660u), 511.0f)) && flt(1.0f, c.f32(0x61B664u))) && flt(c.f32(0x61B664u), 447.0f)) && flt(0.0f, c.f32(0x61B668u))))
    {
        c.copy((sp + 0x70u), 0x44EC60u, 0x6u);
        x = toInt((fsub(c.f32(0x61B660u), 16.0f)));
        if (x < 0)
        {
            skip = sub(int32_t{0}, x);
        }
        else
        {
            skip = 0;
        }
        if (x > 496)
        {
            skip = (sub(x, 496));
        }
        if (x < 0)
        {
            x = 0;
        }
        if (x > 512)
        {
            x = 512;
        }
        y = toInt(c.f32(0x61B664u));
        if (y < 0)
        {
            y = 0;
        }
        if (y > 448)
        {
            y = 448;
        }
        center = 8;
        c.call(0x3A52F0u, 0x2F18C8u, {I(0x61B680u), I(0), I(0x20u)}); // func_003A52F0
        center = sub(center, skip);
        c.call(0x395618u, 0x2F191Cu, {I(sp), I16(0x1F00), I16(static_cast<int16_t>((quotient(c.s32(0x3C1180u), 64)))), I16(58), I16(static_cast<int16_t>(x)), I16(static_cast<int16_t>(y)), I16(static_cast<int16_t>((sub(16, skip)))), I16(1)}); // sceGsSetDefStoreImage
        c.call(0x3AFF20u, 0x2F1924u, {I(0)}); // FlushCache
        c.call(0x3964A0u, 0x2F192Cu, {}); // Tramp_GsGetIMR_3964A0
        t1 = static_cast<uint64_t>(c.v0());
        c.call(0x396008u, 0x2F1938u, {I((t1 | UINT64_C(0x400)))}); // func_00396008
        t2 = static_cast<uint64_t>(c.v0());
        imr = static_cast<uint32_t>(t2);
        c.call(0x3958D8u, 0x2F194Cu, {I(sp), I(0x61B680u)}); // sceGsExecStoreImage
        t3 = static_cast<int32_t>(c.v0());
        ok = t3;
        c.call(0x396008u, 0x2F195Cu, {I(static_cast<uint64_t>(imr))}); // func_00396008
        if (ok != (-1))
        {
            if (static_cast<int32_t>(c.u16(0x61B672u)) >= static_cast<int32_t>(c.u16((0x61B680u + static_cast<uint32_t>(center) * 2u))))
            {
                c.put8(0x3C3BB0u, 1u);
                visible = 1;
                c.putF(0x3C3BB4u, fadd(c.f32(0x3C3BB4u), 0.2f));
                if (flt(1.0f, c.f32(0x3C3BB4u)))
                {
                    c.putF(0x3C3BB4u, 1.0f);
                }
            }
            if (visible != 0)
            {
                n = c.s32(0x61B674u);
                if (n > 6)
                {
                    n = 6;
                }
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < n)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        k = (add(static_cast<int32_t>(c.s8(((sp + static_cast<uint32_t>(i)) + 0x70u))), center));
                        d = (sub(x, k));
                        if (d >= 0)
                        {
                            if (((d <= 512) && flt(c.f32(0x61B668u), toFloat(static_cast<int32_t>(c.u16((0x61B680u + static_cast<uint32_t>(k) * 2u)))))))
                            {
                                c.putF(0x3C3BB4u, fsub(c.f32(0x3C3BB4u), 0.02f));
                            }
                        }
                    }
                    i = add(i, 1);
                }
            }
        }
    }
    c.putF(0x61B668u, (-1.0f));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_Byte_D_0061B670
template <class Env>
bool f2F1A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = static_cast<int32_t>(c.u8(0x61B670u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f1aa0.c

// func_002F1AA0
template <class Env>
bool f2F1AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t enabled{};
    uint32_t type{};
    __m128 vf0 = c.vf(0);
    enabled = static_cast<int32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    if (((type == 0xFFFFu) && (enabled != 0)))
    {
        c.putQuad(0x61B660u, vf0);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp19__tf
template <class Env>
bool f2F1AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786498u) == 0)
    {
        c.call(0x300148u, 0x2F1AE4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F1AFCu, {I(0x786498u), I(0x44ECF8u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786498u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2F1B18
template <class Env>
bool f2F1B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44EC68u);
    c.call(0x2FBE28u, 0x2F1B34u, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002F1B40
template <class Env>
bool f2F1B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2F1AA0u, 0x2F1B54u, {I(1), I(0xFFFF)}); // func_002F1AA0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f1b60.c

// func_002F1B60
template <class Env>
bool f2F1B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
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
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306C78u, 0x2F1B88u, {I(0x741DC8u), I(static_cast<uint32_t>(c.s32((self + 0x2B4u)))), I((sp + 0x80u)), I((sp + 0x84u))}); // func_00306C78
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x2D9F68u, 0x2F1BA4u, {I(self), I(0x44ED00u), I(c.s32((self + 0x2B4u)))}); // func_002D9F68
        result = 0;
        goto done;
    }
    c.call(0x30FA98u, 0x2F1BB4u, {I(1280), I(0xFFFF)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2B0u), t2);
    if (c.u32((self + 0x2B0u)) == 0x0u)
    {
        c.call(0x2D9F68u, 0x2F1BD0u, {I(self), I(0x44ED28u)}); // func_002D9F68
        result = 0;
        goto done;
    }
    self_2 = c.u32((self + 0x2B0u));
    {
        t3 = c.u32((self_2 + 0x214u));
        goto end1;
    }
end1:;
    self_3 = c.u32((self + 0x2B0u));
    {
        t4 = c.u32((self_3 + 0x214u));
        goto end2;
    }
end2:;
    c.callAt(c.u32((t3 + 0x44u)), 0x2F1BECu, {I((c.u32((self + 0x2B0u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t4 + 0x40u))))))});
    t5 = static_cast<int32_t>(c.v0());
    if (t5 == 0)
    {
        c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44ED48u)}); // func_002D9F68
        c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x2DCu)) >= 3u)
    {
        c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44ED68u)}); // func_002D9F68
        c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if ((c.u32((self + 0x2DCu)) & 1u) != 0)
    {
        c.call(0x3060B0u, 0x2F1C3Cu, {I(0x7419A0u), I(static_cast<int32_t>(c.s16((c.u32((self + 0x110u)) + 0x28Cu)))), I(c.s32((self + 0x2E0u)))}); // espSys_getEffT32Addr
        t6 = static_cast<uint32_t>(c.v0());
        c.put32((sp + 0x84u), t6);
        if (c.u32((sp + 0x84u)) == 0x0u)
        {
            c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44ED80u)}); // func_002D9F68
            c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
            result = 0;
            goto done;
        }
    }
    c.call(0x149738u, 0x2F1C6Cu, {I(c.u32((self + 0x2B0u))), I(c.u32((sp + 0x80u))), I(c.u32((sp + 0x84u))), I(0), I(0)}); // cModel_setupModel
    t7 = static_cast<int32_t>(c.v0());
    if (t7 == 0)
    {
        c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44EDA0u)}); // func_002D9F68
        c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2E8u))) != 0)
    {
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
        c.put32((sp + 0x48u), static_cast<int32_t>(c.u32((self + 0x104u))));
        c.put8((sp + 0x74u), c.u8((self + 0x2E8u)));
        c.putF((sp + 0x40u), c.f32((self + 0x300u)));
        c.put16((sp + 0x70u), 0);
        c.put16((sp + 0x72u), 0);
        c.put32((sp + 0x78u), 0);
        c.call(0x306528u, 0x2F1D44u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(c.u32((self + 0x2B0u))), I(sp), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f1d58.c

// func_002F1D58
template <class Env>
bool f2F1D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t src{};
    uint32_t q_{};
    int64_t mask{};
    uint32_t t{};
    int32_t t1{};
    int32_t result{};
    uint32_t w{};
    int8_t c_{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t dst{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t d_5{};
    uint32_t d_6{};
    uint32_t s_3{};
    int32_t f{};
    uint32_t d_7{};
    uint32_t d_8{};
    uint32_t d_9{};
    int32_t n{};
    int32_t t3{};
    uint32_t d_10{};
    uint32_t w_2{};
    uint32_t vt{};
    o = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    q_ = c.u32((o + 0x110u));
    c.putF((o + 0x300u), c.f32((src + 0x40u)));
    c.put32((o + 0x2B4u), static_cast<int32_t>(c.u8((q_ + 0x12Eu))));
    c.put32((o + 0x2DCu), static_cast<uint32_t>(c.s8((q_ + 0x18Cu))));
    c.put32((o + 0x2E0u), static_cast<int32_t>(c.u8((q_ + 0x18Du))));
    c.put32((o + 0x2B8u), static_cast<int32_t>(c.s8((q_ + 0x18Eu))));
    c.put8((o + 0x2E8u), c.u8((q_ + 0x18Fu)));
    c.putF((o + 0x2ECu), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((q_ + 0x190u)))), 0.1f)), 1.0f)));
    c.putF((o + 0x2F0u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((q_ + 0x191u)))), 0.1f)), 1.0f)));
    c.putF((o + 0x2F4u), (fmul(toFloat(static_cast<int32_t>(c.s8((q_ + 0x192u)))), 0.03141593f)));
    c.putF((o + 0x2F8u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((q_ + 0x193u)))), 0.005f)), 0.0f)));
    c.putF((o + 0x2BCu), (fmul(c.f32((q_ + 0x13Cu)), 0.01f)));
    c.putF((o + 0x2C4u), (fmul(c.f32((q_ + 0x140u)), 0.01f)));
    c.putF((o + 0x2CCu), (fmul(c.f32((q_ + 0x144u)), 0.1f)));
    c.putF((o + 0x2C0u), (fmul(c.f32((q_ + 0x148u)), 0.01f)));
    c.putF((o + 0x2C8u), (fmul(c.f32((q_ + 0x14Cu)), 0.01f)));
    c.putF((o + 0x2D0u), (fmul(c.f32((q_ + 0x150u)), 0.1f)));
    c.call(0x2F1B60u, 0x2F1E94u, {I(o)}); // func_002F1B60
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    w = c.u32((o + 0x2B0u));
    if (w == 0x0u)
    {
        result = 0;
        goto done;
    }
    c_ = c.s8((c.u32((o + 0x110u)) + 0x196u));
    if (static_cast<int32_t>(c_) != 0)
    {
        c.put8((w + 0x2B5u), c_);
    }
    if (static_cast<int32_t>(c.s8((c.u32((o + 0x110u)) + 0x197u))) != 0)
    {
        t2 = c.u32((o + 0x2B0u));
        c.put32((t2 + 0x250u), c.s32((t2 + 0x250u)) | 0x10000);
        c.put16((c.u32((o + 0x2B0u)) + 0x2AEu), 0x1770);
    }
    d = c.u32((o + 0x2B0u));
    c.put32((o + 0x11Cu), static_cast<int32_t>(static_cast<uint32_t>(c.s32((o + 0x11Cu))) & 0xBFFFFFFFu));
    c.call(0x2B6160u, 0x2F1F08u, {I(sp), I(o)}); // StoreVecFromFieldB0_2B6160
    dst = c.u32((d + 0xF0u));
    d_2 = dst;
    s = sp;
    {
        if (d_2 != s)
        {
            c.putF(d_2, c.f32(s));
            c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x2B62E0u, 0x2F1F34u, {I(sp), I(o)}); // CopyVec16From20_B62E0
    c.putF((sp + 0x8u), c.f32(sp));
    c.call(0x2B61D8u, 0x2F1F48u, {I(o), I(sp)}); // cNode_setLocalScale
    d_3 = c.u32((o + 0x2B0u));
    d_4 = (d_3 + 0x110u);
    s_2 = sp;
    {
        if (d_4 != s_2)
        {
            c.putF(d_4, c.f32(s_2));
            c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x2B60D0u, 0x2F1F7Cu, {I((sp + 0x10u)), I(o)}); // func_002B60D0
    d_5 = c.u32((o + 0x2B0u));
    d_6 = (d_5 + 0x100u);
    s_3 = (sp + 0x10u);
    {
        if (d_6 != s_3)
        {
            c.putF(d_6, c.f32(s_3));
            c.putF((d_6 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_6 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.putF((c.u32((o + 0x2B0u)) + 0x240u), c.f32((o + 0x188u)));
    c.putF((c.u32((o + 0x2B0u)) + 0x244u), c.f32((o + 0x18Cu)));
    c.putF((c.u32((o + 0x2B0u)) + 0x248u), c.f32((o + 0x190u)));
    c.putF((c.u32((o + 0x2B0u)) + 0x24Cu), c.f32((o + 0x194u)));
    t = static_cast<uint32_t>(c.u8((o + 0x247u)));
    switch (t)
    {
        case 0u:;
        mask = INT64_C(549755813956);
        goto L4_go;
        case 1u:;
        mask = INT64_C(549755813960);
        goto L4_go;
        case 2u:;
        mask = INT64_C(549755814049);
        goto L4_go;
        case 3u:;
        mask = INT64_C(549755813953);
        goto L4_go;
        case 4u:;
        mask = INT64_C(549755813992);
        goto L4_go;
        case 5u:;
        mask = INT64_C(549755814052);
        goto L4_go;
        case 6u:;
        mask = INT64_C(549755813897);
        goto L4_go;
        case 7u:;
        mask = INT64_C(549755813954);
        goto L4_go;
        case 8u:;
        mask = INT64_C(549755813894);
        goto L4_go;
        default:;
        c.call(0x2D9F68u, 0x2F20C0u, {I(o), I(0x44EDC0u), I(static_cast<int32_t>(c.u8((o + 0x102u)))), I(t)}); // func_002D9F68
        result = 0;
        goto done;
    }
    L4_go:;
    c.call(0x14D700u, 0x2F20D4u, {I(c.u32((o + 0x2B0u))), I(mask), I(0)}); // ForwardToAllNodes_14D700
    c.call(0x14D700u, 0x2F20E4u, {I(c.u32((o + 0x2B0u))), I(mask), I(1)}); // ForwardToAllNodes_14D700
    if ((c.s32((o + 0x11Cu)) & 0x80000) != 0)
    {
        c.call(0x14E778u, 0x2F2108u, {I(c.u32((o + 0x2B0u))), I(INT64_C(331793))}); // cObj_setMeshValue
    }
    f = c.s32((o + 0x11Cu));
    if ((f & 0x2000) != 0)
    {
        if ((f & 0x4000) != 0)
        {
            d_7 = c.u32((o + 0x2B0u));
            c.put32((d_7 + 0x2C0u), 3);
            c.put16((d_7 + 0x2ACu), 1);
        }
        else
        {
            d_8 = c.u32((o + 0x2B0u));
            c.put32((d_8 + 0x2C0u), 3);
            c.put16((d_8 + 0x2ACu), 2);
        }
    }
    else
    {
        if ((f & 0x4000) != 0)
        {
            d_9 = c.u32((o + 0x2B0u));
            c.put32((d_9 + 0x2C0u), 3);
            c.put16((d_9 + 0x2ACu), 5);
        }
    }
    n = c.s32((o + 0x2B8u));
    if (n != 0)
    {
        c.call(0x306CC8u, 0x2F2170u, {I(0x741DC8u), I(c.s32((o + 0x2B4u))), I((sub(n, 1))), I((sp + 0x20u))}); // func_00306CC8
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == 0)
        {
            c.call(0x2D9F68u, 0x2F2188u, {I(o), I(0x44EDE8u)}); // func_002D9F68
        }
        c.put32((c.u32((o + 0x2B0u)) + 0x4D0u), c.s32((sp + 0x20u)));
    }
    if (((((!feq(c.f32((o + 0x2ECu)), 1.0f)) || (!feq(c.f32((o + 0x2F0u)), 1.0f))) || (!feq(c.f32((o + 0x2F4u)), 0.0f))) || (!feq(c.f32((o + 0x2F8u)), 0.0f))))
    {
        c.call(0x14D7D0u, 0x2F2200u, {I(c.u32((o + 0x2B0u)))}); // func_0014D7D0
        c.put8((o + 0x2E9u), 1);
    }
    d_10 = c.u32((o + 0x2B0u));
    c.put32((d_10 + 0x254u), c.s32((d_10 + 0x254u)) | 0x8000000);
    w_2 = c.u32((o + 0x2B0u));
    vt = c.u32((w_2 + 0x214u));
    c.callAt(c.u32((vt + 0x54u)), 0x2F2234u, {I((w_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x50u))))))});
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f2250.c

// func_002F2250
template <class Env>
bool f2F2250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float alpha{};
    uint32_t mesh{};
    uint32_t node{};
    uint32_t n{};
    uint32_t i{};
    int32_t t1{};
    uint32_t model{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t self_2{};
    int32_t t2{};
    uint32_t link{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    uint8_t t11{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t12{};
    uint32_t t13{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x2B0u)) == 0x0u)
    {
        c.call(0x2FBE50u, 0x2F228Cu, {I(self)}); // UpdateObjByIndexedOp_2FBE50
        goto done;
    }
    c.call(0x2FBED0u, 0x2F229Cu, {I(static_cast<int32_t>(self))}); // func_002FBED0
    c.call(0x2FB060u, 0x2F22A4u, {I(self)}); // func_002FB060
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2B62E0u, 0x2F22B4u, {I(sp), I(self)}); // CopyVec16From20_B62E0
        c.putF((sp + 0x8u), c.f32(sp));
        c.call(0x2B61D8u, 0x2F22C8u, {I(self), I(sp)}); // cNode_setLocalScale
        model = c.u32((self + 0x2B0u));
        c.call(0x2B6160u, 0x2F22DCu, {I((sp + 0x10u)), I(self)}); // StoreVecFromFieldB0_2B6160
        d = c.u32((model + 0xF0u));
        s = (sp + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.call(0x2B60D0u, 0x2F2308u, {I((sp + 0x10u)), I(self)}); // func_002B60D0
        d_2 = (c.u32((self + 0x2B0u)) + 0x100u);
        s_2 = (sp + 0x10u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        d_3 = (c.u32((self + 0x2B0u)) + 0x110u);
        s_3 = sp;
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        alpha = 1.0f;
        if (static_cast<int32_t>(c.u8((self + 0x24Cu))) != 0)
        {
            alpha = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
        }
        self_2 = self;
        {
            link = c.u32((self_2 + 0x120u));
            if (link != 0x0u)
            {
                if (c.s32((c.u32((link + 0xCu)) + 0x250u)) >= 0)
                {
                    c.call(0x307118u, 0x2F23A8u, {I(link)}); // func_00307118
                    t3 = static_cast<int32_t>(c.v0());
                    if (t3 == 1)
                    {
                        t2 = 1;
                        goto end4;
                    }
                }
                else
                {
                    c.put32((self_2 + 0x120u), 0x0u);
                }
            }
            t2 = 0;
            goto end4;
        }
    end4:;
        if (((t2 == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
        {
            alpha = fmul(alpha, c.f32((c.u32((self + 0x120u)) + 0x8u)));
        }
        c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
        c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
        t4 = c.u32((self + 0x2B0u));
        c.putF((t4 + 0x24Cu), fmul(c.f32((t4 + 0x24Cu)), alpha));
        c.call(0x14B6F8u, 0x2F243Cu, {I(c.u32((self + 0x2B0u))), I(0)}); // cModel_getMeshPtr
        t5 = static_cast<int32_t>(c.v0());
        mesh = static_cast<uint32_t>(t5);
        c.putF((mesh + 0x38Cu), fadd(c.f32((mesh + 0x38Cu)), c.f32((self + 0x2BCu))));
        c.putF((mesh + 0x390u), fadd(c.f32((mesh + 0x390u)), c.f32((self + 0x2C0u))));
        if (!feq(c.f32((self + 0x2CCu)), 0.0f))
        {
            c.call(0x1F7EF0u, 0x2F247Cu, {}, {c.f32((self + 0x2D4u))}); // capVu0Sin
            t6 = c.f0();
            c.putF((mesh + 0x38Cu), fadd(c.f32((mesh + 0x38Cu)), (fmul(t6, c.f32((self + 0x2C4u))))));
            c.putF((self + 0x2D4u), fadd(c.f32((self + 0x2D4u)), c.f32((self + 0x2CCu))));
            c.call(0x1F7D48u, 0x2F24A8u, {}, {c.f32((self + 0x2D4u))}); // Adjust_theta
            t7 = c.f0();
            c.putF((self + 0x2D4u), t7);
        }
        if (!feq(c.f32((self + 0x2D0u)), 0.0f))
        {
            c.call(0x1F7FB8u, 0x2F24C8u, {}, {c.f32((self + 0x2D8u))}); // capVu0Cos
            t8 = c.f0();
            c.putF((mesh + 0x390u), fadd(c.f32((mesh + 0x390u)), (fmul(t8, c.f32((self + 0x2C8u))))));
            c.putF((self + 0x2D8u), fadd(c.f32((self + 0x2D8u)), c.f32((self + 0x2D0u))));
            c.call(0x1F7D48u, 0x2F24F4u, {}, {c.f32((self + 0x2D8u))}); // Adjust_theta
            t9 = c.f0();
            c.putF((self + 0x2D8u), t9);
        }
        if (flt(2.0f, c.f32((mesh + 0x38Cu))))
        {
            c.putF((mesh + 0x38Cu), fsub(c.f32((mesh + 0x38Cu)), 2.0f));
        }
        if (flt(c.f32((mesh + 0x38Cu)), (-2.0f)))
        {
            c.putF((mesh + 0x38Cu), fadd(c.f32((mesh + 0x38Cu)), 2.0f));
        }
        if (flt(2.0f, c.f32((mesh + 0x390u))))
        {
            c.putF((mesh + 0x390u), fsub(c.f32((mesh + 0x390u)), 2.0f));
        }
        if (flt(c.f32((mesh + 0x390u)), (-2.0f)))
        {
            c.putF((mesh + 0x390u), fadd(c.f32((mesh + 0x390u)), 2.0f));
        }
        if (static_cast<int32_t>(c.u8((self + 0x2E9u))) == 1)
        {
            if (((!feq(c.f32((self + 0x2F4u)), 0.0f)) || (!feq(c.f32((self + 0x2F8u)), 0.0f))))
            {
                c.putF((self + 0x2F4u), fadd(c.f32((self + 0x2F4u)), c.f32((self + 0x2F8u))));
                c.call(0x1F7D48u, 0x2F25D4u, {}, {c.f32((self + 0x2F4u))}); // Adjust_theta
                t10 = c.f0();
                c.putF((self + 0x2F4u), t10);
                c.call(0x148200u, 0x2F25ECu, {I((sp + 0x60u))}, {(-0.5f), 0.5f}); // func_00148200
                c.call(0x1482C0u, 0x2F25FCu, {I((sp + 0xA0u))}, {c.f32((self + 0x2F4u))}); // Mtx4_setRotZ
                c.call(0x148200u, 0x2F2610u, {I((sp + 0xE0u))}, {0.5f, (-0.5f)}); // func_00148200
                c.call(0x147548u, 0x2F2620u, {I((sp + 0xE0u)), I((sp + 0xE0u)), I((sp + 0xA0u))}); // MtxMultiply
                c.call(0x147548u, 0x2F2634u, {I((sp + 0x20u)), I((sp + 0xE0u)), I((sp + 0x60u))}); // MtxMultiply
                c.call(0x148250u, 0x2F2648u, {I((sp + 0x120u))}, {c.f32((self + 0x2ECu)), c.f32((self + 0x2F0u))}); // func_00148250
                c.call(0x147548u, 0x2F2658u, {I((sp + 0x20u)), I((sp + 0x120u)), I((sp + 0x20u))}); // MtxMultiply
            }
            else
            {
                c.call(0x148250u, 0x2F2670u, {I((sp + 0x20u))}, {c.f32((self + 0x2ECu)), c.f32((self + 0x2F0u))}); // func_00148250
            }
            c.putF((sp + 0x40u), fadd(c.f32((sp + 0x40u)), c.f32((mesh + 0x38Cu))));
            c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), c.f32((mesh + 0x390u))));
            c.call(0x1491D0u, 0x2F269Cu, {I(mesh), I((sp + 0x20u))}); // func_001491D0
        }
        c.call(0x14B638u, 0x2F26A4u, {I(c.u32((self + 0x2B0u)))}); // cModel_getMeshNum
        t11 = static_cast<uint8_t>(c.v0());
        n = static_cast<uint32_t>(t11);
        if (n >= 2u)
        {
            i = 1u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < n)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x14B6F8u, 0x2F26D0u, {I(c.u32((self + 0x2B0u))), I(i)}); // cModel_getMeshPtr
                    t12 = static_cast<int32_t>(c.v0());
                    node = static_cast<uint32_t>(t12);
                    if (static_cast<int32_t>(c.u8((self + 0x2E9u))) == 1)
                    {
                        c.call(0x1491D0u, 0x2F26E8u, {I(node), I((sp + 0x20u))}); // func_001491D0
                    }
                    else
                    {
                        c.putF((node + 0x38Cu), c.f32((mesh + 0x38Cu)));
                        c.putF((node + 0x390u), c.f32((mesh + 0x390u)));
                    }
                }
                i = i + 1u;
            }
        }
    }
    else
    {
        if (c.u32((self + 0x2B0u)) != 0x0u)
        {
            t13 = c.u32((self + 0x2B0u));
            c.put32((t13 + 0x250u), c.s32((t13 + 0x250u)) | 2);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00273678.c

// func_002F2758
template <class Env>
bool f2F2758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    uint32_t t1{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = c.u32((p + 0x2B0u));
    if (q_ != 0x0u)
    {
        if (c.s32((p + 0x114u)) != 0)
        {
            if ((c.s32(static_cast<uint32_t>((add(c.s32((p + 0x114u)), 592)))) & 2) != 0)
            {
                c.put32((q_ + 0x250u), c.s32((q_ + 0x250u)) | 2);
            }
            else
            {
                c.put32((q_ + 0x250u), c.u32((q_ + 0x250u)) & 0xFFFFFFFDu);
            }
            if ((c.s32(static_cast<uint32_t>((add(c.s32((p + 0x114u)), 592)))) & 0x8000) != 0)
            {
                t1 = static_cast<uint32_t>((add(c.s32((p + 0x2B0u)), 592)));
                c.put32(t1, c.s32(t1) | 0x8000);
            }
            else
            {
                t2 = static_cast<uint32_t>((add(c.s32((p + 0x2B0u)), 592)));
                c.put32(t2, c.u32(t2) & 0xFFFF7FFFu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00134458.c

// HolderObj_destroyOwned
template <class Env>
bool f2F27E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EE38u);
    if (c.u32((self + 0x2B0u)) != 0x0u)
    {
        t1 = c.u32((self + 0x2B0u));
        c.put32((t1 + 0x250u), c.s32((t1 + 0x250u)) | 2);
        c.call(0x312708u, 0x2F2828u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
    }
    c.call(0x2FBE28u, 0x2F2834u, {I(self), I(flag)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp20__tf
template <class Env>
bool f2F2848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7864A8u) == 0)
    {
        c.call(0x300148u, 0x2F286Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F2884u, {I(0x7864A8u), I(0x44EEC8u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7864A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f2898.c

// func_002F2898
template <class Env>
bool f2F2898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t p{};
    int32_t kind{};
    int32_t result{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    uint32_t d_2{};
    uint32_t s{};
    int32_t t1{};
    a = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a + 0x110u));
    c.putF((a + 0x2D8u), c.f32((p + 0x13Cu)));
    c.put32((a + 0x2B0u), c.s32((p + 0x16Cu)));
    c.put32((a + 0x2B4u), c.s32((p + 0x170u)));
    if (c.s32((a + 0x2B0u)) >= 3)
    {
        c.call(0x2D9F68u, 0x2F28E0u, {I(a), I(0x44EED0u), I(c.s32((a + 0x2B0u)))}); // func_002D9F68
        result = 0;
        goto done;
    }
    if (c.s32((a + 0x2B0u)) == 0)
    {
        c.put32((a + 0x2B8u), (add(static_cast<int32_t>(c.u8((p + 0x18Cu))), 1)));
    }
    else
    {
        c.put32((a + 0x2B8u), static_cast<int32_t>(c.u8((p + 0x18Cu))));
    }
    c.put8((a + 0x2D0u), static_cast<uint8_t>(static_cast<int32_t>(static_cast<int32_t>(c.s8((c.u32((a + 0x110u)) + 0x18Du))) != 0)));
    d = (a + 0x2E0u);
    x = c.f32((c.u32((a + 0x110u)) + 0x148u));
    y = c.f32((c.u32((a + 0x110u)) + 0x14Cu));
    z = c.f32((c.u32((a + 0x110u)) + 0x150u));
    {
        c.putF(d, x);
        c.putF((d + 0x4u), y);
        c.putF((d + 0x8u), z);
        c.putF((d + 0xCu), 1.0f);
    }
    if (static_cast<int32_t>(c.s8((a + 0x103u))) == (-1))
    {
        c.call(0x2B6310u, 0x2F2948u, {I(sp), I(a)}); // func_002B6310
    }
    else
    {
        c.call(0x2B6160u, 0x2F2958u, {I(sp), I(a)}); // StoreVecFromFieldB0_2B6160
    }
    d_2 = (a + 0x2C0u);
    s = sp;
    {
        if (d_2 != s)
        {
            c.putF(d_2, c.f32(s));
            c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
        }
    }
    if (c.u8((a + 0x2D0u)) != 0)
    {
        c.call(0x31D098u, 0x2F298Cu, {I((a + 0x220u))}); // func_0031D098
        t1 = static_cast<int32_t>(c.v0());
        c.put32((a + 0x2D4u), t1);
    }
    kind = c.s32((a + 0x2B0u));
    if (((kind == 1) && (c.s32((a + 0x2B8u)) == 0)))
    {
        c.call(0x2D9F68u, 0x2F29C0u, {I(a), I(0x44EEE8u), I(0)}); // func_002D9F68
        c.put32((a + 0x2B8u), kind);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002F29E0
template <class Env>
bool f2F29E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBED0u, 0x2F29F0u, {}); // func_002FBED0
done:
    return c.leave();
}

// ---- ntb/src/esp21.cpp

// func_002F2A00
template <class Env>
bool f2F2A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // radius
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // place
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // mtx
    [[maybe_unused]] const uint32_t o5 = sp + 0x90u; // seed
    [[maybe_unused]] const uint32_t o6 = sp + 0x70u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x80u; // next
    [[maybe_unused]] const uint32_t o8 = sp + 0x80u; // next
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // radius
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0x20u; // place
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // mtx
    [[maybe_unused]] const uint32_t o14 = sp + 0x94u; // seed
    [[maybe_unused]] const uint32_t o15 = sp + 0x70u; // rot
    [[maybe_unused]] const uint32_t o16 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x80u; // next
    [[maybe_unused]] const uint32_t o18 = sp + 0x80u; // next
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // place
    [[maybe_unused]] const uint32_t o21 = sp + 0x20u; // step
    [[maybe_unused]] const uint32_t o22 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o24 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x30u; // next
    [[maybe_unused]] const uint32_t o29 = sp + 0x30u; // next
    uint32_t self{};
    uint32_t o{};
    float angle{};
    float t1{};
    float vy{};
    float step{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t2{};
    float t3{};
    float t4{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t o_3{};
    float angle_2{};
    float t6{};
    float vy_2{};
    float vz{};
    float step_2{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    float t7{};
    float t8{};
    float t9{};
    uint32_t o_4{};
    uint32_t t10{};
    uint32_t o_5{};
    uint32_t t11{};
    uint32_t self_2{};
    float s{};
    uint32_t t12{};
    float s_2{};
    __m128i g13{};
    float s_3{};
    float s_4{};
    uint32_t t14{};
    float s_5{};
    __m128i g15{};
    uint32_t t16{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t17{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x2B0u)) == 0)
    {
        if (c.s32((self + 0x2B4u)) == 0)
        {
            c.unset(o0, 0x10u);
            c.call(0x2B6310u, 0x2F2A58u, {I(o0), I(self)}); // getLocalTranslation__5cNode
            o = (self + 0x2C0u);
            {
                {
                    c.putQuad(o2, vf0);
                }
                vf4 = c.quad(o0);
                vf5 = c.quad(o);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o2, vf4);
                {
                    vf4 = c.quad(o2);
                    c.putQuad(o1, vf4);
                }
            }
            {
                c.putQuad(o3, vf0);
            }
            c.unset(o4, 0x40u);
            c.put32(o5, c.u32((self + 0x2D4u)));
            angle = 0.0f;
            if (static_cast<int32_t>(c.u8((self + 0x2D0u))) == 1)
            {
                c.call(0x31D108u, 0x2F2AA8u, {I(o5)}); // fRand1_1__FPUi
                t1 = c.f0();
                angle = fadd(angle, (fmul(t1, 3.1415927f)));
            }
            vy = angle;
            {
                c.putF(o6, 0.0f);
                c.putF((o6 + 0x4u), vy);
                c.putF((o6 + 0x8u), 0.0f);
                c.putF((o6 + 0xCu), 1.0f);
            }
            step = (fdiv(6.2831855f, unsignedToFloat(c.u32((self + 0x2B8u)))));
            i = 0u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < c.u32((self + 0x2B8u)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x147728u, 0x2F2B64u, {I(o4), I(o6), I8(0u)}); // MtxInitRotVec__FR7cMatrixRC4cVecUc
                    c.call(0x31D108u, 0x2F2B6Cu, {I(o5)}); // fRand1_1__FPUi
                    t2 = c.f0();
                    c.putF((o4 + 0x34u), (fmul(c.f32((self + 0x2D8u)), t2)));
                    if (static_cast<int32_t>(c.u8((self + 0x2D0u))) == 1)
                    {
                        c.call(0x31D108u, 0x2F2B88u, {I(o5)}); // fRand1_1__FPUi
                        t3 = c.f0();
                        c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t3, 3.1415927f))));
                    }
                    else
                    {
                        c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), step));
                    }
                    c.call(0x1F7D48u, 0x2F2BB0u, {}, {c.f32((o6 + 0x4u))}); // Adjust_theta__Ff
                    t4 = c.f0();
                    c.putF((o6 + 0x4u), t4);
                    {
                        c.call(0x30A2B0u, 0x2F2BC4u, {I(o3), I(o4), I(o1)}); // sceVu0ApplyMatrix
                    }
                    o_2 = (self + 0x2C0u);
                    {
                        vf4 = c.quad(o3);
                        vf5 = c.quad(o_2);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o3, vf4);
                        t5 = o3;
                    }
                    {
                        vf4 = c.quad(o3);
                        c.putQuad(o7, vf4);
                    }
                    c.call(0x2B6288u, 0x2F2BE8u, {I(self), I(o7)}); // setLocalTranslation__5cNodeRC4cVec
                    c.call(0x2FEB18u, 0x2F2BF4u, {I(self)}); // Trans__7espBase
                }
                i = i + 1u;
            }
            {
                vf4 = c.quad(o0);
                c.putQuad(o8, vf4);
            }
            c.call(0x2B6288u, 0x2F2DF0u, {I(self), I(o8)}); // setLocalTranslation__5cNodeRC4cVec
        }
        else
        {
            if (c.s32((self + 0x2B4u)) == 1)
            {
                c.unset(o9, 0x10u);
                c.call(0x2B6310u, 0x2F2C20u, {I(o9), I(self)}); // getLocalTranslation__5cNode
                o_3 = (self + 0x2C0u);
                {
                    {
                        c.putQuad(o11, vf0);
                    }
                    vf4 = c.quad(o9);
                    vf5 = c.quad(o_3);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o11, vf4);
                    {
                        vf4 = c.quad(o11);
                        c.putQuad(o10, vf4);
                    }
                }
                {
                    c.putQuad(o12, vf0);
                }
                c.unset(o13, 0x40u);
                c.put32(o14, c.u32((self + 0x2D4u)));
                angle_2 = 0.0f;
                if (static_cast<int32_t>(c.u8((self + 0x2D0u))) == 1)
                {
                    c.call(0x31D108u, 0x2F2C6Cu, {I(o14)}); // fRand1_1__FPUi
                    t6 = c.f0();
                    angle_2 = fadd(angle_2, (fmul(t6, 3.1415927f)));
                }
                c.unset(o15, 0x10u);
                c.unset(o16, 0x10u);
                c.call(0x2B60D0u, 0x2F2C98u, {I(o16), I(self)}); // getWorldRotation__5cNode
                vy_2 = c.f32((o16 + 0x4u));
                vz = angle_2;
                {
                    c.putF(o15, 0.0f);
                    c.putF((o15 + 0x4u), vy_2);
                    c.putF((o15 + 0x8u), vz);
                    c.putF((o15 + 0xCu), 1.0f);
                }
                step_2 = (fdiv(6.2831855f, unsignedToFloat(c.u32((self + 0x2B8u)))));
                i_2 = 0u;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 < c.u32((self + 0x2B8u)))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x147728u, 0x2F2D3Cu, {I(o13), I(o15), I8(0u)}); // MtxInitRotVec__FR7cMatrixRC4cVecUc
                        c.call(0x31D108u, 0x2F2D44u, {I(o14)}); // fRand1_1__FPUi
                        t7 = c.f0();
                        c.putF((o13 + 0x34u), (fmul(c.f32((self + 0x2D8u)), t7)));
                        if (static_cast<int32_t>(c.u8((self + 0x2D0u))) == 1)
                        {
                            c.call(0x31D108u, 0x2F2D60u, {I(o14)}); // fRand1_1__FPUi
                            t8 = c.f0();
                            c.putF((o15 + 0x8u), fadd(c.f32((o15 + 0x8u)), (fmul(t8, 3.1415927f))));
                        }
                        else
                        {
                            c.putF((o15 + 0x8u), fadd(c.f32((o15 + 0x8u)), step_2));
                        }
                        c.call(0x1F7D48u, 0x2F2D88u, {}, {c.f32((o15 + 0x8u))}); // Adjust_theta__Ff
                        t9 = c.f0();
                        c.putF((o15 + 0x8u), t9);
                        {
                            c.call(0x30A2B0u, 0x2F2D9Cu, {I(o12), I(o13), I(o10)}); // sceVu0ApplyMatrix
                        }
                        o_4 = (self + 0x2C0u);
                        {
                            vf4 = c.quad(o12);
                            vf5 = c.quad(o_4);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o12, vf4);
                            t10 = o12;
                        }
                        {
                            vf4 = c.quad(o12);
                            c.putQuad(o17, vf4);
                        }
                        c.call(0x2B6288u, 0x2F2DC0u, {I(self), I(o17)}); // setLocalTranslation__5cNodeRC4cVec
                        c.call(0x2FEB18u, 0x2F2DCCu, {I(self)}); // Trans__7espBase
                    }
                    i_2 = i_2 + 1u;
                }
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o18, vf4);
                }
                c.call(0x2B6288u, 0x2F2DF0u, {I(self), I(o18)}); // setLocalTranslation__5cNodeRC4cVec
            }
        }
    }
    else
    {
        c.unset(o19, 0x10u);
        c.call(0x2B6310u, 0x2F2E00u, {I(o19), I(self)}); // getLocalTranslation__5cNode
        {
            c.putQuad(o20, vf0);
        }
        {
            c.putQuad(o21, vf0);
        }
        o_5 = (self + 0x2E0u);
        {
            {
                c.putQuad(o23, vf0);
            }
            vf4 = c.quad(o19);
            vf5 = c.quad(o_5);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o23, vf4);
            {
                vf4 = c.quad(o23);
                c.putQuad(o22, vf4);
            }
        }
        {
            if (o20 != o22)
            {
                c.putF(o20, c.f32(o22));
                c.putF((o20 + 0x4u), c.f32((o22 + 0x4u)));
                c.putF((o20 + 0x8u), c.f32((o22 + 0x8u)));
            }
            t11 = o20;
        }
        self_2 = (self + 0x2E0u);
        {
            {
                vf4 = c.quad(self_2);
                c.putQuad(o26, vf4);
            }
            s = 2.0f;
            {
                s_2 = s;
                {
                    vf4 = c.quad(o26);
                    g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                    vf5 = hold(_mm_castsi128_ps(g13));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o26, vf4);
                }
                t12 = o26;
            }
            {
                vf4 = c.quad(t12);
                c.putQuad(o25, vf4);
            }
        }
        s_3 = unsignedToFloat(c.u32((self + 0x2B8u)));
        {
            {
                vf4 = c.quad(o25);
                c.putQuad(o27, vf4);
            }
            s_4 = (fdiv(1.0f, s_3));
            {
                s_5 = s_4;
                {
                    vf4 = c.quad(o27);
                    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                    vf5 = hold(_mm_castsi128_ps(g15));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o27, vf4);
                }
                t14 = o27;
            }
            {
                vf4 = c.quad(t14);
                c.putQuad(o24, vf4);
            }
        }
        {
            if (o21 != o24)
            {
                c.putF(o21, c.f32(o24));
                c.putF((o21 + 0x4u), c.f32((o24 + 0x4u)));
                c.putF((o21 + 0x8u), c.f32((o24 + 0x8u)));
            }
            t16 = o21;
        }
        i_3 = 0u;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < c.u32((self + 0x2B8u)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                {
                    vf4 = c.quad(o20);
                    vf5 = c.quad(o21);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o20, vf4);
                    t17 = o20;
                }
                {
                    vf4 = c.quad(o20);
                    c.putQuad(o28, vf4);
                }
                c.call(0x2B6288u, 0x2F2F3Cu, {I(self), I(o28)}); // setLocalTranslation__5cNodeRC4cVec
                c.call(0x2FEB18u, 0x2F2F48u, {I(self)}); // Trans__7espBase
            }
            i_3 = i_3 + 1u;
        }
        {
            vf4 = c.quad(o19);
            c.putQuad(o29, vf4);
        }
        c.call(0x2B6288u, 0x2F2F6Cu, {I(self), I(o29)}); // setLocalTranslation__5cNodeRC4cVec
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp21__tf
template <class Env>
bool f2F2FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7864B8u) == 0)
    {
        c.call(0x300148u, 0x2F2FC4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F2FDCu, {I(0x7864B8u), I(0x44EF98u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7864B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2F2FF8
template <class Env>
bool f2F2FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44EF08u);
    c.call(0x2FBE28u, 0x2F3014u, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002f11f0.c

// func_002F3020
template <class Env>
bool f2F3020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    int32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    p = c.u32((this_ + 0x110u));
    c.putF((this_ + 0x2B8u), (fadd(c.f32((p + 0x13Cu)), 0.5f)));
    c.putF((this_ + 0x2BCu), (fsub(0.7f, c.f32((p + 0x140u)))));
    c.put32((this_ + 0x2B0u), (add(static_cast<int32_t>(c.u8((p + 0x18Cu))), 1)));
    c.put32((this_ + 0x2B4u), c.s32((this_ + 0x220u)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002F3070
template <class Env>
bool f2F3070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBED0u, 0x2F3080u, {}); // func_002FBED0
done:
    return c.leave();
}

// ---- ntb/src/esp22.cpp

// func_002F3090
template <class Env>
bool f2F3090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x170u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // next
    [[maybe_unused]] const uint32_t o2 = sp + 0xA0u; // seed
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // camera
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // target
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x30u; // corner
    [[maybe_unused]] const uint32_t o18 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x60u; // place
    [[maybe_unused]] const uint32_t o22 = sp + 0x60u; // place
    uint32_t self{};
    float scale{};
    float rate{};
    uint32_t t1{};
    uint32_t self_2{};
    float s{};
    float s_2{};
    uint32_t t2{};
    float s_3{};
    __m128i g3{};
    uint32_t t4{};
    uint32_t self_3{};
    float s_4{};
    float s_5{};
    uint32_t t5{};
    float s_6{};
    __m128i g6{};
    float length{};
    float t7{};
    float rate_2{};
    float s_7{};
    float s_8{};
    uint32_t t8{};
    float s_9{};
    __m128i g9{};
    float s_10{};
    float s_11{};
    uint32_t t10{};
    float s_12{};
    __m128i g11{};
    float s_13{};
    float s_14{};
    uint32_t t12{};
    float s_15{};
    __m128i g13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t16{};
    float t17{};
    float t18{};
    float s_16{};
    float s_17{};
    uint32_t t19{};
    float s_18{};
    __m128i g20{};
    uint32_t t21{};
    uint32_t t22{};
    float s_19{};
    uint32_t t23{};
    float s_20{};
    __m128i g24{};
    uint32_t t25{};
    uint32_t t26{};
    float s_21{};
    __m128i g27{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B6310u, 0x2F30DCu, {I(o0), I(self)}); // getLocalTranslation__5cNode
    {
        c.putQuad(o1, vf0);
    }
    scale = (fmul(c.f32((self + 0x2B8u)), 0.01f));
    rate = (fdiv(1.0f, scale));
    c.put32(o2, c.u32((self + 0x2B4u)));
    self_2 = (c.u32(0x5CAFF0u) + 0x210u);
    s = 1e+01f;
    {
        {
            vf4 = c.quad(self_2);
            c.putQuad(o4, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o4);
                g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g3));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o4, vf4);
            }
            t2 = o4;
        }
        {
            vf4 = c.quad(t2);
            c.putQuad(o3, vf4);
        }
    }
    self_3 = (c.u32(0x5CAFF0u) + 0x200u);
    s_4 = 1e+01f;
    {
        {
            vf4 = c.quad(self_3);
            c.putQuad(o6, vf4);
        }
        s_5 = s_4;
        {
            s_6 = s_5;
            {
                vf4 = c.quad(o6);
                g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                vf5 = hold(_mm_castsi128_ps(g6));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o6, vf4);
            }
            t5 = o6;
        }
        {
            vf4 = c.quad(t5);
            c.putQuad(o5, vf4);
        }
    }
    {
        {
            c.putQuad(o8, vf0);
        }
        vf4 = c.quad(o5);
        vf5 = c.quad(o3);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o8, vf4);
        {
            vf4 = c.quad(o8);
            c.putQuad(o7, vf4);
        }
    }
    c.unset(o9, 0x10u);
    c.unset(o10, 0x10u);
    c.unset(o11, 0x10u);
    c.unset(o12, 0x10u);
    {
        {
            c.putQuad(o13, vf0);
        }
        c.call(0x101E28u, 0x2F31ACu, {I(o7)}); // magnitude__C4cVec
        t7 = c.f0();
        length = t7;
        if (flt(0.0f, length))
        {
            rate_2 = (fdiv(1.0f, length));
            c.putF(o13, (fmul(c.f32(o7), rate_2)));
            c.putF((o13 + 0x4u), (fmul(c.f32((o7 + 0x4u)), rate_2)));
            c.putF((o13 + 0x8u), (fmul(c.f32((o7 + 0x8u)), rate_2)));
            c.putF((o13 + 0xCu), c.f32((o7 + 0xCu)));
        }
        {
            vf4 = c.quad(o13);
            c.putQuad(o12, vf4);
        }
    }
    s_7 = c.f32((self + 0x2BCu));
    {
        {
            vf4 = c.quad(o12);
            c.putQuad(o14, vf4);
        }
        s_8 = s_7;
        {
            s_9 = s_8;
            {
                vf4 = c.quad(o14);
                g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_9)));
                vf5 = hold(_mm_castsi128_ps(g9));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o14, vf4);
            }
            t8 = o14;
        }
        {
            vf4 = c.quad(t8);
            c.putQuad(o11, vf4);
        }
    }
    s_10 = (fmul(c.f32((self + 0x2B8u)), 0.01f));
    {
        {
            vf4 = c.quad(o11);
            c.putQuad(o15, vf4);
        }
        s_11 = s_10;
        {
            s_12 = s_11;
            {
                vf4 = c.quad(o15);
                g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_12)));
                vf5 = hold(_mm_castsi128_ps(g11));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o15, vf4);
            }
            t10 = o15;
        }
        {
            vf4 = c.quad(t10);
            c.putQuad(o10, vf4);
        }
    }
    s_13 = 1e+05f;
    {
        {
            vf4 = c.quad(o10);
            c.putQuad(o16, vf4);
        }
        s_14 = s_13;
        {
            s_15 = s_14;
            {
                vf4 = c.quad(o16);
                g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_15)));
                vf5 = hold(_mm_castsi128_ps(g13));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o16, vf4);
            }
            t12 = o16;
        }
        {
            vf4 = c.quad(t12);
            c.putQuad(o9, vf4);
        }
    }
    {
        if (o7 != o9)
        {
            c.putF(o7, c.f32(o9));
            c.putF((o7 + 0x4u), c.f32((o9 + 0x4u)));
            c.putF((o7 + 0x8u), c.f32((o9 + 0x8u)));
        }
        t14 = o7;
    }
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o18, vf4);
        }
        {
            vf4 = c.quad(o18);
            vf5 = c.quad(o7);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o18, vf4);
            t15 = o18;
        }
        {
            vf4 = c.quad(t15);
            c.putQuad(o17, vf4);
        }
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2B0u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x31D108u, 0x2F3310u, {I(o2)}); // fRand1_1__FPUi
            t16 = c.f0();
            c.putF(o1, (fmul(t16, 65535.0f)));
            c.call(0x31D108u, 0x2F3320u, {I(o2)}); // fRand1_1__FPUi
            t17 = c.f0();
            c.putF((o1 + 0x4u), (fmul(t17, 65535.0f)));
            c.call(0x31D108u, 0x2F3330u, {I(o2)}); // fRand1_1__FPUi
            t18 = c.f0();
            c.putF((o1 + 0x8u), (fmul(t18, 65535.0f)));
            s_16 = 1e+01f;
            {
                {
                    vf4 = c.quad(o0);
                    c.putQuad(o20, vf4);
                }
                s_17 = s_16;
                {
                    s_18 = s_17;
                    {
                        vf4 = c.quad(o20);
                        g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_18)));
                        vf5 = hold(_mm_castsi128_ps(g20));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o20, vf4);
                    }
                    t19 = o20;
                }
                {
                    vf4 = c.quad(t19);
                    c.putQuad(o19, vf4);
                }
            }
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o19);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o1, vf4);
                t21 = o1;
            }
            {
                {
                    vf4 = c.quad(o1);
                    vf5 = c.quad(o17);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o1, vf4);
                }
                t22 = o1;
            }
            s_19 = rate;
            {
                s_20 = s_19;
                {
                    vf4 = c.quad(o1);
                    g24 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_20)));
                    vf5 = hold(_mm_castsi128_ps(g24));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o1, vf4);
                }
                t23 = o1;
            }
            c.putF(o1, (fmul(toFloat(static_cast<int32_t>(static_cast<int16_t>(toInt(c.f32(o1))))), scale)));
            c.putF((o1 + 0x4u), (fmul(toFloat(static_cast<int32_t>(static_cast<int16_t>(toInt(c.f32((o1 + 0x4u)))))), scale)));
            c.putF((o1 + 0x8u), (fmul(toFloat(static_cast<int32_t>(static_cast<int16_t>(toInt(c.f32((o1 + 0x8u)))))), scale)));
            {
                vf4 = c.quad(o1);
                vf5 = c.quad(o17);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o1, vf4);
                t25 = o1;
            }
            {
                s_21 = 0.1f;
                {
                    vf4 = c.quad(o1);
                    g27 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_21)));
                    vf5 = hold(_mm_castsi128_ps(g27));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o1, vf4);
                }
                t26 = o1;
            }
            {
                vf4 = c.quad(o1);
                c.putQuad(o21, vf4);
            }
            c.call(0x2B6288u, 0x2F3440u, {I(self), I(o21)}); // setLocalTranslation__5cNodeRC4cVec
            c.call(0x2F34B0u, 0x2F344Cu, {I(self)}); // drawOne__5esp22
        }
        i = i + 1u;
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o22, vf4);
    }
    c.call(0x2B6288u, 0x2F3470u, {I(self), I(o22)}); // setLocalTranslation__5cNodeRC4cVec
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// func_002F34B0
template <class Env>
bool f2F34B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // next
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // texW
    [[maybe_unused]] const uint32_t o4 = sp + 0x24u; // texH
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t2{};
    int32_t t3{};
    int32_t z{};
    int32_t isScaled{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t t6{};
    float s{};
    uint32_t t7{};
    float s_2{};
    __m128i g8{};
    int32_t t9{};
    int32_t t10{};
    float rate{};
    int32_t end{};
    int32_t start{};
    float x{};
    float t11{};
    float r{};
    float t12{};
    uint8_t t13{};
    int32_t t14{};
    uint32_t pReg{};
    uint32_t t15{};
    uint32_t pPacket{};
    int32_t type{};
    uint8_t isMasked{};
    int32_t flag_2{};
    uint8_t t16{};
    int32_t texNo{};
    int32_t t17{};
    uint64_t t18{};
    uint32_t t19{};
    float du{};
    float dv{};
    float u{};
    float v{};
    uint32_t self_2{};
    float s_3{};
    uint32_t t20{};
    uint8_t t21{};
    uint32_t flag_3{};
    int32_t no_2{};
    uint8_t t22{};
    int32_t t23{};
    uint32_t self_3{};
    float t24{};
    uint64_t rgba{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    t3 = ((c.u32((self + 0x114u)) != 0) && ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0));
    if (t3 != 0)
    {
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no = 7;
            {
                t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        goto done;
    }
    isScaled = 0;
    {
        c.putQuad(o0, vf0);
    }
    {
        if (c.u32((self + 0x120u)) != 0)
        {
            if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
            {
                c.put32((self + 0x120u), 0x0u);
            }
            else
            {
                c.call(0x307118u, 0x2F3544u, {I(c.u32((self + 0x120u)))}); // isValid__11ESP_CONTROL
                t5 = static_cast<int32_t>(c.v0());
                if (t5 == 1)
                {
                    t4 = 1u;
                    goto end4;
                }
            }
        }
        t4 = 0u;
    }
end4:;
    if (((static_cast<int32_t>(t4) == 1) && ((c.s32((c.u32((self + 0x120u)) + 0x10u)) & 1) != 0)))
    {
        isScaled = 1;
        c.unset(o1, 0x10u);
        c.call(0x2B62E0u, 0x2F358Cu, {I(o1), I(self)}); // getLocalScale__5cNode
        {
            if (o0 != o1)
            {
                c.putF(o0, c.f32(o1));
                c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t6 = o0;
        }
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        s = c.f32((c.u32((self + 0x120u)) + 0x4u));
        {
            s_2 = s;
            {
                vf4 = c.quad(o2);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o2, vf4);
            }
            t7 = o2;
        }
        c.call(0x2B61D8u, 0x2F35D8u, {I(self), I(o2)}); // setLocalScale__5cNodeRC4cVec
    }
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        c.call(0x2FE8A0u, 0x2F35FCu, {I(self), I(0x61B6A0u)}); // calcCornerFlat__7espBasePA3_i
        t9 = static_cast<int32_t>(c.v0());
        z = t9;
    }
    else
    {
        c.call(0x2FE0D8u, 0x2F3614u, {I(self), I(0x61B6A0u)}); // calcCorner__7espBasePA3_i
        t10 = static_cast<int32_t>(c.v0());
        z = t10;
    }
    if (isScaled == 1)
    {
        c.call(0x2B61D8u, 0x2F362Cu, {I(self), I(o0)}); // setLocalScale__5cNodeRC4cVec
    }
    if (z < 0)
    {
        goto done;
    }
    rate = 1.0f;
    end = (mul((add(static_cast<int32_t>(c.u8((self + 0x24Au))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u8((self + 0x24Au)) != 0)
    {
        start = (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2));
        if (z < start)
        {
            goto done;
        }
        if (z < end)
        {
            rate = (fdiv(toFloat((sub(z, start))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    start = (mul((sub(static_cast<int32_t>(c.u16((self + 0x276u))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u16((self + 0x276u)) != 0)
    {
        end = (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2));
        if (z > end)
        {
            goto done;
        }
        if (z > start)
        {
            x = toFloat((sub(z, end)));
            {
                t12 = fabsF(x);
                r = t12;
                t11 = r;
            }
            rate = (fdiv(t11, toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (c.u8((self + 0x24Cu)) != 0)
    {
        rate = fmul(rate, (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu)))))));
    }
    {
        if (c.u32((self + 0x120u)) != 0)
        {
            if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
            {
                c.put32((self + 0x120u), 0x0u);
            }
            else
            {
                c.call(0x307118u, 0x2F3734u, {I(c.u32((self + 0x120u)))}); // isValid__11ESP_CONTROL
                t14 = static_cast<int32_t>(c.v0());
                if (t14 == 1)
                {
                    t13 = 1u;
                    goto end10;
                }
            }
        }
        t13 = 0u;
    }
end10:;
    if (((static_cast<int32_t>(t13) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
    {
        rate = fmul(rate, c.f32((c.u32((self + 0x120u)) + 0x8u)));
    }
    c.call(0x15B0F0u, 0x2F3780u, {I(0x140u)}); // Gp_alloc__FUi
    t15 = static_cast<uint32_t>(c.v0());
    pReg = t15;
    if (!(pReg != 0))
    {
        goto done;
    }
    pPacket = pReg;
    c.put64(pPacket, UINT64_C(0x10000013));
    c.put32((pPacket + 0xCu), 0x50000013u);
    c.put32((pPacket + 0x8u), 0u);
    pReg = (pPacket + 0x10u);
    c.put64(pReg, UINT64_C(0x102A400000008012));
    c.put32((pReg + 0x8u), 0xEu);
    c.put32((pReg + 0xCu), 0u);
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    if ((c.s32((self + 0x11Cu)) & 0x1000) != 0)
    {
        c.put64(pReg, UINT64_C(0x3000D));
    }
    else
    {
        c.put64(pReg, UINT64_C(0x5000D));
    }
    c.put64((pReg + 0x8u), UINT64_C(0x47));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    type = 1;
    flag_2 = c.s32((self + 0x11Cu));
    {
        t16 = static_cast<uint8_t>((flag_2 & 0x80000) == 0);
    }
    isMasked = t16;
    c.put64(pReg, (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(isMasked) << 32)));
    c.put64((pReg + 0x8u), UINT64_C(0x4E));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.call(0x3002B0u, 0x2F3840u, {I(self), I(pReg)}); // setAlphaReg__7espBaseP10PACKET_REG
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, UINT64_C(0x0));
    c.put64((pReg + 0x8u), UINT64_C(0x8));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    if (static_cast<int32_t>(c.s8((self + 0x101u))) >= 3)
    {
        type = 2;
    }
    c.call(0x151398u, 0x2F3878u, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(type)}); // load__5cVramPCvi
    t17 = static_cast<int32_t>(c.v0());
    texNo = t17;
    c.call(0x151368u, 0x2F3888u, {I(0x4664A0u), I(texNo)}); // getTex0__5cVrami
    t18 = static_cast<uint64_t>(c.v0());
    c.put64(pReg, t18);
    c.put64((pReg + 0x8u), UINT64_C(0x6));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    t19 = ((0x4A4128u + static_cast<uint32_t>(texNo) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
    c.unset(o3, 0x4u);
    c.unset(o4, 0x4u);
    c.call(0x2D5080u, 0x2F38C8u, {I(t19), I(o3), I(o4)}); // getTex0Size__FPCUlPiT1
    du = (fdiv(toFloat((quotient(c.s32(o3), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32(o3))));
    dv = (fdiv(toFloat((quotient(c.s32(o4), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32(o4))));
    u = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), du));
    v = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dv));
    if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
    {
        u = fadd(u, du);
        du = fneg(du);
    }
    if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
    {
        v = fadd(v, dv);
        dv = fneg(dv);
    }
    c.putF(pReg, (fmul(u, c.f32(0x61B7A8u))));
    c.putF((pReg + 0x4u), (fmul(v, c.f32(0x61B7A8u))));
    c.put64((pReg + 0x8u), UINT64_C(0x2));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.unset(o5, 0x10u);
    self_2 = (self + 0x188u);
    {
        c.unset(o6, 0x10u);
        c.copy(o6, self_2, 0x10u);
        s_3 = 128.0f;
        {
            c.putF(o6, fmul(c.f32(o6), s_3));
            c.putF((o6 + 0x4u), fmul(c.f32((o6 + 0x4u)), s_3));
            c.putF((o6 + 0x8u), fmul(c.f32((o6 + 0x8u)), s_3));
            c.putF((o6 + 0xCu), fmul(c.f32((o6 + 0xCu)), s_3));
            t20 = o6;
        }
        c.copy(o5, t20, 0x10u);
    }
    {
        if (flt(c.f32(o5), 0.0f))
        {
            c.putF(o5, 0.0f);
        }
        if (flt(c.f32((o5 + 0x4u)), 0.0f))
        {
            c.putF((o5 + 0x4u), 0.0f);
        }
        if (flt(c.f32((o5 + 0x8u)), 0.0f))
        {
            c.putF((o5 + 0x8u), 0.0f);
        }
        if (flt(c.f32((o5 + 0xCu)), 0.0f))
        {
            c.putF((o5 + 0xCu), 0.0f);
        }
        if (flt(255.0f, c.f32(o5)))
        {
            c.putF(o5, 255.0f);
        }
        if (flt(255.0f, c.f32((o5 + 0x4u))))
        {
            c.putF((o5 + 0x4u), 255.0f);
        }
        if (flt(255.0f, c.f32((o5 + 0x8u))))
        {
            c.putF((o5 + 0x8u), 255.0f);
        }
        if (flt(255.0f, c.f32((o5 + 0xCu))))
        {
            c.putF((o5 + 0xCu), 255.0f);
        }
    }
    t23 = c.u32((self + 0x114u)) != 0;
    if (t23 != 0)
    {
        {
            flag_3 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no_2 = 7;
            {
                t22 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> (static_cast<uint32_t>(no_2) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t23 = !(t22 != 0);
    }
    if ((t23 != 0))
    {
        self_3 = c.u32((self + 0x114u));
        {
            t24 = (fmul((fmul((fmul(c.f32((self_3 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2BCu)))), 255.0f))));
        }
        c.putF((o5 + 0xCu), fmul(c.f32((o5 + 0xCu)), t24));
    }
    else
    {
        c.putF((o5 + 0xCu), fmul(c.f32((o5 + 0xCu)), rate));
    }
    rgba = ((((static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32(o5)))) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o5 + 0x4u))))) << 8)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o5 + 0x8u))))) << 16)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o5 + 0xCu))))) << 24)) | UINT64_C(0x0));
    c.put64(pReg, (rgba | (static_cast<uint64_t>(c.u32(0x61B7A8u)) << 32)));
    c.putF((pReg + 0x4u), c.f32(0x61B7A8u));
    c.put64((pReg + 0x8u), UINT64_C(0x1));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, ((static_cast<uint64_t>(c.s32(0x61B6A0u)) | (static_cast<uint64_t>(c.s32(0x61B6A4u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B6A8u) >> 4)) << 32)));
    c.put64((pReg + 0x8u), UINT64_C(0x5));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.putF(pReg, (fmul((fadd(u, du)), c.f32(0x61B7ACu))));
    c.putF((pReg + 0x4u), (fmul(v, c.f32(0x61B7ACu))));
    c.put64((pReg + 0x8u), UINT64_C(0x2));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, (rgba | (static_cast<uint64_t>(c.u32(0x61B7ACu)) << 32)));
    c.putF((pReg + 0x4u), c.f32(0x61B7ACu));
    c.put64((pReg + 0x8u), UINT64_C(0x1));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, ((static_cast<uint64_t>(c.s32(0x61B6B0u)) | (static_cast<uint64_t>(c.s32(0x61B6B4u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B6B8u) >> 4)) << 32)));
    c.put64((pReg + 0x8u), UINT64_C(0x5));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.putF(pReg, (fmul(u, c.f32(0x61B7B0u))));
    c.putF((pReg + 0x4u), (fmul((fadd(v, dv)), c.f32(0x61B7B0u))));
    c.put64((pReg + 0x8u), UINT64_C(0x2));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, (rgba | (static_cast<uint64_t>(c.u32(0x61B7B0u)) << 32)));
    c.putF((pReg + 0x4u), c.f32(0x61B7B0u));
    c.put64((pReg + 0x8u), UINT64_C(0x1));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, ((static_cast<uint64_t>(c.s32(0x61B6C0u)) | (static_cast<uint64_t>(c.s32(0x61B6C4u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B6C8u) >> 4)) << 32)));
    c.put64((pReg + 0x8u), UINT64_C(0x5));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.putF(pReg, (fmul((fadd(u, du)), c.f32(0x61B7B4u))));
    c.putF((pReg + 0x4u), (fmul((fadd(v, dv)), c.f32(0x61B7B4u))));
    c.put64((pReg + 0x8u), UINT64_C(0x2));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, (rgba | (static_cast<uint64_t>(c.u32(0x61B7B4u)) << 32)));
    c.putF((pReg + 0x4u), c.f32(0x61B7B4u));
    c.put64((pReg + 0x8u), UINT64_C(0x1));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, ((static_cast<uint64_t>(c.s32(0x61B6D0u)) | (static_cast<uint64_t>(c.s32(0x61B6D4u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B6D8u) >> 4)) << 32)));
    c.put64((pReg + 0x8u), UINT64_C(0x5));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, UINT64_C(0x3A0000F8));
    c.put64((pReg + 0x8u), UINT64_C(0x4E));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.call(0x2FF748u, 0x2F3D88u, {I(self), I(z), I(pPacket), I(0x0u)}); // addOt__7espBaseiPvT2
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton7864C8_2F3DC0
template <class Env>
bool f2F3DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7864C8u) == 0)
    {
        c.call(0x300148u, 0x2F3DE4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F3DFCu, {I(0x7864C8u), I(0x44F030u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7864C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2F3E18
template <class Env>
bool f2F3E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44EFA0u);
    c.call(0x2FBE28u, 0x2F3E34u, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp24__dtor
template <class Env>
bool f2F3E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44F078u);
    c.call(0x2FBE28u, 0x2F3E5Cu, {I(a0)}); // func_002FBE28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001468b0.c

// ReachObj_isWithinReach
template <class Env>
bool f2F3E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t result{};
    float k{};
    __m128i g2{};
    float t3{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6160u, 0x2F3E84u, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    t1 = (c.u32(0x5CAFF0u) + 0x210u);
    vf4 = c.quad(t1);
    c.putQuad((sp + 0x10u), vf4);
    if (feq(c.f32((self + 0x2B8u)), 0.0f))
    {
        result = 1;
        goto done;
    }
    k = 1e+03f;
    c.putF(sp, (fsub(c.f32(sp), c.f32((sp + 0x10u)))));
    c.putF((sp + 0x4u), (fsub(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))));
    c.putF((sp + 0x8u), (fsub(c.f32((sp + 0x8u)), c.f32((sp + 0x18u)))));
    vf4 = c.quad(sp);
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    c.call(0x1F7DF8u, 0x2F3F08u, {I(sp)}); // capVu0Length
    t3 = c.f0();
    if (flt(c.f32((self + 0x2B8u)), t3))
    {
        result = 0;
        goto done;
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

// ---- src/cod/002f40c0.c

// func_002F40C0
template <class Env>
bool f2F40C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t changed{};
    uint8_t old{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    o = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F40D8u, {I(o)}); // func_002FBED0
    changed = 0;
    t2 = static_cast<int32_t>(c.s16((o + 0x2B0u))) == (-1);
    if (t2 != 0)
    {
        c.call(0x2F3E68u, 0x2F40F0u, {I(o)}); // ReachObj_isWithinReach
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        changed = static_cast<int32_t>(static_cast<int32_t>(c.u8((c.u32(0x5CAFF0u) + 0x278u))) != 1);
        c.put8((c.u32(0x5CAFF0u) + 0x278u), 2u);
    }
    t4 = static_cast<int32_t>(c.s16((o + 0x2B2u))) == (-1);
    if (t4 != 0)
    {
        c.call(0x2F3E68u, 0x2F4128u, {I(o)}); // ReachObj_isWithinReach
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        old = c.u8((c.u32(0x5CAFF0u) + 0x264u));
        c.put8((c.u32(0x5CAFF0u) + 0x264u), 2u);
        if (static_cast<int32_t>(old) != 1)
        {
            changed = 1;
        }
    }
    if (changed != 0)
    {
        if (static_cast<int32_t>(c.s16((o + 0x2B0u))) == (-1))
        {
            c.putF((c.u32(0x5CAFF0u) + 0x268u), c.f32((c.u32((o + 0x110u)) + 0x13Cu)));
            c.putF((c.u32(0x5CAFF0u) + 0x26Cu), c.f32((c.u32((o + 0x110u)) + 0x140u)));
            c.putF((c.u32(0x5CAFF0u) + 0x270u), c.f32((c.u32((o + 0x110u)) + 0x144u)));
            c.putF((c.u32(0x5CAFF0u) + 0x274u), c.f32((c.u32((o + 0x110u)) + 0x148u)));
        }
        if (static_cast<int32_t>(c.s16((o + 0x2B2u))) == (-1))
        {
            c.putF((c.u32(0x5CAFF0u) + 0x254u), c.f32((c.u32((o + 0x110u)) + 0x14Cu)));
            c.putF((c.u32(0x5CAFF0u) + 0x258u), c.f32((c.u32((o + 0x110u)) + 0x150u)));
            c.putF((c.u32(0x5CAFF0u) + 0x25Cu), c.f32((c.u32((o + 0x110u)) + 0x154u)));
            c.putF((c.u32(0x5CAFF0u) + 0x260u), c.f32((c.u32((o + 0x110u)) + 0x158u)));
        }
    }
    if (((static_cast<int32_t>(c.s16((o + 0x2B0u))) != (-1)) && (static_cast<int32_t>(c.s16((o + 0x2B2u))) != (-1))))
    {
        c.call(0x2FBE50u, 0x2F4218u, {I(o)}); // UpdateObjByIndexedOp_2FBE50
    }
done:
    return c.leave();
}

// ---- src/cod/002f4230.c

// func_002F4230
template <class Env>
bool f2F4230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp24__tf
template <class Env>
bool f2F4238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7864D8u) == 0)
    {
        c.call(0x300148u, 0x2F425Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F4274u, {I(0x7864D8u), I(0x44F108u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7864D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f4290.c

// func_002F4290
template <class Env>
bool f2F4290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    int32_t t4{};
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
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306C78u, 0x2F42B8u, {I(0x741DC8u), I(static_cast<uint32_t>(c.s32((self + 0x2B4u)))), I((sp + 0x80u)), I((sp + 0x84u))}); // func_00306C78
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 == 0;
    if (t3 == 0)
    {
        c.call(0x30FA98u, 0x2F42C8u, {I(1280), I(0xFFFF)}); // CreateObj
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2B0u), t2);
        t3 = t2 == 0x0u;
    }
    if ((t3 != 0))
    {
        c.call(0x2D9F68u, 0x2F42E0u, {I(self), I(0x44F110u)}); // func_002D9F68
        result = 0;
        goto done;
    }
    c.call(0x149738u, 0x2F4300u, {I(c.u32((self + 0x2B0u))), I(c.u32((sp + 0x80u))), I(c.u32((sp + 0x84u))), I(0), I(0)}); // cModel_setupModel
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        c.call(0x2D9F68u, 0x2F4318u, {I(self), I(0x44F130u)}); // func_002D9F68
        c.call(0x312708u, 0x2F4320u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2DCu))) != 0)
    {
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
        c.put32((sp + 0x48u), c.s32((self + 0x104u)));
        c.put8((sp + 0x74u), c.u8((self + 0x2DCu)));
        c.putF((sp + 0x40u), c.f32((self + 0x2E0u)));
        c.put16((sp + 0x70u), 0);
        c.put16((sp + 0x72u), 0);
        c.put32((sp + 0x78u), 0);
        c.call(0x306528u, 0x2F43D4u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(c.u32((self + 0x2B0u))), I(sp), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f43e8.c

// cFxModel_setup
template <class Env>
bool f2F43E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t param{};
    int32_t x{};
    int32_t sel{};
    int32_t k{};
    int64_t msk{};
    float f{};
    float fk{};
    uint32_t rec{};
    int32_t t1{};
    int32_t result{};
    uint32_t m{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t m_2{};
    uint32_t m_3{};
    uint32_t m_4{};
    int32_t t2{};
    uint32_t src{};
    float t3{};
    uint32_t t4{};
    uint32_t m_5{};
    uint32_t vt{};
    self = static_cast<uint32_t>(c.arg(0));
    param = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2E0u), c.f32((param + 0x40u)));
    rec = c.u32((self + 0x110u));
    c.put32((self + 0x2B4u), static_cast<int32_t>(c.u8((rec + 0x12Eu))));
    c.put32((self + 0x2B8u), static_cast<int32_t>(c.s8((rec + 0x18Eu))));
    c.put8((self + 0x2DCu), c.u8((rec + 0x18Fu)));
    c.call(0x2F4290u, 0x2F4424u, {I(self)}); // func_002F4290
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-1073741825));
    m = c.u32((self + 0x2B0u));
    c.call(0x2B6160u, 0x2F4454u, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    d = c.u32((m + 0xF0u));
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x2B62E0u, 0x2F4480u, {I(sp), I(self)}); // CopyVec16From20_B62E0
    c.putF((sp + 0x8u), c.f32(sp));
    c.call(0x2B61D8u, 0x2F4494u, {I(self), I(sp)}); // cNode_setLocalScale
    d_2 = (c.u32((self + 0x2B0u)) + 0x110u);
    s_2 = sp;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x2B60D0u, 0x2F44C8u, {I((sp + 0x10u)), I(self)}); // func_002B60D0
    d_3 = (c.u32((self + 0x2B0u)) + 0x100u);
    s_3 = (sp + 0x10u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
    c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
    sel = static_cast<int32_t>(c.u8((self + 0x247u)));
    switch (sel)
    {
        case 0:;
        msk = INT64_C(549755813956);
        break;
        case 1:;
        msk = INT64_C(549755813960);
        break;
        case 2:;
        msk = INT64_C(549755814049);
        break;
        case 3:;
        msk = INT64_C(549755813953);
        break;
        case 4:;
        msk = INT64_C(549755813992);
        break;
        case 5:;
        msk = INT64_C(549755814052);
        break;
        case 6:;
        msk = INT64_C(549755813897);
        break;
        case 7:;
        msk = INT64_C(549755813954);
        break;
        case 8:;
        msk = INT64_C(549755813894);
        break;
        default:;
        c.call(0x2D9F68u, 0x2F460Cu, {I(self), I(0x44F150u), I(static_cast<int32_t>(c.u8((self + 0x102u)))), I(sel)}); // func_002D9F68
        result = 0;
        goto done;
    }
    c.call(0x14D700u, 0x2F4620u, {I(c.u32((self + 0x2B0u))), I(msk), I(0)}); // ForwardToAllNodes_14D700
    c.call(0x14D700u, 0x2F4630u, {I(c.u32((self + 0x2B0u))), I(msk), I(1)}); // ForwardToAllNodes_14D700
    if ((c.s32((self + 0x11Cu)) & 0x80000) != 0)
    {
        c.call(0x14E778u, 0x2F4654u, {I(c.u32((self + 0x2B0u))), I(INT64_C(331793))}); // cObj_setMeshValue
    }
    x = c.s32((self + 0x11Cu));
    if ((x & 0x2000) != 0)
    {
        if ((x & 0x4000) != 0)
        {
            m_2 = c.u32((self + 0x2B0u));
            c.put32((m_2 + 0x2C0u), 3);
            c.put16((m_2 + 0x2ACu), 1);
        }
        else
        {
            m_3 = c.u32((self + 0x2B0u));
            c.put32((m_3 + 0x2C0u), 3);
            c.put16((m_3 + 0x2ACu), 2);
        }
    }
    else
    {
        if ((x & 0x4000) != 0)
        {
            m_4 = c.u32((self + 0x2B0u));
            c.put32((m_4 + 0x2C0u), 3);
            c.put16((m_4 + 0x2ACu), 5);
        }
    }
    if (c.s32((self + 0x2B8u)) != 0)
    {
        c.call(0x306CC8u, 0x2F46BCu, {I(0x741DC8u), I(static_cast<uint32_t>(c.s32((self + 0x2B4u)))), I((sub(c.s32((self + 0x2B8u)), 1))), I((sp + 0x20u))}); // func_00306CC8
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            c.call(0x2D9F68u, 0x2F46D4u, {I(self), I(0x44F178u)}); // func_002D9F68
        }
        c.put32((c.u32((self + 0x2B0u)) + 0x4D0u), c.u32((sp + 0x20u)));
        c.put8((c.u32((self + 0x2B0u)) + 0x4D4u), 1);
    }
    f = 1.0f;
    if (c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) != 0x0u)
    {
        f = (fdiv(1.0f, toFloat(static_cast<int32_t>(c.u16((c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) + 0x4u))))));
    }
    src = c.u32((self + 0x110u));
    c.putF((self + 0x2C0u), (fmul(c.f32((src + 0x13Cu)), f)));
    c.putF((self + 0x2C4u), (fmul((fmul(c.f32((src + 0x140u)), f)), 0.1f)));
    c.putF((self + 0x2C8u), (fmul(c.f32((src + 0x144u)), f)));
    c.putF((self + 0x2CCu), (fmul(c.f32((src + 0x148u)), f)));
    c.putF((self + 0x2D0u), (fmul((fmul(c.f32((src + 0x14Cu)), f)), 0.1f)));
    c.putF((self + 0x2D4u), (fmul(c.f32((src + 0x150u)), f)));
    c.call(0x31D108u, 0x2F4780u, {I((self + 0x220u))}); // func_0031D108
    t3 = c.f0();
    f = t3;
    c.putF((self + 0x2D8u), (fadd(c.f32((self + 0x2C8u)), (fmul(c.f32((self + 0x2D4u)), f)))));
    c.putF((self + 0x2C0u), (fadd(c.f32((self + 0x2C0u)), c.f32((self + 0x2CCu)))));
    c.putF((self + 0x2C4u), (fadd(c.f32((self + 0x2C4u)), c.f32((self + 0x2D0u)))));
    k = 0;
    if (c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) != 0x0u)
    {
        k = (sub(static_cast<int32_t>(c.u16((c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) + 0x4u))), 1));
    }
    fk = (fmul(unsignedToFloat(static_cast<uint32_t>(k)), c.f32((self + 0x2D8u))));
    if (flt(1.0f, c.f32((self + 0x2D8u))))
    {
        c.putF((self + 0x2D8u), 1.0f);
    }
    if (flt(c.f32((self + 0x2D8u)), 0.0f))
    {
        c.putF((self + 0x2D8u), 0.0f);
    }
    c.call(0x157568u, 0x2F4858u, {I(c.u32((self + 0x2B0u))), I(c.u32((c.u32((self + 0x2B0u)) + 0x4D0u))), I(0x0u), I(0u), I(0)}, {0.0f, fk}); // setMotionInfo
    c.call(0x157C18u, 0x2F4860u, {I(c.u32((self + 0x2B0u)))}); // moveMotion
    t4 = c.u32((self + 0x2B0u));
    c.put32((t4 + 0x254u), c.s32((t4 + 0x254u)) | 0x8000000);
    m_5 = c.u32((self + 0x2B0u));
    vt = (c.u32((m_5 + 0x214u)) + 0x50u);
    c.callAt(c.u32((vt + 0x4u)), 0x2F488Cu, {I((m_5 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt)))))});
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f48a8.c

// cObjBlend_stepBlendAndSync
template <class Env>
bool f2F48A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t o{};
    uint32_t tex{};
    int32_t last{};
    float scale{};
    uint32_t q_{};
    float t{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    int32_t a{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t q__2{};
    int32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F48C4u, {I(self)}); // func_002FBED0
    last = 0;
    c.putF((self + 0x2D8u), (fadd(c.f32((self + 0x2D8u)), c.f32((self + 0x2C0u)))));
    c.putF((self + 0x2C0u), (fadd(c.f32((self + 0x2C0u)), c.f32((self + 0x2C4u)))));
    if (flt(1.0f, c.f32((self + 0x2D8u))))
    {
        c.putF((self + 0x2D8u), 1.0f);
    }
    if (flt(c.f32((self + 0x2D8u)), 0.0f))
    {
        c.putF((self + 0x2D8u), 0.0f);
    }
    tex = c.u32((c.u32((self + 0x2B0u)) + 0x4D0u));
    if (tex != 0x0u)
    {
        last = (sub(static_cast<int32_t>(c.u16((tex + 0x4u))), 1));
    }
    t = (fmul(unsignedToFloat(static_cast<uint32_t>(last)), c.f32((self + 0x2D8u))));
    c.call(0x157568u, 0x2F4984u, {I(c.u32((self + 0x2B0u))), I(c.u32((c.u32((self + 0x2B0u)) + 0x4D0u))), I(0x0u), I(0u), I(0)}, {0.0f, t}); // setMotionInfo
    c.call(0x157C18u, 0x2F498Cu, {I(c.u32((self + 0x2B0u)))}); // moveMotion
    o = c.u32((self + 0x2B0u));
    c.call(0x2B6160u, 0x2F499Cu, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    d = c.u32((o + 0xF0u));
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x2B62E0u, 0x2F49C8u, {I(sp), I(self)}); // CopyVec16From20_B62E0
    c.putF((sp + 0x8u), c.f32(sp));
    c.call(0x2B61D8u, 0x2F49DCu, {I(self), I(sp)}); // cNode_setLocalScale
    c.call(0x2B60D0u, 0x2F49ECu, {I((sp + 0x10u)), I(self)}); // func_002B60D0
    d_2 = (c.u32((self + 0x2B0u)) + 0x100u);
    s_2 = (sp + 0x10u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (c.u32((self + 0x2B0u)) + 0x110u);
    s_3 = sp;
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
    c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
    scale = 1.0f;
    if (c.u8((self + 0x24Cu)) != 0)
    {
        a = static_cast<int32_t>(c.u8((self + 0x24Cu)));
        scale = (fdiv(toFloat((sub(a, static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(a)));
    }
    self_2 = self;
    {
        q__2 = c.u32((self_2 + 0x120u));
        if (q__2 != 0)
        {
            if (c.s32((c.u32((q__2 + 0xCu)) + 0x250u)) >= 0)
            {
                c.call(0x307118u, 0x2F4ABCu, {I(q__2)}); // func_00307118
                t2 = static_cast<int32_t>(c.v0());
                if (t2 == 1)
                {
                    t1 = 1;
                    goto end4;
                }
            }
            else
            {
                c.put32((self_2 + 0x120u), 0x0u);
            }
        }
        t1 = 0;
        goto end4;
    }
end4:;
    if (t1 == 1)
    {
        q_ = c.u32((self + 0x120u));
        if (((c.s32((q_ + 0x10u)) >> 1) & 1) != 0)
        {
            scale = fmul(scale, c.f32((q_ + 0x8u)));
        }
    }
    t3 = c.u32((self + 0x2B0u));
    c.putF((t3 + 0x24Cu), fmul(c.f32((t3 + 0x24Cu)), scale));
done:
    return c.leave();
}

// ---- src/cod/002f4b28.c

// func_002F4B28
template <class Env>
bool f2F4B28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0013c298.c

// OwnerObj_destroyOwned2
template <class Env>
bool f2F4B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F1C8u);
    if (c.u32((self + 0x2B0u)) != 0x0u)
    {
        c.call(0x312708u, 0x2F4B64u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
    }
    c.call(0x2FBE28u, 0x2F4B70u, {I(self), I(flags)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp25__tf
template <class Env>
bool f2F4B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7864E8u) == 0)
    {
        c.call(0x300148u, 0x2F4BACu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F4BC4u, {I(0x7864E8u), I(0x44F258u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7864E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c3500.c

// ProbeNode_dropToGround
template <class Env>
bool f2F4BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float depth{};
    uint32_t vt{};
    float v{};
    float t1{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    v = c.f32((c.u32((self + 0x110u)) + 0x144u));
    {
        if (feq(v, 0.0f))
        {
            t1 = 1e+01f;
            goto end1;
        }
        t1 = v;
        goto end1;
    }
end1:;
    depth = t1;
    vt = c.u32((self + 0xF0u));
    c.callAt(c.u32((vt + 0x54u)), 0x2F4C38u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x50u))))))});
    c.call(0x2B6160u, 0x2F4C44u, {I((sp + 0x30u)), I(self)}); // StoreVecFromFieldB0_2B6160
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x50u), vf4);
    c.putQuad((sp + 0x60u), vf0);
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
    c.putF((sp + 0x54u), fsub(c.f32((sp + 0x54u)), (fadd(depth, 1.0f))));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2F4CC0u, {I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x60u)), I(0), I(2), I(0), I(0), I(0)}, {}, 5); // ChkLine
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.putF((sp + 0x64u), fadd(c.f32((sp + 0x64u)), c.f32((c.u32((self + 0x110u)) + 0x140u))));
    }
    else
    {
        d = (sp + 0x60u);
        s = (sp + 0x30u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    c.call(0x2B6288u, 0x2F4D04u, {I(self), I((sp + 0x60u))}); // cNode_setLocalTranslation
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002F4D28
template <class Env>
bool f2F4D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBED0u, 0x2F4D38u, {}); // func_002FBED0
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp26__tf
template <class Env>
bool f2F4D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7864F8u) == 0)
    {
        c.call(0x300148u, 0x2F4D6Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F4D84u, {I(0x7864F8u), I(0x44F300u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7864F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2F4DA0
template <class Env>
bool f2F4DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44F270u);
    c.call(0x2FBE28u, 0x2F4DBCu, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002f11f0.c

// func_002F4DC8
template <class Env>
bool f2F4DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t dst{};
    uint32_t obj{};
    uint32_t e{};
    uint32_t s{};
    uint32_t q2{};
    int32_t idx{};
    int32_t lo{};
    int32_t b{};
    uint8_t ok{};
    int32_t t1{};
    uint32_t t2{};
    float t0_{};
    float t1_{};
    float t2_{};
    __m128 vf4 = c.vf(4);
    p = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    lo = 0;
    obj = c.u32((p + 0x2C0u));
    if (obj != 0x0u)
    {
        idx = static_cast<int32_t>(c.u8((p + 0x2BFu)));
        t1 = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        b = t1;
        c.put32((sp + 0x40u), t1);
        ok = static_cast<uint8_t>(static_cast<int32_t>(((idx >= lo) && (idx < b))));
        if (ok != 0)
        {
            e = static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32((obj + 0x278u)), (mul(idx, 4)))))));
        }
        else
        {
            e = 0x0u;
        }
        c.call(0x147528u, 0x2F4E34u, {I(sp), I((e + 0x80u))}); // MtxCopy
        q2 = (sp + 0x60u);
        t2 = (p + 0x2D0u);
        vf4 = c.quad(t2);
        c.putQuad((sp + 0x60u), vf4);
        c.call(0x30A2B0u, 0x2F4E54u, {I(q2), I(sp), I(q2)}); // sceVu0ApplyMatrix
        vf4 = c.quad(q2);
        c.putQuad((sp + 0x50u), vf4);
        s = (sp + 0x50u);
        if (dst != s)
        {
            t0_ = c.f32((sp + 0x50u));
            t1_ = c.f32((sp + 0x54u));
            t2_ = c.f32((sp + 0x58u));
            c.putF(dst, t0_);
            c.putF((dst + 0x4u), t1_);
            c.putF((dst + 0x8u), t2_);
        }
    }
    else
    {
        s = (p + 0x2D0u);
        if (dst != s)
        {
            c.putF(dst, c.f32(s));
            c.putF((dst + 0x4u), c.f32((s + 0x4u)));
            c.putF((dst + 0x8u), c.f32((s + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/002f4eb8.c

// ShakeNode_initFromCfg
template <class Env>
bool f2F4EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    int32_t rnd{};
    int32_t range{};
    uint32_t div{};
    uint32_t cfg{};
    uint32_t cfg2{};
    uint32_t cfg3{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    cfg = c.u32((self + 0x110u));
    c.put16((self + 0x2BCu), static_cast<uint16_t>(static_cast<int8_t>(c.u8((cfg + 0x18Cu)))));
    range = static_cast<int32_t>(c.s8((cfg + 0x18Du)));
    div = static_cast<uint32_t>(range);
    if (range != 0)
    {
        c.call(0x31CFE0u, 0x2F4F00u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        c.put16((self + 0x2BCu), static_cast<uint16_t>((static_cast<uint32_t>(c.u16((self + 0x2BCu))) - (remainder(t1, div)))));
        if (static_cast<int32_t>(static_cast<int16_t>(c.u16((self + 0x2BCu)))) <= 0)
        {
            c.put16((self + 0x2BCu), 0u);
        }
    }
    cfg2 = c.u32((self + 0x110u));
    c.put8((self + 0x2BEu), c.u8((cfg2 + 0x18Eu)));
    c.putF((self + 0x2B4u), (fmul(toFloat(static_cast<int32_t>(c.s8((cfg2 + 0x18Fu)))), 0.025f)));
    c.putF((self + 0x2B8u), (fmul(toFloat(static_cast<int32_t>(c.s8((cfg2 + 0x190u)))), 0.5f)));
    c.put8((self + 0x2E0u), static_cast<int8_t>(c.u8((cfg2 + 0x197u))));
    if (c.s32((src + 0x50u)) != 0)
    {
        c.put32((self + 0x2C0u), c.s32((src + 0x50u)));
        c.put8((self + 0x2BFu), c.u8((src + 0x4Eu)));
        d = (self + 0x2D0u);
        s = (src + 0x60u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    else
    {
        if (((c.s32((self + 0x114u)) != 0) && (static_cast<int32_t>(c.s8((cfg2 + 0xBEu))) >= 0)))
        {
            c.put32((self + 0x2C0u), c.s32((self + 0x114u)));
            c.put8((self + 0x2BFu), static_cast<uint8_t>(c.s8((cfg2 + 0xBEu))));
        }
        cfg3 = c.u32((self + 0x110u));
        c.putF((self + 0x2D0u), c.f32((cfg3 + 0x13Cu)));
        c.putF((self + 0x2D4u), c.f32((cfg3 + 0x140u)));
        c.putF((self + 0x2D8u), c.f32((cfg3 + 0x144u)));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/esp29.cpp

// func_002F5020
template <class Env>
bool f2F5020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // target
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // distance
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // target
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // distance
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // dir
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // a temporary
    uint32_t self{};
    float t1{};
    float t2{};
    uint32_t t3{};
    int32_t total{};
    int32_t left{};
    float rate{};
    float length{};
    float length_2{};
    float t4{};
    float rate_2{};
    uint32_t t5{};
    float s{};
    float s_2{};
    uint32_t t6{};
    float s_3{};
    __m128i g7{};
    uint32_t t8{};
    float s_4{};
    float s_5{};
    uint32_t t9{};
    float s_6{};
    __m128i g10{};
    uint32_t t11{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x2BCu))) == static_cast<int32_t>(c.s16((self + 0x22Eu))))
    {
        {
            c.putQuad(o0, vf0);
        }
        c.call(0x2F4DC8u, 0x2F5064u, {I(self), I(o0)}); // getTargetPos__5esp29R4cVec
        c.unset(o1, 0x10u);
        c.call(0x2B6310u, 0x2F5074u, {I(o1), I(self)}); // getLocalTranslation__5cNode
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
        {
            c.call(0x1F7DF8u, 0x2F50A0u, {I(o2)}); // capVu0Length__FPCf
            t2 = c.f0();
        }
        c.putF((self + 0x2B0u), t2);
    }
    c.call(0x2FBED0u, 0x2F50ACu, {I(self)}); // update__7espBase
    if (static_cast<int32_t>(c.s16((self + 0x2BCu))) < static_cast<int32_t>(c.s16((self + 0x22Eu))))
    {
        {
            c.putQuad(o4, vf0);
        }
        c.call(0x2F4DC8u, 0x2F50D0u, {I(self), I(o4)}); // getTargetPos__5esp29R4cVec
        c.put16((self + 0x2BCu), static_cast<int16_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))));
        {
            c.putQuad(o5, vf0);
        }
        c.unset(o6, 0x10u);
        c.call(0x2B6310u, 0x2F50F0u, {I(o6), I(self)}); // getLocalTranslation__5cNode
        {
            {
                c.putQuad(o8, vf0);
            }
            vf4 = c.quad(o4);
            vf5 = c.quad(o6);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o8, vf4);
            {
                vf4 = c.quad(o8);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o5 != o7)
            {
                c.putF(o5, c.f32(o7));
                c.putF((o5 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o5 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t3 = o5;
        }
        total = (sub(static_cast<int32_t>(c.s16((self + 0x238u))), static_cast<int32_t>(c.s16((self + 0x2BCu)))));
        left = (sub(static_cast<int32_t>(c.s16((self + 0x238u))), static_cast<int32_t>(c.s16((self + 0x22Eu)))));
        rate = (fdiv(toFloat(left), toFloat(total)));
        rate = (fsub(1.0f, rate));
        rate = (fsub(1.0f, (fmul(rate, rate))));
        length = (fmul(c.f32((self + 0x2B0u)), rate));
        {
            {
                c.putQuad(o10, vf0);
            }
            vf4 = c.quad(o6);
            vf5 = c.quad(o4);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o10, vf4);
            {
                vf4 = c.quad(o10);
                c.putQuad(o9, vf4);
            }
        }
        c.unset(o11, 0x10u);
        {
            {
                c.putQuad(o12, vf0);
            }
            c.call(0x101E28u, 0x2F51A8u, {I(o9)}); // magnitude__C4cVec
            t4 = c.f0();
            length_2 = t4;
            if (flt(0.0f, length_2))
            {
                rate_2 = (fdiv(1.0f, length_2));
                c.putF(o12, (fmul(c.f32(o9), rate_2)));
                c.putF((o12 + 0x4u), (fmul(c.f32((o9 + 0x4u)), rate_2)));
                c.putF((o12 + 0x8u), (fmul(c.f32((o9 + 0x8u)), rate_2)));
                c.putF((o12 + 0xCu), c.f32((o9 + 0xCu)));
            }
            {
                vf4 = c.quad(o12);
                c.putQuad(o11, vf4);
            }
        }
        {
            if (o9 != o11)
            {
                c.putF(o9, c.f32(o11));
                c.putF((o9 + 0x4u), c.f32((o11 + 0x4u)));
                c.putF((o9 + 0x8u), c.f32((o11 + 0x8u)));
            }
            t5 = o9;
        }
        if (((c.u8((self + 0x2BEu)) != 0) && (static_cast<int32_t>(c.u8((self + 0x2BEu))) < static_cast<int32_t>(c.s16((self + 0x22Eu))))))
        {
            s = (fadd((fmul(toFloat((sub(static_cast<int32_t>(c.s16((self + 0x22Eu))), static_cast<int32_t>(c.u8((self + 0x2BEu)))))), c.f32((self + 0x2B4u)))), c.f32((self + 0x2B8u))));
            {
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o14, vf4);
                }
                s_2 = s;
                {
                    s_3 = s_2;
                    {
                        vf4 = c.quad(o14);
                        g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                        vf5 = hold(_mm_castsi128_ps(g7));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o14, vf4);
                    }
                    t6 = o14;
                }
                {
                    vf4 = c.quad(t6);
                    c.putQuad(o13, vf4);
                }
            }
            {
                vf4 = c.quad(o6);
                vf5 = c.quad(o13);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o6, vf4);
                t8 = o6;
            }
        }
        else
        {
            s_4 = length;
            {
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o17, vf4);
                }
                s_5 = s_4;
                {
                    s_6 = s_5;
                    {
                        vf4 = c.quad(o17);
                        g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                        vf5 = hold(_mm_castsi128_ps(g10));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o17, vf4);
                    }
                    t9 = o17;
                }
                {
                    vf4 = c.quad(t9);
                    c.putQuad(o16, vf4);
                }
            }
            {
                {
                    vf4 = c.quad(o4);
                    c.putQuad(o18, vf4);
                }
                {
                    vf4 = c.quad(o18);
                    vf5 = c.quad(o16);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o18, vf4);
                    t11 = o18;
                }
                {
                    vf4 = c.quad(t11);
                    c.putQuad(o15, vf4);
                }
            }
            {
                if (o6 != o15)
                {
                    c.putF(o6, c.f32(o15));
                    c.putF((o6 + 0x4u), c.f32((o15 + 0x4u)));
                    c.putF((o6 + 0x8u), c.f32((o15 + 0x8u)));
                }
                t12 = o6;
            }
        }
        c.call(0x2B6288u, 0x2F5300u, {I(self), I(o6)}); // setLocalTranslation__5cNodeRC4cVec
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp29__dtor
template <class Env>
bool f2F5328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44F308u);
    c.call(0x2FBE28u, 0x2F5344u, {I(a0)}); // func_002FBE28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton786508_2F5358
template <class Env>
bool f2F5358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786508u) == 0)
    {
        c.call(0x300148u, 0x2F537Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F5394u, {I(0x786508u), I(0x44F398u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786508u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ad818.c

// func_002F53A8
template <class Env>
bool f2F53A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t c_{};
    uint32_t q_{};
    uint32_t q2{};
    int32_t b1{};
    int32_t b2{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t idx1{};
    int32_t idx2{};
    uint8_t ok2{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    c_ = c.u32((p + 0x110u));
    q_ = c.u32((p + 0x114u));
    c.put32((p + 0x2B0u), static_cast<int32_t>(c.s8((c_ + 0x18Cu))));
    if (q_ == 0x0u)
    {
        result = 0;
        goto done;
    }
    idx1 = static_cast<int32_t>(c.s8((c_ + 0xBEu)));
    if (idx1 < 0)
    {
        result = 0;
        goto done;
    }
    t1 = static_cast<int32_t>(c.u8((q_ + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    if (idx1 < b1)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((q_ + 0x278u)), (mul(idx1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    if (obj1 == 0)
    {
        result = 0;
        goto done;
    }
    q2 = c.u32((p + 0x114u));
    idx2 = c.s32((p + 0x2B0u));
    t2 = static_cast<int32_t>(c.u8((q2 + 0x2B4u)));
    b2 = t2;
    c.put32(sp, t2);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((idx2 >= 0) && (idx2 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((q2 + 0x278u)), (mul(idx2, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    result = static_cast<int32_t>(obj2 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002F5448
template <class Env>
bool f2F5448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBED0u, 0x2F5458u, {}); // func_002FBED0
done:
    return c.leave();
}

// ---- src/cod/001bfb80.c

// LockOn_aimAtTarget
template <class Env>
bool f2F5468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t sum{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6160u, 0x2F548Cu, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    c.call(0x2F5588u, 0x2F549Cu, {I((sp + 0x20u)), I(self)}); // LinkObj_halfSpan
    c.call(0x2B6160u, 0x2F54ACu, {I((sp + 0x30u)), I(self)}); // StoreVecFromFieldB0_2B6160
    sum = (sp + 0x40u);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad((sp + 0x30u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(sum);
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x2B5FC8u, 0x2F54DCu, {I(self), I((sp + 0x10u))}); // cNode_setTranslationFromWorld
    c.call(0x2FEB18u, 0x2F54E4u, {I(self)}); // LinkObj_callLockOn
    c.call(0x2B5FC8u, 0x2F54F0u, {I(self), I(sp)}); // cNode_setTranslationFromWorld
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp30__tf
template <class Env>
bool f2F5508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786518u) == 0)
    {
        c.call(0x300148u, 0x2F552Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F5544u, {I(0x786518u), I(0x44F430u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786518u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitObjVtableF3A0_2F5560
template <class Env>
bool f2F5560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44F3A0u);
    c.call(0x2FBE28u, 0x2F557Cu, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002f5588.c

// LinkObj_halfSpan
template <class Env>
bool f2F5588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t self{};
    uint32_t p{};
    uint32_t s_{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t3{};
    int32_t n_2{};
    int64_t in_2{};
    int32_t t4{};
    int32_t below_2{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    dst = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    s_ = 0x747B00u;
    vf4 = c.quad(s_);
    c.putQuad(sp, vf4);
    b = c.u32((self + 0x114u));
    frame = (sp + 0x20u);
    idx = static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0xBEu)));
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
    p = t1;
    v = (sp + 0x10u);
    x = c.f32((p + 0xB0u));
    y = c.f32((p + 0xB4u));
    z = c.f32((p + 0xB8u));
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), 1.0f);
    }
    b_2 = c.u32((self + 0x114u));
    frame_2 = (sp + 0x20u);
    idx_2 = c.s32((self + 0x2B0u));
    {
        in_2 = INT64_C(0);
        t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        n_2 = t4;
        c.put32(frame_2, t4);
        if (idx_2 >= 0)
        {
            below_2 = static_cast<int32_t>(idx_2 < n_2);
            in_2 = static_cast<int64_t>(below_2);
        }
        if ((in_2 & INT64_C(255)) != 0)
        {
            t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            goto end3;
        }
        t3 = 0x0u;
        goto end3;
    }
end3:;
    p = t3;
    v_2 = (sp + 0x30u);
    x_2 = c.f32((p + 0xB0u));
    y_2 = c.f32((p + 0xB4u));
    z_2 = c.f32((p + 0xB8u));
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), 1.0f);
    }
    c.putF(sp, (fmul((fsub(c.f32((sp + 0x30u)), c.f32((sp + 0x10u)))), 0.5f)));
    c.putF((sp + 0x4u), (fmul((fsub(c.f32((sp + 0x34u)), c.f32((sp + 0x14u)))), 0.5f)));
    c.putF((sp + 0x8u), (fmul((fsub(c.f32((sp + 0x38u)), c.f32((sp + 0x18u)))), 0.5f)));
    vf4 = c.quad(sp);
    c.putQuad(dst, vf4);
    result = dst;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00292e80.c

// Setup_Fields_2B0_2F56C0
template <class Env>
bool f2F56C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2F56D4u, {I(a0)}); // InitObject_2FBCC8
    c.put32((a0 + 0x2B0u), 0);
    c.putF((a0 + 0x2D4u), 1.0f);
    c.put32((a0 + 0xF0u), 0x44F448u);
    c.put32((a0 + 0x2B4u), 0);
    c.put32((a0 + 0x2B8u), 0);
    c.put32((a0 + 0x2BCu), 0);
    c.put32((a0 + 0x2C0u), 0);
    c.put32((a0 + 0x2C4u), 0);
    c.put32((a0 + 0x2C8u), 0);
    c.put32((a0 + 0x2D8u), 0);
    c.put32((a0 + 0x2DCu), 0);
    c.putQuad((a0 + 0x300u), vf0);
    c.put32((a0 + 0x2F0u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171a08.c

// cHeapOwner_deletingDtor
template <class Env>
bool f2F5730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t buf{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F448u);
    buf = c.u32((self + 0x2F0u));
    if (buf != 0x0u)
    {
        p = buf;
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x2F5768u, {I(t1), I(buf)}); // cHeap_free
    }
    c.call(0x2EBC50u, 0x2F5774u, {I(self), I(flags)}); // BlockOwner_dtor
done:
    return c.leave();
}

// ---- ntb/src/esp31.cpp

// func_002F5788
template <class Env>
bool f2F5788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // zero
    uint32_t self{};
    uint32_t pParam{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    float t3{};
    int32_t x{};
    float t4{};
    float r{};
    float t5{};
    int32_t x_2{};
    float t6{};
    float r_2{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_3{};
    uint32_t t12{};
    float s{};
    float t{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put8((self + 0x249u), c.s8((c.u32((self + 0x110u)) + 0x18Du)));
    if (((static_cast<int32_t>(c.s8((self + 0x249u))) > 120) || (static_cast<int32_t>(c.s8((self + 0x249u))) == 0)))
    {
        c.put8((self + 0x249u), 16);
    }
    c.call(0x2EBD10u, 0x2F57E4u, {I(self), I(pParam), I(static_cast<uint32_t>(c.s8((self + 0x249u))))}); // createBuffer__8espStripP12tagEFF_PARAMUi
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F5800u, {I((static_cast<uint32_t>(c.s8((self + 0x249u))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc__FUiUiR5cHeap
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2F0u), t2);
    if (!(c.u32((self + 0x2F0u)) != 0))
    {
        result = 0;
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (c.u32((self + 0x2F0u)) + static_cast<uint32_t>(i) * 16u);
            {
                c.putF(self_2, 0.0f);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
                c.putF((self_2 + 0xCu), 1.0f);
            }
        }
        i = add(i, 1);
    }
    c.call(0x31D108u, 0x2F5878u, {I((self + 0x220u))}); // fRand1_1__FPUi
    t3 = c.f0();
    c.putF((self + 0x330u), (fmul(t3, 3.1415927f)));
    c.putF((self + 0x310u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
    c.putF((self + 0x314u), c.f32((c.u32((self + 0x110u)) + 0x140u)));
    c.putF((self + 0x318u), (fsub(1.0f, c.f32((c.u32((self + 0x110u)) + 0x144u)))));
    c.putF((self + 0x300u), c.f32((c.u32((self + 0x110u)) + 0x148u)));
    c.putF((self + 0x304u), c.f32((c.u32((self + 0x110u)) + 0x14Cu)));
    c.putF((self + 0x308u), c.f32((c.u32((self + 0x110u)) + 0x150u)));
    c.put8((self + 0x32Cu), static_cast<uint8_t>((add(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu))), 2))));
    x = static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu)));
    {
        t5 = bitsF(static_cast<uint32_t>(x));
        t5 = toFloat(static_cast<int32_t>(bitsOf(t5)));
        r = t5;
        t4 = r;
    }
    c.putF((self + 0x31Cu), (fmul(t4, 0.03f)));
    x_2 = static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x190u)));
    {
        t7 = bitsF(static_cast<uint32_t>(x_2));
        t7 = toFloat(static_cast<int32_t>(bitsOf(t7)));
        r_2 = t7;
        t6 = r_2;
    }
    c.putF((self + 0x320u), (fmul(t6, 0.01f)));
    c.call(0x31D108u, 0x2F5928u, {I((self + 0x220u))}); // fRand1_1__FPUi
    t8 = c.f0();
    c.putF((self + 0x324u), (fdiv((fmul((fadd(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x191u)))), (fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x193u)))), t8)))), 3.1415927f)), 128.0f)));
    c.call(0x31D108u, 0x2F5968u, {I((self + 0x220u))}); // fRand1_1__FPUi
    t9 = c.f0();
    c.putF((self + 0x328u), (fdiv((fmul((fadd(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x192u)))), (fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x194u)))), t9)))), 3.1415927f)), 128.0f)));
    c.call(0x1F7D48u, 0x2F59A8u, {}, {c.f32((self + 0x324u))}); // Adjust_theta__Ff
    t10 = c.f0();
    c.putF((self + 0x324u), t10);
    c.call(0x1F7D48u, 0x2F59B4u, {}, {c.f32((self + 0x328u))}); // Adjust_theta__Ff
    t11 = c.f0();
    c.putF((self + 0x328u), t11);
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F59C4u, {I(o0), I(self)}); // getWorldTranslation__5cNode
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            self_3 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u);
            {
                if (self_3 != o0)
                {
                    c.putF(self_3, c.f32(o0));
                    c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t12 = self_3;
            }
            c.put64((c.u32((self + 0x2C4u)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2C4u)) + 0x68u), UINT64_C(0x1));
            c.put64((c.u32((self + 0x2C8u)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2C8u)) + 0x68u), UINT64_C(0x1));
            s = 1.0f;
            if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
            {
                s = (-1.0f);
            }
            t = 1.0f;
            if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
            {
                t = (-1.0f);
            }
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i_2) * 64u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i_2) * 64u) + 0xA4u), (fmul((fdiv((fmul(t, toFloat(i_2))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i_2) * 64u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i_2) * 64u) + 0xC0u), s);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i_2) * 64u) + 0xC4u), (fmul((fdiv((fmul(t, toFloat(i_2))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i_2) * 64u) + 0xC8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i_2) * 64u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i_2) * 64u) + 0xA4u), (fmul((fdiv((fmul(t, toFloat(i_2))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i_2) * 64u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i_2) * 64u) + 0xC0u), s);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i_2) * 64u) + 0xC4u), (fmul((fdiv((fmul(t, toFloat(i_2))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i_2) * 64u) + 0xC8u), UINT64_C(0x2));
        }
        i_2 = add(i_2, 1);
    }
    c.unset(o1, 0x40u);
    c.call(0x2B61B0u, 0x2F5BB0u, {I(self)}); // getWorldMatrix__5cNode
    t13 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2F5BBCu, {I(o1), I(t13)}); // MtxCopy__FR7cMatrixRC7cMatrix
    {
        c.putQuad(o2, vf0);
    }
    c.call(0x147C40u, 0x2F5BCCu, {I(o1), I(o2)}); // MtxSetTrans__FR7cMatrixRC4cVec
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp31__tf
template <class Env>
bool f2F6178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786528u) == 0)
    {
        c.call(0x2EFA60u, 0x2F619Cu, {}); // func_002EFA60
        c.call(0x31EEA8u, 0x2F61B4u, {I(0x786528u), I(0x44F4E0u), I(0x7863F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786528u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002bb1f0.c

// Setup_Field_2B0_2F61C8
template <class Env>
bool f2F61C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2F61DCu, {I(obj)}); // InitObject_2FBCC8
    c.put32((obj + 0x2B0u), 0);
    c.putF((obj + 0x2D4u), 1.0f);
    c.put32((obj + 0xF0u), 0x44F4F8u);
    c.put32((obj + 0x2B4u), 0);
    c.put32((obj + 0x2B8u), 0);
    c.put32((obj + 0x2BCu), 0);
    c.put32((obj + 0x2C0u), 0);
    c.put32((obj + 0x2C4u), 0);
    c.put32((obj + 0x2C8u), 0);
    c.put32((obj + 0x2D8u), 0);
    c.put32((obj + 0x2DCu), 0);
    c.putQuad((obj + 0x2F0u), vf0);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp32__dtor
template <class Env>
bool f2F6230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44F4F8u);
    c.call(0x2EBC50u, 0x2F624Cu, {I(a0)}); // BlockOwner_dtor
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f6258.c

// func_002F6258
template <class Env>
bool f2F6258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t node{};
    uint32_t add_{};
    uint32_t work{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    out = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    add_ = static_cast<uint32_t>(c.arg(2));
    c.call(0x2B6310u, 0x2F6284u, {I(sp), I(node)}); // func_002B6310
    work = (sp + 0x20u);
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    vf5 = c.quad(add_);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(work);
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x2B6288u, 0x2F62B4u, {I(node), I((sp + 0x10u))}); // cNode_setLocalTranslation
    c.call(0x2B6160u, 0x2F62C0u, {I(work), I(node)}); // StoreVecFromFieldB0_2B6160
    c.call(0x2B6288u, 0x2F62CCu, {I(node), I(sp)}); // cNode_setLocalTranslation
    vf4 = c.quad(work);
    c.putQuad(out, vf4);
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/esp32.cpp

// cFxPartTrail_setup
template <class Env>
bool f2F62F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // pos2
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // mtx
    [[maybe_unused]] const uint32_t o12 = sp + 0x70u; // zero
    uint32_t self{};
    uint32_t pParam{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    int32_t result{};
    uint32_t self_3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint32_t pLinked{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_5{};
    int32_t no_4{};
    uint32_t t9{};
    uint8_t t10{};
    int32_t t11{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_6{};
    uint32_t t12{};
    uint32_t self_7{};
    uint32_t t13{};
    float s{};
    float t{};
    uint32_t t14{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2E0u), c.s32((self + 0x2E0u)) | 4);
    c.put32((self + 0x304u), c.s32((c.u32((self + 0x110u)) + 0x16Cu)));
    c.put32((self + 0x308u), c.s32((c.u32((self + 0x110u)) + 0x170u)));
    if (c.s32((self + 0x304u)) != 0)
    {
        t3 = !(c.u32((self + 0x114u)) != 0);
        if (t3 == 0)
        {
            self_2 = c.u32((self + 0x114u));
            no = c.s32((self + 0x308u));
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
            t3 = !(t1 != 0);
        }
        if ((t3 != 0))
        {
            result = 0;
            goto done;
        }
        t6 = (c.s32((self + 0x104u)) & 128) != 0;
        if (t6 != 0)
        {
            self_3 = c.u32((self + 0x114u));
            no_2 = c.s32((self + 0x308u));
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t4 = 0x0u;
            }
        end3:;
            t6 = c.u32((t4 + 0x14Cu)) != 0;
        }
        if ((t6 != 0))
        {
            self_4 = c.u32((self + 0x114u));
            no_3 = c.s32((self + 0x308u));
            c.put32(o0, no_3);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t7 = 0x0u;
            }
        end5:;
            pLinked = c.u32((t7 + 0x14Cu));
            self_5 = c.u32((self + 0x114u));
            no_4 = 0;
            c.put32(o0, no_4);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self_5 + 0x2B4u))));
                {
                    t10 = static_cast<uint8_t>(c.s32(o0) < c.s32(o8));
                }
                if (t10 != 0)
                {
                    t9 = c.u32((c.u32((self_5 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end7;
                }
                t9 = 0x0u;
            }
        end7:;
            c.put32((self + 0x308u), (static_cast<int32_t>((pLinked - t9) * 0xF0F0F0F1u) >> 5));
        }
    }
    c.put8((self + 0x249u), c.s8((c.u32((self + 0x110u)) + 0x18Du)));
    if (((static_cast<int32_t>(c.s8((self + 0x249u))) > 120) || (static_cast<int32_t>(c.s8((self + 0x249u))) == 0)))
    {
        c.put8((self + 0x249u), 16);
    }
    c.call(0x2EBD10u, 0x2F6480u, {I(self), I(pParam), I(static_cast<uint32_t>(c.s8((self + 0x249u))))}); // createBuffer__8espStripP12tagEFF_PARAMUi
    t11 = static_cast<int32_t>(c.v0());
    if (!(t11 != 0))
    {
        result = 0;
        goto done;
    }
    c.putF((self + 0x2F0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 0.01f)));
    c.putF((self + 0x2F4u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x140u)), 0.01f)));
    c.putF((self + 0x2F8u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x144u)), 0.01f)));
    c.putF((self + 0x300u), (fsub(1.0f, c.f32((c.u32((self + 0x110u)) + 0x148u)))));
    c.unset(o9, 0x10u);
    c.call(0x2B6160u, 0x2F64E4u, {I(o9), I(self)}); // getWorldTranslation__5cNode
    c.unset(o10, 0x10u);
    c.call(0x2F6258u, 0x2F64F8u, {I(o10), I(self), I((self + 0x2F0u))}); // getOffsetTranslation__FP5cNodeRC4cVec
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_6 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
            {
                if (self_6 != o9)
                {
                    c.putF(self_6, c.f32(o9));
                    c.putF((self_6 + 0x4u), c.f32((o9 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o9 + 0x8u)));
                }
                t12 = self_6;
            }
            self_7 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i) * 16u);
            {
                if (self_7 != o10)
                {
                    c.putF(self_7, c.f32(o10));
                    c.putF((self_7 + 0x4u), c.f32((o10 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o10 + 0x8u)));
                }
                t13 = self_7;
            }
            c.put64((c.u32((self + 0x2C4u)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2C4u)) + 0x68u), UINT64_C(0x1));
            c.put64((c.u32((self + 0x2C8u)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2C8u)) + 0x68u), UINT64_C(0x1));
            s = 1.0f;
            if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
            {
                s = (-1.0f);
            }
            t = 1.0f;
            if (!((c.s32((self + 0x11Cu)) & 0x8000000) != 0))
            {
                t = (-1.0f);
            }
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u), (fmul((fdiv((fmul(t, toFloat(i))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xC0u), s);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xC4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xC8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xC0u), s);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xC4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xC8u), UINT64_C(0x2));
        }
        i = add(i, 1);
    }
    c.unset(o11, 0x40u);
    c.call(0x2B61B0u, 0x2F66D8u, {I(self)}); // getWorldMatrix__5cNode
    t14 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2F66E4u, {I(o11), I(t14)}); // MtxCopy__FR7cMatrixRC7cMatrix
    {
        c.putQuad(o12, vf0);
    }
    c.call(0x147C40u, 0x2F66F4u, {I(o11), I(o12)}); // MtxSetTrans__FR7cMatrixRC4cVec
    c.put32((self + 0x2E4u), (add(static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))), 1)));
    if (((c.s32((self + 0x304u)) != 0) && (!(c.u32((self + 0x114u)) != 0))))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// func_002F6740
template <class Env>
bool f2F6740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_4{};
    uint32_t o_3{};
    float s{};
    float s_2{};
    uint32_t t3{};
    float s_3{};
    __m128i g4{};
    uint32_t self_5{};
    uint32_t t5{};
    uint32_t self_6{};
    uint32_t t6{};
    uint32_t self_7{};
    uint32_t o_4{};
    float s_4{};
    float s_5{};
    uint32_t t7{};
    float s_6{};
    __m128i g8{};
    uint32_t self_8{};
    uint32_t t9{};
    uint32_t self_9{};
    uint32_t t10{};
    uint32_t self_10{};
    uint32_t t11{};
    uint32_t self_11{};
    uint32_t t12{};
    uint32_t self_12{};
    int32_t no{};
    uint32_t t13{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t self_13{};
    int32_t no_2{};
    uint32_t t16{};
    uint8_t t17{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_14{};
    uint32_t t18{};
    uint32_t self_15{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_16{};
    uint32_t t19{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2EC310u, 0x2F6754u, {I(self)}); // update__8espStrip
    if (feq(c.f32((self + 0x300u)), 1.0f))
    {
        i = (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1));
        once0 = 0u;
        for (;;)
        {
            if (!(i > 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                self_2 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
                o = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    if (self_2 != o)
                    {
                        c.putF(self_2, c.f32(o));
                        c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t1 = self_2;
                }
                self_3 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i) * 16u);
                o_2 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>((sub(i, 1))) * 16u);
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
            i = sub(i, 1);
        }
    }
    else
    {
        i_2 = (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1));
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 > 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                self_4 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                o_3 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        c.putQuad(o3, vf0);
                    }
                    vf4 = c.quad(self_4);
                    vf5 = c.quad(o_3);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o3, vf4);
                    {
                        vf4 = c.quad(o3);
                        c.putQuad(o2, vf4);
                    }
                }
                s = c.f32((self + 0x300u));
                {
                    {
                        vf4 = c.quad(o2);
                        c.putQuad(o4, vf4);
                    }
                    s_2 = s;
                    {
                        s_3 = s_2;
                        {
                            vf4 = c.quad(o4);
                            g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                            vf5 = hold(_mm_castsi128_ps(g4));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o4, vf4);
                        }
                        t3 = o4;
                    }
                    {
                        vf4 = c.quad(t3);
                        c.putQuad(o1, vf4);
                    }
                }
                self_5 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        vf4 = c.quad(self_5);
                        c.putQuad(o5, vf4);
                    }
                    {
                        vf4 = c.quad(o5);
                        vf5 = c.quad(o1);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o5, vf4);
                        t5 = o5;
                    }
                    {
                        vf4 = c.quad(t5);
                        c.putQuad(o0, vf4);
                    }
                }
                self_6 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    if (self_6 != o0)
                    {
                        c.putF(self_6, c.f32(o0));
                        c.putF((self_6 + 0x4u), c.f32((o0 + 0x4u)));
                        c.putF((self_6 + 0x8u), c.f32((o0 + 0x8u)));
                    }
                    t6 = self_6;
                }
                self_7 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                o_4 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        c.putQuad(o9, vf0);
                    }
                    vf4 = c.quad(self_7);
                    vf5 = c.quad(o_4);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o9, vf4);
                    {
                        vf4 = c.quad(o9);
                        c.putQuad(o8, vf4);
                    }
                }
                s_4 = c.f32((self + 0x300u));
                {
                    {
                        vf4 = c.quad(o8);
                        c.putQuad(o10, vf4);
                    }
                    s_5 = s_4;
                    {
                        s_6 = s_5;
                        {
                            vf4 = c.quad(o10);
                            g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                            vf5 = hold(_mm_castsi128_ps(g8));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o10, vf4);
                        }
                        t7 = o10;
                    }
                    {
                        vf4 = c.quad(t7);
                        c.putQuad(o7, vf4);
                    }
                }
                self_8 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        vf4 = c.quad(self_8);
                        c.putQuad(o11, vf4);
                    }
                    {
                        vf4 = c.quad(o11);
                        vf5 = c.quad(o7);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o11, vf4);
                        t9 = o11;
                    }
                    {
                        vf4 = c.quad(t9);
                        c.putQuad(o6, vf4);
                    }
                }
                self_9 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    if (self_9 != o6)
                    {
                        c.putF(self_9, c.f32(o6));
                        c.putF((self_9 + 0x4u), c.f32((o6 + 0x4u)));
                        c.putF((self_9 + 0x8u), c.f32((o6 + 0x8u)));
                    }
                    t10 = self_9;
                }
            }
            i_2 = sub(i_2, 1);
        }
    }
    c.unset(o12, 0x10u);
    c.call(0x2B6160u, 0x2F6940u, {I(o12), I(self)}); // getWorldTranslation__5cNode
    self_10 = c.u32((self + 0x2BCu));
    {
        if (self_10 != o12)
        {
            c.putF(self_10, c.f32(o12));
            c.putF((self_10 + 0x4u), c.f32((o12 + 0x4u)));
            c.putF((self_10 + 0x8u), c.f32((o12 + 0x8u)));
        }
        t11 = self_10;
    }
    if (c.s32((self + 0x304u)) == 0)
    {
        c.unset(o13, 0x10u);
        c.call(0x2F6258u, 0x2F697Cu, {I(o13), I(self), I((self + 0x2F0u))}); // getOffsetTranslation__FP5cNodeRC4cVec
        self_11 = c.u32((self + 0x2C0u));
        {
            if (self_11 != o13)
            {
                c.putF(self_11, c.f32(o13));
                c.putF((self_11 + 0x4u), c.f32((o13 + 0x4u)));
                c.putF((self_11 + 0x8u), c.f32((o13 + 0x8u)));
            }
            t12 = self_11;
        }
    }
    else
    {
        t15 = c.s32((self + 0x308u)) >= 0;
        if (t15 != 0)
        {
            self_12 = c.u32((self + 0x114u));
            no = c.s32((self + 0x308u));
            c.put32(o14, no);
            {
                c.put32(o15, 0);
                c.put32(o16, static_cast<int32_t>(c.u8((self_12 + 0x2B4u))));
                {
                    t14 = static_cast<uint8_t>(((c.s32(o14) >= c.s32(o15)) && (c.s32(o14) < c.s32(o16))));
                }
                if (t14 != 0)
                {
                    t13 = c.u32((c.u32((self_12 + 0x278u)) + static_cast<uint32_t>(c.s32(o14)) * 4u));
                    goto end33;
                }
                t13 = 0x0u;
            }
        end33:;
            t15 = t13 != 0;
        }
        if ((t15 != 0))
        {
            c.unset(o17, 0x10u);
            self_13 = c.u32((self + 0x114u));
            no_2 = c.s32((self + 0x308u));
            c.put32(o14, no_2);
            {
                c.put32(o18, 0);
                c.put32(o19, static_cast<int32_t>(c.u8((self_13 + 0x2B4u))));
                {
                    t17 = static_cast<uint8_t>(((c.s32(o14) >= c.s32(o18)) && (c.s32(o14) < c.s32(o19))));
                }
                if (t17 != 0)
                {
                    t16 = c.u32((c.u32((self_13 + 0x278u)) + static_cast<uint32_t>(c.s32(o14)) * 4u));
                    goto end35;
                }
                t16 = 0x0u;
            }
        end35:;
            {
                vx = c.f32((t16 + 0xB0u));
                vy = c.f32((t16 + 0xB4u));
                vz = c.f32((t16 + 0xB8u));
                {
                    c.putF(o17, vx);
                    c.putF((o17 + 0x4u), vy);
                    c.putF((o17 + 0x8u), vz);
                    c.putF((o17 + 0xCu), 1.0f);
                }
            }
            self_14 = c.u32((self + 0x2C0u));
            {
                if (self_14 != o17)
                {
                    c.putF(self_14, c.f32(o17));
                    c.putF((self_14 + 0x4u), c.f32((o17 + 0x4u)));
                    c.putF((self_14 + 0x8u), c.f32((o17 + 0x8u)));
                }
                t18 = self_14;
            }
        }
        else
        {
            self_15 = c.u32((self + 0x114u));
            {
                vx_2 = c.f32((self_15 + 0xB0u));
                vy_2 = c.f32((self_15 + 0xB4u));
                vz_2 = c.f32((self_15 + 0xB8u));
                {
                    c.putF(o20, vx_2);
                    c.putF((o20 + 0x4u), vy_2);
                    c.putF((o20 + 0x8u), vz_2);
                    c.putF((o20 + 0xCu), 1.0f);
                }
            }
            self_16 = c.u32((self + 0x2C0u));
            {
                if (self_16 != o20)
                {
                    c.putF(self_16, c.f32(o20));
                    c.putF((self_16 + 0x4u), c.f32((o20 + 0x4u)));
                    c.putF((self_16 + 0x8u), c.f32((o20 + 0x8u)));
                }
                t19 = self_16;
            }
        }
    }
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.putF(((c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_3) * 16u) + 0x8u), 6.552e+04f);
                c.putF(((c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_3) * 16u) + 0x8u), 6.552e+04f);
            }
            i_3 = add(i_3, 1);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp32__tf
template <class Env>
bool f2F6AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786538u) == 0)
    {
        c.call(0x2EFA60u, 0x2F6B14u, {}); // func_002EFA60
        c.call(0x31EEA8u, 0x2F6B2Cu, {I(0x786538u), I(0x44F590u), I(0x7863F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786538u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f6b40.c

// func_002F6B40
template <class Env>
bool f2F6B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6160u, 0x2F6B5Cu, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    d = (self + 0x2B0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((self + 0x2C0u), (fmul(toFloat(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x18Cu)))), 0.01f)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f11f0.c

// func_002F6BB8
template <class Env>
bool f2F6BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t s{};
    uint32_t u{};
    float t{};
    uint32_t t1{};
    __m128i g2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    this_ = static_cast<uint32_t>(c.arg(0));
    t1 = (c.u32(0x5CAFF0u) + 0x210u);
    vf4 = c.quad(t1);
    c.putQuad(sp, vf4);
    p = (this_ + 0x2B0u);
    q_ = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(sp);
    vf5 = c.quad(p);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    t = c.f32((this_ + 0x2C0u));
    s = (sp + 0x40u);
    vf4 = c.quad(q_);
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(s);
    c.putQuad((sp + 0x30u), vf4);
    u = (sp + 0x30u);
    vf4 = c.quad(p);
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad(u);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(s);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x24u), c.f32((this_ + 0x2B4u)));
    c.call(0x2B6288u, 0x2F6C64u, {I(this_), I((sp + 0x20u))}); // cNode_setLocalTranslation
    c.call(0x2FBED0u, 0x2F6C6Cu, {I(this_)}); // func_002FBED0
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp33__tf
template <class Env>
bool f2F6C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786548u) == 0)
    {
        c.call(0x300148u, 0x2F6CA4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F6CBCu, {I(0x786548u), I(0x44F628u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786548u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp33__dtor
template <class Env>
bool f2F6CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44F598u);
    c.call(0x2FBE28u, 0x2F6CECu, {I(a0)}); // func_002FBE28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f6cf8.c

// func_002F6CF8
template <class Env>
bool f2F6CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    float dx{};
    float dy{};
    float dz{};
    float range{};
    float rangeY{};
    int32_t atTarget{};
    float t1{};
    float t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    float t3{};
    float t4{};
    float t5{};
    uint32_t s_{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32((self + 0x110u));
    range = c.f32((data + 0x13Cu));
    t1 = range;
    t1 = fabsF(t1);
    range = t1;
    c.putF((self + 0x2B8u), range);
    rangeY = c.f32((data + 0x140u));
    t2 = rangeY;
    t2 = fabsF(t2);
    rangeY = t2;
    c.putF((self + 0x2BCu), rangeY);
    atTarget = static_cast<int32_t>(c.u8((data + 0x18Cu)));
    c.put32((self + 0x2B4u), c.u32((self + 0x220u)));
    c.put32((self + 0x2B0u), atTarget);
    c.putQuad(sp, vf0);
    if (atTarget != 0)
    {
        d = sp;
        s = (c.u32(0x5CAFF0u) + 0x200u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    else
    {
        d_2 = sp;
        s_2 = (c.u32(0x5CAFF0u) + 0x210u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
    }
    c.call(0x31D168u, 0x2F6DA0u, {I((self + 0x2B4u))}, {fneg(c.f32((self + 0x2B8u))), c.f32((self + 0x2B8u))}); // func_0031D168
    t3 = c.f0();
    dx = t3;
    c.call(0x31D168u, 0x2F6DB4u, {I((self + 0x2B4u))}, {fneg(c.f32((self + 0x2B8u))), c.f32((self + 0x2B8u))}); // func_0031D168
    t4 = c.f0();
    dy = t4;
    c.call(0x31D168u, 0x2F6DC8u, {I((self + 0x2B4u))}, {fneg(c.f32((self + 0x2B8u))), c.f32((self + 0x2B8u))}); // func_0031D168
    t5 = c.f0();
    dz = t5;
    c.putF(sp, fadd(c.f32(sp), dx));
    c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), dy));
    c.putF((sp + 0x8u), fadd(c.f32((sp + 0x8u)), dz));
    s_ = sp;
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x2B5FC8u, 0x2F6E00u, {I(self), I((sp + 0x10u))}); // cNode_setTranslationFromWorld
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00103760.c

// WrapObj_wrapIntoBox
template <class Env>
bool f2F6E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t dst{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    src = (c.u32(0x5CAFF0u) + 0x210u);
    if (sp != src)
    {
        c.putF(sp, c.f32(src));
        c.putF((sp + 0x4u), c.f32((src + 0x4u)));
        c.putF((sp + 0x8u), c.f32((src + 0x8u)));
    }
    c.call(0x2B6160u, 0x2F6E70u, {I((sp + 0x10u)), I(self)}); // StoreVecFromFieldB0_2B6160
    if (flt(c.f32((sp + 0x10u)), (fsub(c.f32(sp), c.f32((self + 0x2B8u))))))
    {
        c.putF((sp + 0x10u), (fadd(c.f32(sp), c.f32((self + 0x2B8u)))));
    }
    else
    {
        if (flt((fadd(c.f32(sp), c.f32((self + 0x2B8u)))), c.f32((sp + 0x10u))))
        {
            c.putF((sp + 0x10u), (fsub(c.f32(sp), c.f32((self + 0x2B8u)))));
        }
    }
    if (flt(c.f32((sp + 0x14u)), (fsub(c.f32((sp + 0x4u)), c.f32((self + 0x2B8u))))))
    {
        c.putF((sp + 0x14u), (fadd(c.f32((sp + 0x4u)), c.f32((self + 0x2B8u)))));
    }
    else
    {
        if (flt((fadd(c.f32((sp + 0x4u)), c.f32((self + 0x2B8u)))), c.f32((sp + 0x14u))))
        {
            c.putF((sp + 0x14u), (fsub(c.f32((sp + 0x4u)), c.f32((self + 0x2B8u)))));
        }
    }
    if (flt(c.f32((sp + 0x18u)), (fsub(c.f32((sp + 0x8u)), c.f32((self + 0x2B8u))))))
    {
        c.putF((sp + 0x18u), (fadd(c.f32((sp + 0x8u)), c.f32((self + 0x2B8u)))));
    }
    else
    {
        if (flt((fadd(c.f32((sp + 0x8u)), c.f32((self + 0x2B8u)))), c.f32((sp + 0x18u))))
        {
            c.putF((sp + 0x18u), (fsub(c.f32((sp + 0x8u)), c.f32((self + 0x2B8u)))));
        }
    }
    dst = (sp + 0x20u);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x2B5FC8u, 0x2F6F2Cu, {I(self), I(dst)}); // cNode_setTranslationFromWorld
    c.call(0x2FBED0u, 0x2F6F34u, {I(self)}); // func_002FBED0
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00157178.c

// func_002F6F48
template <class Env>
bool f2F6F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    float hi{};
    float lim{};
    float save{};
    float scale{};
    float d{};
    uint32_t src{};
    float b{};
    __m128 vf0 = c.vf(0);
    p = static_cast<uint32_t>(c.arg(0));
    hi = c.f32((p + 0x2B8u));
    lim = (fsub(hi, c.f32((p + 0x2BCu))));
    save = c.f32((p + 0x194u));
    c.putQuad(sp, vf0);
    src = static_cast<uint32_t>((add(c.s32(0x5CAFF0u), 528)));
    if (sp != src)
    {
        c.putF(sp, c.f32(src));
        c.putF((sp + 0x4u), c.f32((src + 0x4u)));
        c.putF((sp + 0x8u), c.f32((src + 0x8u)));
    }
    c.call(0x2B6160u, 0x2F6FACu, {I((sp + 0x10u)), I(p)}); // StoreVecFromFieldB0_2B6160
    scale = 1.0f;
    d = c.f32(sp);
    b = c.f32((sp + 0x10u));
    d = (fsub(d, b));
    d = fabsF(d);
    if (flt(lim, d))
    {
        if (flt(d, hi))
        {
            scale = (fsub(1.0f, (fdiv((fsub(d, lim)), c.f32((p + 0x2BCu))))));
        }
        else
        {
            scale = 0.0f;
        }
    }
    d = c.f32((sp + 0x8u));
    b = c.f32((sp + 0x18u));
    d = (fsub(d, b));
    d = fabsF(d);
    if (flt(lim, d))
    {
        if (flt(d, hi))
        {
            scale = (fmul(scale, (fsub(1.0f, (fdiv((fsub(d, lim)), c.f32((p + 0x2BCu))))))));
        }
        else
        {
            scale = 0.0f;
        }
    }
    c.putF((p + 0x194u), (fmul(c.f32((p + 0x194u)), scale)));
    c.call(0x2FEB18u, 0x2F7064u, {I(p)}); // LinkObj_callLockOn
    c.putF((p + 0x194u), save);
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton786558_2F7090
template <class Env>
bool f2F7090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786558u) == 0)
    {
        c.call(0x300148u, 0x2F70B4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2F70CCu, {I(0x786558u), I(0x44F6C0u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786558u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitObjVtableF630_2F70E8
template <class Env>
bool f2F70E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44F630u);
    c.call(0x2FBE28u, 0x2F7104u, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002bb1f0.c

// InitObjectFields_2F7110
template <class Env>
bool f2F7110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2F7124u, {I(obj)}); // InitObject_2FBCC8
    c.put32((obj + 0x2B0u), 0);
    c.putF((obj + 0x2D4u), 1.0f);
    c.put32((obj + 0xF0u), 0x44F6D8u);
    c.put32((obj + 0x2B4u), 0);
    c.put32((obj + 0x2B8u), 0);
    c.put32((obj + 0x2BCu), 0);
    c.put32((obj + 0x2C0u), 0);
    c.put32((obj + 0x2C4u), 0);
    c.put32((obj + 0x2C8u), 0);
    c.put32((obj + 0x2D8u), 0);
    c.put32((obj + 0x2DCu), 0);
    c.putQuad((obj + 0x2F0u), vf0);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp36__dtor
template <class Env>
bool f2F7178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44F6D8u);
    c.call(0x2EBC50u, 0x2F7194u, {I(a0)}); // BlockOwner_dtor
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f71a0.c

// func_002F71A0
template <class Env>
bool f2F71A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t node{};
    uint32_t add_{};
    uint32_t work{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    out = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    add_ = static_cast<uint32_t>(c.arg(2));
    c.call(0x2B6310u, 0x2F71CCu, {I(sp), I(node)}); // func_002B6310
    work = (sp + 0x20u);
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    vf5 = c.quad(add_);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(work);
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x2B6288u, 0x2F71FCu, {I(node), I((sp + 0x10u))}); // cNode_setLocalTranslation
    c.call(0x2B6160u, 0x2F7208u, {I(work), I(node)}); // StoreVecFromFieldB0_2B6160
    c.call(0x2B6288u, 0x2F7214u, {I(node), I(sp)}); // cNode_setLocalTranslation
    vf4 = c.quad(work);
    c.putQuad(out, vf4);
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/esp36.cpp

// cFxPartTrail_setupWide
template <class Env>
bool f2F7240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o12 = sp + 0x20u; // pos2
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // mtx
    [[maybe_unused]] const uint32_t o14 = sp + 0x70u; // zero
    uint32_t self{};
    uint32_t pParam{};
    uint32_t self_2{};
    float s{};
    uint32_t t1{};
    uint8_t r{};
    uint8_t g{};
    uint8_t b{};
    uint8_t a{};
    uint32_t self_3{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t t4{};
    int32_t result{};
    uint32_t self_4{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    int32_t t7{};
    uint32_t pLinked{};
    uint32_t self_5{};
    int32_t no_3{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t self_6{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    int32_t t12{};
    float rate{};
    int32_t last{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_7{};
    uint32_t t13{};
    uint32_t self_8{};
    uint32_t t14{};
    float s_2{};
    uint8_t t15{};
    float t{};
    float alpha{};
    uint64_t t16{};
    uint64_t t17{};
    uint32_t t18{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2E0u), c.s32((self + 0x2E0u)) | 12);
    c.unset(o0, 0x10u);
    self_2 = (self + 0x188u);
    {
        c.unset(o1, 0x10u);
        c.copy(o1, self_2, 0x10u);
        s = 128.0f;
        {
            c.putF(o1, fmul(c.f32(o1), s));
            c.putF((o1 + 0x4u), fmul(c.f32((o1 + 0x4u)), s));
            c.putF((o1 + 0x8u), fmul(c.f32((o1 + 0x8u)), s));
            c.putF((o1 + 0xCu), fmul(c.f32((o1 + 0xCu)), s));
            t1 = o1;
        }
        c.copy(o0, t1, 0x10u);
    }
    {
        if (flt(c.f32(o0), 0.0f))
        {
            c.putF(o0, 0.0f);
        }
        if (flt(c.f32((o0 + 0x4u)), 0.0f))
        {
            c.putF((o0 + 0x4u), 0.0f);
        }
        if (flt(c.f32((o0 + 0x8u)), 0.0f))
        {
            c.putF((o0 + 0x8u), 0.0f);
        }
        if (flt(c.f32((o0 + 0xCu)), 0.0f))
        {
            c.putF((o0 + 0xCu), 0.0f);
        }
        if (flt(255.0f, c.f32(o0)))
        {
            c.putF(o0, 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0x4u))))
        {
            c.putF((o0 + 0x4u), 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0x8u))))
        {
            c.putF((o0 + 0x8u), 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0xCu))))
        {
            c.putF((o0 + 0xCu), 255.0f);
        }
    }
    r = static_cast<uint8_t>(toInt(c.f32(o0)));
    g = static_cast<uint8_t>(toInt(c.f32((o0 + 0x4u))));
    b = static_cast<uint8_t>(toInt(c.f32((o0 + 0x8u))));
    a = static_cast<uint8_t>(toInt(c.f32((o0 + 0xCu))));
    c.put32((self + 0x304u), c.s32((c.u32((self + 0x110u)) + 0x16Cu)));
    c.put32((self + 0x308u), c.s32((c.u32((self + 0x110u)) + 0x170u)));
    if (c.s32((self + 0x304u)) != 0)
    {
        t4 = !(c.u32((self + 0x114u)) != 0);
        if (t4 == 0)
        {
            self_3 = c.u32((self + 0x114u));
            no = c.s32((self + 0x308u));
            c.put32(o2, no);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
                {
                    t3 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o3)) && (c.s32(o2) < c.s32(o4))));
                }
                if (t3 != 0)
                {
                    t2 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end4;
                }
                t2 = 0x0u;
            }
        end4:;
            t4 = !(t2 != 0);
        }
        if ((t4 != 0))
        {
            result = 0;
            goto done;
        }
        t7 = (c.s32((self + 0x104u)) & 128) != 0;
        if (t7 != 0)
        {
            self_4 = c.u32((self + 0x114u));
            no_2 = c.s32((self + 0x308u));
            c.put32(o2, no_2);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o5)) && (c.s32(o2) < c.s32(o6))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end6;
                }
                t5 = 0x0u;
            }
        end6:;
            t7 = c.u32((t5 + 0x14Cu)) != 0;
        }
        if ((t7 != 0))
        {
            self_5 = c.u32((self + 0x114u));
            no_3 = c.s32((self + 0x308u));
            c.put32(o2, no_3);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self_5 + 0x2B4u))));
                {
                    t9 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o7)) && (c.s32(o2) < c.s32(o8))));
                }
                if (t9 != 0)
                {
                    t8 = c.u32((c.u32((self_5 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end8;
                }
                t8 = 0x0u;
            }
        end8:;
            pLinked = c.u32((t8 + 0x14Cu));
            self_6 = c.u32((self + 0x114u));
            no_4 = 0;
            c.put32(o2, no_4);
            {
                c.put32(o9, 0);
                c.put32(o10, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o2) < c.s32(o10));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end10;
                }
                t10 = 0x0u;
            }
        end10:;
            c.put32((self + 0x308u), (static_cast<int32_t>((pLinked - t10) * 0xF0F0F0F1u) >> 5));
        }
    }
    c.put8((self + 0x249u), c.s8((c.u32((self + 0x110u)) + 0x18Du)));
    if (((static_cast<int32_t>(c.s8((self + 0x249u))) > 120) || (static_cast<int32_t>(c.s8((self + 0x249u))) == 0)))
    {
        c.put8((self + 0x249u), 16);
    }
    c.call(0x2EBD10u, 0x2F7550u, {I(self), I(pParam), I(static_cast<uint32_t>(c.s8((self + 0x249u))))}); // createBuffer__8espStripP12tagEFF_PARAMUi
    t12 = static_cast<int32_t>(c.v0());
    if (!(t12 != 0))
    {
        result = 0;
        goto done;
    }
    c.putF((self + 0x2F0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 0.01f)));
    c.putF((self + 0x2F4u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x140u)), 0.01f)));
    c.putF((self + 0x2F8u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x144u)), 0.01f)));
    c.putF((self + 0x300u), (fsub(1.0f, c.f32((c.u32((self + 0x110u)) + 0x148u)))));
    c.unset(o11, 0x10u);
    c.call(0x2B6160u, 0x2F75B4u, {I(o11), I(self)}); // getWorldTranslation__5cNode
    c.unset(o12, 0x10u);
    c.call(0x2F71A0u, 0x2F75C4u, {I(o12), I(self), I((self + 0x2F0u))}); // getOffsetTranslation__FP5cNodeRC4cVec
    rate = (fdiv(1.0f, toFloat(static_cast<int32_t>(c.s8((self + 0x249u))))));
    last = (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_7 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
            {
                if (self_7 != o11)
                {
                    c.putF(self_7, c.f32(o11));
                    c.putF((self_7 + 0x4u), c.f32((o11 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o11 + 0x8u)));
                }
                t13 = self_7;
            }
            self_8 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i) * 16u);
            {
                if (self_8 != o12)
                {
                    c.putF(self_8, c.f32(o12));
                    c.putF((self_8 + 0x4u), c.f32((o12 + 0x4u)));
                    c.putF((self_8 + 0x8u), c.f32((o12 + 0x8u)));
                }
                t14 = self_8;
            }
            c.put64((c.u32((self + 0x2CCu)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2CCu)) + 0x68u), UINT64_C(0x1));
            c.put64((c.u32((self + 0x2D0u)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2D0u)) + 0x68u), UINT64_C(0x1));
            s_2 = 1.0f;
            {
                t15 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & 0x10000000) != 0);
            }
            if (static_cast<int32_t>(t15) == 1)
            {
                s_2 = (-1.0f);
            }
            t = 1.0f;
            if (!((c.s32((self + 0x11Cu)) & 0x8000000) != 0))
            {
                t = (-1.0f);
            }
            alpha = (fmul(toFloat(static_cast<int32_t>(a)), (fmul(rate, toFloat((sub(last, i)))))));
            c.putF(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xA4u), (fmul((fdiv((fmul(t, toFloat(i))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xD0u), s_2);
            c.putF(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xD4u), c.f32(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xD8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xA4u), c.f32(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xD0u), s_2);
            c.putF(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xD4u), c.f32(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xD8u), UINT64_C(0x2));
            c.call(0x31DBA0u, 0x2F7804u, {}, {alpha}); // __fixunssfdi
            t16 = static_cast<uint64_t>(c.v0());
            c.put64(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xB0u), ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (t16 << 24)) | UINT64_C(0x3F80000000000000)));
            c.put64(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xB8u), UINT64_C(0x1));
            c.put64(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xE0u), c.u64(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xB0u)));
            c.put64(((c.u32((self + 0x2CCu)) + static_cast<uint32_t>(i) * 96u) + 0xE8u), UINT64_C(0x1));
            c.call(0x31DBA0u, 0x2F784Cu, {}, {alpha}); // __fixunssfdi
            t17 = static_cast<uint64_t>(c.v0());
            c.put64(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xB0u), ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (t17 << 24)) | UINT64_C(0x3F80000000000000)));
            c.put64(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xB8u), UINT64_C(0x1));
            c.put64(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xE0u), c.u64(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xB0u)));
            c.put64(((c.u32((self + 0x2D0u)) + static_cast<uint32_t>(i) * 96u) + 0xE8u), UINT64_C(0x1));
        }
        i = add(i, 1);
    }
    c.unset(o13, 0x40u);
    c.call(0x2B61B0u, 0x2F789Cu, {I(self)}); // getWorldMatrix__5cNode
    t18 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2F78A8u, {I(o13), I(t18)}); // MtxCopy__FR7cMatrixRC7cMatrix
    {
        c.putQuad(o14, vf0);
    }
    c.call(0x147C40u, 0x2F78B8u, {I(o13), I(o14)}); // MtxSetTrans__FR7cMatrixRC4cVec
    c.put32((self + 0x2E4u), (add(static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))), 1)));
    if (((c.s32((self + 0x304u)) != 0) && (!(c.u32((self + 0x114u)) != 0))))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// func_002F7918
template <class Env>
bool f2F7918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o16 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_4{};
    uint32_t o_3{};
    float s{};
    float s_2{};
    uint32_t t3{};
    float s_3{};
    __m128i g4{};
    uint32_t self_5{};
    uint32_t t5{};
    uint32_t self_6{};
    uint32_t t6{};
    uint32_t self_7{};
    uint32_t o_4{};
    float s_4{};
    float s_5{};
    uint32_t t7{};
    float s_6{};
    __m128i g8{};
    uint32_t self_8{};
    uint32_t t9{};
    uint32_t self_9{};
    uint32_t t10{};
    uint32_t self_10{};
    uint32_t t11{};
    uint32_t self_11{};
    uint32_t t12{};
    uint32_t self_12{};
    int32_t no{};
    uint32_t t13{};
    uint8_t t14{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_13{};
    uint32_t t15{};
    uint32_t self_14{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_15{};
    uint32_t t16{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2EC310u, 0x2F792Cu, {I(self)}); // update__8espStrip
    if (feq(c.f32((self + 0x300u)), 1.0f))
    {
        i = (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1));
        once0 = 0u;
        for (;;)
        {
            if (!(i > 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                self_2 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
                o = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>((sub(i, 1))) * 16u);
                {
                    if (self_2 != o)
                    {
                        c.putF(self_2, c.f32(o));
                        c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t1 = self_2;
                }
                self_3 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i) * 16u);
                o_2 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>((sub(i, 1))) * 16u);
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
            i = sub(i, 1);
        }
    }
    else
    {
        i_2 = (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1));
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 > 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                self_4 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                o_3 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        c.putQuad(o3, vf0);
                    }
                    vf4 = c.quad(self_4);
                    vf5 = c.quad(o_3);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o3, vf4);
                    {
                        vf4 = c.quad(o3);
                        c.putQuad(o2, vf4);
                    }
                }
                s = c.f32((self + 0x300u));
                {
                    {
                        vf4 = c.quad(o2);
                        c.putQuad(o4, vf4);
                    }
                    s_2 = s;
                    {
                        s_3 = s_2;
                        {
                            vf4 = c.quad(o4);
                            g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                            vf5 = hold(_mm_castsi128_ps(g4));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o4, vf4);
                        }
                        t3 = o4;
                    }
                    {
                        vf4 = c.quad(t3);
                        c.putQuad(o1, vf4);
                    }
                }
                self_5 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        vf4 = c.quad(self_5);
                        c.putQuad(o5, vf4);
                    }
                    {
                        vf4 = c.quad(o5);
                        vf5 = c.quad(o1);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o5, vf4);
                        t5 = o5;
                    }
                    {
                        vf4 = c.quad(t5);
                        c.putQuad(o0, vf4);
                    }
                }
                self_6 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    if (self_6 != o0)
                    {
                        c.putF(self_6, c.f32(o0));
                        c.putF((self_6 + 0x4u), c.f32((o0 + 0x4u)));
                        c.putF((self_6 + 0x8u), c.f32((o0 + 0x8u)));
                    }
                    t6 = self_6;
                }
                self_7 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>((sub(i_2, 1))) * 16u);
                o_4 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        c.putQuad(o9, vf0);
                    }
                    vf4 = c.quad(self_7);
                    vf5 = c.quad(o_4);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o9, vf4);
                    {
                        vf4 = c.quad(o9);
                        c.putQuad(o8, vf4);
                    }
                }
                s_4 = c.f32((self + 0x300u));
                {
                    {
                        vf4 = c.quad(o8);
                        c.putQuad(o10, vf4);
                    }
                    s_5 = s_4;
                    {
                        s_6 = s_5;
                        {
                            vf4 = c.quad(o10);
                            g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                            vf5 = hold(_mm_castsi128_ps(g8));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o10, vf4);
                        }
                        t7 = o10;
                    }
                    {
                        vf4 = c.quad(t7);
                        c.putQuad(o7, vf4);
                    }
                }
                self_8 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    {
                        vf4 = c.quad(self_8);
                        c.putQuad(o11, vf4);
                    }
                    {
                        vf4 = c.quad(o11);
                        vf5 = c.quad(o7);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o11, vf4);
                        t9 = o11;
                    }
                    {
                        vf4 = c.quad(t9);
                        c.putQuad(o6, vf4);
                    }
                }
                self_9 = (c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_2) * 16u);
                {
                    if (self_9 != o6)
                    {
                        c.putF(self_9, c.f32(o6));
                        c.putF((self_9 + 0x4u), c.f32((o6 + 0x4u)));
                        c.putF((self_9 + 0x8u), c.f32((o6 + 0x8u)));
                    }
                    t10 = self_9;
                }
            }
            i_2 = sub(i_2, 1);
        }
    }
    c.unset(o12, 0x10u);
    c.call(0x2B6160u, 0x2F7B18u, {I(o12), I(self)}); // getWorldTranslation__5cNode
    self_10 = c.u32((self + 0x2BCu));
    {
        if (self_10 != o12)
        {
            c.putF(self_10, c.f32(o12));
            c.putF((self_10 + 0x4u), c.f32((o12 + 0x4u)));
            c.putF((self_10 + 0x8u), c.f32((o12 + 0x8u)));
        }
        t11 = self_10;
    }
    if (c.s32((self + 0x304u)) == 0)
    {
        c.unset(o13, 0x10u);
        c.call(0x2F71A0u, 0x2F7B54u, {I(o13), I(self), I((self + 0x2F0u))}); // getOffsetTranslation__FP5cNodeRC4cVec
        self_11 = c.u32((self + 0x2C0u));
        {
            if (self_11 != o13)
            {
                c.putF(self_11, c.f32(o13));
                c.putF((self_11 + 0x4u), c.f32((o13 + 0x4u)));
                c.putF((self_11 + 0x8u), c.f32((o13 + 0x8u)));
            }
            t12 = self_11;
        }
    }
    else
    {
        if (c.s32((self + 0x308u)) >= 0)
        {
            c.unset(o14, 0x10u);
            self_12 = c.u32((self + 0x114u));
            no = c.s32((self + 0x308u));
            c.put32(o15, no);
            {
                c.put32(o16, 0);
                c.put32(o17, static_cast<int32_t>(c.u8((self_12 + 0x2B4u))));
                {
                    t14 = static_cast<uint8_t>(((c.s32(o15) >= c.s32(o16)) && (c.s32(o15) < c.s32(o17))));
                }
                if (t14 != 0)
                {
                    t13 = c.u32((c.u32((self_12 + 0x278u)) + static_cast<uint32_t>(c.s32(o15)) * 4u));
                    goto end33;
                }
                t13 = 0x0u;
            }
        end33:;
            {
                vx = c.f32((t13 + 0xB0u));
                vy = c.f32((t13 + 0xB4u));
                vz = c.f32((t13 + 0xB8u));
                {
                    c.putF(o14, vx);
                    c.putF((o14 + 0x4u), vy);
                    c.putF((o14 + 0x8u), vz);
                    c.putF((o14 + 0xCu), 1.0f);
                }
            }
            self_13 = c.u32((self + 0x2C0u));
            {
                if (self_13 != o14)
                {
                    c.putF(self_13, c.f32(o14));
                    c.putF((self_13 + 0x4u), c.f32((o14 + 0x4u)));
                    c.putF((self_13 + 0x8u), c.f32((o14 + 0x8u)));
                }
                t15 = self_13;
            }
        }
        else
        {
            self_14 = c.u32((self + 0x114u));
            {
                vx_2 = c.f32((self_14 + 0xB0u));
                vy_2 = c.f32((self_14 + 0xB4u));
                vz_2 = c.f32((self_14 + 0xB8u));
                {
                    c.putF(o18, vx_2);
                    c.putF((o18 + 0x4u), vy_2);
                    c.putF((o18 + 0x8u), vz_2);
                    c.putF((o18 + 0xCu), 1.0f);
                }
            }
            self_15 = c.u32((self + 0x2C0u));
            {
                if (self_15 != o18)
                {
                    c.putF(self_15, c.f32(o18));
                    c.putF((self_15 + 0x4u), c.f32((o18 + 0x4u)));
                    c.putF((self_15 + 0x8u), c.f32((o18 + 0x8u)));
                }
                t16 = self_15;
            }
        }
    }
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.putF(((c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_3) * 16u) + 0x8u), 6.552e+04f);
                c.putF(((c.u32((self + 0x2C0u)) + static_cast<uint32_t>(i_3) * 16u) + 0x8u), 6.552e+04f);
            }
            i_3 = add(i_3, 1);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp36__tf
template <class Env>
bool f2F7C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786568u) == 0)
    {
        c.call(0x2EFA60u, 0x2F7CACu, {}); // func_002EFA60
        c.call(0x31EEA8u, 0x2F7CC4u, {I(0x786568u), I(0x44F770u), I(0x7863F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786568u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f7cd8.c

// esp37__ctor
template <class Env>
bool f2F7CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2F7CECu, {I(this_)}); // InitObject_2FBCC8
    c.put32((this_ + 0x2B0u), 0);
    c.putF((this_ + 0x2D4u), 1.0f);
    c.put32((this_ + 0xF0u), 0x44F7D0u);
    c.put32((this_ + 0x2B4u), 0);
    c.put32((this_ + 0x2B8u), 0);
    c.put32((this_ + 0x2BCu), 0);
    c.put32((this_ + 0x2C0u), 0);
    c.put32((this_ + 0x2C4u), 0);
    c.put32((this_ + 0x2C8u), 0);
    c.put32((this_ + 0x2D8u), 0);
    c.put32((this_ + 0x2DCu), 0);
    p = (this_ + 0x320u);
    i = 2;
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
            p = p + static_cast<uint32_t>(16);
        }
    }
    c.putQuad((this_ + 0x340u), vf0);
    c.putQuad((this_ + 0x350u), vf0);
    c.put32((this_ + 0x2BCu), 0);
    c.put32((this_ + 0x360u), 0);
    c.put32((this_ + 0x364u), 0);
    c.put32((this_ + 0x368u), 0);
    c.put32((this_ + 0x36Cu), 0);
    c.put32((this_ + 0x370u), 0);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150538.c

// BufOwner2_deletingDtor
template <class Env>
bool f2F7D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    uint32_t p_3{};
    uint32_t t3{};
    uint32_t p_4{};
    uint32_t t4{};
    uint32_t p_5{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F7D0u);
    if (c.u32((self + 0x364u)) != 0x0u)
    {
        p = c.u32((self + 0x364u));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x2F7DC0u, {I(t1), I(c.u32((self + 0x364u)))}); // cHeap_free
    }
    if (c.u32((self + 0x368u)) != 0x0u)
    {
        p_2 = c.u32((self + 0x368u));
        {
            t2 = c.u32((p_2 - 0x20u));
            goto end2;
        }
    end2:;
        c.call(0x2A9680u, 0x2F7DD4u, {I(t2), I(c.u32((self + 0x368u)))}); // cHeap_free
    }
    if (c.u32((self + 0x36Cu)) != 0x0u)
    {
        p_3 = c.u32((self + 0x36Cu));
        {
            t3 = c.u32((p_3 - 0x20u));
            goto end3;
        }
    end3:;
        c.call(0x2A9680u, 0x2F7DE8u, {I(t3), I(c.u32((self + 0x36Cu)))}); // cHeap_free
    }
    if (c.u32((self + 0x370u)) != 0x0u)
    {
        p_4 = c.u32((self + 0x370u));
        {
            t4 = c.u32((p_4 - 0x20u));
            goto end4;
        }
    end4:;
        c.call(0x2A9680u, 0x2F7DFCu, {I(t4), I(c.u32((self + 0x370u)))}); // cHeap_free
    }
    if (c.u32((self + 0x360u)) != 0x0u)
    {
        p_5 = c.u32((self + 0x360u));
        {
            t5 = c.u32((p_5 - 0x20u));
            goto end5;
        }
    end5:;
        c.call(0x2A9680u, 0x2F7E10u, {I(t5), I(c.u32((self + 0x360u)))}); // cHeap_free
    }
    c.call(0x2EBC50u, 0x2F7E1Cu, {I(self), I(flags)}); // BlockOwner_dtor
done:
    return c.leave();
}

// ---- ntb/src/esp37.cpp

// func_002F7E30
template <class Env>
bool f2F7E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParam{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_4{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t self_5{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_6{};
    uint8_t t2{};
    uint32_t o_2{};
    uint8_t t3{};
    uint32_t self_7{};
    uint32_t o_3{};
    uint32_t t4{};
    uint32_t size{};
    uint32_t t5{};
    int32_t result{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_8{};
    float vx_4{};
    uint32_t self_9{};
    float vx_5{};
    float vy_4{};
    uint32_t self_10{};
    float vy_5{};
    uint32_t self_11{};
    float vx_6{};
    float vy_6{};
    uint32_t self_12{};
    float vx_7{};
    uint32_t self_13{};
    float vx_8{};
    float vy_7{};
    uint32_t self_14{};
    float vy_8{};
    uint32_t self_15{};
    float vx_9{};
    float vy_9{};
    uint32_t self_16{};
    float vx_10{};
    uint32_t self_17{};
    float vx_11{};
    uint32_t self_18{};
    float vx_12{};
    float vy_10{};
    uint32_t self_19{};
    float vy_11{};
    uint32_t self_20{};
    float vx_13{};
    float vy_12{};
    uint32_t self_21{};
    float vx_14{};
    uint32_t self_22{};
    float vx_15{};
    float vy_13{};
    uint32_t self_23{};
    float vy_14{};
    uint32_t self_24{};
    float vx_16{};
    float vy_15{};
    uint32_t self_25{};
    float vx_17{};
    uint32_t self_26{};
    uint32_t self_27{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_28{};
    int32_t no{};
    uint32_t t9{};
    uint8_t t10{};
    int32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2F0u), (fdiv(toFloat(c.s32((c.u32((self + 0x110u)) + 0x16Cu))), 1e+02f)));
    c.putF((self + 0x2F8u), (fdiv(toFloat(c.s32((c.u32((self + 0x110u)) + 0x170u))), 1e+02f)));
    c.putF((self + 0x2F4u), (fdiv(toFloat(c.s32((c.u32((self + 0x110u)) + 0x174u))), 1e+02f)));
    c.putF((self + 0x2FCu), (fdiv(toFloat(c.s32((c.u32((self + 0x110u)) + 0x178u))), 1e+02f)));
    self_2 = (self + 0x320u);
    vx = c.f32((c.u32((self + 0x110u)) + 0x13Cu));
    vy = c.f32((c.u32((self + 0x110u)) + 0x140u));
    vz = c.f32((c.u32((self + 0x110u)) + 0x144u));
    {
        c.putF(self_2, vx);
        c.putF((self_2 + 0x4u), vy);
        c.putF((self_2 + 0x8u), vz);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (self + 0x330u);
    vx_2 = c.f32((c.u32((self + 0x110u)) + 0x148u));
    vy_2 = c.f32((c.u32((self + 0x110u)) + 0x14Cu));
    vz_2 = c.f32((c.u32((self + 0x110u)) + 0x150u));
    {
        c.putF(self_3, vx_2);
        c.putF((self_3 + 0x4u), vy_2);
        c.putF((self_3 + 0x8u), vz_2);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (self + 0x340u);
    vx_3 = c.f32((c.u32((self + 0x110u)) + 0x154u));
    vy_3 = c.f32((c.u32((self + 0x110u)) + 0x158u));
    vz_3 = c.f32((c.u32((self + 0x110u)) + 0x15Cu));
    {
        c.putF(self_4, vx_3);
        c.putF((self_4 + 0x4u), vy_3);
        c.putF((self_4 + 0x8u), vz_3);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    self_5 = (self + 0x350u);
    o = (self + 0x330u);
    {
        if (self_5 != o)
        {
            c.putF(self_5, c.f32(o));
            c.putF((self_5 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_5;
    }
    c.put8((self + 0x31Bu), 0u);
    self_6 = (self + 0x340u);
    {
        o_2 = 0x747B00u;
        {
            if (((((!feq(c.f32(self_6), c.f32(o_2))) || (!feq(c.f32((self_6 + 0x4u)), c.f32((o_2 + 0x4u))))) || (!feq(c.f32((self_6 + 0x8u)), c.f32((o_2 + 0x8u))))) || (!feq(c.f32((self_6 + 0xCu)), c.f32((o_2 + 0xCu))))))
            {
                t3 = 0u;
                goto end6;
            }
            t3 = 1u;
        }
    end6:;
        t2 = static_cast<uint8_t>(t3 ^ 1);
    }
    if (t2 != 0)
    {
        c.put8((self + 0x31Bu), 1u);
        self_7 = (self + 0x330u);
        o_3 = (self + 0x320u);
        {
            if (self_7 != o_3)
            {
                c.putF(self_7, c.f32(o_3));
                c.putF((self_7 + 0x4u), c.f32((o_3 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_3 + 0x8u)));
            }
            t4 = self_7;
        }
    }
    c.put8((self + 0x319u), static_cast<uint8_t>(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))) != 0));
    c.put8((self + 0x31Au), static_cast<uint8_t>(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du))) != 0));
    c.put8((self + 0x314u), c.s8((c.u32((self + 0x110u)) + 0x18Eu)));
    c.put8((self + 0x315u), c.s8((c.u32((self + 0x110u)) + 0x18Fu)));
    c.put8((self + 0x318u), static_cast<uint8_t>(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x190u))) != 0));
    c.put32((self + 0x310u), 1u);
    c.put32((self + 0x300u), 0x12u);
    c.put32((self + 0x308u), 0x10u);
    c.put32((self + 0x30Cu), 8u);
    c.put32((self + 0x304u), 0x30u);
    size = ((c.u32((self + 0x304u)) * 0x20u) + 0xF0u);
    c.call(0x30EE08u, 0x2F803Cu, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc__FUiUiR5cHeap
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x364u), t5);
    if (!(c.u32((self + 0x364u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F8054u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc__FUiUiR5cHeap
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x368u), t6);
    if (!(c.u32((self + 0x368u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F8078u, {I(((c.u32((self + 0x300u)) * c.u32((self + 0x310u))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc__FUiUiR5cHeap
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2BCu), t7);
    if (!(c.u32((self + 0x2BCu)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F8098u, {I(((c.u32((self + 0x300u)) + 2u) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc__FUiUiR5cHeap
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x360u), t8);
    if (!(c.u32((self + 0x360u)) != 0))
    {
        result = 0;
        goto done;
    }
    if (feq(c.f32((self + 0x2F8u)), 0.0f))
    {
        c.putF((self + 0x2F8u), 0.1f);
    }
    if (feq(c.f32((self + 0x2F0u)), 0.0f))
    {
        c.putF((self + 0x2F0u), 0.1f);
    }
    self_8 = c.u32((self + 0x360u));
    vx_4 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_8, vx_4);
        c.putF((self_8 + 0x4u), 0.0f);
        c.putF((self_8 + 0x8u), 0.0f);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    self_9 = (c.u32((self + 0x360u)) + 0x10u);
    vx_5 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_4 = (fdiv(c.f32((self + 0x2F8u)), 1.414f));
    {
        c.putF(self_9, vx_5);
        c.putF((self_9 + 0x4u), vy_4);
        c.putF((self_9 + 0x8u), 0.0f);
        c.putF((self_9 + 0xCu), 1.0f);
    }
    self_10 = (c.u32((self + 0x360u)) + 0x20u);
    vy_5 = c.f32((self + 0x2F8u));
    {
        c.putF(self_10, 0.0f);
        c.putF((self_10 + 0x4u), vy_5);
        c.putF((self_10 + 0x8u), 0.0f);
        c.putF((self_10 + 0xCu), 1.0f);
    }
    self_11 = (c.u32((self + 0x360u)) + 0x30u);
    vx_6 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_6 = (fdiv(c.f32((self + 0x2F8u)), 1.414f));
    {
        c.putF(self_11, vx_6);
        c.putF((self_11 + 0x4u), vy_6);
        c.putF((self_11 + 0x8u), 0.0f);
        c.putF((self_11 + 0xCu), 1.0f);
    }
    self_12 = (c.u32((self + 0x360u)) + 0x40u);
    vx_7 = c.f32((self + 0x2F0u));
    {
        c.putF(self_12, vx_7);
        c.putF((self_12 + 0x4u), 0.0f);
        c.putF((self_12 + 0x8u), 0.0f);
        c.putF((self_12 + 0xCu), 1.0f);
    }
    self_13 = (c.u32((self + 0x360u)) + 0x50u);
    vx_8 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_7 = (fdiv(fneg(c.f32((self + 0x2F8u))), 1.414f));
    {
        c.putF(self_13, vx_8);
        c.putF((self_13 + 0x4u), vy_7);
        c.putF((self_13 + 0x8u), 0.0f);
        c.putF((self_13 + 0xCu), 1.0f);
    }
    self_14 = (c.u32((self + 0x360u)) + 0x60u);
    vy_8 = fneg(c.f32((self + 0x2F8u)));
    {
        c.putF(self_14, 0.0f);
        c.putF((self_14 + 0x4u), vy_8);
        c.putF((self_14 + 0x8u), 0.0f);
        c.putF((self_14 + 0xCu), 1.0f);
    }
    self_15 = (c.u32((self + 0x360u)) + 0x70u);
    vx_9 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_9 = (fdiv(fneg(c.f32((self + 0x2F8u))), 1.414f));
    {
        c.putF(self_15, vx_9);
        c.putF((self_15 + 0x4u), vy_9);
        c.putF((self_15 + 0x8u), 0.0f);
        c.putF((self_15 + 0xCu), 1.0f);
    }
    self_16 = (c.u32((self + 0x360u)) + 0x80u);
    vx_10 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_16, vx_10);
        c.putF((self_16 + 0x4u), 0.0f);
        c.putF((self_16 + 0x8u), 0.0f);
        c.putF((self_16 + 0xCu), 1.0f);
    }
    if (feq(c.f32((self + 0x2FCu)), 0.0f))
    {
        c.putF((self + 0x2FCu), 0.1f);
    }
    if (feq(c.f32((self + 0x2F4u)), 0.0f))
    {
        c.putF((self + 0x2F4u), 0.1f);
    }
    self_17 = (c.u32((self + 0x360u)) + 0x90u);
    vx_11 = fneg(c.f32((self + 0x2F4u)));
    {
        c.putF(self_17, vx_11);
        c.putF((self_17 + 0x4u), 0.0f);
        c.putF((self_17 + 0x8u), 0.0f);
        c.putF((self_17 + 0xCu), 1.0f);
    }
    self_18 = (c.u32((self + 0x360u)) + 0xA0u);
    vx_12 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    vy_10 = (fdiv(c.f32((self + 0x2FCu)), 1.414f));
    {
        c.putF(self_18, vx_12);
        c.putF((self_18 + 0x4u), vy_10);
        c.putF((self_18 + 0x8u), 0.0f);
        c.putF((self_18 + 0xCu), 1.0f);
    }
    self_19 = (c.u32((self + 0x360u)) + 0xB0u);
    vy_11 = c.f32((self + 0x2FCu));
    {
        c.putF(self_19, 0.0f);
        c.putF((self_19 + 0x4u), vy_11);
        c.putF((self_19 + 0x8u), 0.0f);
        c.putF((self_19 + 0xCu), 1.0f);
    }
    self_20 = (c.u32((self + 0x360u)) + 0xC0u);
    vx_13 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    vy_12 = (fdiv(c.f32((self + 0x2FCu)), 1.414f));
    {
        c.putF(self_20, vx_13);
        c.putF((self_20 + 0x4u), vy_12);
        c.putF((self_20 + 0x8u), 0.0f);
        c.putF((self_20 + 0xCu), 1.0f);
    }
    self_21 = (c.u32((self + 0x360u)) + 0xD0u);
    vx_14 = c.f32((self + 0x2F4u));
    {
        c.putF(self_21, vx_14);
        c.putF((self_21 + 0x4u), 0.0f);
        c.putF((self_21 + 0x8u), 0.0f);
        c.putF((self_21 + 0xCu), 1.0f);
    }
    self_22 = (c.u32((self + 0x360u)) + 0xE0u);
    vx_15 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    vy_13 = (fdiv(fneg(c.f32((self + 0x2FCu))), 1.414f));
    {
        c.putF(self_22, vx_15);
        c.putF((self_22 + 0x4u), vy_13);
        c.putF((self_22 + 0x8u), 0.0f);
        c.putF((self_22 + 0xCu), 1.0f);
    }
    self_23 = (c.u32((self + 0x360u)) + 0xF0u);
    vy_14 = fneg(c.f32((self + 0x2FCu)));
    {
        c.putF(self_23, 0.0f);
        c.putF((self_23 + 0x4u), vy_14);
        c.putF((self_23 + 0x8u), 0.0f);
        c.putF((self_23 + 0xCu), 1.0f);
    }
    self_24 = (c.u32((self + 0x360u)) + 0x100u);
    vx_16 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    vy_15 = (fdiv(fneg(c.f32((self + 0x2FCu))), 1.414f));
    {
        c.putF(self_24, vx_16);
        c.putF((self_24 + 0x4u), vy_15);
        c.putF((self_24 + 0x8u), 0.0f);
        c.putF((self_24 + 0xCu), 1.0f);
    }
    self_25 = (c.u32((self + 0x360u)) + 0x110u);
    vx_17 = fneg(c.f32((self + 0x2F4u)));
    {
        c.putF(self_25, vx_17);
        c.putF((self_25 + 0x4u), 0.0f);
        c.putF((self_25 + 0x8u), 0.0f);
        c.putF((self_25 + 0xCu), 1.0f);
    }
    self_26 = (c.u32((self + 0x360u)) + 0x120u);
    {
        c.putF(self_26, 0.0f);
        c.putF((self_26 + 0x4u), 0.0f);
        c.putF((self_26 + 0x8u), 0.0f);
        c.putF((self_26 + 0xCu), 1.0f);
    }
    self_27 = (c.u32((self + 0x360u)) + 0x130u);
    {
        c.putF(self_27, 0.0f);
        c.putF((self_27 + 0x4u), 0.0f);
        c.putF((self_27 + 0x8u), 0.0f);
        c.putF((self_27 + 0xCu), 1.0f);
    }
    if (((c.u8((self + 0x319u)) != 0) || (c.u8((self + 0x31Au)) != 0)))
    {
        if (!(c.u32((self + 0x114u)) != 0))
        {
            c.call(0x2D9F68u, 0x2F84ACu, {I(self), I(0x44F788u)}); // printEffErr__FP7espBasePCce
            result = 0;
            goto done;
        }
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 2)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t11 = ((c.u8(((self + static_cast<uint32_t>(i)) + 0x319u)) != 0) && (static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x314u))) != (-1)));
                if (t11 != 0)
                {
                    self_28 = c.u32((self + 0x114u));
                    no = static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x314u)));
                    c.put32(o0, no);
                    {
                        c.put32(o1, 0);
                        c.put32(o2, static_cast<int32_t>(c.u8((self_28 + 0x2B4u))));
                        {
                            t10 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                        }
                        if (t10 != 0)
                        {
                            t9 = c.u32((c.u32((self_28 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                            goto end29;
                        }
                        t9 = 0x0u;
                    }
                end29:;
                    t11 = !(t9 != 0);
                }
                if ((t11 != 0))
                {
                    c.loop();
                    c.call(0x2D9F68u, 0x2F84C8u, {I(self), I(0x44F7A8u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x314u))))}); // printEffErr__FP7espBasePCce
                    result = 0;
                    goto done;
                }
            }
            i = add(i, 1);
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// func_002F8570
template <class Env>
bool f2F8570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // length
    [[maybe_unused]] const uint32_t o1 = sp + 0x8u; // radius
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // offset
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // mtx
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o10 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x80u; // mtx
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t t3{};
    float t4{};
    uint32_t self_5{};
    uint32_t t5{};
    uint32_t self_6{};
    uint32_t t6{};
    float t7{};
    float rate{};
    uint32_t self_7{};
    float vx{};
    uint32_t self_8{};
    float vx_2{};
    float vy{};
    uint32_t self_9{};
    float vy_2{};
    uint32_t self_10{};
    float vx_3{};
    float vy_3{};
    uint32_t self_11{};
    float vx_4{};
    uint32_t self_12{};
    float vx_5{};
    float vy_4{};
    uint32_t self_13{};
    float vy_5{};
    uint32_t self_14{};
    float vx_6{};
    float vy_6{};
    uint32_t self_15{};
    float vx_7{};
    uint32_t self_16{};
    uint32_t o_2{};
    uint8_t t8{};
    uint32_t self_17{};
    float vx_8{};
    uint32_t self_18{};
    float vx_9{};
    float vy_7{};
    uint32_t self_19{};
    float vy_8{};
    uint32_t self_20{};
    float vx_10{};
    float vy_9{};
    uint32_t self_21{};
    float vx_11{};
    uint32_t self_22{};
    float vx_12{};
    float vy_10{};
    uint32_t self_23{};
    float vy_11{};
    uint32_t self_24{};
    float vx_13{};
    float vy_12{};
    uint32_t self_25{};
    float vx_14{};
    uint32_t t9{};
    int32_t t10{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t o_3{};
    uint32_t t11{};
    uint32_t o_4{};
    uint32_t s{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t self_26{};
    float vx_15{};
    float vy_13{};
    float vz{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t pParts{};
    uint32_t self_27{};
    int32_t no{};
    uint32_t t18{};
    uint8_t t19{};
    uint32_t o_5{};
    uint32_t s_2{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t self_28{};
    float vx_16{};
    float vy_14{};
    float vz_2{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t self_29{};
    float lengthXZ{};
    float x{};
    float t30{};
    float r{};
    float t31{};
    float length{};
    float x_2{};
    float t32{};
    float r_2{};
    float t33{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t34{};
    uint32_t t35{};
    float t36{};
    uint32_t t37{};
    uint32_t t38{};
    float t39{};
    uint32_t t40{};
    uint32_t t41{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t self_30{};
    uint32_t t42{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F85ACu, {I(self)}); // update__7espBase
    if (c.u8((self + 0x31Bu)) != 0)
    {
        self_2 = (self + 0x330u);
        o = (self + 0x340u);
        {
            vf4 = c.quad(self_2);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(self_2, vf4);
            t1 = self_2;
        }
        if (flt(0.0f, c.f32((self + 0x340u))))
        {
            if (flt(c.f32((self + 0x350u)), c.f32((self + 0x330u))))
            {
                c.putF((self + 0x330u), c.f32((self + 0x350u)));
            }
        }
        if (flt(0.0f, c.f32((self + 0x344u))))
        {
            if (flt(c.f32((self + 0x354u)), c.f32((self + 0x334u))))
            {
                c.putF((self + 0x334u), c.f32((self + 0x354u)));
            }
        }
        if (flt(0.0f, c.f32((self + 0x348u))))
        {
            if (flt(c.f32((self + 0x358u)), c.f32((self + 0x338u))))
            {
                c.putF((self + 0x338u), c.f32((self + 0x358u)));
            }
        }
        if (flt(c.f32((self + 0x340u)), 0.0f))
        {
            if (flt(c.f32((self + 0x330u)), c.f32((self + 0x350u))))
            {
                c.putF((self + 0x330u), c.f32((self + 0x350u)));
            }
        }
        if (flt(c.f32((self + 0x344u)), 0.0f))
        {
            if (flt(c.f32((self + 0x334u)), c.f32((self + 0x354u))))
            {
                c.putF((self + 0x334u), c.f32((self + 0x354u)));
            }
        }
        if (flt(c.f32((self + 0x348u)), 0.0f))
        {
            if (flt(c.f32((self + 0x338u)), c.f32((self + 0x358u))))
            {
                c.putF((self + 0x338u), c.f32((self + 0x358u)));
            }
        }
        c.unset(o0, 0x8u);
        c.unset(o1, 0x8u);
        self_3 = (self + 0x320u);
        self_4 = (self + 0x350u);
        c.call(0x1F7E48u, 0x2F8718u, {I(self_3), I(self_4)}); // capVu0LengthAB__FPCfT0
        t4 = c.f0();
        c.putF(o0, t4);
        self_5 = (self + 0x320u);
        self_6 = (self + 0x330u);
        c.call(0x1F7E48u, 0x2F872Cu, {I(self_5), I(self_6)}); // capVu0LengthAB__FPCfT0
        t7 = c.f0();
        c.putF((o0 + 0x4u), t7);
        rate = (fdiv(c.f32((o0 + 0x4u)), c.f32(o0)));
        c.putF(o1, (fadd(c.f32((self + 0x2F0u)), (fmul((fsub(c.f32((self + 0x2F4u)), c.f32((self + 0x2F0u)))), rate)))));
        c.putF((o1 + 0x4u), (fadd(c.f32((self + 0x2F8u)), (fmul((fsub(c.f32((self + 0x2FCu)), c.f32((self + 0x2F8u)))), rate)))));
        self_7 = (c.u32((self + 0x360u)) + 0x90u);
        vx = fneg(c.f32(o1));
        {
            c.putF(self_7, vx);
            c.putF((self_7 + 0x4u), 0.0f);
            c.putF((self_7 + 0x8u), 0.0f);
            c.putF((self_7 + 0xCu), 1.0f);
        }
        self_8 = (c.u32((self + 0x360u)) + 0xA0u);
        vx_2 = (fdiv(fneg(c.f32(o1)), 1.414f));
        vy = (fdiv(c.f32((o1 + 0x4u)), 1.414f));
        {
            c.putF(self_8, vx_2);
            c.putF((self_8 + 0x4u), vy);
            c.putF((self_8 + 0x8u), 0.0f);
            c.putF((self_8 + 0xCu), 1.0f);
        }
        self_9 = (c.u32((self + 0x360u)) + 0xB0u);
        vy_2 = c.f32((o1 + 0x4u));
        {
            c.putF(self_9, 0.0f);
            c.putF((self_9 + 0x4u), vy_2);
            c.putF((self_9 + 0x8u), 0.0f);
            c.putF((self_9 + 0xCu), 1.0f);
        }
        self_10 = (c.u32((self + 0x360u)) + 0xC0u);
        vx_3 = (fdiv(c.f32(o1), 1.414f));
        vy_3 = (fdiv(c.f32((o1 + 0x4u)), 1.414f));
        {
            c.putF(self_10, vx_3);
            c.putF((self_10 + 0x4u), vy_3);
            c.putF((self_10 + 0x8u), 0.0f);
            c.putF((self_10 + 0xCu), 1.0f);
        }
        self_11 = (c.u32((self + 0x360u)) + 0xD0u);
        vx_4 = c.f32(o1);
        {
            c.putF(self_11, vx_4);
            c.putF((self_11 + 0x4u), 0.0f);
            c.putF((self_11 + 0x8u), 0.0f);
            c.putF((self_11 + 0xCu), 1.0f);
        }
        self_12 = (c.u32((self + 0x360u)) + 0xE0u);
        vx_5 = (fdiv(c.f32(o1), 1.414f));
        vy_4 = (fdiv(fneg(c.f32((o1 + 0x4u))), 1.414f));
        {
            c.putF(self_12, vx_5);
            c.putF((self_12 + 0x4u), vy_4);
            c.putF((self_12 + 0x8u), 0.0f);
            c.putF((self_12 + 0xCu), 1.0f);
        }
        self_13 = (c.u32((self + 0x360u)) + 0xF0u);
        vy_5 = fneg(c.f32((o1 + 0x4u)));
        {
            c.putF(self_13, 0.0f);
            c.putF((self_13 + 0x4u), vy_5);
            c.putF((self_13 + 0x8u), 0.0f);
            c.putF((self_13 + 0xCu), 1.0f);
        }
        self_14 = (c.u32((self + 0x360u)) + 0x100u);
        vx_6 = (fdiv(fneg(c.f32(o1)), 1.414f));
        vy_6 = (fdiv(fneg(c.f32((o1 + 0x4u))), 1.414f));
        {
            c.putF(self_14, vx_6);
            c.putF((self_14 + 0x4u), vy_6);
            c.putF((self_14 + 0x8u), 0.0f);
            c.putF((self_14 + 0xCu), 1.0f);
        }
        self_15 = (c.u32((self + 0x360u)) + 0x110u);
        vx_7 = fneg(c.f32(o1));
        {
            c.putF(self_15, vx_7);
            c.putF((self_15 + 0x4u), 0.0f);
            c.putF((self_15 + 0x8u), 0.0f);
            c.putF((self_15 + 0xCu), 1.0f);
        }
        self_16 = (self + 0x330u);
        o_2 = (self + 0x350u);
        {
            if (((((!feq(c.f32(self_16), c.f32(o_2))) || (!feq(c.f32((self_16 + 0x4u)), c.f32((o_2 + 0x4u))))) || (!feq(c.f32((self_16 + 0x8u)), c.f32((o_2 + 0x8u))))) || (!feq(c.f32((self_16 + 0xCu)), c.f32((o_2 + 0xCu))))))
            {
                t8 = 0u;
                goto end15;
            }
            t8 = 1u;
        }
    end15:;
        if (t8 != 0)
        {
            c.put8((self + 0x31Bu), 0u);
            self_17 = (c.u32((self + 0x360u)) + 0x90u);
            vx_8 = fneg(c.f32((self + 0x2F4u)));
            {
                c.putF(self_17, vx_8);
                c.putF((self_17 + 0x4u), 0.0f);
                c.putF((self_17 + 0x8u), 0.0f);
                c.putF((self_17 + 0xCu), 1.0f);
            }
            self_18 = (c.u32((self + 0x360u)) + 0xA0u);
            vx_9 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
            vy_7 = (fdiv(c.f32((self + 0x2FCu)), 1.414f));
            {
                c.putF(self_18, vx_9);
                c.putF((self_18 + 0x4u), vy_7);
                c.putF((self_18 + 0x8u), 0.0f);
                c.putF((self_18 + 0xCu), 1.0f);
            }
            self_19 = (c.u32((self + 0x360u)) + 0xB0u);
            vy_8 = c.f32((self + 0x2FCu));
            {
                c.putF(self_19, 0.0f);
                c.putF((self_19 + 0x4u), vy_8);
                c.putF((self_19 + 0x8u), 0.0f);
                c.putF((self_19 + 0xCu), 1.0f);
            }
            self_20 = (c.u32((self + 0x360u)) + 0xC0u);
            vx_10 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
            vy_9 = (fdiv(c.f32((self + 0x2FCu)), 1.414f));
            {
                c.putF(self_20, vx_10);
                c.putF((self_20 + 0x4u), vy_9);
                c.putF((self_20 + 0x8u), 0.0f);
                c.putF((self_20 + 0xCu), 1.0f);
            }
            self_21 = (c.u32((self + 0x360u)) + 0xD0u);
            vx_11 = c.f32((self + 0x2F4u));
            {
                c.putF(self_21, vx_11);
                c.putF((self_21 + 0x4u), 0.0f);
                c.putF((self_21 + 0x8u), 0.0f);
                c.putF((self_21 + 0xCu), 1.0f);
            }
            self_22 = (c.u32((self + 0x360u)) + 0xE0u);
            vx_12 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
            vy_10 = (fdiv(fneg(c.f32((self + 0x2FCu))), 1.414f));
            {
                c.putF(self_22, vx_12);
                c.putF((self_22 + 0x4u), vy_10);
                c.putF((self_22 + 0x8u), 0.0f);
                c.putF((self_22 + 0xCu), 1.0f);
            }
            self_23 = (c.u32((self + 0x360u)) + 0xF0u);
            vy_11 = fneg(c.f32((self + 0x2FCu)));
            {
                c.putF(self_23, 0.0f);
                c.putF((self_23 + 0x4u), vy_11);
                c.putF((self_23 + 0x8u), 0.0f);
                c.putF((self_23 + 0xCu), 1.0f);
            }
            self_24 = (c.u32((self + 0x360u)) + 0x100u);
            vx_13 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
            vy_12 = (fdiv(fneg(c.f32((self + 0x2FCu))), 1.414f));
            {
                c.putF(self_24, vx_13);
                c.putF((self_24 + 0x4u), vy_12);
                c.putF((self_24 + 0x8u), 0.0f);
                c.putF((self_24 + 0xCu), 1.0f);
            }
            self_25 = (c.u32((self + 0x360u)) + 0x110u);
            vx_14 = fneg(c.f32((self + 0x2F4u)));
            {
                c.putF(self_25, vx_14);
                c.putF((self_25 + 0x4u), 0.0f);
                c.putF((self_25 + 0x8u), 0.0f);
                c.putF((self_25 + 0xCu), 1.0f);
            }
        }
    }
    c.unset(o2, 0x20u);
    t9 = o2;
    t10 = 1;
    for (;;)
    {
        {
            c.putQuad(t9, vf0);
        }
        t9 += 16u;
        if (--t10 == -1) break;
        c.loop();
    }
    c.unset(o3, 0x40u);
    {
        c.putQuad(o4, vf0);
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.u8(((self + static_cast<uint32_t>(i)) + 0x319u)) != 0)
            {
                o_3 = ((self + static_cast<uint32_t>(i) * 16u) + 0x320u);
                {
                    if (o4 != o_3)
                    {
                        c.putF(o4, c.f32(o_3));
                        c.putF((o4 + 0x4u), c.f32((o_3 + 0x4u)));
                        c.putF((o4 + 0x8u), c.f32((o_3 + 0x8u)));
                    }
                    t11 = o4;
                }
                if (static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x314u))) == (-1))
                {
                    o_4 = (c.u32((self + 0x114u)) + 0x80u);
                    {
                        s = o_4;
                        {
                            vf4 = c.quad(s);
                            vf5 = c.quad((s + 0x10u));
                            vf6 = c.quad((s + 0x20u));
                            vf7 = c.quad((s + 0x30u));
                            c.putQuad(o5, vf4);
                            c.putQuad((o5 + 0x10u), vf5);
                            c.putQuad((o5 + 0x20u), vf6);
                            c.putQuad((o5 + 0x30u), vf7);
                        }
                    }
                    c.putF((o5 + 0x38u), 0.0f);
                    c.putF((o5 + 0x34u), c.f32((o5 + 0x38u)));
                    c.putF((o5 + 0x30u), c.f32((o5 + 0x34u)));
                    c.call(0x30A2B0u, 0x2F8C08u, {I(o4), I(o5), I(o4)}); // sceVu0ApplyMatrix
                    t16 = (o2 + static_cast<uint32_t>(i) * 16u);
                    self_26 = c.u32((self + 0x114u));
                    {
                        vx_15 = c.f32((self_26 + 0xB0u));
                        vy_13 = c.f32((self_26 + 0xB4u));
                        vz = c.f32((self_26 + 0xB8u));
                        {
                            c.putF(o7, vx_15);
                            c.putF((o7 + 0x4u), vy_13);
                            c.putF((o7 + 0x8u), vz);
                            c.putF((o7 + 0xCu), 1.0f);
                        }
                    }
                    {
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o8, vf4);
                        }
                        {
                            vf4 = c.quad(o8);
                            vf5 = c.quad(o4);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o8, vf4);
                            t15 = o8;
                        }
                        {
                            vf4 = c.quad(t15);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        if (t16 != o6)
                        {
                            c.putF(t16, c.f32(o6));
                            c.putF((t16 + 0x4u), c.f32((o6 + 0x4u)));
                            c.putF((t16 + 0x8u), c.f32((o6 + 0x8u)));
                        }
                        t17 = t16;
                    }
                }
                else
                {
                    self_27 = c.u32((self + 0x114u));
                    no = static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x314u)));
                    c.put32(o9, no);
                    {
                        c.put32(o10, 0);
                        c.put32(o11, static_cast<int32_t>(c.u8((self_27 + 0x2B4u))));
                        {
                            t19 = static_cast<uint8_t>(((c.s32(o9) >= c.s32(o10)) && (c.s32(o9) < c.s32(o11))));
                        }
                        if (t19 != 0)
                        {
                            t18 = c.u32((c.u32((self_27 + 0x278u)) + static_cast<uint32_t>(c.s32(o9)) * 4u));
                            goto end42;
                        }
                        t18 = 0x0u;
                    }
                end42:;
                    pParts = t18;
                    if (pParts != 0)
                    {
                        o_5 = (pParts + 0x80u);
                        {
                            s_2 = o_5;
                            {
                                vf4 = c.quad(s_2);
                                vf5 = c.quad((s_2 + 0x10u));
                                vf6 = c.quad((s_2 + 0x20u));
                                vf7 = c.quad((s_2 + 0x30u));
                                c.putQuad(o12, vf4);
                                c.putQuad((o12 + 0x10u), vf5);
                                c.putQuad((o12 + 0x20u), vf6);
                                c.putQuad((o12 + 0x30u), vf7);
                            }
                        }
                        c.putF((o12 + 0x38u), 0.0f);
                        c.putF((o12 + 0x34u), c.f32((o12 + 0x38u)));
                        c.putF((o12 + 0x30u), c.f32((o12 + 0x34u)));
                        c.call(0x30A2B0u, 0x2F8CE0u, {I(o4), I(o12), I(o4)}); // sceVu0ApplyMatrix
                        t24 = (o2 + static_cast<uint32_t>(i) * 16u);
                        self_28 = pParts;
                        {
                            vx_16 = c.f32((self_28 + 0xB0u));
                            vy_14 = c.f32((self_28 + 0xB4u));
                            vz_2 = c.f32((self_28 + 0xB8u));
                            {
                                c.putF(o14, vx_16);
                                c.putF((o14 + 0x4u), vy_14);
                                c.putF((o14 + 0x8u), vz_2);
                                c.putF((o14 + 0xCu), 1.0f);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(o14);
                                c.putQuad(o15, vf4);
                            }
                            {
                                vf4 = c.quad(o15);
                                vf5 = c.quad(o4);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o15, vf4);
                                t23 = o15;
                            }
                            {
                                vf4 = c.quad(t23);
                                c.putQuad(o13, vf4);
                            }
                        }
                        {
                            if (t24 != o13)
                            {
                                c.putF(t24, c.f32(o13));
                                c.putF((t24 + 0x4u), c.f32((o13 + 0x4u)));
                                c.putF((t24 + 0x8u), c.f32((o13 + 0x8u)));
                            }
                            t25 = t24;
                        }
                    }
                }
            }
            else
            {
                t28 = (o2 + static_cast<uint32_t>(i) * 16u);
                c.unset(o16, 0x10u);
                t26 = ((self + static_cast<uint32_t>(i) * 16u) + 0x320u);
                c.unset(o17, 0x10u);
                c.call(0x2B6160u, 0x2F8D44u, {I(o17), I(self)}); // getWorldTranslation__5cNode
                {
                    {
                        vf4 = c.quad(t26);
                        c.putQuad(o18, vf4);
                    }
                    {
                        vf4 = c.quad(o18);
                        vf5 = c.quad(o17);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o18, vf4);
                        t27 = o18;
                    }
                    {
                        vf4 = c.quad(t27);
                        c.putQuad(o16, vf4);
                    }
                }
                {
                    if (t28 != o16)
                    {
                        c.putF(t28, c.f32(o16));
                        c.putF((t28 + 0x4u), c.f32((o16 + 0x4u)));
                        c.putF((t28 + 0x8u), c.f32((o16 + 0x8u)));
                    }
                    t29 = t28;
                }
            }
        }
        i = add(i, 1);
    }
    self_29 = (o2 + 0x10u);
    {
        {
            c.putQuad(o20, vf0);
        }
        vf4 = c.quad(self_29);
        vf5 = c.quad(o2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o20, vf4);
        {
            vf4 = c.quad(o20);
            c.putQuad(o19, vf4);
        }
    }
    x = (fadd((fmul(c.f32(o19), c.f32(o19))), (fmul(c.f32((o19 + 0x8u)), c.f32((o19 + 0x8u))))));
    {
        t31 = fsqrt(x);
        r = t31;
        t30 = r;
    }
    lengthXZ = t30;
    x_2 = (fadd((fadd((fmul(c.f32(o19), c.f32(o19))), (fmul(c.f32((o19 + 0x4u)), c.f32((o19 + 0x4u)))))), (fmul(c.f32((o19 + 0x8u)), c.f32((o19 + 0x8u))))));
    {
        t33 = fsqrt(x_2);
        r_2 = t33;
        t32 = r_2;
    }
    length = t32;
    c.call(0x3A5148u, 0x2F8E14u, {I(c.u32((self + 0x2BCu))), I(c.u32((self + 0x360u))), I(((c.u32((self + 0x300u)) * 0x80u) >> 3))}); // memcpy
    i = static_cast<int32_t>((quotient(c.u32((self + 0x300u)), 2u)));
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<uint32_t>(i) < c.u32((self + 0x300u)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.putF(((c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u) + 0x8u), length);
        }
        i = add(i, 1);
    }
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((o3 + 0x30u), vf4);
            c.putQuad((o3 + 0x20u), vf5);
            c.putQuad((o3 + 0x10u), vf6);
            c.putQuad(o3, vf7);
        }
    }
    c.call(0x1F8180u, 0x2F8E84u, {}, {c.f32((o19 + 0x4u)), lengthXZ}); // capVu0Atan2__Fff
    t36 = c.f0();
    c.call(0x30A700u, 0x2F8E94u, {I(o3), I(o3)}, {fneg(t36)}); // sceVu0RotMatrixX
    c.call(0x1F8180u, 0x2F8EA0u, {}, {c.f32(o19), c.f32((o19 + 0x8u))}); // capVu0Atan2__Fff
    t39 = c.f0();
    c.call(0x30A7B8u, 0x2F8EB0u, {I(o3), I(o3)}, {t39}); // sceVu0RotMatrixY
    c.call(0x30A538u, 0x2F8EBCu, {I((o3 + 0x30u)), I(o2)}); // sceVu0CopyVector
    i = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(static_cast<uint32_t>(i) < c.u32((self + 0x300u)))) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            self_30 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
            {
                c.call(0x30A2B0u, 0x2F8EE8u, {I(self_30), I(o3), I(self_30)}); // sceVu0ApplyMatrix
                t42 = self_30;
            }
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// func_002F8F30
template <class Env>
bool f2F8F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0xA0u; // w
    [[maybe_unused]] const uint32_t o3 = sp + 0xA4u; // h
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // way
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x60u; // screen
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o14 = sp + 0x60u; // screen
    [[maybe_unused]] const uint32_t o15 = sp + 0x70u; // place
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // pReg
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t2{};
    int32_t t3{};
    float rate{};
    uint32_t pointSize{};
    uint32_t size{};
    uint32_t pPacket{};
    uint32_t qwc{};
    uint32_t pRegs{};
    int32_t texNo{};
    int32_t t4{};
    uint64_t t5{};
    uint32_t self_2{};
    float s{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t self_3{};
    float t10{};
    uint32_t t11{};
    float ds{};
    float dt{};
    float s_2{};
    float t{};
    uint32_t pPoints{};
    uint32_t t12{};
    int32_t z{};
    uint32_t t13{};
    uint32_t o{};
    float length{};
    float t14{};
    float rate_2{};
    float s_3{};
    float s_4{};
    uint32_t t15{};
    float s_5{};
    __m128i g16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    float w{};
    uint32_t i{};
    uint32_t j{};
    int32_t no_3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t first{};
    [[maybe_unused]] uint32_t once1{};
    int32_t outFlag{};
    uint32_t o_2{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    int32_t x{};
    int32_t y{};
    float u{};
    float v{};
    uint32_t o_3{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    int32_t x_2{};
    int32_t y_2{};
    float u_2{};
    float v_2{};
    float u_3{};
    float v_3{};
    uint32_t o_4{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    int32_t x_3{};
    int32_t y_3{};
    float u_4{};
    float v_4{};
    float u_5{};
    float v_5{};
    uint32_t o_5{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    int32_t x_4{};
    int32_t y_4{};
    float u_6{};
    float v_6{};
    uint64_t value{};
    uint64_t no_4{};
    uint64_t value_2{};
    uint64_t no_5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    t3 = ((c.u32((self + 0x114u)) != 0) && ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0));
    if (t3 != 0)
    {
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no = 7;
            {
                t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        goto done;
    }
    rate = 1.0f;
    if (c.u8((self + 0x24Cu)) != 0)
    {
        rate = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
    }
    pointSize = ((c.u32((self + 0x304u)) * 0x20u) + 0x30u);
    size = ((c.u32((self + 0x304u)) * 0x20u) + 0xC0u);
    if ((c.s32(0x7476B0u) & 1) != 0)
    {
        pPacket = c.u32((self + 0x364u));
    }
    else
    {
        pPacket = c.u32((self + 0x368u));
    }
    qwc = ((size >> 4) - 1u);
    c.put32((pPacket + 0x8u), 0u);
    c.put64(pPacket, static_cast<uint64_t>((0x10000000u | qwc)));
    c.put32((pPacket + 0xCu), (0x50000000u | qwc));
    pRegs = (pPacket + 0x10u);
    c.put64(pRegs, UINT64_C(0x102A400000008007));
    c.put32((pRegs + 0x8u), 0xEu);
    c.put32((pRegs + 0xCu), 0u);
    if ((c.s32((self + 0x11Cu)) & 0x1000) != 0)
    {
        c.put64((pRegs + 0x10u), UINT64_C(0x3000C));
    }
    else
    {
        c.put64((pRegs + 0x10u), UINT64_C(0x5000C));
    }
    c.put64((pRegs + 0x18u), UINT64_C(0x47));
    c.call(0x3002B0u, 0x2F90B8u, {I(self), I((pRegs + 0x20u))}); // setAlphaReg__7espBaseP10PACKET_REG
    c.put64((pRegs + 0x30u), UINT64_C(0x0));
    c.put64((pRegs + 0x38u), UINT64_C(0x8));
    c.call(0x151398u, 0x2F90DCu, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(1)}); // load__5cVramPCvi
    t4 = static_cast<int32_t>(c.v0());
    texNo = t4;
    c.call(0x151368u, 0x2F90ECu, {I(0x4664A0u), I(texNo)}); // getTex0__5cVrami
    t5 = static_cast<uint64_t>(c.v0());
    c.put64((pRegs + 0x40u), t5);
    c.put64((pRegs + 0x48u), UINT64_C(0x6));
    if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x1000u) != 0)
    {
        c.put64((pRegs + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    }
    else
    {
        c.put64((pRegs + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
    }
    c.put64((pRegs + 0x78u), UINT64_C(0x4C));
    c.unset(o0, 0x10u);
    self_2 = (self + 0x188u);
    {
        c.unset(o1, 0x10u);
        c.copy(o1, self_2, 0x10u);
        s = 128.0f;
        {
            c.putF(o1, fmul(c.f32(o1), s));
            c.putF((o1 + 0x4u), fmul(c.f32((o1 + 0x4u)), s));
            c.putF((o1 + 0x8u), fmul(c.f32((o1 + 0x8u)), s));
            c.putF((o1 + 0xCu), fmul(c.f32((o1 + 0xCu)), s));
            t6 = o1;
        }
        c.copy(o0, t6, 0x10u);
    }
    {
        if (flt(c.f32(o0), 0.0f))
        {
            c.putF(o0, 0.0f);
        }
        if (flt(c.f32((o0 + 0x4u)), 0.0f))
        {
            c.putF((o0 + 0x4u), 0.0f);
        }
        if (flt(c.f32((o0 + 0x8u)), 0.0f))
        {
            c.putF((o0 + 0x8u), 0.0f);
        }
        if (flt(c.f32((o0 + 0xCu)), 0.0f))
        {
            c.putF((o0 + 0xCu), 0.0f);
        }
        if (flt(255.0f, c.f32(o0)))
        {
            c.putF(o0, 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0x4u))))
        {
            c.putF((o0 + 0x4u), 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0x8u))))
        {
            c.putF((o0 + 0x8u), 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0xCu))))
        {
            c.putF((o0 + 0xCu), 255.0f);
        }
    }
    t9 = c.u32((self + 0x114u)) != 0;
    if (t9 != 0)
    {
        {
            flag_2 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no_2 = 7;
            {
                t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> (static_cast<uint32_t>(no_2) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t9 = !(t8 != 0);
    }
    if ((t9 != 0))
    {
        self_3 = c.u32((self + 0x114u));
        {
            t10 = (fmul((fmul((fmul(c.f32((self_3 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2BCu)))), 255.0f))));
        }
        c.putF((o0 + 0xCu), fmul(c.f32((o0 + 0xCu)), t10));
    }
    else
    {
        c.putF((o0 + 0xCu), fmul(c.f32((o0 + 0xCu)), rate));
    }
    c.put64((pRegs + 0x50u), ((((static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32(o0)))) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0x4u))))) << 8)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0x8u))))) << 16)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0xCu))))) << 24)) | UINT64_C(0x3F80000000000000)));
    c.put64((pRegs + 0x58u), UINT64_C(0x1));
    c.put64((pRegs + 0x60u), UINT64_C(0x10A0000F8));
    c.put64((pRegs + 0x68u), UINT64_C(0x4E));
    t11 = ((0x4A4128u + static_cast<uint32_t>(texNo) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
    c.unset(o2, 0x4u);
    c.unset(o3, 0x4u);
    c.call(0x2D5080u, 0x2F93B8u, {I(t11), I(o2), I(o3)}); // getTex0Size__FPCUlPiT1
    ds = (fdiv(toFloat((quotient(c.s32(o2), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32(o2))));
    dt = (fdiv(toFloat((quotient(c.s32(o3), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32(o3))));
    s_2 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), ds));
    t = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dt));
    if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
    {
        s_2 = fadd(s_2, ds);
        ds = fneg(ds);
    }
    if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
    {
        t = fadd(t, dt);
        dt = fneg(dt);
    }
    pPoints = (pPacket + 0x90u);
    c.put64(pPoints, (((((static_cast<uint64_t>((((pointSize >> 4) - 1u) | 0x8000u)) | UINT64_C(0x0)) | UINT64_C(0x400000000000)) | UINT64_C(0x2D800000000000)) | UINT64_C(0x0)) | UINT64_C(0x1000000000000000)));
    c.put32((pPoints + 0x8u), 0xEu);
    c.put32((pPoints + 0xCu), 0u);
    c.unset(o4, 0x40u);
    c.call(0x147528u, 0x2F94CCu, {I(o4), I(c.u32(0x5CAFF0u))}); // MtxCopy__FR7cMatrixRC7cMatrix
    c.unset(o5, 0x10u);
    c.call(0x2B6160u, 0x2F94DCu, {I(o5), I(self)}); // getWorldTranslation__5cNode
    if (!feq(c.f32((self + 0x254u)), 0.0f))
    {
        o = (c.u32(0x5CAFF0u) + 0x210u);
        {
            {
                c.putQuad(o7, vf0);
            }
            vf4 = c.quad(o5);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o7, vf4);
            {
                vf4 = c.quad(o7);
                c.putQuad(o6, vf4);
            }
        }
        c.unset(o8, 0x10u);
        c.unset(o9, 0x10u);
        {
            {
                c.putQuad(o10, vf0);
            }
            c.call(0x101E28u, 0x2F952Cu, {I(o6)}); // magnitude__C4cVec
            t14 = c.f0();
            length = t14;
            if (flt(0.0f, length))
            {
                rate_2 = (fdiv(1.0f, length));
                c.putF(o10, (fmul(c.f32(o6), rate_2)));
                c.putF((o10 + 0x4u), (fmul(c.f32((o6 + 0x4u)), rate_2)));
                c.putF((o10 + 0x8u), (fmul(c.f32((o6 + 0x8u)), rate_2)));
                c.putF((o10 + 0xCu), c.f32((o6 + 0xCu)));
            }
            {
                vf4 = c.quad(o10);
                c.putQuad(o9, vf4);
            }
        }
        s_3 = c.f32((self + 0x254u));
        {
            {
                vf4 = c.quad(o9);
                c.putQuad(o11, vf4);
            }
            s_4 = s_3;
            {
                s_5 = s_4;
                {
                    vf4 = c.quad(o11);
                    g16 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                    vf5 = hold(_mm_castsi128_ps(g16));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o11, vf4);
                }
                t15 = o11;
            }
            {
                vf4 = c.quad(t15);
                c.putQuad(o8, vf4);
            }
        }
        {
            vf4 = c.quad(o5);
            vf5 = c.quad(o8);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o5, vf4);
            t17 = o5;
        }
    }
    c.unset(o12, 0x10u);
    c.call(0x30A2B0u, 0x2F95CCu, {I(o12), I(o4), I(o5)}); // sceVu0ApplyMatrix
    w = c.f32((o12 + 0xCu));
    if (flt(w, 1.0f))
    {
        w = 1.0f;
    }
    z = toInt(w);
    {
        c.putQuad(o13, vf0);
    }
    no_3 = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x310u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            first = (i * c.u32((self + 0x300u)));
            j = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(j < c.u32((self + 0x30Cu)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.unset(o14, 0x10u);
                    c.unset(o15, 0x10u);
                    outFlag = 0;
                    o_2 = (c.u32((self + 0x2BCu)) + first * 16u);
                    {
                        if (o13 != o_2)
                        {
                            c.putF(o13, c.f32(o_2));
                            c.putF((o13 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((o13 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t20 = o13;
                    }
                    c.call(0x30A2B0u, 0x2F9680u, {I(o14), I(o4), I(o13)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2F9690u, {I(o14), I(o14)}, {c.f32((o14 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2F969Cu, {I(o15), I(o14)}); // sceVu0FTOI4Vector
                    if (c.s32((o15 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 2;
                    }
                    else
                    {
                        x = (c.s32(o15) >> 4);
                        y = (c.s32((o15 + 0x4u)) >> 4);
                        if (((((x < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || (y < (sub(c.s32(0x586B80u), 1024)))) || (y > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag = outFlag | 2;
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o15)) | (static_cast<uint64_t>(c.s32((o15 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o15 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x28u), UINT64_C(0x5));
                    u = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x10u), (fmul(u, c.f32(0x61B7A8u))));
                    v = t;
                    c.putF(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x14u), (fmul(v, c.f32(0x61B7A8u))));
                    c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x18u), UINT64_C(0x2));
                    o_3 = (c.u32((self + 0x2BCu)) + (first + 9u) * 16u);
                    {
                        if (o13 != o_3)
                        {
                            c.putF(o13, c.f32(o_3));
                            c.putF((o13 + 0x4u), c.f32((o_3 + 0x4u)));
                            c.putF((o13 + 0x8u), c.f32((o_3 + 0x8u)));
                        }
                        t23 = o13;
                    }
                    c.call(0x30A2B0u, 0x2F97ACu, {I(o14), I(o4), I(o13)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2F97BCu, {I(o14), I(o14)}, {c.f32((o14 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2F97C8u, {I(o15), I(o14)}); // sceVu0FTOI4Vector
                    if (c.s32((o15 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 4;
                    }
                    else
                    {
                        x_2 = (c.s32(o15) >> 4);
                        y_2 = (c.s32((o15 + 0x4u)) >> 4);
                        if (((((x_2 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_2 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || (y_2 < (sub(c.s32(0x586B80u), 1024)))) || (y_2 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag = outFlag | 4;
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o15)) | (static_cast<uint64_t>(c.s32((o15 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o15 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x48u), UINT64_C(0x5));
                    u_2 = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x30u), (fmul(u_2, c.f32(0x61B7B0u))));
                    v_2 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x34u), (fmul(v_2, c.f32(0x61B7B0u))));
                    c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x38u), UINT64_C(0x2));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x48u), UINT64_C(0x5));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o15)) | (static_cast<uint64_t>(c.s32((o15 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o15 + 0x8u)) >> 4)) << 32)));
                    u_3 = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x30u), (fmul(u_3, c.f32(0x61B7B0u))));
                    v_3 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x34u), (fmul(v_3, c.f32(0x61B7B0u))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x38u), UINT64_C(0x2));
                    o_4 = (c.u32((self + 0x2BCu)) + (first + 1u) * 16u);
                    {
                        if (o13 != o_4)
                        {
                            c.putF(o13, c.f32(o_4));
                            c.putF((o13 + 0x4u), c.f32((o_4 + 0x4u)));
                            c.putF((o13 + 0x8u), c.f32((o_4 + 0x8u)));
                        }
                        t26 = o13;
                    }
                    c.call(0x30A2B0u, 0x2F9924u, {I(o14), I(o4), I(o13)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2F9934u, {I(o14), I(o14)}, {c.f32((o14 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2F9940u, {I(o15), I(o14)}); // sceVu0FTOI4Vector
                    if (c.s32((o15 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 8;
                    }
                    else
                    {
                        x_3 = (c.s32(o15) >> 4);
                        y_3 = (c.s32((o15 + 0x4u)) >> 4);
                        if (((((x_3 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_3 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || (y_3 < (sub(c.s32(0x586B80u), 1024)))) || (y_3 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag = outFlag | 8;
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o15)) | (static_cast<uint64_t>(c.s32((o15 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o15 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x28u), UINT64_C(0x5));
                    u_4 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x10u), (fmul(u_4, c.f32(0x61B7ACu))));
                    v_4 = t;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x14u), (fmul(v_4, c.f32(0x61B7ACu))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x18u), UINT64_C(0x2));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o15)) | (static_cast<uint64_t>(c.s32((o15 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o15 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x28u), UINT64_C(0x5));
                    u_5 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x10u), (fmul(u_5, c.f32(0x61B7ACu))));
                    v_5 = t;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x14u), (fmul(v_5, c.f32(0x61B7ACu))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x18u), UINT64_C(0x2));
                    o_5 = (c.u32((self + 0x2BCu)) + (first + 0xAu) * 16u);
                    {
                        if (o13 != o_5)
                        {
                            c.putF(o13, c.f32(o_5));
                            c.putF((o13 + 0x4u), c.f32((o_5 + 0x4u)));
                            c.putF((o13 + 0x8u), c.f32((o_5 + 0x8u)));
                        }
                        t29 = o13;
                    }
                    c.call(0x30A2B0u, 0x2F9AB0u, {I(o14), I(o4), I(o13)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2F9AC0u, {I(o14), I(o14)}, {c.f32((o14 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2F9ACCu, {I(o15), I(o14)}); // sceVu0FTOI4Vector
                    if (c.s32((o15 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 16;
                    }
                    else
                    {
                        x_4 = (c.s32(o15) >> 4);
                        y_4 = (c.s32((o15 + 0x4u)) >> 4);
                        if (((((x_4 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_4 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || (y_4 < (sub(c.s32(0x586B80u), 1024)))) || (y_4 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag = outFlag | 16;
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o15)) | (static_cast<uint64_t>(c.s32((o15 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o15 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x48u), UINT64_C(0x5));
                    u_6 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x30u), (fmul(u_6, c.f32(0x61B7B4u))));
                    v_6 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x34u), (fmul(v_6, c.f32(0x61B7B4u))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x38u), UINT64_C(0x2));
                    if (outFlag != 0)
                    {
                        c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>(no_3) * 64u) + 0x48u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 1))) * 64u) + 0x48u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_3, 2))) * 64u) + 0x48u), UINT64_C(0xD));
                    }
                    no_3 = add(no_3, 3);
                    first = first + 1u;
                }
                j = j + 1u;
            }
        }
        i = i + 1u;
    }
    c.put32(o16, ((pPacket + static_cast<uint32_t>(no_3) * 64u) + 0xA0u));
    value = UINT64_C(0xA0000F8);
    no_4 = UINT64_C(0x4E);
    {
        c.put64(c.u32(o16), value);
        c.put64((c.u32(o16) + 0x8u), no_4);
        c.put32(o16, c.u32(o16) + (static_cast<uint32_t>(2) * 8u));
    }
    value_2 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
    no_5 = UINT64_C(0x4C);
    {
        c.put64(c.u32(o16), value_2);
        c.put64((c.u32(o16) + 0x8u), no_5);
        c.put32(o16, c.u32(o16) + (static_cast<uint32_t>(2) * 8u));
    }
    c.call(0x2FF748u, 0x2F9C90u, {I(self), I(z), I(pPacket), I(0x0u)}); // addOt__7espBaseiPvT2
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton786578_2F9CE0
template <class Env>
bool f2F9CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786578u) == 0)
    {
        c.call(0x2EFA60u, 0x2F9D04u, {}); // func_002EFA60
        c.call(0x31EEA8u, 0x2F9D1Cu, {I(0x786578u), I(0x44F868u), I(0x7863F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786578u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f11f0.c

// func_002F9D30
template <class Env>
bool f2F9D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    float v{};
    uint32_t p_2{};
    float v_2{};
    uint32_t p_3{};
    float w{};
    uint32_t p_4{};
    int32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    p = c.u32((this_ + 0x110u));
    v = c.f32((p + 0x13Cu));
    if (feq(v, 0.0f))
    {
        c.putF((this_ + 0x2B0u), 3e+01f);
    }
    else
    {
        c.putF((this_ + 0x2B0u), v);
    }
    p_2 = c.u32((this_ + 0x110u));
    v_2 = c.f32((p_2 + 0x148u));
    if (feq(v_2, 0.0f))
    {
        c.putF((this_ + 0x2B8u), 3.0f);
    }
    else
    {
        c.putF((this_ + 0x2B8u), v_2);
    }
    p_3 = c.u32((this_ + 0x110u));
    w = c.f32((p_3 + 0x14Cu));
    c.putF((this_ + 0x2BCu), (!feq(w, 0.0f) ? c.f32((p_3 + 0x148u)) : 4e+01f));
    p_4 = c.u32((this_ + 0x110u));
    c.put32((this_ + 0x2B4u), static_cast<int32_t>(c.s8((p_4 + 0x18Cu))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002f9dc8.c

// func_002F9DC8
template <class Env>
bool f2F9DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o{};
    int32_t idx{};
    int32_t b{};
    int32_t obj{};
    uint8_t ok{};
    uint32_t v{};
    float fa{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    o = c.u32((p + 0x114u));
    if (o == 0x0u)
    {
        c.call(0x2FBE50u, 0x2F9DECu, {I(p)}); // UpdateObjByIndexedOp_2FBE50
        goto done;
    }
    idx = c.s32((p + 0x2B4u));
    t1 = static_cast<int32_t>(c.u8((o + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    ok = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b))));
    if (ok != 0)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((o + 0x278u)), (mul(idx, 4))))));
    }
    else
    {
        obj = 0;
    }
    if (obj == 0)
    {
        c.call(0x2FBE50u, 0x2F9E38u, {I(p)}); // UpdateObjByIndexedOp_2FBE50
        goto done;
    }
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    c.call(0x2B6288u, 0x2F9E64u, {I(p), I(v)}); // cNode_setLocalTranslation
    c.call(0x2FBED0u, 0x2F9E6Cu, {I(p)}); // func_002FBED0
done:
    return c.leave();
}

// ---- src/cod/00280be0.c

// func_002F9E80
template <class Env>
bool f2F9E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t o{};
    int32_t idx{};
    int32_t b{};
    int32_t obj{};
    uint8_t ok{};
    float one{};
    float sv{};
    float d{};
    float lim{};
    float fac{};
    float h{};
    float x{};
    float y{};
    float z{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    uint32_t r{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    this_ = static_cast<uint32_t>(c.arg(0));
    o = c.u32((this_ + 0x114u));
    idx = c.s32((this_ + 0x2B4u));
    t1 = static_cast<int32_t>(c.u8((o + 0x2B4u)));
    b = t1;
    c.put32((sp + 0x40u), t1);
    ok = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b))));
    if (ok != 0)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((o + 0x278u)), (mul(idx, 4))))));
    }
    else
    {
        obj = 0;
    }
    x = c.f32(static_cast<uint32_t>((add(obj, 176))));
    y = c.f32(static_cast<uint32_t>((add(obj, 180))));
    z = c.f32(static_cast<uint32_t>((add(obj, 184))));
    one = 1.0f;
    c.putF((sp + 0x30u), x);
    c.putF((sp + 0x34u), y);
    c.putF((sp + 0x38u), z);
    c.putF((sp + 0x3Cu), one);
    c.putQuad((sp + 0x50u), vf0);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x60u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x70u), vf4);
    h = (fadd(c.f32((this_ + 0x2B0u)), one));
    n = 1;
    c.putF((sp + 0x64u), (fadd(c.f32((sp + 0x64u)), one)));
    c.putF((sp + 0x74u), (fsub(c.f32((sp + 0x74u)), h)));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), n);
    c.call(0x131E10u, 0x2F9F78u, {I((sp + 0x60u)), I((sp + 0x70u)), I((sp + 0x50u)), I(0), I(2), I(0), I(0), I(0)}, {}, 5); // ChkLine
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == n)
    {
        r = c.u32((this_ + 0x110u));
        c.putF((sp + 0x54u), (fadd(c.f32((sp + 0x54u)), c.f32((r + 0x140u)))));
    }
    c.call(0x2B6288u, 0x2F9F9Cu, {I(this_), I((sp + 0x50u))}); // cNode_setLocalTranslation
    d = (fsub(c.f32((sp + 0x34u)), c.f32((sp + 0x54u))));
    lim = c.f32((this_ + 0x2B8u));
    sv = c.f32((this_ + 0x194u));
    if (flt(d, lim))
    {
        fac = 0.9f;
    }
    else
    {
        fac = (fsub(one, (fdiv((fsub(d, lim)), c.f32((this_ + 0x2BCu))))));
    }
    c.putF((this_ + 0x194u), (fmul(c.f32((this_ + 0x194u)), fac)));
    c.call(0x2FEB18u, 0x2F9FF4u, {I(this_)}); // LinkObj_callLockOn
    c.putF((this_ + 0x194u), sv);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp38__tf
template <class Env>
bool f2FA018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786588u) == 0)
    {
        c.call(0x300148u, 0x2FA03Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2FA054u, {I(0x786588u), I(0x44F910u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786588u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitObjVtableF880_2FA070
template <class Env>
bool f2FA070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44F880u);
    c.call(0x2FBE28u, 0x2FA08Cu, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/effeventdataregist.c

// EffEventDataRegist
template <class Env>
bool f2FA0B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (!(a0 != 0))
    {
        goto done;
    }
    p = 0x7419A0u;
    c.put8((p + 0x41Cu), 1);
    c.call(0x305758u, 0x2FA0D8u, {I(p), I(6), I(a0)}); // espSys_effDataRegist
done:
    return c.leave();
}

// ---- src/cod/effeventdatarelease.c

// EffEventDataRelease
template <class Env>
bool f2FA0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = 0x7419A0u;
    if (static_cast<int32_t>(c.u8((p + 0x41Cu))) == 1)
    {
        c.put8((p + 0x41Cu), 0);
        c.call(0x305778u, 0x2FA118u, {I(p), I(6)}); // espSys_effDataRelease
    }
done:
    return c.leave();
}

// ---- src/cod/effeventiscutdataexist.c

// EffEventIsCutDataExist
template <class Env>
bool f2FA128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    int32_t result{};
    uint32_t t1{};
    id = static_cast<uint32_t>(c.arg(0));
    c.call(0x306030u, 0x2FA144u, {I(0x7419A0u), I(6), I(static_cast<int32_t>((id + 1u)))}); // func_00306030
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0015a590.c

// SetEventCutEffect
template <class Env>
bool f2FA158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    uint32_t scale{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    id = static_cast<uint32_t>(c.arg(0));
    c.call(0x306330u, 0x2FA174u, {I(4), I(2)}); // Effect_killByModeB
    c.call(0x2FA128u, 0x2FA17Cu, {I(id)}); // EffEventIsCutDataExist
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.putF(sp, 1.0f);
        c.putF((sp + 0x4u), 1.0f);
        c.putF((sp + 0x8u), 1.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.putQuad((sp + 0x10u), vf0);
        c.putQuad((sp + 0x20u), vf0);
        scale = (sp + 0x30u);
        c.putF((sp + 0x30u), 1.0f);
        c.putF((scale + 0x4u), 1.0f);
        c.putF((scale + 0x8u), 1.0f);
        c.putF((scale + 0xCu), 1.0f);
        c.putF((sp + 0x40u), 1.0f);
        c.put8((sp + 0x4Cu), (-1));
        c.put8((sp + 0x4Fu), 0xFFu);
        c.put32((sp + 0x44u), 0);
        c.put32((sp + 0x48u), 0);
        c.put8((sp + 0x4Du), 0);
        c.put8((sp + 0x4Eu), 0);
        c.put32((sp + 0x50u), 0);
        c.putQuad((sp + 0x60u), vf0);
        c.put32((sp + 0x48u), c.s32((sp + 0x48u)) | 14);
        c.put16((sp + 0x70u), 0);
        c.put16((sp + 0x72u), 0);
        c.put8((sp + 0x74u), 0u);
        c.put32((sp + 0x78u), 0);
        c.call(0x306528u, 0x2FA228u, {I(6), I(static_cast<int32_t>((id + 1u))), I(0x0u), I(sp), I(static_cast<int32_t>((id + 0x2500u))), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// ---- src/cod/001f7cc8.c

// getEventObjPtr
template <class Env>
bool f2FA240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    uint32_t kind{};
    uint32_t result{};
    uint8_t no{};
    uint16_t kind_2{};
    uint16_t alt{};
    uint32_t t1{};
    uint32_t obj{};
    uint32_t t2{};
    uint32_t t3{};
    uint8_t no_2{};
    uint16_t kind_3{};
    uint16_t alt_2{};
    uint32_t t4{};
    uint32_t obj_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    id = static_cast<uint32_t>(c.arg(0));
    kind = (id >> 16);
    if (kind == 0u)
    {
        result = 0x0u;
        goto done;
    }
    if (kind == 0x605u)
    {
        no = static_cast<uint8_t>(id);
        kind_2 = 0x605u;
        alt = 0x600u;
        {
            c.call(0x297C50u, 0x2FA288u, {I(0x586AF0u), I16(kind_2), I8(no)}); // cEvent_getObjPtr
            t2 = static_cast<uint32_t>(c.v0());
            obj = t2;
            if (obj != 0x0u)
            {
                t1 = obj;
                goto end1;
            }
            c.call(0x297C50u, 0x2FA2A0u, {I(0x586AF0u), I16(alt), I8(no)}); // cEvent_getObjPtr
            t3 = static_cast<uint32_t>(c.v0());
            t1 = t3;
            goto end1;
        }
    end1:;
        result = t1;
        goto done;
    }
    if (kind == 0x3D6u)
    {
        no_2 = static_cast<uint8_t>(id);
        kind_3 = 0x3D6u;
        alt_2 = 0x668u;
        {
            c.call(0x297C50u, 0x2FA2CCu, {I(0x586AF0u), I16(kind_3), I8(no_2)}); // cEvent_getObjPtr
            t5 = static_cast<uint32_t>(c.v0());
            obj_2 = t5;
            if (obj_2 != 0x0u)
            {
                t4 = obj_2;
                goto end2;
            }
            c.call(0x297C50u, 0x2FA2E4u, {I(0x586AF0u), I16(alt_2), I8(no_2)}); // cEvent_getObjPtr
            t6 = static_cast<uint32_t>(c.v0());
            t4 = t6;
            goto end2;
        }
    end2:;
        result = t4;
        goto done;
    }
    c.call(0x297C50u, 0x2FA2F8u, {I(0x586AF0u), I16(static_cast<uint16_t>(kind)), I8(static_cast<uint8_t>((id & 0xFFu)))}); // cEvent_getObjPtr
    t7 = static_cast<uint32_t>(c.v0());
    result = t7;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// EffectEventEndProc
template <class Env>
bool f2FA310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FB4C0u, 0x2FA324u, {}); // KillEventEsp
    c.call(0x300900u, 0x2FA32Cu, {}); // KillEventEmitter
    c.call(0x305BE0u, 0x2FA334u, {I(0x7419A0u)}); // espSys_sstClearSetFlag
    c.call(0x305C20u, 0x2FA33Cu, {I(0x7419A0u)}); // func_00305C20
done:
    return c.leave();
}

// ---- src/cod/002fa350.c

// func_002FA350
template <class Env>
bool f2FA350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t frame{};
    float t{};
    int32_t i{};
    int32_t step{};
    float t1{};
    int32_t t2{};
    float t3{};
    int32_t t4{};
    frame = static_cast<uint32_t>(c.arg(0));
    t = (fmul(c.f32(frame), 1e+02f));
    c.putF(frame, t);
    t1 = bitsF(static_cast<uint32_t>(toInt(t)));
    t = t1;
    t2 = static_cast<int32_t>(bitsOf(t));
    i = t2;
    if (!feq((fsub(c.f32(frame), toFloat(i))), 0.0f))
    {
        i = add(i, 1);
    }
    t = (fmul((fmul(c.f32(0x741DC0u), c.f32(0x747A14u))), 1e+02f));
    t3 = bitsF(static_cast<uint32_t>(toInt(t)));
    t = t3;
    t4 = static_cast<int32_t>(bitsOf(t));
    step = t4;
    c.putF(frame, (fdiv(toFloat((add(i, step))), 1e+02f)));
done:
    return c.leave();
}

// ---- src/cod/002fa3e0.c

// func_002FA3E0
template <class Env>
bool f2FA3E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t frame{};
    float t{};
    int32_t i{};
    int32_t step{};
    float t1{};
    int32_t t2{};
    float t3{};
    int32_t t4{};
    frame = static_cast<uint32_t>(c.arg(0));
    t = (fmul(c.f32(frame), 1e+02f));
    c.putF(frame, t);
    t1 = bitsF(static_cast<uint32_t>(toInt(t)));
    t = t1;
    t2 = static_cast<int32_t>(bitsOf(t));
    i = t2;
    if (!feq((fsub(c.f32(frame), toFloat(i))), 0.0f))
    {
        i = add(i, 1);
    }
    t = (fmul((fmul(c.f32(0x741DC0u), c.f32(0x747A14u))), 1e+02f));
    t3 = bitsF(static_cast<uint32_t>(toInt(t)));
    t = t3;
    t4 = static_cast<int32_t>(bitsOf(t));
    step = t4;
    c.putF(frame, (fdiv(toFloat((sub(i, step))), 1e+02f)));
done:
    return c.leave();
}

// ---- src/cod/001d0090.c

// func_002FA470
template <class Env>
bool f2FA470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t susp{};
    uint32_t cur{};
    uint32_t o{};
    int64_t ok{};
    int32_t tmp{};
    int32_t st1{};
    int32_t st2{};
    [[maybe_unused]] uint32_t once0{};
    susp = static_cast<int32_t>(c.arg(0));
    cur = c.u32((c.u32(0x754C30u) + 0x4u));
    once0 = 0u;
    for (;;)
    {
        if (!(cur != c.u32((c.u32(0x754C30u) + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            o = c.u32(cur);
            st1 = static_cast<int32_t>(c.u16((o + 0x2FEu)));
            st2 = static_cast<int32_t>(c.u16((o + 0x2FEu)));
            ok = INT64_C(0);
            if (st1 >= 1280)
            {
                tmp = static_cast<int32_t>(st2 < 1536);
                ok = static_cast<int64_t>(tmp);
            }
            if ((ok & INT64_C(255)) != 0)
            {
                if (susp != 0)
                {
                    c.put32((o + 0x250u), (c.s32((o + 0x250u)) | 0x8000));
                }
                else
                {
                    c.put32((o + 0x250u), (c.s32((o + 0x250u)) & (-32769)));
                }
            }
            cur = cur + 4u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002fa4f0.c

// func_002FA4F0
template <class Env>
bool f2FA4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pp{};
    uint8_t kind{};
    uint32_t pp_2{};
    int64_t v{};
    uint32_t q_{};
    uint32_t pp_3{};
    int64_t v_2{};
    uint32_t q__2{};
    uint32_t pp_4{};
    int64_t v_3{};
    uint32_t q__3{};
    uint32_t pp_5{};
    int64_t v_4{};
    uint32_t q__4{};
    uint32_t pp_6{};
    int64_t v_5{};
    uint32_t q__5{};
    uint32_t pp_7{};
    int64_t v_6{};
    uint32_t q__6{};
    uint32_t pp_8{};
    int64_t v_7{};
    uint32_t q__7{};
    uint32_t pp_9{};
    int64_t v_8{};
    uint32_t q__8{};
    uint32_t pp_10{};
    int64_t v_9{};
    uint32_t q__9{};
    uint32_t pp_11{};
    int64_t v_10{};
    uint32_t q__10{};
    uint32_t pp_12{};
    int64_t v_11{};
    uint32_t q__11{};
    uint32_t pp_13{};
    int64_t v_12{};
    uint32_t q__12{};
    pp = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(kind))
    {
        case 0:;
        pp_2 = pp;
        v = INT64_C(549755813956);
        {
            q_ = c.u32(pp_2);
            c.put64(q_, v);
            c.put32(pp_2, (q_ + 0x8u));
        }
        break;
        case 1:;
        pp_3 = pp;
        v_2 = INT64_C(549755813960);
        {
            q__2 = c.u32(pp_3);
            c.put64(q__2, v_2);
            c.put32(pp_3, (q__2 + 0x8u));
        }
        break;
        case 2:;
        pp_4 = pp;
        v_3 = INT64_C(549755814057);
        {
            q__3 = c.u32(pp_4);
            c.put64(q__3, v_3);
            c.put32(pp_4, (q__3 + 0x8u));
        }
        break;
        case 3:;
        pp_5 = pp;
        v_4 = INT64_C(549755813953);
        {
            q__4 = c.u32(pp_5);
            c.put64(q__4, v_4);
            c.put32(pp_5, (q__4 + 0x8u));
        }
        break;
        case 4:;
        pp_6 = pp;
        v_5 = INT64_C(549755813961);
        {
            q__5 = c.u32(pp_6);
            c.put64(q__5, v_5);
            c.put32(pp_6, (q__5 + 0x8u));
        }
        break;
        case 5:;
        pp_7 = pp;
        v_6 = INT64_C(549755813992);
        {
            q__6 = c.u32(pp_7);
            c.put64(q__6, v_6);
            c.put32(pp_7, (q__6 + 0x8u));
        }
        break;
        case 6:;
        pp_8 = pp;
        v_7 = INT64_C(549755813897);
        {
            q__7 = c.u32(pp_8);
            c.put64(q__7, v_7);
            c.put32(pp_8, (q__7 + 0x8u));
        }
        break;
        case 7:;
        pp_9 = pp;
        v_8 = INT64_C(549755813958);
        {
            q__8 = c.u32(pp_9);
            c.put64(q__8, v_8);
            c.put32(pp_9, (q__8 + 0x8u));
        }
        break;
        case 8:;
        pp_10 = pp;
        v_9 = INT64_C(549755814052);
        {
            q__9 = c.u32(pp_10);
            c.put64(q__9, v_9);
            c.put32(pp_10, (q__9 + 0x8u));
        }
        break;
        case 9:;
        pp_11 = pp;
        v_10 = INT64_C(549755813954);
        {
            q__10 = c.u32(pp_11);
            c.put64(q__10, v_10);
            c.put32(pp_11, (q__10 + 0x8u));
        }
        break;
        case 10:;
        pp_12 = pp;
        v_11 = INT64_C(549755813894);
        {
            q__11 = c.u32(pp_12);
            c.put64(q__11, v_11);
            c.put32(pp_12, (q__11 + 0x8u));
        }
        break;
    }
    pp_13 = pp;
    v_12 = INT64_C(66);
    {
        q__12 = c.u32(pp_13);
        c.put64(q__12, v_12);
        c.put32(pp_13, (q__12 + 0x8u));
    }
done:
    return c.leave();
}

// ---- ntb/src/espWork.cpp

// func_002FA620
template <class Env>
bool f2FA620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    uint32_t no{};
    uint32_t addr{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t pTop{};
    int32_t x{};
    int32_t u{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pSprite{};
    int32_t pos{};
    int32_t half{};
    int32_t t2{};
    int32_t half_2{};
    int32_t t3{};
    int32_t pos_2{};
    int32_t half_3{};
    int32_t t4{};
    int32_t pos_3{};
    int32_t half_4{};
    int32_t t5{};
    uint32_t pEnd{};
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
    type = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    addr = static_cast<uint32_t>(c.arg(2));
    c.call(0x15B0F0u, 0x2FA660u, {I(0x3C0u)}); // Gp_alloc__FUi
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (!(p != 0))
    {
        goto done;
    }
    pTop = p;
    c.put64((p + 0x8u), UINT64_C(0x0));
    c.put32(p, 0x10000000u);
    p = p + (static_cast<uint32_t>(2) * 8u);
    c.put64(p, UINT64_C(0x0));
    p = p + 8u;
    c.put64(p, UINT64_C(0x5000000500000000));
    p = p + 8u;
    c.put64(p, UINT64_C(0x1000000000008004));
    p = p + 8u;
    c.put64(p, UINT64_C(0xE));
    p = p + 8u;
    c.put64(p, (((static_cast<uint64_t>((addr >> 5)) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 128))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4C));
    p = p + 8u;
    c.put64(p, UINT64_C(0x13A0000F8));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4E));
    p = p + 8u;
    c.put64(p, UINT64_C(0x30000));
    p = p + 8u;
    c.put64(p, UINT64_C(0x47));
    p = p + 8u;
    c.put64(p, UINT64_C(0x8000000044));
    p = p + 8u;
    c.put64(p, UINT64_C(0x42));
    p = p + 8u;
    c.put64(p, UINT64_C(0x0));
    p = p + 8u;
    c.put64(p, (UINT64_C(0x0) | (static_cast<uint64_t>(static_cast<uint32_t>((0x50000000 | (mul((quotient(c.s32(0x3C1180u), 64)), 6))))) << 32)));
    p = p + 8u;
    u = 0;
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(u < c.s32(0x3C1180u))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pSprite = p;
            p = p + (static_cast<uint32_t>(10) * 8u);
            c.put64(pSprite, UINT64_C(0x7400000000000001));
            c.put64((pSprite + 0x8u), UINT64_C(0x5353160));
            c.put64((pSprite + 0x10u), UINT64_C(0x116));
            c.put64((pSprite + 0x18u), UINT64_C(0x2000000664020E00));
            c.put64((pSprite + 0x20u), UINT64_C(0x3F80000080808080));
            pos = (add(static_cast<int32_t>(static_cast<int16_t>(x)), 2048));
            half = (quotient(c.s32(0x3C1180u), 2));
            {
                t2 = (mul((sub(pos, half)), 16));
            }
            half_2 = (quotient(c.s32(0x3C118Cu), 2));
            {
                t3 = (mul((sub(2048, half_2)), 16));
            }
            c.put64((pSprite + 0x30u), ((static_cast<uint64_t>(t2) | (static_cast<uint64_t>(t3) << 16)) | UINT64_C(0xFFFF00000000)));
            pos_2 = (add(static_cast<int32_t>(static_cast<int16_t>((add(x, 32)))), 2048));
            half_3 = (quotient(c.s32(0x3C1180u), 2));
            {
                t4 = (mul((sub(pos_2, half_3)), 16));
            }
            pos_3 = (add(static_cast<int32_t>(static_cast<int16_t>((quotient(c.s32(0x3C118Cu), 2)))), 2048));
            half_4 = (quotient(c.s32(0x3C118Cu), 2));
            {
                t5 = (mul((sub(pos_3, half_4)), 16));
            }
            c.put64((pSprite + 0x40u), ((static_cast<uint64_t>(t4) | (static_cast<uint64_t>(t5) << 16)) | UINT64_C(0xFFFF00000000)));
            c.put64((pSprite + 0x28u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u)), 16)), 8))) | UINT64_C(0x40000)));
            c.put64((pSprite + 0x38u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>((add(u, 64)))), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C118Cu))), 16)), 4))) << 16)));
            pEnd = p;
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(pEnd, UINT64_C(0x400000000008000));
            c.put64((pEnd + 0x8u), UINT64_C(0x0));
        }
        u = add(u, 64);
        x = add(x, 32);
    }
    t6 = p;
    p = t6 + 8u;
    c.put64(t6, UINT64_C(0x0));
    t7 = p;
    p = t7 + 8u;
    c.put64(t7, UINT64_C(0x5000000400000000));
    t8 = p;
    p = t8 + 8u;
    c.put64(t8, UINT64_C(0x1000000000008003));
    t9 = p;
    p = t9 + 8u;
    c.put64(t9, UINT64_C(0xE));
    t10 = p;
    p = t10 + 8u;
    c.put64(t10, (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    t12 = p;
    p = t12 + 8u;
    c.put64(t12, UINT64_C(0x4C));
    t13 = p;
    p = t13 + 8u;
    c.put64(t13, UINT64_C(0x3A0000F8));
    t14 = p;
    p = t14 + 8u;
    c.put64(t14, UINT64_C(0x4E));
    t15 = p;
    p = t15 + 8u;
    c.put64(t15, UINT64_C(0x0));
    t16 = p;
    p = t16 + 8u;
    c.put64(t16, UINT64_C(0x3F));
    c.put16(pTop, static_cast<uint16_t>((sub(((sub(static_cast<int32_t>(p), static_cast<int32_t>(pTop))) >> 4), 1))));
    c.call(0x31A650u, 0x2FA9E0u, {I(0x754C80u), I(type), I(no), I(pTop), I(0x0u)}); // add__10cOtManager7eOtTypeUiPvT3
done:
    return c.leave();
}

// ---- src/cod/001aad88.c

// InitEspWork
template <class Env>
bool f2FAA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x2FAA3Cu, {I(0x61B7C0u), I(0), I(0x100000u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2FAA50u, {I(0x71B7C0u), I(0), I(0x80u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2FAA64u, {I(0x71B840u), I(0), I(0x80u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x2FAA78u, {I(0x71B8C0u), I(0), I(0x80u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/001ddf08.c

// PullEsp
template <class Env>
bool f2FAA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t i{};
    int32_t w{};
    uint32_t bit{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    a0 = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & bit) == 0u)
            {
                c.call(0x3A52F0u, 0x2FAB08u, {I((0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))))), I(0), I(0x400u)}); // func_003A52F0
                c.call(0x2FACA8u, 0x2FAB14u, {I(i), I(a0)}); // func_002FACA8
                t1 = static_cast<uint32_t>(c.v0());
                r = t1;
                if (r == 0x0u)
                {
                    result = 0x0u;
                    goto done;
                }
                t2 = (0x71B7C0u + static_cast<uint32_t>(w) * 4u);
                c.put32(t2, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t2)) | bit));
                t3 = (0x71B840u + static_cast<uint32_t>(w) * 4u);
                c.put32(t3, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t3)) & (~bit)));
                t4 = (0x71B8C0u + static_cast<uint32_t>(w) * 4u);
                c.put32(t4, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t4)) & (~bit)));
                result = r;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fab88.c

// func_002FAB88
template <class Env>
bool f2FAB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t i{};
    uint32_t w{};
    uint32_t bit{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    i = 1023;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = ((static_cast<uint32_t>(i) >> 5) * 4u);
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((c.u32((w + static_cast<uint32_t>(static_cast<int32_t>(0x71B7C0u)))) & bit) == 0u)
            {
                c.call(0x3A52F0u, 0x2FAC1Cu, {I((0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))))), I(0), I(0x400u)}); // func_003A52F0
                c.call(0x2FACA8u, 0x2FAC28u, {I(i), I(a0)}); // func_002FACA8
                t1 = static_cast<int32_t>(c.v0());
                r = static_cast<uint32_t>(t1);
                if (r != 0x0u)
                {
                    t2 = (w + static_cast<uint32_t>(static_cast<int32_t>(0x71B7C0u)));
                    c.put32(t2, c.u32(t2) | bit);
                    t3 = (w + static_cast<uint32_t>(static_cast<int32_t>(0x71B840u)));
                    c.put32(t3, c.u32(t3) & (~bit));
                    t4 = (w + static_cast<uint32_t>(static_cast<int32_t>(0x71B8C0u)));
                    c.put32(t4, c.u32(t4) & (~bit));
                    result = r;
                    goto done;
                }
            }
        }
        i = sub(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002faca8.c

// func_002FACA8
template <class Env>
bool f2FACA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t slot{};
    int32_t type{};
    uint32_t r{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    int32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    int32_t t21{};
    uint32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    int32_t t28{};
    uint32_t t29{};
    uint32_t result{};
    slot = static_cast<int32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    switch (type)
    {
        case 0:;
        c.call(0x2FFA68u, 0x2FACF4u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFA68
        t1 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t1);
        break;
        case 1:;
        c.call(0x2FFA90u, 0x2FAD10u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4E090_2FFA90
        t2 = static_cast<uint32_t>(c.v0());
        r = t2;
        break;
        case 2:;
        c.call(0x2FFAD0u, 0x2FAD2Cu, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFAD0
        t3 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t3);
        break;
        case 3:;
        c.call(0x2FFB10u, 0x2FAD48u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFB10
        t4 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t4);
        break;
        case 4:;
        c.call(0x2FFB38u, 0x2FAD64u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFB38
        t5 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t5);
        break;
        case 5:;
        c.call(0x2FFB80u, 0x2FAD80u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFB80
        t6 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t6);
        break;
        case 6:;
        c.call(0x2FFBD0u, 0x2FAD9Cu, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFBD0
        t7 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t7);
        break;
        case 7:;
        c.call(0x2FFBF8u, 0x2FADB8u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFBF8
        t8 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t8);
        break;
        case 8:;
        c.call(0x2FFC20u, 0x2FADD4u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4E820_2FFC20
        t9 = static_cast<uint32_t>(c.v0());
        r = t9;
        break;
        case 9:;
        c.call(0x2FFC60u, 0x2FADF0u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFC60
        t10 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t10);
        break;
        case 15:;
        c.call(0x2FFC88u, 0x2FAE0Cu, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4EA10_2FFC88
        t11 = static_cast<uint32_t>(c.v0());
        r = t11;
        break;
        case 16:;
        c.call(0x2FFCC8u, 0x2FAE28u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4EAB8_2FFCC8
        t12 = static_cast<uint32_t>(c.v0());
        r = t12;
        break;
        case 18:;
        c.call(0x2FFD08u, 0x2FAE44u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4EB70_2FFD08
        t13 = static_cast<uint32_t>(c.v0());
        r = t13;
        break;
        case 19:;
        c.call(0x2FFD48u, 0x2FAE60u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4EC68_2FFD48
        t14 = static_cast<uint32_t>(c.v0());
        r = t14;
        break;
        case 20:;
        c.call(0x2FFD88u, 0x2FAE7Cu, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitVtablePtrAndClearField_2FFD88
        t15 = static_cast<uint32_t>(c.v0());
        r = t15;
        break;
        case 21:;
        c.call(0x2FFDC8u, 0x2FAE98u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFDC8
        t16 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t16);
        break;
        case 22:;
        c.call(0x2FFE10u, 0x2FAEB4u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4EFA0_2FFE10
        t17 = static_cast<uint32_t>(c.v0());
        r = t17;
        break;
        case 24:;
        c.call(0x2FFE50u, 0x2FAED0u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4F078_2FFE50
        t18 = static_cast<uint32_t>(c.v0());
        r = t18;
        break;
        case 25:;
        c.call(0x2FFE90u, 0x2FAEECu, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4F1C8_2FFE90
        t19 = static_cast<uint32_t>(c.v0());
        r = t19;
        break;
        case 26:;
        c.call(0x2FFED0u, 0x2FAF08u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4F270_2FFED0
        t20 = static_cast<uint32_t>(c.v0());
        r = t20;
        break;
        case 29:;
        c.call(0x2FFF10u, 0x2FAF24u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFF10
        t21 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t21);
        break;
        case 30:;
        c.call(0x2FFF50u, 0x2FAF40u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4F3A0_2FFF50
        t22 = static_cast<uint32_t>(c.v0());
        r = t22;
        break;
        case 31:;
        c.call(0x2FFF90u, 0x2FAF5Cu, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFF90
        t23 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t23);
        break;
        case 32:;
        c.call(0x2FFFB8u, 0x2FAF78u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFFB8
        t24 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t24);
        break;
        case 33:;
        c.call(0x2FFFE0u, 0x2FAF94u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_002FFFE0
        t25 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t25);
        break;
        case 35:;
        c.call(0x300020u, 0x2FAFB0u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4F630_300020
        t26 = static_cast<uint32_t>(c.v0());
        r = t26;
        break;
        case 36:;
        c.call(0x300060u, 0x2FAFCCu, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectFieldsIfNonNull_300060
        t27 = static_cast<uint32_t>(c.v0());
        r = t27;
        break;
        case 37:;
        c.call(0x300088u, 0x2FAFE8u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // func_00300088
        t28 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t28);
        break;
        case 38:;
        c.call(0x3000B0u, 0x2FB004u, {I((0x61B7C0u + static_cast<uint32_t>((shl(slot, 10)))))}); // InitObjectSetVtable_4F880_3000B0
        t29 = static_cast<uint32_t>(c.v0());
        r = t29;
        break;
        default:;
        result = 0x0u;
        goto done;
    }
    c.put8((r + 0x102u), static_cast<int8_t>(type));
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fb020.c

// PushEsp
template <class Env>
bool f2FB020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o{};
    uint32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    o = (p - 0x61B7C0u);
    t1 = (0x71B840u + ((o >> 15) << 2));
    c.put32(t1, c.u32(t1) | (0x80000000u >> (((o >> 10) & 0x1Fu) & 31u)));
done:
    return c.leave();
}

// ---- src/cod/002d5b30.c

// func_002FB060
template <class Env>
bool f2FB060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t d{};
    uint32_t slot{};
    uint32_t w{};
    uint32_t bit{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    d = static_cast<uint32_t>(static_cast<int32_t>(a0 - 0x61B7C0u));
    slot = (d >> 10);
    if (slot >= 0x400u)
    {
        result = 0;
        goto done;
    }
    w = ((d >> 15) * 4u);
    bit = (0x80000000u >> ((slot & 0x1Fu) & 31u));
    if ((c.u32((w + static_cast<uint32_t>(static_cast<int32_t>(0x71B7C0u)))) & bit) == 0u)
    {
        result = 0;
        goto done;
    }
    if ((c.u32((w + static_cast<uint32_t>(static_cast<int32_t>(0x71B840u)))) & bit) != 0u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>((c.u32((w + static_cast<uint32_t>(static_cast<int32_t>(0x71B8C0u)))) & bit) == 0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fb0e8.c

// MoveEsp
template <class Env>
bool f2FB0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    uint32_t own{};
    uint32_t ent{};
    uint32_t bit{};
    uint32_t w{};
    int32_t i{};
    int32_t n{};
    int32_t paused{};
    int32_t ok{};
    int32_t mode{};
    uint64_t flags{};
    uint32_t flags_2{};
    uint32_t mask{};
    uint32_t t1{};
    uint32_t flags_3{};
    uint32_t mask_2{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flags_4{};
    uint32_t mask_3{};
    uint32_t t3{};
    uint32_t flags_5{};
    uint32_t mask_4{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t flags_6{};
    uint32_t mask_5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t flags_7{};
    uint32_t mask_6{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t flags_8{};
    uint32_t mask_7{};
    uint32_t t10{};
    uint32_t flags_9{};
    uint32_t mask_8{};
    uint32_t t11{};
    uint32_t flags_10{};
    uint32_t mask_9{};
    uint32_t t12{};
    flags = static_cast<uint64_t>(c.s32(0x747A84u));
    if ((((flags & UINT64_C(0x20000000)) == UINT64_C(0x0)) && (((flags >> 6) & UINT64_C(0x1)) == UINT64_C(0x0))))
    {
        c.call(0x305C20u, 0x2FB148u, {I(0x7419A0u)}); // func_00305C20
    }
    else
    {
        flags_2 = static_cast<uint32_t>(c.s32(0x747A84u));
        mask = 0x4000000u;
        {
            t1 = (flags_2 & mask);
            goto end1;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x305C20u, 0x2FB16Cu, {I(0x7419A0u)}); // func_00305C20
        }
    }
    c.call(0x306E38u, 0x2FB180u, {I(0x743250u)}); // func_00306E38
    n = 0;
    paused = 0;
    flags_3 = static_cast<uint32_t>(c.s32(0x747A84u));
    mask_2 = 0x10000u;
    {
        t2 = (flags_3 & mask_2);
        goto end2;
    }
end2:;
    if (t2 != 0)
    {
        paused = 1;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = (static_cast<uint32_t>(i) >> 5);
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            flags_4 = static_cast<uint32_t>(c.s32((0x71B7C0u + w * 4u)));
            mask_3 = bit;
            {
                t3 = (flags_4 & mask_3);
                goto end4;
            }
        end4:;
            if (t3 == 0u)
            {
                goto cont3;
            }
            e = (0x61B7C0u + (static_cast<uint32_t>(i) * 0x400u));
            flags_5 = static_cast<uint32_t>(c.s32((0x71B8C0u + w * 4u)));
            mask_4 = bit;
            {
                t4 = (flags_5 & mask_4);
                goto end5;
            }
        end5:;
            if (t4 != 0)
            {
                ent = (c.u32((e + 0xF0u)) + 0x8u);
                c.callAt(c.u32((ent + 0x4u)), 0x2FB208u, {I((e + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent))))), I(2)});
                t5 = (0x71B7C0u + w * 4u);
                c.put32(t5, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t5)) & (~bit)));
                goto cont3;
            }
            flags_6 = static_cast<uint32_t>(c.s32((0x71B840u + w * 4u)));
            mask_5 = bit;
            {
                t6 = (flags_6 & mask_5);
                goto end6;
            }
        end6:;
            if (t6 != 0)
            {
                t7 = (0x71B8C0u + w * 4u);
                c.put32(t7, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t7)) | bit));
                goto cont3;
            }
            own = c.u32((e + 0x114u));
            t9 = own != 0x0u;
            if (t9 != 0)
            {
                flags_7 = static_cast<uint32_t>(c.s32((own + 0x250u)));
                mask_6 = 0x8000u;
                {
                    t8 = (flags_7 & mask_6);
                    goto end7;
                }
            end7:;
                t9 = t8 != 0;
            }
            if ((t9 != 0))
            {
                goto cont3;
            }
            ok = 0;
            if (paused != 0)
            {
                if (own != 0x0u)
                {
                    flags_8 = static_cast<uint32_t>(c.s32((own + 0x250u)));
                    mask_7 = 0x8000u;
                    {
                        t10 = (flags_8 & mask_7);
                        goto end8;
                    }
                end8:;
                    ok = static_cast<int32_t>(t10 == 0u);
                }
                mode = c.s32((e + 0x104u));
                flags_9 = static_cast<uint32_t>(mode);
                mask_8 = 2u;
                {
                    t11 = (flags_9 & mask_8);
                    goto end9;
                }
            end9:;
                if (t11 == 0u)
                {
                    if (((mode >> 6) & 1) == 0)
                    {
                        if (ok == 0)
                        {
                            goto cont3;
                        }
                    }
                    else
                    {
                        flags_10 = static_cast<uint32_t>(c.s32(0x747A84u));
                        mask_9 = 0x4000000u;
                        {
                            t12 = (flags_10 & mask_9);
                            goto end10;
                        }
                    end10:;
                        if (t12 == 0u)
                        {
                            goto cont3;
                        }
                    }
                }
            }
            n = add(n, 1);
            ent = (c.u32((e + 0xF0u)) + 0x20u);
            c.callAt(c.u32((ent + 0x4u)), 0x2FB2C4u, {I((e + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))});
        }
        cont3:;
        i = add(i, 1);
    }
    c.put32(0x3C3BB8u, n);
done:
    return c.leave();
}

// ---- ntb/src/espWork.cpp

// TransEsp
template <class Env>
bool f2FB310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t isStop{};
    uint8_t t1{};
    uint8_t t2{};
    uint32_t no{};
    uint8_t t3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no_2{};
    uint8_t t6{};
    uint32_t no_3{};
    uint8_t t7{};
    int32_t t8{};
    uint32_t no_4{};
    uint8_t t9{};
    int32_t t10{};
    uint32_t pEsp{};
    int32_t no_5{};
    uint32_t t11{};
    uint8_t isObjMoving{};
    int32_t flag{};
    int32_t t12{};
    uint8_t t13{};
    uint32_t t14{};
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + (0xFu >> 5) * 4u)) & (0x80000000u >> ((0xFu & 0x1Fu) & 31u))) != 0u);
    }
    isStop = t1;
    {
        no = 3u;
        {
            t3 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    t5 = t3 != 0;
    if (t5 == 0)
    {
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (0x15u >> 5) * 4u)) & (0x80000000u >> ((0x15u & 0x1Fu) & 31u))) != 0u);
        }
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no_2 = static_cast<uint32_t>(i);
            {
                t6 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
            }
            t8 = t6 != 0;
            if (t8 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t7 = static_cast<uint8_t>((c.u32((0x71B840u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t8 = !(t7 != 0);
            }
            t10 = (t8 != 0);
            if (t10 != 0)
            {
                no_4 = static_cast<uint32_t>(i);
                {
                    t9 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_4 >> 5) * 4u)) & (0x80000000u >> ((no_4 & 0x1Fu) & 31u))) != 0u);
                }
                t10 = !(t9 != 0);
            }
            if ((t10 != 0))
            {
                no_5 = i;
                {
                    t11 = (0x61B7C0u + static_cast<uint32_t>(no_5) * 1024u);
                }
                pEsp = t11;
                if (((c.u32((pEsp + 0x114u)) != 0) && ((c.u32((c.u32((pEsp + 0x114u)) + 0x250u)) & 0x8000u) != 0)))
                {
                    goto cont5;
                }
                isObjMoving = 0u;
                if (((c.u32((pEsp + 0x114u)) != 0) && (!((c.u32((c.u32((pEsp + 0x114u)) + 0x250u)) & 0x8000u) != 0))))
                {
                    isObjMoving = 1u;
                }
                if (((isStop != 0) && (!((c.s32((pEsp + 0x104u)) & 2) != 0))))
                {
                    flag = c.s32((pEsp + 0x104u));
                    {
                        t12 = ((flag >> 6) & 1);
                    }
                    if (!(t12 != 0))
                    {
                        if (!(isObjMoving != 0))
                        {
                            goto cont5;
                        }
                    }
                    else
                    {
                        {
                            t13 = static_cast<uint8_t>((c.u32((0x747A84u + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
                        }
                        if (!(t13 != 0))
                        {
                            goto cont5;
                        }
                    }
                }
                t14 = c.u32((pEsp + 0xF0u)); // the table of espBase
                c.callAt(c.u32((t14 + 0x2Cu)), 0x2FB480u, {I(pEsp + static_cast<uint32_t>(c.s16((t14 + 0x28u))))}); // Trans__7espBase
            }
        }
        cont5:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001855a8.c

// KillEventEsp
template <class Env>
bool f2FB4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    uint32_t bit{};
    int32_t w{};
    [[maybe_unused]] uint32_t once0{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & bit) == 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            p = (0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))));
            if ((c.s32((p + 0x104u)) & 2) == 0)
            {
                goto L2_next;
            }
            if (static_cast<int32_t>(c.s16((p + 0x23Au))) == 215)
            {
                goto L2_next;
            }
            c.call(0x2FBE50u, 0x2FB57Cu, {I(p)}); // UpdateObjByIndexedOp_2FBE50
            L2_next:;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00150138.c

// ForEachSlotRunHandler
template <class Env>
bool f2FB5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    int32_t id{};
    uint32_t p{};
    int32_t i{};
    uint32_t mask{};
    int32_t w{};
    [[maybe_unused]] uint32_t once0{};
    owner = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            mask = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & mask) == 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & mask) != 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & mask) != 0u)
            {
                goto L2_next;
            }
            p = (0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))));
            if (c.s32((p + 0x10Cu)) != id)
            {
                goto L2_next;
            }
            if (c.u32((p + 0x108u)) != owner)
            {
                goto L2_next;
            }
            c.call(0x2FEB80u, 0x2FB688u, {I(p), I(owner), I(id)}); // func_002FEB80
            L2_next:;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001a7940.c

// Esp_killByGroupNumber
template <class Env>
bool f2FB6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t group{};
    uint32_t p{};
    int32_t i{};
    uint32_t bit{};
    int32_t w{};
    [[maybe_unused]] uint32_t once0{};
    group = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & bit) == 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            p = (0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))));
            if (static_cast<int32_t>(c.s16((p + 0x23Au))) != group)
            {
                goto L2_next;
            }
            c.call(0x2FBE50u, 0x2FB774u, {I(p)}); // UpdateObjByIndexedOp_2FBE50
            L2_next:;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001b0f70.c

// Esp_killByGroup
template <class Env>
bool f2FB7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mask{};
    uint32_t p{};
    int32_t i{};
    uint32_t bit{};
    int32_t w{};
    [[maybe_unused]] uint32_t once0{};
    mask = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & bit) == 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            p = (0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))));
            if ((c.s32((p + 0x104u)) & mask) == 0)
            {
                goto L2_next;
            }
            c.call(0x2FBE50u, 0x2FB860u, {I(p)}); // UpdateObjByIndexedOp_2FBE50
            L2_next:;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001855a8.c

// Esp_killByGroupPair
template <class Env>
bool f2FB898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t group{};
    int32_t subGroup{};
    uint32_t p{};
    int32_t i{};
    uint32_t bit{};
    int32_t w{};
    [[maybe_unused]] uint32_t once0{};
    group = static_cast<int32_t>(c.arg(0));
    subGroup = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & bit) == 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)
            {
                goto L2_next;
            }
            p = (0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))));
            if (static_cast<int32_t>(c.s16((p + 0x23Au))) != group)
            {
                goto L2_next;
            }
            if (static_cast<int32_t>(c.u16((p + 0x23Cu))) != subGroup)
            {
                goto L2_next;
            }
            c.call(0x2FBE50u, 0x2FB958u, {I(p)}); // UpdateObjByIndexedOp_2FBE50
            L2_next:;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001632e8.c

// EspAllKill
template <class Env>
bool f2FB998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    uint32_t mask{};
    int32_t w{};
    [[maybe_unused]] uint32_t once0{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            mask = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & mask) == 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & mask) != 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & mask) != 0u)
            {
                goto L2_next;
            }
            p = (0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))));
            c.call(0x2FBE50u, 0x2FBA30u, {I(p)}); // UpdateObjByIndexedOp_2FBE50
            L2_next:;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0013e4f0.c

// func_002FBA60
template <class Env>
bool f2FBA60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint8_t a2{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    uint32_t mask{};
    int32_t w{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint8_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            mask = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if ((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & mask) == 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & mask) != 0u)
            {
                goto L2_next;
            }
            if ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & mask) != 0u)
            {
                goto L2_next;
            }
            p = (0x61B7C0u + static_cast<uint32_t>((mul(i, 1024))));
            if (c.s32((p + 0x10Cu)) != a1)
            {
                goto L2_next;
            }
            if (c.s32((p + 0x108u)) != a0)
            {
                goto L2_next;
            }
            q_ = c.u32((p + 0xF0u));
            c.callAt(c.u32((q_ + 0x34u)), 0x2FBB38u, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((q_ + 0x30u)))))), I(static_cast<int32_t>(a2))});
            L2_next:;
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002fbb78.c

// func_002FBB78
template <class Env>
bool f2FBB78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t group{};
    int32_t sub_{};
    uint8_t arg{};
    int32_t match{};
    uint32_t p{};
    uint32_t e{};
    uint32_t bit{};
    int32_t w{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    group = static_cast<int32_t>(c.arg(0));
    sub_ = static_cast<int32_t>(c.arg(1));
    arg = static_cast<uint8_t>(c.arg(2));
    match = static_cast<int32_t>(c.arg(3));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            w = static_cast<int32_t>((static_cast<uint32_t>(i) >> 5));
            bit = (0x80000000u >> (static_cast<uint32_t>((i & 31)) & 31u));
            if (((((static_cast<uint32_t>(c.s32((0x71B7C0u + static_cast<uint32_t>(w) * 4u))) & bit) == 0u) || ((static_cast<uint32_t>(c.s32((0x71B840u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)) || ((static_cast<uint32_t>(c.s32((0x71B8C0u + static_cast<uint32_t>(w) * 4u))) & bit) != 0u)))
            {
                goto cont1;
            }
            p = (0x61B7C0u + static_cast<uint32_t>(i) * 1024u);
            if (((((match == 0) && (static_cast<int32_t>(c.s16((p + 0x23Au))) == group)) && (static_cast<int32_t>(c.u16((p + 0x23Cu))) == sub_)) || ((match == 1) && ((static_cast<int32_t>(c.s16((p + 0x23Au))) != group) || (static_cast<int32_t>(c.u16((p + 0x23Cu))) != sub_)))))
            {
                e = (c.u32((p + 0xF0u)) + 0x30u);
                c.callAt(c.u32((e + 0x4u)), 0x2FBC80u, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e))))), I(static_cast<int32_t>(arg))});
            }
        }
        cont1:;
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002fbcc8.c

// InitObject_2FBCC8
template <class Env>
bool f2FBCC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t p1{};
    uint32_t p2{};
    int32_t t{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x2FBD98u, 0x2FBCDCu, {I(a0)}); // InitObjectVtable_2FBD98
    c.put32((s0 + 0xF0u), static_cast<int32_t>(0x44FAD0u));
    p1 = (s0 + 0x188u);
    p2 = (s0 + 0x1F8u);
    c.putF(p1, 1.0f);
    c.putF((p1 + 0x4u), 1.0f);
    c.putF((p1 + 0x8u), 1.0f);
    c.putF((p1 + 0xCu), 1.0f);
    c.putF(p2, 1.0f);
    c.putF((p2 + 0x4u), 1.0f);
    c.putF((p2 + 0x8u), 1.0f);
    c.putF((p2 + 0xCu), 1.0f);
    c.put16((s0 + 0x238u), (-1));
    c.putF((s0 + 0x210u), 1.0f);
    c.putF((s0 + 0x240u), 1.0f);
    c.put8((s0 + 0x23Eu), 1);
    c.put8((s0 + 0x23Fu), 1);
    c.put8((s0 + 0x245u), 1);
    c.put8((s0 + 0x246u), 1);
    c.putQuad((s0 + 0x280u), vf0);
    c.putQuad((s0 + 0x290u), vf0);
    t = c.s32((s0 + 0x11Cu));
    t = t | 0x4000000;
    c.put32((s0 + 0x280u), 0);
    t = t | 0x2000000;
    c.put32((s0 + 0x284u), 0);
    c.put32((s0 + 0x11Cu), t);
    c.put32((s0 + 0x288u), 0);
    c.put32((s0 + 0x290u), 0);
    c.put32((s0 + 0x294u), 0);
    c.put32((s0 + 0x298u), 0);
    c.put8((s0 + 0x2A1u), 0);
    c.put8((s0 + 0x2A0u), 0);
    c.put16((s0 + 0x276u), 0);
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitObjectVtable_2FBD98
template <class Env>
bool f2FBD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5C20u, 0x2FBDB4u, {I(a0), I(0), I(0)}); // cNode_construct
    c.put32((a0 + 0xF0u), 0x44FB60u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// espWork__dtor
template <class Env>
bool f2FBDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0xF0u), 0x44B310u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x2FBDFCu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/002fbe08.c

// func_002FBE08
template <class Env>
bool f2FBE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fbe10.c

// func_002FBE10
template <class Env>
bool f2FBE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002fbe18.c

// func_002FBE18
template <class Env>
bool f2FBE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002fbe20.c

// func_002FBE20
template <class Env>
bool f2FBE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/001347e8.c

// espBase__dtor
template <class Env>
bool f2FBE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32((static_cast<uint32_t>(a0) + 0xF0u), 0x44FAD0u);
    c.call(0x2FBDD8u, 0x2FBE44u, {I(a0)}); // func_002FBDD8
done:
    return c.leave();
}

// ---- src/cod/00292f38.c

// UpdateObjByIndexedOp_2FBE50
template <class Env>
bool f2FBE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5E50u, 0x2FBE64u, {I(a0)}); // func_002B5E50
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x2B5CF0u, 0x2FBE70u, {I(a0), I(r)}); // func_002B5CF0
    c.call(0x2FB020u, 0x2FBE78u, {I(a0)}); // PushEsp
done:
    return c.leave();
}

// ---- src/cod/00138fc8.c

// func_002FBE88
template <class Env>
bool f2FBE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vt{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x11Cu)) & 0x10000u) != 0)
    {
        goto done;
    }
    vt = c.u32((self + 0xF0u));
    c.callAt(c.u32((vt + 0x14u)), 0x2FBEBCu, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x10u))))))});
done:
    return c.leave();
}

// ---- src/cod/002fbec8.c

// func_002FBEC8
template <class Env>
bool f2FBEC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cba48.c

// func_002FBED0
template <class Env>
bool f2FBED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t s0{};
    int32_t t1{};
    int32_t v{};
    a0 = static_cast<int32_t>(c.arg(0));
    s0 = a0;
    c.call(0x2B5E50u, 0x2FBEE4u, {I(a0)}); // func_002B5E50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        v = c.s32(static_cast<uint32_t>((add(s0, 276))));
        if (v != 0)
        {
            if (c.s32(static_cast<uint32_t>((add(v, 592)))) < 0)
            {
                c.call(0x2FBE50u, 0x2FBF0Cu, {I(s0)}); // UpdateObjByIndexedOp_2FBE50
            }
        }
    }
    c.call(0x2FBFB0u, 0x2FBF14u, {I(s0)}); // func_002FBFB0
    if ((c.s32((c.u32(static_cast<uint32_t>((add(s0, 272)))) + 0x4u)) & 2048) != 0)
    {
        if (c.s32(0x741DB8u) == 0)
        {
            c.put32(static_cast<uint32_t>((add(s0, 284))), (c.s32(static_cast<uint32_t>((add(s0, 284)))) | 0x800000));
        }
        else
        {
            c.put32(static_cast<uint32_t>((add(s0, 284))), static_cast<int32_t>((static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(s0, 284))))) & 0xFF7FFFFFu)));
        }
    }
    if ((c.s32((c.u32(static_cast<uint32_t>((add(s0, 272)))) + 0x4u)) & 1024) != 0)
    {
        if (c.s32(0x741DB8u) != 0)
        {
            c.put32(static_cast<uint32_t>((add(s0, 284))), (c.s32(static_cast<uint32_t>((add(s0, 284)))) | 0x800000));
        }
        else
        {
            c.put32(static_cast<uint32_t>((add(s0, 284))), static_cast<int32_t>((static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(s0, 284))))) & 0xFF7FFFFFu)));
        }
    }
done:
    return c.leave();
}

// ---- edits/2FBFB0.c

// func_002FBFB0
template <class Env>
bool f2FBFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) != 0)))
    {
        c.call(0x2FA350u, 0x2FC000u, {I((self + 0x228u))}); // func_002FA350
    }
    else
    {
        t1 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
        if (t1 != 0)
        {
            c.call(0x2FA350u, 0x2FC000u, {I((self + 0x228u))}); // func_002FA350
        }
        else
        {
            c.putF((self + 0x228u), (fadd(c.f32((self + 0x228u)), 1.0f)));
        }
    }
    c.put16((self + 0x224u), static_cast<uint16_t>(toInt(c.f32((self + 0x228u)))));
    if (((static_cast<int32_t>(c.u16((self + 0x22Cu))) != 0) && (static_cast<int32_t>(c.u16((self + 0x224u))) >= static_cast<int32_t>(c.u16((self + 0x22Cu))))))
    {
        c.call(0x2FBE50u, 0x2FC050u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
        goto done;
    }
    c.call(0x2FCAC8u, 0x2FC060u, {I(self)}); // EspAnim_step
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x4Cu)), 0x2FC07Cu, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x48u))))))});
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        goto done;
    }
    c.call(0x2FC1A0u, 0x2FC08Cu, {I(self)}); // func_002FC1A0
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        goto done;
    }
    c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x5Cu)), 0x2FC0A8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x58u))))))});
    c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x64u)), 0x2FC0BCu, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x60u))))))});
    c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x6Cu)), 0x2FC0D0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x68u))))))});
    c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x74u)), 0x2FC0E4u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x70u))))))});
    t6 = (((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) != 0));
    if (t6 == 0)
    {
        t5 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
        t6 = t5 != 0;
    }
    if (((!(t6 != 0)) || (static_cast<int32_t>(c.s16((self + 0x230u))) != static_cast<int32_t>(c.s16((self + 0x22Eu))))))
    {
        c.putF((self + 0x124u), fadd(c.f32((self + 0x124u)), c.f32((self + 0x134u))));
        c.putF((self + 0x128u), fadd(c.f32((self + 0x128u)), c.f32((self + 0x138u))));
        c.putF((self + 0x12Cu), fadd(c.f32((self + 0x12Cu)), c.f32((self + 0x13Cu))));
    }
    c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x7Cu)), 0x2FC174u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x78u))))))});
    c.callAt(c.u32((c.u32((self + 0xF0u)) + 0x54u)), 0x2FC188u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0xF0u)) + 0x50u))))))});
    c.put16((self + 0x230u), c.s16((self + 0x22Eu)));
done:
    return c.leave();
}

// ---- ours/2FC1A0.c

// func_002FC1A0
template <class Env>
bool f2FC1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    float alpha{};
    int32_t life{};
    int32_t i{};
    int32_t result{};
    int32_t frame{};
    [[maybe_unused]] uint32_t once0{};
    int32_t here{};
    float at{};
    uint32_t key{};
    float f{};
    float g{};
    int32_t frame_2{};
    float len{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t key_2{};
    float f_2{};
    uint32_t rec{};
    uint32_t key_3{};
    uint32_t in{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float f_3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x187u))))
    {
        case 0:;
        life = static_cast<int32_t>(c.s16((self + 0x238u)));
        if (life < 0)
        {
            result = 0;
            goto done;
        }
        time = c.f32((self + 0x234u));
        if (feq(c.f32((self + 0x1B8u)), 1.0f))
        {
            c.putF(sp, c.f32((self + 0x1BCu)));
            c.putF((sp + 0x4u), c.f32((self + 0x1C0u)));
            c.putF((sp + 0x8u), c.f32((self + 0x1C4u)));
            c.putF((sp + 0xCu), 1.0f);
        }
        else
        {
            frame = toInt(time);
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 3)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    here = static_cast<int32_t>(flt(0.0f, c.f32((self + 0x208u))));
                    if (!(here != 0))
                    {
                        if (c.u8((self + 0x185u)) != 0)
                        {
                            at = toFloat((remainder((add(frame, static_cast<int32_t>(c.u8((self + 0x185u))))), life)));
                        }
                        else
                        {
                            at = toFloat(frame);
                        }
                        here = static_cast<int32_t>(fle(at, toFloat(toInt((fadd((fmul(c.f32(((self + static_cast<uint32_t>((add(i, 1))) * 16u) + 0x1B8u)), toFloat(life))), 0.0001f))))));
                    }
                    if (here != 0)
                    {
                        c.loop();
                        goto L2_found;
                    }
                }
                i = add(i, 1);
            }
            c.putF((sp + 0xCu), 1.0f);
            c.putF(sp, 1.0f);
            c.putF((sp + 0x4u), 1.0f);
            c.putF((sp + 0x8u), 1.0f);
            goto L3_colored;
            L2_found:;
            if (flt(0.0f, c.f32((self + 0x208u))))
            {
                c.copy(sp, (self + 0x1F8u), 0x10u);
            }
            else
            {
                key = ((self + static_cast<uint32_t>(i) * 16u) + 0x1B8u);
                f = (fdiv((fsub((fdiv(time, toFloat(life))), c.f32(key))), (fsub(c.f32((key + 0x10u)), c.f32(key)))));
                g = (fsub(1.0f, f));
                c.putF(sp, (fadd((fmul(c.f32((key + 0x4u)), g)), (fmul(c.f32((key + 0x14u)), f)))));
                c.putF((sp + 0x4u), (fadd((fmul(c.f32((key + 0x8u)), g)), (fmul(c.f32((key + 0x18u)), f)))));
                c.putF((sp + 0x8u), (fadd((fmul(c.f32((key + 0xCu)), g)), (fmul(c.f32((key + 0x1Cu)), f)))));
                c.putF((sp + 0xCu), (fadd((g), (f))));
            }
        }
        L3_colored:;
        c.copy((self + 0x188u), sp, 0x10u);
        time = c.f32((self + 0x234u));
        if (feq(c.f32((self + 0x198u)), 1.0f))
        {
            alpha = c.f32((self + 0x19Cu));
        }
        else
        {
            frame_2 = toInt(time);
            len = toFloat(static_cast<int32_t>(c.s16((self + 0x238u))));
            alpha = 1.0f;
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 3)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (!(toInt((fadd((fmul(c.f32(((self + static_cast<uint32_t>((add(i, 1))) * 8u) + 0x198u)), len)), 0.0001f))) < frame_2))
                    {
                        key_2 = ((self + static_cast<uint32_t>(i) * 8u) + 0x198u);
                        f_2 = (fdiv((fsub((fdiv(time, len)), c.f32(key_2))), (fsub(c.f32((key_2 + 0x8u)), c.f32(key_2)))));
                        alpha = (fadd((fmul(c.f32((key_2 + 0x4u)), (fsub(1.0f, f_2)))), (fmul(c.f32((key_2 + 0xCu)), f_2))));
                        c.loop();
                        goto L5_faded;
                    }
                }
                i = add(i, 1);
            }
        }
        L5_faded:;
        c.putF((self + 0x194u), alpha);
        if ((static_cast<int32_t>(c.u8((self + 0x186u))) & 1) != 0)
        {
            c.putF((self + 0x188u), (fmul(c.f32((self + 0x188u)), (fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x20Cu)))), 0.003921569f)))));
            c.putF((self + 0x18Cu), (fmul(c.f32((self + 0x18Cu)), (fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x20Du)))), 0.003921569f)))));
            c.putF((self + 0x190u), (fmul(c.f32((self + 0x190u)), (fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x20Eu)))), 0.003921569f)))));
            c.putF((self + 0x194u), (fmul(alpha, (fmul(toFloat(static_cast<int32_t>(c.u8((self + 0x20Fu)))), 0.003921569f)))));
        }
        break;
        case 1:;
        rec = c.u32((self + 0x110u));
        key_3 = static_cast<uint32_t>(c.s16((self + 0x22Eu)));
        in = c.u32((rec + 0x2C0u));
        if (in < key_3)
        {
            if (key_3 < (in + c.u32((rec + 0x2C4u))))
            {
                result = 0;
                goto done;
            }
            if ((((!((c.u32((rec + 0x4u)) & 0x2000u) != 0)) && ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) != 0)) || ((c.u32(0x747A84u) & 0x20000u) != 0)))
            {
                c.putF((self + 0x188u), (fsub(c.f32((self + 0x188u)), (fmul(c.f32((self + 0x1C8u)), (fmul(c.f32(0x741DC0u), c.f32(0x747A14u))))))));
                c.putF((self + 0x18Cu), (fsub(c.f32((self + 0x18Cu)), (fmul(c.f32((self + 0x1CCu)), (fmul(c.f32(0x741DC0u), c.f32(0x747A14u))))))));
                c.putF((self + 0x190u), (fsub(c.f32((self + 0x190u)), (fmul(c.f32((self + 0x1D0u)), (fmul(c.f32(0x741DC0u), c.f32(0x747A14u))))))));
                c.putF((self + 0x194u), (fsub(c.f32((self + 0x194u)), (fmul(c.f32((self + 0x1D4u)), (fmul(c.f32(0x741DC0u), c.f32(0x747A14u))))))));
            }
            else
            {
                t1 = km_root(c, c.f32((self + 0x1A8u)));
                c.putF((self + 0x188u), (fmul(c.f32((self + 0x188u)), t1)));
                t2 = km_root(c, c.f32((self + 0x1ACu)));
                c.putF((self + 0x18Cu), (fmul(c.f32((self + 0x18Cu)), t2)));
                t3 = km_root(c, c.f32((self + 0x1B0u)));
                c.putF((self + 0x190u), (fmul(c.f32((self + 0x190u)), t3)));
                t4 = km_root(c, c.f32((self + 0x1B4u)));
                c.putF((self + 0x194u), (fmul(c.f32((self + 0x194u)), t4)));
            }
            if (flt(1.0f, c.f32((self + 0x188u))))
            {
                c.putF((self + 0x188u), 1.0f);
            }
            if (flt(1.0f, c.f32((self + 0x18Cu))))
            {
                c.putF((self + 0x18Cu), 1.0f);
            }
            if (flt(1.0f, c.f32((self + 0x190u))))
            {
                c.putF((self + 0x190u), 1.0f);
            }
            if (flt(1.0f, c.f32((self + 0x194u))))
            {
                c.putF((self + 0x194u), 1.0f);
            }
            if (flt(c.f32((self + 0x194u)), 0.005f))
            {
                c.call(0x2FBE50u, 0x2FC89Cu, {I(self)}); // UpdateObjByIndexedOp_2FBE50
                result = 1;
                goto done;
            }
            if (!((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) != 0))
            {
                c.putF((self + 0x1C8u), (fsub(c.f32((self + 0x188u)), (fmul(c.f32((self + 0x188u)), c.f32((self + 0x1A8u)))))));
                c.putF((self + 0x1CCu), (fsub(c.f32((self + 0x18Cu)), (fmul(c.f32((self + 0x18Cu)), c.f32((self + 0x1ACu)))))));
                c.putF((self + 0x1D0u), (fsub(c.f32((self + 0x190u)), (fmul(c.f32((self + 0x190u)), c.f32((self + 0x1B0u)))))));
                c.putF((self + 0x1D4u), (fsub(c.f32((self + 0x194u)), (fmul(c.f32((self + 0x194u)), c.f32((self + 0x1B4u)))))));
            }
            result = 0;
            goto done;
        }
        if (in != 0u)
        {
            f_3 = (fdiv(c.f32((self + 0x234u)), unsignedToFloat(in)));
            if (flt(1.0f, f_3))
            {
                f_3 = 1.0f;
            }
            c.putF((self + 0x194u), (fmul(c.f32((self + 0x1A4u)), f_3)));
        }
        break;
        default:;
        c.call(0x2D9F68u, 0x2FC998u, {I(self), I(0x44FA10u), I(static_cast<int32_t>(c.u8((self + 0x102u)))), I(static_cast<int32_t>(c.u8((self + 0x187u))))}); // func_002D9F68
        break;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/2FC9A8.c

// StepObj_advanceFrame
template <class Env>
bool f2FC9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t limit{};
    uint32_t fl{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    limit = c.s16((self + 0x238u));
    if (static_cast<int32_t>(limit) <= 0)
    {
        for (;;)
        {
            {
                t2 = (((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) != 0));
                if (t2 == 0)
                {
                    t1 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
                    t2 = t1 != 0;
                }
                if ((t2 != 0))
                {
                    c.call(0x2FA350u, 0x2FCA84u, {I((self + 0x234u))}); // func_002FA350
                }
                else
                {
                    c.putF((self + 0x234u), (fadd(c.f32((self + 0x234u)), 1.0f)));
                }
            }
            break;
        }
    }
    else
    {
        if (static_cast<int32_t>(c.s16((self + 0x22Eu))) >= static_cast<int32_t>(limit))
        {
            fl = c.u32((self + 0x11Cu));
            if ((fl & 0x800u) != 0u)
            {
                if ((fl & 0x400u) != 0u)
                {
                    c.put16((self + 0x22Eu), 0);
                }
                else
                {
                    c.put16((self + 0x22Eu), c.s16((self + 0x238u)));
                }
            }
            else
            {
                c.call(0x2FBE50u, 0x2FCA3Cu, {I(self)}); // UpdateObjByIndexedOp_2FBE50
                result = 1;
                goto done;
            }
        }
        for (;;)
        {
            {
                t4 = (((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) != 0));
                if (t4 == 0)
                {
                    t3 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
                    t4 = t3 != 0;
                }
                if ((t4 != 0))
                {
                    c.call(0x2FA350u, 0x2FCA84u, {I((self + 0x234u))}); // func_002FA350
                }
                else
                {
                    c.putF((self + 0x234u), (fadd(c.f32((self + 0x234u)), 1.0f)));
                }
            }
            break;
        }
    }
    c.put16((self + 0x22Eu), static_cast<int16_t>(toInt(c.f32((self + 0x234u)))));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/2FCAC8.c

// EspAnim_step
template <class Env>
bool f2FCAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x24Cu))) == 0)
    {
        result = 0;
        goto done;
    }
    if ((((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) != 0)))
    {
        c.call(0x2FA350u, 0x2FCB24u, {I((self + 0x250u))}); // func_002FA350
    }
    else
    {
        t1 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        if (t1 != 0)
        {
            c.call(0x2FA350u, 0x2FCB24u, {I((self + 0x250u))}); // func_002FA350
        }
        else
        {
            c.putF((self + 0x250u), (fadd(c.f32((self + 0x250u)), 1.0f)));
        }
    }
    index = toInt(c.f32((self + 0x250u)));
    c.put8((self + 0x24Du), static_cast<uint8_t>(index));
    if (static_cast<int32_t>(static_cast<uint8_t>(index)) >= static_cast<int32_t>(c.u8((self + 0x24Cu))))
    {
        c.call(0x2FBE50u, 0x2FCB70u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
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

// ---- src/cod/002fcb88.c

// cFxBurst_releaseFromParent
template <class Env>
bool f2FCB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pv{};
    uint32_t pm{};
    uint32_t pt{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5E50u, 0x2FCBACu, {I(self)}); // func_002B5E50
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((self + 0x103u))) < 0)
    {
        goto done;
    }
    if ((sub(static_cast<int32_t>(c.s8((self + 0x103u))), static_cast<int32_t>(c.s16((self + 0x22Eu))))) > 0)
    {
        goto done;
    }
    c.put8((self + 0x103u), 0);
    c.call(0x2B62F8u, 0x2FCBE0u, {I(sp), I(self)}); // func_002B62F8
    if (!((c.s32((self + 0x11Cu)) & 0x100000) != 0))
    {
        if ((c.s32((self + 0x11Cu)) & 0x8000) != 0)
        {
            goto done;
        }
        pv = (sp + 0x10u);
        pm = (sp + 0x20u);
        c.putF((sp + 0x10u), c.f32((self + 0x124u)));
        c.putF((sp + 0x14u), c.f32((self + 0x128u)));
        c.putF((sp + 0x18u), c.f32((self + 0x12Cu)));
        c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x8000);
        c.putF((pv + 0xCu), 1.0f);
        c.call(0x2B5E50u, 0x2FCC38u, {I(self)}); // func_002B5E50
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x2B61B0u, 0x2FCC40u, {I(static_cast<uint32_t>(t2))}); // CallThenReturnPlusB0_002B6420_2B61B0
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x147528u, 0x2FCC4Cu, {I(pm), I(t3)}); // MtxCopy
        c.putQuad((sp + 0x60u), vf0);
        pt = (sp + 0x60u);
        c.call(0x147C40u, 0x2FCC60u, {I(pm), I(pt)}); // CopyVec3ToField30_147C40
        c.call(0x30A2B0u, 0x2FCC70u, {I(pv), I(pm), I(pv)}); // sceVu0ApplyMatrix
        c.putF((self + 0x124u), c.f32((sp + 0x10u)));
        c.putF((self + 0x128u), c.f32((sp + 0x14u)));
        c.putF((self + 0x12Cu), c.f32((sp + 0x18u)));
        if (static_cast<int32_t>(c.u8((self + 0x141u))) == 1)
        {
            c.putF((sp + 0x60u), c.f32((self + 0x134u)));
            c.putF((sp + 0x64u), c.f32((self + 0x138u)));
            c.putF((sp + 0x68u), c.f32((self + 0x13Cu)));
            c.putF((pt + 0xCu), 1.0f);
            c.call(0x30A2B0u, 0x2FCCC0u, {I(pt), I(pm), I(pt)}); // sceVu0ApplyMatrix
            c.putF((self + 0x134u), c.f32((sp + 0x60u)));
            c.putF((self + 0x138u), c.f32((sp + 0x64u)));
            c.putF((self + 0x13Cu), c.f32((sp + 0x68u)));
        }
    }
    c.call(0x2B5E50u, 0x2FCCE0u, {I(self)}); // func_002B5E50
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        if (!((c.s32((self + 0x11Cu)) & 0x40000000) != 0))
        {
            c.call(0x2B60D0u, 0x2FCD08u, {I((sp + 0x10u)), I(self)}); // func_002B60D0
            if ((1 != 0))
            {
                c.putF(sp, c.f32((sp + 0x10u)));
                c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
                c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
            }
        }
    }
    c.call(0x2B5D58u, 0x2FCD30u, {I(self), I(0x0u)}); // func_002B5D58
    c.call(0x2B6230u, 0x2FCD3Cu, {I(self), I(sp)}); // func_002B6230
done:
    return c.leave();
}

// ---- ntb/src/espWork.cpp

// func_002FCD60
template <class Env>
bool f2FCD60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // accel
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // inv
    uint32_t self{};
    uint32_t t1{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    int32_t no{};
    uint32_t self_2{};
    uint8_t t12{};
    uint32_t pParts{};
    uint32_t self_3{};
    int32_t no_2{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t src{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5E50u, 0x2FCD80u, {I(self)}); // getParent__5cNode
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((self + 0x103u), 0);
        if (!((c.s32((self + 0x11Cu)) & 0x100000) != 0))
        {
            if ((c.s32((self + 0x11Cu)) & 0x8000) != 0)
            {
                goto done;
            }
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x8000);
            vx = c.f32((self + 0x124u));
            vy = c.f32((self + 0x128u));
            vz = c.f32((self + 0x12Cu));
            {
                c.putF(o0, vx);
                c.putF((o0 + 0x4u), vy);
                c.putF((o0 + 0x8u), vz);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.unset(o1, 0x40u);
            c.call(0x2B5E50u, 0x2FCDDCu, {I(self)}); // getParent__5cNode
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2B61B0u, 0x2FCDE4u, {I(t2)}); // getWorldMatrix__5cNode
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2FCDF0u, {I(o1), I(t3)}); // MtxCopy__FR7cMatrixRC7cMatrix
            {
                c.putQuad(o2, vf0);
            }
            c.call(0x147C40u, 0x2FCE04u, {I(o1), I(o2)}); // MtxSetTrans__FR7cMatrixRC4cVec
            c.call(0x30A2B0u, 0x2FCE14u, {I(o0), I(o1), I(o0)}); // sceVu0ApplyMatrix
            c.putF((self + 0x124u), c.f32(o0));
            c.putF((self + 0x128u), c.f32((o0 + 0x4u)));
            c.putF((self + 0x12Cu), c.f32((o0 + 0x8u)));
            if (static_cast<int32_t>(c.u8((self + 0x141u))) == 1)
            {
                vx_2 = c.f32((self + 0x134u));
                vy_2 = c.f32((self + 0x138u));
                vz_2 = c.f32((self + 0x13Cu));
                {
                    c.putF(o3, vx_2);
                    c.putF((o3 + 0x4u), vy_2);
                    c.putF((o3 + 0x8u), vz_2);
                    c.putF((o3 + 0xCu), 1.0f);
                }
                c.call(0x30A2B0u, 0x2FCE64u, {I(o3), I(o1), I(o3)}); // sceVu0ApplyMatrix
                c.putF((self + 0x134u), c.f32(o3));
                c.putF((self + 0x138u), c.f32((o3 + 0x4u)));
                c.putF((self + 0x13Cu), c.f32((o3 + 0x8u)));
            }
        }
        c.unset(o4, 0x10u);
        c.call(0x2B62F8u, 0x2FCE88u, {I(o4), I(self)}); // getLocalRotation__5cNode
        c.call(0x2B5E50u, 0x2FCE90u, {I(self)}); // getParent__5cNode
        t10 = static_cast<uint32_t>(c.v0());
        if (((t10 != 0) && (!((c.s32((self + 0x11Cu)) & 0x40000000) != 0))))
        {
            c.unset(o5, 0x10u);
            c.call(0x2B60D0u, 0x2FCEB8u, {I(o5), I(self)}); // getWorldRotation__5cNode
            {
                if (o4 != o5)
                {
                    c.putF(o4, c.f32(o5));
                    c.putF((o4 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((o4 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t11 = o4;
            }
        }
        c.call(0x2B6230u, 0x2FCEE0u, {I(self), I(o4)}); // setLocalRotation__5cNodeRC4cVec
        c.unset(o6, 0x10u);
        c.call(0x2B6160u, 0x2FCEECu, {I(o6), I(self)}); // getWorldTranslation__5cNode
        no = static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0xBEu)));
        self_2 = c.u32((self + 0x114u));
        {
            t12 = c.u8((self_2 + 0x2B4u));
        }
        if (no < static_cast<int32_t>(t12))
        {
            if (no == (-2))
            {
                t15 = c.u32((self + 0x114u));
            }
            else
            {
                self_3 = c.u32((self + 0x114u));
                no_2 = no;
                c.put32(o7, no_2);
                {
                    c.put32(o8, 0);
                    c.put32(o9, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
                    {
                        t14 = static_cast<uint8_t>(((c.s32(o7) >= c.s32(o8)) && (c.s32(o7) < c.s32(o9))));
                    }
                    if (t14 != 0)
                    {
                        t13 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o7)) * 4u));
                        goto end13;
                    }
                    t13 = 0x0u;
                }
            end13:;
                t15 = t13;
            }
            pParts = t15;
            c.unset(o10, 0x40u);
            src = (pParts + 0x80u);
            {
                c.call(0x30A3F8u, 0x2FCF50u, {I(o10), I(src)}); // sceVu0InversMatrix
            }
            c.call(0x30A2B0u, 0x2FCF60u, {I(o6), I(o10), I(o6)}); // sceVu0ApplyMatrix
            c.call(0x2B6288u, 0x2FCF6Cu, {I(self), I(o6)}); // setLocalTranslation__5cNodeRC4cVec
        }
    }
done:
    return c.leave();
}

// ---- edits/2FCF88.c

// EspAnim2_stepLoop
template <class Env>
bool f2FCF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    uint8_t loop{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x11Cu)) & 0x4000000u) == 0u)
    {
        goto done;
    }
    if ((((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((c.u32((self + 0x11Cu)) & 0x100u) != 0u)))
    {
        c.call(0x2FA350u, 0x2FCFE8u, {I((self + 0x240u))}); // func_002FA350
    }
    else
    {
        t1 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        if (t1 != 0)
        {
            c.call(0x2FA350u, 0x2FCFE8u, {I((self + 0x240u))}); // func_002FA350
        }
        else
        {
            c.putF((self + 0x240u), (fadd(c.f32((self + 0x240u)), 1.0f)));
        }
    }
    index = toInt(c.f32((self + 0x240u)));
    if (static_cast<int32_t>(static_cast<int8_t>(index)) < static_cast<int32_t>(c.s8((self + 0x23Fu))))
    {
        goto done;
    }
    loop = c.u8((self + 0x244u));
    c.putF((self + 0x240u), 0.0f);
    c.put8((self + 0x244u), static_cast<uint8_t>((add(static_cast<int32_t>(loop), 1))));
    if (static_cast<int32_t>(static_cast<int8_t>(c.u8((self + 0x244u)))) < static_cast<int32_t>(c.s8((self + 0x2A0u))))
    {
        goto done;
    }
    if ((c.u32((self + 0x11Cu)) & 0x2000000u) != 0u)
    {
        c.put8((self + 0x244u), 0u);
        goto done;
    }
    c.put8((self + 0x244u), loop);
done:
    return c.leave();
}

// ---- edits/2FD078.c

// func_002FD078
template <class Env>
bool f2FD078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float s{};
    uint32_t self_2{};
    float t1{};
    float t{};
    int32_t frame{};
    float life{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float f{};
    uint32_t rec{};
    uint64_t t2{};
    uint64_t bits{};
    int32_t t3{};
    int32_t t4{};
    float k{};
    uint32_t rec_2{};
    uint64_t t5{};
    uint64_t bits_2{};
    int32_t t6{};
    int32_t t7{};
    float t8{};
    uint32_t rec_3{};
    uint64_t t9{};
    uint64_t bits_3{};
    float t10{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B62E0u, 0x2FD094u, {I(sp), I(self)}); // CopyVec16From20_B62E0
    if (((static_cast<int32_t>(c.u8((self + 0x140u))) == 1) || ((c.u32((self + 0x11Cu)) & 0x400000u) != 0)))
    {
        self_2 = self;
        {
            t = c.f32((self_2 + 0x234u));
            frame = toInt(t);
            life = toFloat(static_cast<int32_t>(c.s16((self_2 + 0x238u))));
            i = 0u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 3u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (frame <= toInt((fmul(c.f32(((self_2 + (i + 1u) * 8u) + 0x14Cu)), life))))
                    {
                        f = (fdiv((fsub((fdiv(t, life)), c.f32(((self_2 + i * 8u) + 0x14Cu)))), (fsub(c.f32(((self_2 + (i + 1u) * 8u) + 0x14Cu)), c.f32(((self_2 + i * 8u) + 0x14Cu))))));
                        t1 = (fadd((fmul(c.f32(((self_2 + i * 8u) + 0x150u)), (fsub(1.0f, f)))), (fmul(c.f32(((self_2 + (i + 1u) * 8u) + 0x150u)), f))));
                        c.loop();
                        goto end1;
                    }
                }
                i = i + 1u;
            }
            t1 = 1.0f;
            goto end1;
        }
    end1:;
        s = t1;
        c.putF(sp, (fmul(c.f32((self + 0x144u)), s)));
        c.putF((sp + 0x4u), (fmul(c.f32((self + 0x148u)), s)));
        rec = c.u32((self + 0x110u));
        {
            bits = static_cast<uint64_t>(c.u8((rec + 0x1u)));
            t2 = (bits >> 7);
            goto end3;
        }
    end3:;
        if (t2 != 0)
        {
            c.putF((sp + 0x4u), c.f32(sp));
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x140u))) == 0)
        {
            t4 = (((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((c.u32((self + 0x11Cu)) & 0x100u) != 0));
            if (t4 == 0)
            {
                t3 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
                t4 = t3 != 0;
            }
            if ((t4 != 0))
            {
                k = (fmul(c.f32(0x741DC0u), c.f32(0x747A14u)));
                c.putF(sp, fadd(c.f32(sp), (fmul(c.f32((self + 0x144u)), k))));
                c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), (fmul(c.f32((self + 0x14Cu)), k))));
            }
            else
            {
                c.putF(sp, fadd(c.f32(sp), c.f32((self + 0x144u))));
                c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), c.f32((self + 0x14Cu))));
            }
            if (!feq(c.f32((self + 0x148u)), 0.0f))
            {
                if (flt(0.0f, c.f32((self + 0x144u))))
                {
                    if (flt(c.f32((self + 0x148u)), c.f32(sp)))
                    {
                        c.putF(sp, c.f32((self + 0x148u)));
                    }
                }
                else
                {
                    if (flt(c.f32((self + 0x144u)), 0.0f))
                    {
                        if (flt(c.f32(sp), c.f32((self + 0x148u))))
                        {
                            c.putF(sp, c.f32((self + 0x148u)));
                        }
                    }
                }
            }
            if (!feq(c.f32((self + 0x150u)), 0.0f))
            {
                if (flt(0.0f, c.f32((self + 0x14Cu))))
                {
                    if (flt(c.f32((self + 0x150u)), c.f32((sp + 0x4u))))
                    {
                        c.putF((sp + 0x4u), c.f32((self + 0x150u)));
                    }
                }
                else
                {
                    if (flt(c.f32((self + 0x14Cu)), 0.0f))
                    {
                        if (flt(c.f32((sp + 0x4u)), c.f32((self + 0x150u))))
                        {
                            c.putF((sp + 0x4u), c.f32((self + 0x150u)));
                        }
                    }
                }
            }
            rec_2 = c.u32((self + 0x110u));
            {
                bits_2 = static_cast<uint64_t>(c.u8((rec_2 + 0x1u)));
                t5 = (bits_2 >> 7);
                goto end4;
            }
        end4:;
            if (t5 != 0)
            {
                c.putF((sp + 0x4u), c.f32(sp));
            }
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0x140u))) == 2)
            {
                t7 = (((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) == 0u) && ((c.u32((self + 0x11Cu)) & 0x100u) != 0));
                if (t7 == 0)
                {
                    t6 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
                    t7 = t6 != 0;
                }
                if ((t7 != 0))
                {
                    if (static_cast<int32_t>(c.s16((self + 0x22Eu))) == static_cast<int32_t>(c.s16((self + 0x230u))))
                    {
                        goto done;
                    }
                }
                c.putF((self + 0x144u), fadd(c.f32((self + 0x144u)), c.f32((self + 0x14Cu))));
                c.putF((sp + 0x4u), c.f32((self + 0x148u)));
                c.putF(sp, c.f32((self + 0x144u)));
                c.putF((self + 0x14Cu), fmul(c.f32((self + 0x14Cu)), c.f32((self + 0x154u))));
                if (static_cast<int32_t>(c.s16((self + 0x160u))) != 0)
                {
                    c.put16((self + 0x164u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((self + 0x164u))), static_cast<int32_t>(c.s16((self + 0x160u))))));
                    if (static_cast<int32_t>(c.s16((self + 0x164u))) > 1024)
                    {
                        c.put16((self + 0x164u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x164u))), 2048)));
                    }
                    if (static_cast<int32_t>(c.s16((self + 0x164u))) < (-1024))
                    {
                        c.put16((self + 0x164u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((self + 0x164u))), 2048)));
                    }
                    c.call(0x1F7EF0u, 0x2FD40Cu, {}, {(fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x164u)))), 0.0030679617f))}); // capVu0Sin
                    t8 = c.f0();
                    c.putF(sp, fadd(c.f32(sp), (fmul((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x15Cu)))), 0.01f)), t8))));
                }
                rec_3 = c.u32((self + 0x110u));
                {
                    bits_3 = static_cast<uint64_t>(c.u8((rec_3 + 0x1u)));
                    t9 = (bits_3 >> 7);
                    goto end5;
                }
            end5:;
                if (t9 != 0)
                {
                    c.putF((sp + 0x4u), c.f32(sp));
                }
                else
                {
                    c.putF((self + 0x148u), fadd(c.f32((self + 0x148u)), c.f32((self + 0x150u))));
                    c.putF((self + 0x150u), fmul(c.f32((self + 0x150u)), c.f32((self + 0x158u))));
                    if (static_cast<int32_t>(c.s16((self + 0x162u))) != 0)
                    {
                        c.put16((self + 0x166u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((self + 0x166u))), static_cast<int32_t>(c.s16((self + 0x162u))))));
                        if (static_cast<int32_t>(c.s16((self + 0x166u))) > 1024)
                        {
                            c.put16((self + 0x166u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x166u))), 2048)));
                        }
                        if (static_cast<int32_t>(c.s16((self + 0x166u))) < (-1024))
                        {
                            c.put16((self + 0x166u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((self + 0x166u))), 2048)));
                        }
                        c.call(0x1F7EF0u, 0x2FD4E0u, {}, {(fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x166u)))), 0.0030679617f))}); // capVu0Sin
                        t10 = c.f0();
                        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), (fmul((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x15Eu)))), 0.01f)), t10))));
                    }
                }
            }
        }
    }
    c.call(0x2B61D8u, 0x2FD51Cu, {I(self), I(sp)}); // cNode_setLocalScale
done:
    return c.leave();
}

// ---- edits/2FD530.c

// func_002FD530
template <class Env>
bool f2FD530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B62F8u, 0x2FD550u, {I(sp), I(self)}); // func_002B62F8
    v = (sp + 0x10u);
    x = c.f32((self + 0x178u));
    y = c.f32((self + 0x17Cu));
    z = c.f32((self + 0x180u));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    t2 = ((!((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) != 0)) && ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) != 0));
    if (t2 == 0)
    {
        t1 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        c.call(0x30A4E8u, 0x2FD5D4u, {I((sp + 0x10u)), I((sp + 0x10u))}, {(fmul(c.f32(0x741DC0u), c.f32(0x747A14u)))}); // sceVu0ScaleVector
    }
    c.call(0x1F7ED8u, 0x2FD5E4u, {I(sp), I(sp), I((sp + 0x10u))}); // capVu0AddVectorXYZ
    c.call(0x1F7DA0u, 0x2FD5ECu, {I(sp)}); // Adjust_theta_vec
    c.call(0x2B6230u, 0x2FD5F8u, {I(self), I(sp)}); // func_002B6230
done:
    return c.leave();
}

// ---- ours/2FD610.c

// func_002FD610
template <class Env>
bool f2FD610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float s{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t self_3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    float share{};
    float s_{};
    uint32_t a_{};
    __m128i g7{};
    float s__2{};
    uint32_t a__2{};
    __m128i g8{};
    uint32_t t9{};
    float t10{};
    float t11{};
    float t12{};
    uint32_t rec{};
    float size{};
    float turn{};
    float a{};
    float b{};
    float c_{};
    uint32_t self_4{};
    uint32_t rec_2{};
    float turn_2{};
    float t13{};
    float t14{};
    float t15{};
    float t16{};
    float t17{};
    float t18{};
    float t19{};
    float t20{};
    float t21{};
    float t22{};
    float t23{};
    float t24{};
    uint32_t a__3{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t self_5{};
    uint32_t rec_3{};
    float turn_3{};
    float t25{};
    float t26{};
    float t27{};
    float t28{};
    float t29{};
    float t30{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, c.f32((self + 0x124u)));
    c.putF((sp + 0x4u), c.f32((self + 0x128u)));
    c.putF((sp + 0x8u), c.f32((self + 0x12Cu)));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x2B6310u, 0x2FD674u, {I((sp + 0x10u)), I(self)}); // func_002B6310
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    self_2 = self;
    {
        t3 = ((!((c.u32((c.u32((self_2 + 0x110u)) + 0x4u)) & 0x2000u) != 0)) && ((static_cast<int32_t>(c.u8((self_2 + 0x11Du))) & 1) != 0));
        if (t3 == 0)
        {
            t2 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
            t3 = t2 != 0;
        }
        t1 = static_cast<int32_t>((t3 != 0));
        goto end1;
    }
end1:;
    if (t1 != 0)
    {
        c.call(0x30A4E8u, 0x2FD6D4u, {I(sp), I(sp)}, {(fmul(c.f32(0x741DC0u), c.f32(0x747A14u)))}); // sceVu0ScaleVector
    }
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    if ((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x200000u) != 0)
    {
        self_3 = self;
        {
            t6 = ((!((c.u32((c.u32((self_3 + 0x110u)) + 0x4u)) & 0x2000u) != 0)) && ((static_cast<int32_t>(c.u8((self_3 + 0x11Du))) & 1) != 0));
            if (t6 == 0)
            {
                t5 = km_world_slow(c, (c.s32(0x747A84u) & 0x20000));
                t6 = t5 != 0;
            }
            t4 = static_cast<int32_t>((t6 != 0));
            goto end2;
        }
    end2:;
        if (((t4 != 0) && (static_cast<int32_t>(c.s16((self + 0x22Eu))) == static_cast<int32_t>(c.s16((self + 0x230u))))))
        {
            share = (fmul(c.f32(0x741DC0u), c.f32(0x747A14u)));
            s_ = share;
            a_ = (self + 0x280u);
            vf4 = c.quad(a_);
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_)));
            vf5 = hold(_mm_castsi128_ps(g7));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            c.putQuad((sp + 0x40u), vf4);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad((sp + 0x40u));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x10u), vf4);
            s__2 = share;
            a__2 = (self + 0x280u);
            vf4 = c.quad(a__2);
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__2)));
            vf5 = hold(_mm_castsi128_ps(g8));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            c.putQuad((sp + 0x40u), vf4);
            vf4 = c.quad((self + 0x290u));
            vf5 = c.quad((sp + 0x40u));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((self + 0x290u), vf4);
            c.call(0x2B6288u, 0x2FD7D0u, {I(self), I((sp + 0x10u))}); // cNode_setLocalTranslation
            goto done;
        }
        if (!((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x100000u) != 0))
        {
            t9 = (self + 0x290u);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(t9);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x10u), vf4);
            c.call(0x1F7EF0u, 0x2FD804u, {}, {c.f32((self + 0x260u))}); // capVu0Sin
            t10 = c.f0();
            s = t10;
            c.putF((sp + 0x10u), (fsub(c.f32((sp + 0x10u)), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A4u)), s)), c.f32((self + 0x26Cu)))))));
            c.call(0x1F7FB8u, 0x2FD82Cu, {}, {c.f32((self + 0x264u))}); // capVu0Cos
            t11 = c.f0();
            s = t11;
            c.putF((sp + 0x14u), (fsub(c.f32((sp + 0x14u)), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A8u)), s)), c.f32((self + 0x26Cu)))))));
            c.call(0x1F7FB8u, 0x2FD854u, {}, {c.f32((self + 0x268u))}); // capVu0Cos
            t12 = c.f0();
            s = t12;
            c.putF((sp + 0x18u), (fsub(c.f32((sp + 0x18u)), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2ACu)), s)), c.f32((self + 0x26Cu)))))));
        }
        c.putF((self + 0x290u), 0.0f);
        c.putF((self + 0x298u), 0.0f);
        c.putF((self + 0x294u), 0.0f);
        if (!((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) != 0))
        {
            self_4 = self;
            {
                rec_2 = c.u32((self_4 + 0x110u));
                c.putF((self_4 + 0x26Cu), (fadd(c.f32((self_4 + 0x26Cu)), (fmul(toFloat(static_cast<int32_t>(c.s16((rec_2 + 0x2B6u)))), 0.001f)))));
                c.putF((self_4 + 0x26Cu), (fmul(c.f32((self_4 + 0x26Cu)), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((rec_2 + 0x2B5u)))), 0.001f)), 1.0f)))));
                turn_2 = (fmul(c.f32((self_4 + 0x270u)), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((rec_2 + 0x2B4u)))), 0.001f)), 1.0f))));
                c.putF((self_4 + 0x270u), turn_2);
                c.putF((self_4 + 0x260u), (fadd(c.f32((self_4 + 0x260u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec_2 + 0x2B0u)))), turn_2)))));
                c.putF((self_4 + 0x264u), (fadd(c.f32((self_4 + 0x264u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec_2 + 0x2B1u)))), turn_2)))));
                c.putF((self_4 + 0x268u), (fadd(c.f32((self_4 + 0x268u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec_2 + 0x2B2u)))), turn_2)))));
                c.call(0x1F7D48u, 0x2FD96Cu, {}, {c.f32((self_4 + 0x260u))}); // Adjust_theta
                t13 = c.f0();
                c.putF((self_4 + 0x260u), t13);
                c.call(0x1F7D48u, 0x2FD978u, {}, {c.f32((self_4 + 0x264u))}); // Adjust_theta
                t14 = c.f0();
                c.putF((self_4 + 0x264u), t14);
                c.call(0x1F7D48u, 0x2FD984u, {}, {c.f32((self_4 + 0x268u))}); // Adjust_theta
                t15 = c.f0();
                c.putF((self_4 + 0x268u), t15);
            }
            c.call(0x1F7EF0u, 0x2FD990u, {}, {c.f32((self + 0x260u))}); // capVu0Sin
            t16 = c.f0();
            s = t16;
            c.putF((sp + 0x20u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A4u)), s)), c.f32((self + 0x26Cu)))));
            c.call(0x1F7FB8u, 0x2FD9B0u, {}, {c.f32((self + 0x264u))}); // capVu0Cos
            t17 = c.f0();
            s = t17;
            c.putF((sp + 0x24u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A8u)), s)), c.f32((self + 0x26Cu)))));
            c.call(0x1F7FB8u, 0x2FD9D0u, {}, {c.f32((self + 0x268u))}); // capVu0Cos
            t18 = c.f0();
            s = t18;
            c.putF((sp + 0x28u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2ACu)), s)), c.f32((self + 0x26Cu)))));
            rec = c.u32((self + 0x110u));
            size = (fmul((fadd(c.f32((self + 0x26Cu)), (fmul(toFloat(static_cast<int32_t>(c.s16((rec + 0x2B6u)))), 0.001f)))), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((rec + 0x2B5u)))), 0.001f)), 1.0f))));
            turn = (fmul(c.f32((self + 0x270u)), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((rec + 0x2B4u)))), 0.001f)), 1.0f))));
            a = (fadd(c.f32((self + 0x260u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec + 0x2B0u)))), turn))));
            b = (fadd(c.f32((self + 0x264u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec + 0x2B1u)))), turn))));
            c_ = (fadd(c.f32((self + 0x268u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec + 0x2B2u)))), turn))));
            c.call(0x1F7D48u, 0x2FDA94u, {}, {a}); // Adjust_theta
            t19 = c.f0();
            a = t19;
            c.call(0x1F7D48u, 0x2FDAA0u, {}, {b}); // Adjust_theta
            t20 = c.f0();
            b = t20;
            c.call(0x1F7D48u, 0x2FDAACu, {}, {c_}); // Adjust_theta
            t21 = c.f0();
            c_ = t21;
            c.call(0x1F7EF0u, 0x2FDAB8u, {}, {a}); // capVu0Sin
            t22 = c.f0();
            s = t22;
            c.putF((sp + 0x30u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A4u)), s)), size)));
            c.call(0x1F7FB8u, 0x2FDAD4u, {}, {b}); // capVu0Cos
            t23 = c.f0();
            s = t23;
            c.putF((sp + 0x34u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A8u)), s)), size)));
            c.call(0x1F7FB8u, 0x2FDAF0u, {}, {c_}); // capVu0Cos
            t24 = c.f0();
            s = t24;
            c.putF((sp + 0x38u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2ACu)), s)), size)));
            a__3 = (sp + 0x30u);
            b_ = (sp + 0x20u);
            r_ = (sp + 0x40u);
            c.putQuad((sp + 0x50u), vf0);
            vf4 = c.quad(a__3);
            vf5 = c.quad(b_);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            c.putQuad((sp + 0x40u), vf4);
            if ((self + 0x280u) != r_)
            {
                c.putF((self + 0x280u), c.f32((sp + 0x40u)));
                c.putF((self + 0x284u), c.f32((sp + 0x44u)));
                c.putF((self + 0x288u), c.f32((sp + 0x48u)));
            }
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad((sp + 0x20u));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x10u), vf4);
        }
        else
        {
            self_5 = self;
            {
                rec_3 = c.u32((self_5 + 0x110u));
                c.putF((self_5 + 0x26Cu), (fadd(c.f32((self_5 + 0x26Cu)), (fmul(toFloat(static_cast<int32_t>(c.s16((rec_3 + 0x2B6u)))), 0.001f)))));
                c.putF((self_5 + 0x26Cu), (fmul(c.f32((self_5 + 0x26Cu)), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((rec_3 + 0x2B5u)))), 0.001f)), 1.0f)))));
                turn_3 = (fmul(c.f32((self_5 + 0x270u)), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((rec_3 + 0x2B4u)))), 0.001f)), 1.0f))));
                c.putF((self_5 + 0x270u), turn_3);
                c.putF((self_5 + 0x260u), (fadd(c.f32((self_5 + 0x260u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec_3 + 0x2B0u)))), turn_3)))));
                c.putF((self_5 + 0x264u), (fadd(c.f32((self_5 + 0x264u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec_3 + 0x2B1u)))), turn_3)))));
                c.putF((self_5 + 0x268u), (fadd(c.f32((self_5 + 0x268u)), (fmul(toFloat(static_cast<int32_t>(c.s8((rec_3 + 0x2B2u)))), turn_3)))));
                c.call(0x1F7D48u, 0x2FDC40u, {}, {c.f32((self_5 + 0x260u))}); // Adjust_theta
                t25 = c.f0();
                c.putF((self_5 + 0x260u), t25);
                c.call(0x1F7D48u, 0x2FDC4Cu, {}, {c.f32((self_5 + 0x264u))}); // Adjust_theta
                t26 = c.f0();
                c.putF((self_5 + 0x264u), t26);
                c.call(0x1F7D48u, 0x2FDC58u, {}, {c.f32((self_5 + 0x268u))}); // Adjust_theta
                t27 = c.f0();
                c.putF((self_5 + 0x268u), t27);
            }
            c.call(0x1F7EF0u, 0x2FDC64u, {}, {c.f32((self + 0x260u))}); // capVu0Sin
            t28 = c.f0();
            s = t28;
            c.putF((sp + 0x10u), (fadd(c.f32((sp + 0x10u)), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A4u)), s)), c.f32((self + 0x26Cu)))))));
            c.call(0x1F7FB8u, 0x2FDC8Cu, {}, {c.f32((self + 0x264u))}); // capVu0Cos
            t29 = c.f0();
            s = t29;
            c.putF((sp + 0x14u), (fadd(c.f32((sp + 0x14u)), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2A8u)), s)), c.f32((self + 0x26Cu)))))));
            c.call(0x1F7FB8u, 0x2FDCB4u, {}, {c.f32((self + 0x268u))}); // capVu0Cos
            t30 = c.f0();
            s = t30;
            c.putF((sp + 0x18u), (fadd(c.f32((sp + 0x18u)), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x2ACu)), s)), c.f32((self + 0x26Cu)))))));
        }
    }
    c.call(0x2B6288u, 0x2FDCE0u, {I(self), I((sp + 0x10u))}); // cNode_setLocalTranslation
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0019b4d0.c

// ScaleObj_applyScale
template <class Env>
bool f2FDD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t1{};
    __m128i g2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, c.f32((self + 0x124u)));
    c.putF((sp + 0x4u), c.f32((self + 0x128u)));
    c.putF((sp + 0x8u), c.f32((self + 0x12Cu)));
    c.putF((sp + 0xCu), 1.0f);
    if (((((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x2000u) != 0u) || ((static_cast<int32_t>(c.u8((self + 0x11Du))) & 1) == 0)) || (static_cast<int32_t>(c.s16((self + 0x230u))) != static_cast<int32_t>(c.s16((self + 0x22Eu))))))
    {
        t1 = c.f32((self + 0x130u));
        vf4 = c.quad(sp);
        g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t1)));
        vf5 = hold(_mm_castsi128_ps(g2));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad(sp, vf4);
    }
    c.putF((self + 0x124u), c.f32(sp));
    c.putF((self + 0x128u), c.f32((sp + 0x4u)));
    c.putF((self + 0x12Cu), c.f32((sp + 0x8u)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002fdda8.c

// func_002FDDA8
template <class Env>
bool f2FDDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t depth{};
    int32_t x{};
    int32_t y{};
    int32_t result{};
    m = static_cast<uint32_t>(c.arg(0));
    depth = static_cast<uint32_t>(c.arg(1));
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.call(0x30A2B0u, 0x2FDDDCu, {I(sp), I(m), I((sp + 0x10u))}); // sceVu0ApplyMatrix
    c.put32(depth, (add(toInt((fmul(c.f32((sp + 0xCu)), 1e+01f))), 50)));
    c.call(0x30A468u, 0x2FDE0Cu, {I(sp), I(sp)}, {c.f32((sp + 0xCu))}); // sceVu0DivVector
    c.call(0x30A570u, 0x2FDE18u, {I((sp + 0x20u)), I(sp)}); // sceVu0FTOI4Vector
    if (c.s32((sp + 0x28u)) < 0)
    {
        result = (-1);
        goto done;
    }
    x = c.s32((sp + 0x20u));
    y = c.s32((sp + 0x24u));
    if (((x < 160) || (x > 0xFF60)))
    {
        result = (-1);
        goto done;
    }
    if (((y >= 160) && (y <= 0xFF60)))
    {
        result = 0;
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espWork.cpp

// func_002FDE60
template <class Env>
bool f2FDE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // point
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // origin
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // place
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // moved
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x50u; // screen
    [[maybe_unused]] const uint32_t o12 = sp + 0x20u; // point
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // place
    uint32_t mtx{};
    uint32_t pos{};
    float offset{};
    uint32_t pZ{};
    uint32_t pOffset{};
    float z{};
    uint32_t mtx_2{};
    int32_t result{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t o{};
    float length{};
    float t2{};
    float rate{};
    float s{};
    float s_2{};
    uint32_t t3{};
    float s_3{};
    __m128i g4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    float w{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    mtx = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    offset = c.argF(0);
    pZ = static_cast<uint32_t>(c.arg(2));
    pOffset = static_cast<uint32_t>(c.arg(3));
    c.unset(o0, 0x10u);
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 0.0f);
    c.putF((o1 + 0xCu), 1.0f);
    c.unset(o2, 0x10u);
    mtx_2 = mtx;
    {
        c.call(0x30A2B0u, 0x2FDEC4u, {I(o0), I(mtx_2), I(o1)}); // sceVu0ApplyMatrix
    }
    c.call(0x30A468u, 0x2FDED4u, {I(o0), I(o0)}, {c.f32((o0 + 0xCu))}); // sceVu0DivVector
    c.call(0x30A570u, 0x2FDEE4u, {I(o2), I(o0)}); // sceVu0FTOI4Vector
    z = toFloat(c.s32((o2 + 0x8u)));
    if (c.s32((o2 + 0x8u)) < 0)
    {
        result = (-1);
        goto done;
    }
    x = c.s32(o2);
    y = c.s32((o2 + 0x4u));
    if (((x < 160) || (x > 0xFF60)))
    {
        result = (-1);
        goto done;
    }
    if (((y < 160) || (y > 0xFF60)))
    {
        result = (-1);
        goto done;
    }
    self = pos;
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    c.unset(o5, 0x10u);
    t5 = pos;
    c.unset(o6, 0x10u);
    c.unset(o7, 0x10u);
    {
        {
            c.putQuad(o8, vf0);
        }
        c.call(0x101E28u, 0x2FDF64u, {I(o3)}); // magnitude__C4cVec
        t2 = c.f0();
        length = t2;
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
    s = offset;
    {
        {
            vf4 = c.quad(o7);
            c.putQuad(o9, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o9);
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o9, vf4);
            }
            t3 = o9;
        }
        {
            vf4 = c.quad(t3);
            c.putQuad(o6, vf4);
        }
    }
    {
        {
            vf4 = c.quad(t5);
            c.putQuad(o10, vf4);
        }
        {
            vf4 = c.quad(o10);
            vf5 = c.quad(o6);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o10, vf4);
            t6 = o10;
        }
        {
            vf4 = c.quad(t6);
            c.putQuad(o5, vf4);
        }
    }
    c.unset(o11, 0x40u);
    c.unset(o12, 0x10u);
    c.unset(o13, 0x10u);
    c.call(0x147548u, 0x2FE01Cu, {I(o11), I((c.u32(0x5CAFF0u) + 0x100u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
    c.call(0x30A2B0u, 0x2FE02Cu, {I(o12), I(o11), I(o5)}); // sceVu0ApplyMatrix
    w = c.f32((o12 + 0xCu));
    c.call(0x30A468u, 0x2FE040u, {I(o12), I(o12)}, {w}); // sceVu0DivVector
    c.call(0x30A570u, 0x2FE04Cu, {I(o13), I(o12)}); // sceVu0FTOI4Vector
    if (c.s32((o13 + 0x8u)) < 0)
    {
        c.put32((o13 + 0x8u), c.s32(0x3C3BBCu));
        c.put32(pZ, 50);
    }
    else
    {
        c.put32(pZ, (add(toInt((fmul(w, 1e+01f))), 50)));
    }
    c.putF(pOffset, (fsub(toFloat(c.s32((o13 + 0x8u))), z)));
    result = 0;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// func_002FE0D8
template <class Env>
bool f2FE0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1F0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // local
    [[maybe_unused]] const uint32_t o2 = sp + 0x80u; // view
    [[maybe_unused]] const uint32_t o3 = sp + 0xC0u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // local
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // world
    [[maybe_unused]] const uint32_t o6 = sp + 0xD0u; // view
    [[maybe_unused]] const uint32_t o7 = sp + 0xC0u; // pos
    [[maybe_unused]] const uint32_t o8 = sp + 0x110u; // rot
    [[maybe_unused]] const uint32_t o9 = sp + 0x40u; // world
    [[maybe_unused]] const uint32_t o10 = sp + 0x80u; // screen
    [[maybe_unused]] const uint32_t o11 = sp + 0x124u; // offset
    [[maybe_unused]] const uint32_t o12 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o13 = sp + 0x120u; // z
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // pivotX
    [[maybe_unused]] const uint32_t o15 = sp + 0x44u; // pivotY
    [[maybe_unused]] const uint32_t o16 = sp + 0xB0u; // size
    [[maybe_unused]] const uint32_t o17 = sp + 0x50u; // scale
    [[maybe_unused]] const uint32_t o18 = sp + 0x60u; // rotMtx
    [[maybe_unused]] const uint32_t o19 = sp + 0xA0u; // rot
    [[maybe_unused]] const uint32_t o20 = sp + 0x50u; // place
    [[maybe_unused]] const uint32_t o21 = sp + 0x90u; // point
    uint32_t self{};
    uint32_t pCorner{};
    uint32_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t o{};
    uint32_t t14{};
    uint32_t t15{};
    int32_t isOut{};
    int32_t t16{};
    int32_t result{};
    int32_t isOut_2{};
    int32_t t17{};
    int32_t flag{};
    float vx{};
    uint32_t t18{};
    float left{};
    float top{};
    float right{};
    float bottom{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    int32_t add_{};
    int32_t outLeft{};
    int32_t outRight{};
    int32_t outTop{};
    int32_t outBottom{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t x{};
    int32_t y{};
    float left_2{};
    float top_2{};
    float right_2{};
    float bottom_2{};
    int32_t outLeft_2{};
    int32_t outRight_2{};
    int32_t outTop_2{};
    int32_t outBottom_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t23{};
    uint32_t t24{};
    int32_t x_2{};
    int32_t y_2{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pCorner = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x40u);
    c.call(0x147528u, 0x2FE134u, {I(o0), I((c.u32(0x5CAFF0u) + 0x100u))}); // MtxCopy__FR7cMatrixRC7cMatrix
    {
        t2 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & INT32_MIN) != 0);
    }
    t4 = t2 != 0;
    if (t4 != 0)
    {
        {
            t3 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & 0x40000000) != 0);
        }
        t4 = t3 != 0;
    }
    t6 = (t4 != 0);
    if (t6 != 0)
    {
        {
            t5 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & 0x20000000) != 0);
        }
        t6 = t5 != 0;
    }
    if ((t6 != 0))
    {
        c.unset(o1, 0x40u);
        c.unset(o2, 0x40u);
        c.call(0x147528u, 0x2FE16Cu, {I(o2), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy__FR7cMatrixRC7cMatrix
        c.unset(o3, 0x10u);
        c.call(0x2B6160u, 0x2FE17Cu, {I(o3), I(self)}); // getWorldTranslation__5cNode
        {
            c.call(0x30A2B0u, 0x2FE18Cu, {I(o3), I(o2), I(o3)}); // sceVu0ApplyMatrix
            t8 = o3;
        }
        c.call(0x2B6328u, 0x2FE198u, {I(self)}); // getLocalMatrix__5cNode
        t9 = static_cast<uint32_t>(c.v0());
        c.call(0x147528u, 0x2FE1A8u, {I(o1), I(t9)}); // MtxCopy__FR7cMatrixRC7cMatrix
        c.call(0x147C40u, 0x2FE248u, {I(o1), I(o3)}); // MtxSetTrans__FR7cMatrixRC4cVec
        c.call(0x147548u, 0x2FE258u, {I(o0), I(o0), I(o1)}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
    }
    else
    {
        if ((c.s32((self + 0x11Cu)) & 0x40000000) != 0)
        {
            c.unset(o4, 0x40u);
            c.unset(o5, 0x40u);
            c.unset(o6, 0x40u);
            c.call(0x147528u, 0x2FE1D4u, {I(o6), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy__FR7cMatrixRC7cMatrix
            c.unset(o7, 0x10u);
            c.call(0x2B6160u, 0x2FE1E4u, {I(o7), I(self)}); // getWorldTranslation__5cNode
            {
                c.call(0x30A2B0u, 0x2FE1F4u, {I(o7), I(o6), I(o7)}); // sceVu0ApplyMatrix
                t11 = o7;
            }
            c.call(0x2B6328u, 0x2FE200u, {I(self)}); // getLocalMatrix__5cNode
            t12 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2FE20Cu, {I(o5), I(t12)}); // MtxCopy__FR7cMatrixRC7cMatrix
            o = (c.u32(0x5CAFF0u) + 0x220u);
            {
                vf4 = c.quad(o);
                c.putQuad(o8, vf4);
            }
            c.putF((o8 + 0x4u), 0.0f);
            c.call(0x147B60u, 0x2FE238u, {I(o4), I(o5), I(o8), I8(4u)}); // MtxMulRotVec__FR7cMatrixRC7cMatrixRC4cVecUc
            c.call(0x147C40u, 0x2FE248u, {I(o4), I(o7)}); // MtxSetTrans__FR7cMatrixRC4cVec
            c.call(0x147548u, 0x2FE258u, {I(o0), I(o0), I(o4)}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
        }
        else
        {
            c.unset(o9, 0x40u);
            c.unset(o10, 0x40u);
            c.call(0x2B61B0u, 0x2FE26Cu, {I(self)}); // getWorldMatrix__5cNode
            t14 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2FE278u, {I(o9), I(t14)}); // MtxCopy__FR7cMatrixRC7cMatrix
            c.call(0x147528u, 0x2FE28Cu, {I(o10), I(c.u32(0x5CAFF0u))}); // MtxCopy__FR7cMatrixRC7cMatrix
            c.call(0x147548u, 0x2FE29Cu, {I(o0), I(o10), I(o9)}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
        }
    }
    c.putF(o11, 0.0f);
    if (!feq(c.f32((self + 0x254u)), 0.0f))
    {
        c.unset(o12, 0x10u);
        c.call(0x2B6160u, 0x2FE2C0u, {I(o12), I(self)}); // getWorldTranslation__5cNode
        c.unset(o13, 0x4u);
        c.call(0x2FDE60u, 0x2FE2D8u, {I(o0), I(o12), I(o13), I(o11)}, {c.f32((self + 0x254u))}); // calcDepthOffset__FRC7cMatrixRC4cVecfPiPf
        t16 = static_cast<int32_t>(c.v0());
        isOut = t16;
        if (isOut != 0)
        {
            result = isOut;
            goto done;
        }
    }
    else
    {
        c.call(0x2FDDA8u, 0x2FE2F4u, {I(o0), I(o13)}); // calcDepth__FRC7cMatrixPi
        t17 = static_cast<int32_t>(c.v0());
        isOut_2 = t17;
        if (isOut_2 != 0)
        {
            result = isOut_2;
            goto done;
        }
    }
    c.putF(o14, c.f32((self + 0x214u)));
    c.putF(o15, c.f32((self + 0x218u)));
    flag = c.s32((self + 0x11Cu));
    {
        if ((flag & 0x10000000) != 0)
        {
            c.putF(o14, (fsub(1.0f, c.f32(o14))));
        }
        if ((flag & 0x8000000) != 0)
        {
            c.putF(o15, (fsub(1.0f, c.f32(o15))));
        }
    }
    vx = c.f32((self + 0x210u));
    {
        c.putF(o16, vx);
        c.putF((o16 + 0x4u), 1.0f);
        c.putF((o16 + 0x8u), 0.0f);
        c.putF((o16 + 0xCu), 1.0f);
    }
    if ((c.s32((self + 0x11Cu)) & 512) != 0)
    {
        c.putF(0x61B710u, 0.0f);
        c.putF(0x61B714u, 0.0f);
        c.putF(0x61B718u, 0.0f);
        c.putF(0x61B71Cu, 1.0f);
        c.call(0x30A2B0u, 0x2FE39Cu, {I(0x61B700u), I(o0), I(0x61B710u)}); // sceVu0ApplyMatrix
        c.putF(0x61B7B4u, (fdiv(1.0f, c.f32(0x61B70Cu))));
        c.putF(0x61B7B0u, c.f32(0x61B7B4u));
        c.putF(0x61B7ACu, c.f32(0x61B7B0u));
        c.putF(0x61B7A8u, c.f32(0x61B7ACu));
        c.call(0x30A468u, 0x2FE3D0u, {I(0x61B700u), I(0x61B700u)}, {c.f32(0x61B70Cu)}); // sceVu0DivVector
        c.unset(o17, 0x10u);
        c.call(0x2B62E0u, 0x2FE3DCu, {I(o17), I(self)}); // getLocalScale__5cNode
        left = fneg((fmul(c.f32(o17), c.f32(o14))));
        top = fneg((fmul(c.f32((o17 + 0x4u)), c.f32(o15))));
        right = fneg((fmul(fneg(c.f32(o17)), (fsub(1.0f, c.f32(o14))))));
        bottom = fneg((fmul(fneg(c.f32((o17 + 0x4u))), (fsub(1.0f, c.f32(o15))))));
        c.putF(0x61B720u, left);
        c.putF(0x61B724u, top);
        c.putF(0x61B728u, 0.0f);
        c.putF(0x61B72Cu, 1.0f);
        c.putF(0x61B730u, right);
        c.putF(0x61B734u, top);
        c.putF(0x61B738u, 0.0f);
        c.putF(0x61B73Cu, 1.0f);
        c.putF(0x61B740u, left);
        c.putF(0x61B744u, bottom);
        c.putF(0x61B748u, 0.0f);
        c.putF(0x61B74Cu, 1.0f);
        c.putF(0x61B750u, right);
        c.putF(0x61B754u, bottom);
        c.putF(0x61B758u, 0.0f);
        c.putF(0x61B75Cu, 1.0f);
        c.unset(o18, 0x40u);
        c.unset(o19, 0x10u);
        c.call(0x2B62F8u, 0x2FE478u, {I(o19), I(self)}); // getLocalRotation__5cNode
        c.call(0x147728u, 0x2FE48Cu, {I(o18), I(o19), I8(0u)}); // MtxInitRotVec__FR7cMatrixRC4cVecUc
        c.call(0x30A2B0u, 0x2FE49Cu, {I(0x61B720u), I(o18), I(0x61B720u)}); // sceVu0ApplyMatrix
        c.call(0x30A2B0u, 0x2FE4ACu, {I(0x61B730u), I(o18), I(0x61B730u)}); // sceVu0ApplyMatrix
        c.call(0x30A2B0u, 0x2FE4BCu, {I(0x61B740u), I(o18), I(0x61B740u)}); // sceVu0ApplyMatrix
        c.call(0x30A2B0u, 0x2FE4CCu, {I(0x61B750u), I(o18), I(0x61B750u)}); // sceVu0ApplyMatrix
        c.call(0x30A4A0u, 0x2FE4DCu, {I(0x61B720u), I(0x61B720u), I(0x61B700u)}); // sceVu0AddVector
        c.call(0x30A4A0u, 0x2FE4ECu, {I(0x61B730u), I(0x61B730u), I(0x61B700u)}); // sceVu0AddVector
        c.call(0x30A4A0u, 0x2FE4FCu, {I(0x61B740u), I(0x61B740u), I(0x61B700u)}); // sceVu0AddVector
        c.call(0x30A4A0u, 0x2FE50Cu, {I(0x61B750u), I(0x61B750u), I(0x61B700u)}); // sceVu0AddVector
        c.call(0x30A570u, 0x2FE518u, {I(pCorner), I(0x61B720u)}); // sceVu0FTOI4Vector
        c.call(0x30A570u, 0x2FE524u, {I((pCorner + 0x10u)), I(0x61B730u)}); // sceVu0FTOI4Vector
        c.call(0x30A570u, 0x2FE530u, {I((pCorner + 0x20u)), I(0x61B740u)}); // sceVu0FTOI4Vector
        c.call(0x30A570u, 0x2FE53Cu, {I((pCorner + 0x30u)), I(0x61B750u)}); // sceVu0FTOI4Vector
        if (!feq(c.f32((self + 0x254u)), 0.0f))
        {
            add_ = toInt(c.f32(o11));
            c.put32((pCorner + 0x8u), add(c.s32((pCorner + 0x8u)), add_));
            c.put32((pCorner + 0x18u), add(c.s32((pCorner + 0x18u)), add_));
            c.put32((pCorner + 0x28u), add(c.s32((pCorner + 0x28u)), add_));
            c.put32((pCorner + 0x38u), add(c.s32((pCorner + 0x38u)), add_));
        }
        outLeft = 0;
        outRight = 0;
        outTop = 0;
        outBottom = 0;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.s32(((pCorner + static_cast<uint32_t>(i) * 16u) + 0x8u)) < 0)
                {
                    result = (-1);
                    goto done;
                }
                x = c.s32((pCorner + static_cast<uint32_t>(i) * 16u));
                y = c.s32(((pCorner + static_cast<uint32_t>(i) * 16u) + 0x4u));
                if (((x < 160) || (x > 0xFF60)))
                {
                    result = (-1);
                    goto done;
                }
                if (((y < 160) || (y > 0xFF60)))
                {
                    result = (-1);
                    goto done;
                }
                if (x < (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))
                {
                    outLeft = add(outLeft, 1);
                }
                if (x > (shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4)))
                {
                    outRight = add(outRight, 1);
                }
                if (y < (shl(c.s32(0x586B80u), 4)))
                {
                    outTop = add(outTop, 1);
                }
                if (y > (shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4)))
                {
                    outBottom = add(outBottom, 1);
                }
            }
            i = add(i, 1);
        }
        if (((((outLeft == 4) || (outRight == 4)) || (outTop == 4)) || (outBottom == 4)))
        {
            result = (-1);
            goto done;
        }
    }
    else
    {
        left_2 = (fmul(c.f32(o16), c.f32(o14)));
        top_2 = (fmul(c.f32((o16 + 0x4u)), c.f32(o15)));
        right_2 = (fmul(fneg(c.f32(o16)), (fsub(1.0f, c.f32(o14)))));
        bottom_2 = (fmul(fneg(c.f32((o16 + 0x4u))), (fsub(1.0f, c.f32(o15)))));
        c.putF(o20, left_2);
        c.putF((o20 + 0x4u), top_2);
        c.putF((o20 + 0x8u), 0.0f);
        c.putF((o20 + 0xCu), 1.0f);
        c.putF((o20 + 0x10u), right_2);
        c.putF((o20 + 0x14u), top_2);
        c.putF((o20 + 0x18u), 0.0f);
        c.putF((o20 + 0x1Cu), 1.0f);
        c.putF((o20 + 0x20u), left_2);
        c.putF((o20 + 0x24u), bottom_2);
        c.putF((o20 + 0x28u), 0.0f);
        c.putF((o20 + 0x2Cu), 1.0f);
        c.putF((o20 + 0x30u), right_2);
        c.putF((o20 + 0x34u), bottom_2);
        c.putF((o20 + 0x38u), 0.0f);
        c.putF((o20 + 0x3Cu), 1.0f);
        outLeft_2 = 0;
        outRight_2 = 0;
        outTop_2 = 0;
        outBottom_2 = 0;
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 4)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.unset(o21, 0x10u);
                c.call(0x30A2B0u, 0x2FE728u, {I(o21), I(o0), I((o20 + static_cast<uint32_t>(i_2) * 16u))}); // sceVu0ApplyMatrix
                c.putF((0x61B7A8u + static_cast<uint32_t>(i_2) * 4u), (fdiv(1.0f, c.f32((o21 + 0xCu)))));
                c.call(0x30A4E8u, 0x2FE74Cu, {I(o21), I(o21)}, {c.f32((0x61B7A8u + static_cast<uint32_t>(i_2) * 4u))}); // sceVu0ScaleVector
                c.call(0x30A570u, 0x2FE758u, {I((pCorner + static_cast<uint32_t>(i_2) * 16u)), I(o21)}); // sceVu0FTOI4Vector
                if (!feq(c.f32((self + 0x254u)), 0.0f))
                {
                    t24 = (pCorner + static_cast<uint32_t>(i_2) * 16u);
                    c.put32((t24 + 0x8u), add(c.s32((t24 + 0x8u)), toInt(c.f32(o11))));
                }
                if (c.s32(((pCorner + static_cast<uint32_t>(i_2) * 16u) + 0x8u)) < 0)
                {
                    result = (-1);
                    goto done;
                }
                x_2 = c.s32((pCorner + static_cast<uint32_t>(i_2) * 16u));
                y_2 = c.s32(((pCorner + static_cast<uint32_t>(i_2) * 16u) + 0x4u));
                if (((x_2 < 160) || (x_2 > 0xFF60)))
                {
                    result = (-1);
                    goto done;
                }
                if (((y_2 < 160) || (y_2 > 0xFF60)))
                {
                    result = (-1);
                    goto done;
                }
                if (x_2 < (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))
                {
                    outLeft_2 = add(outLeft_2, 1);
                }
                if (x_2 > (shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4)))
                {
                    outRight_2 = add(outRight_2, 1);
                }
                if (y_2 < (shl(c.s32(0x586B80u), 4)))
                {
                    outTop_2 = add(outTop_2, 1);
                }
                if (y_2 > (shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4)))
                {
                    outBottom_2 = add(outBottom_2, 1);
                }
            }
            i_2 = add(i_2, 1);
        }
        if (((((outLeft_2 == 4) || (outRight_2 == 4)) || (outTop_2 == 4)) || (outBottom_2 == 4)))
        {
            result = (-1);
            goto done;
        }
    }
    result = c.s32(o13);
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// func_002FE8A0
template <class Env>
bool f2FE8A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // place
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // mtx
    uint32_t self{};
    uint32_t pCorner{};
    float x1{};
    float y1{};
    uint32_t t1{};
    int32_t outLeft{};
    int32_t outRight{};
    int32_t outTop{};
    int32_t outBottom{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t x{};
    int32_t y{};
    int32_t result{};
    int32_t maxX{};
    int32_t maxY{};
    self = static_cast<uint32_t>(c.arg(0));
    pCorner = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x40u);
    x1 = (fmul((fsub(1.0f, c.f32((self + 0x214u)))), c.f32((self + 0x210u))));
    y1 = (fsub(1.0f, c.f32((self + 0x218u))));
    c.putF((o0 + 0x20u), (fmul(fneg(c.f32((self + 0x214u))), c.f32((self + 0x210u)))));
    c.putF(o0, (fmul(fneg(c.f32((self + 0x214u))), c.f32((self + 0x210u)))));
    c.putF((o0 + 0x30u), x1);
    c.putF((o0 + 0x14u), fneg(c.f32((self + 0x218u))));
    c.putF((o0 + 0x4u), fneg(c.f32((self + 0x218u))));
    c.putF((o0 + 0x10u), x1);
    c.putF((o0 + 0x34u), y1);
    c.putF((o0 + 0x24u), y1);
    c.putF((o0 + 0x38u), 0.0f);
    c.putF((o0 + 0x28u), c.f32((o0 + 0x38u)));
    c.putF((o0 + 0x18u), c.f32((o0 + 0x28u)));
    c.putF((o0 + 0x8u), c.f32((o0 + 0x18u)));
    c.putF((o0 + 0x3Cu), 1.0f);
    c.putF((o0 + 0x2Cu), c.f32((o0 + 0x3Cu)));
    c.putF((o0 + 0x1Cu), c.f32((o0 + 0x2Cu)));
    c.putF((o0 + 0xCu), c.f32((o0 + 0x1Cu)));
    c.unset(o1, 0x40u);
    c.call(0x2B6328u, 0x2FE974u, {I(self)}); // getLocalMatrix__5cNode
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2FE988u, {I(o1), I(t1)}); // MtxCopy__FR7cMatrixRC7cMatrix
    outLeft = 0;
    outRight = 0;
    outTop = 0;
    outBottom = 0;
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x30A2B0u, 0x2FE9A0u, {I((o0 + static_cast<uint32_t>(i) * 16u)), I(o1), I((o0 + static_cast<uint32_t>(i) * 16u))}); // sceVu0ApplyMatrix
            x = (add(toInt((fmul(c.f32((o0 + static_cast<uint32_t>(i) * 16u)), 16.0f))), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4))));
            c.put32((pCorner + static_cast<uint32_t>(i) * 16u), x);
            y = (add(toInt((fmul(c.f32(((o0 + static_cast<uint32_t>(i) * 16u) + 0x4u)), 16.0f))), (shl(c.s32(0x586B80u), 4))));
            c.put32(((pCorner + static_cast<uint32_t>(i) * 16u) + 0x4u), y);
            if (((x < 160) || (x > 0xFF60)))
            {
                result = (-1);
                goto done;
            }
            if (((y < 160) || (y > 0xFF60)))
            {
                result = (-1);
                goto done;
            }
            maxX = (shl((add((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), c.s32(0x3C1180u))), 4));
            maxY = (shl((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 4));
            outLeft = add(outLeft, static_cast<int32_t>(static_cast<uint8_t>(x < (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))));
            outRight = add(outRight, static_cast<int32_t>(static_cast<uint8_t>(x > maxX)));
            outTop = add(outTop, static_cast<int32_t>(static_cast<uint8_t>(y < (shl(c.s32(0x586B80u), 4)))));
            outBottom = add(outBottom, static_cast<int32_t>(static_cast<uint8_t>(y > maxY)));
            c.put32(((pCorner + static_cast<uint32_t>(i) * 16u) + 0x8u), 0xFFF00);
            c.put32(((pCorner + static_cast<uint32_t>(i) * 16u) + 0xCu), 1);
        }
        i = sub(i, 1);
    }
    if (((((outLeft == 4) || (outRight == 4)) || (outTop == 4)) || (outBottom == 4)))
    {
        result = (-1);
        goto done;
    }
    c.putF(0x61B7A8u, 1.0f);
    c.putF(0x61B7ACu, 1.0f);
    c.putF(0x61B7B0u, 1.0f);
    c.putF(0x61B7B4u, 1.0f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001810a0.c

// LinkObj_callLockOn
template <class Env>
bool f2FEB18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t f{};
    uint64_t bit{};
    uint32_t vt{};
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint64_t>(c.s32((self + 0x11Cu)));
    if ((f & UINT64_C(0x800000)) != 0)
    {
        goto done;
    }
    if (c.u32((self + 0x114u)) != 0x0u)
    {
        if ((c.s32((c.u32((self + 0x114u)) + 0x250u)) & 2) != 0)
        {
            bit = ((f >> 7) & UINT64_C(0x1));
            if (bit == UINT64_C(0x0))
            {
                goto done;
            }
        }
    }
    vt = c.u32((self + 0xF0u));
    c.callAt(c.u32((vt + 0x84u)), 0x2FEB74u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x80u))))))});
done:
    return c.leave();
}

// ---- src/cod/002feb80.c

// func_002FEB80
template <class Env>
bool f2FEB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    if (((a == c.s32((p + 0x108u))) && (b == c.s32((p + 0x10Cu)))))
    {
        c.call(0x2FBE50u, 0x2FEBA8u, {I(p), I(a), I(b)}); // UpdateObjByIndexedOp_2FBE50
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_UpdateObjByIndexedOp_2FBE50_2FEBB8
template <class Env>
bool f2FEBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBE50u, 0x2FEBC8u, {}); // UpdateObjByIndexedOp_2FBE50
done:
    return c.leave();
}

// ---- src/cod/002febd8.c

// func_002FEBD8
template <class Env>
bool f2FEBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002febe0.c

// func_002FEBE0
template <class Env>
bool f2FEBE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x24Cu), static_cast<int8_t>(a1));
done:
    return c.leave();
}

// ---- src/cod/002febe8.c

// EspAnim_setFramesLeft
template <class Env>
bool f2FEBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t len{};
    int32_t mode{};
    int32_t left{};
    self = static_cast<uint32_t>(c.arg(0));
    len = static_cast<uint16_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(c.u16((self + 0x22Cu))) == 0)
    {
        c.put16((self + 0x22Cu), len);
        goto done;
    }
    left = (sub(static_cast<int32_t>(c.u16((self + 0x22Cu))), static_cast<int32_t>(c.u16((self + 0x224u)))));
    if (((mode == 1) || ((mode == 0) && (left < static_cast<int32_t>(len)))))
    {
        c.put16((self + 0x22Cu), static_cast<uint16_t>((add(static_cast<int32_t>(len), static_cast<int32_t>(c.u16((self + 0x224u)))))));
    }
done:
    return c.leave();
}

// ---- src/cod/002fec30.c

// func_002FEC30
template <class Env>
bool f2FEC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/002ff748.c

// func_002FF748
template <class Env>
bool f2FF748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t o{};
    int32_t mode{};
    int32_t flags{};
    int32_t c_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    o = a0;
    mode = 2;
    if ((c.s32((o + 0x11Cu)) & 0x1000000) == 0)
    {
        mode = 4;
        switch (static_cast<int32_t>(static_cast<int8_t>((add(static_cast<int32_t>(c.u8((o + 0x101u))), 2)))))
        {
            case 0:;
            a1 = 12;
            break;
            case 1:;
            a1 = 11;
            break;
            case 2:;
            a1 = 10;
            break;
            case 3:;
            a1 = 9;
            break;
            case 4:;
            a1 = 8;
            break;
            case 5:;
            mode = 6;
            a1 = 7;
            break;
            case 6:;
            mode = 6;
            a1 = 3;
            break;
        }
    }
    else
    {
        if (a1 >= 1020)
        {
            a1 = 1020;
        }
        if (a1 < 0)
        {
            a1 = 0;
        }
    }
    flags = c.s32((o + 0x11Cu));
    if ((flags & 0x2000) != 0)
    {
        if ((flags & 0x4000) != 0)
        {
            mode = 3;
            a1 = 1;
        }
        else
        {
            mode = 3;
            a1 = 2;
        }
    }
    else
    {
        if ((flags & 0x4000) != 0)
        {
            mode = 3;
            a1 = 5;
        }
    }
    c_ = static_cast<int32_t>(static_cast<int8_t>(c.u8((o + 0x101u))));
    if (c_ >= 3)
    {
        if (c_ == 3)
        {
            mode = 6;
            a1 = 7;
        }
        else
        {
            if (c_ == 4)
            {
                mode = 6;
                a1 = 3;
            }
        }
    }
    c.call(0x31A650u, 0x2FF894u, {I(0x754C80u), I(mode), I(a1), I(static_cast<uint32_t>(a2)), I(static_cast<uint32_t>(a3))}); // func_0031A650
done:
    return c.leave();
}

// ---- src/cod/002ff8a0.c

// func_002FF8A0
template <class Env>
bool f2FF8A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t b{};
    int32_t p2{};
    int32_t p3{};
    int32_t p4{};
    int32_t a{};
    int32_t c_{};
    int32_t d{};
    int32_t k{};
    o = static_cast<uint32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    p2 = static_cast<int32_t>(c.arg(2));
    p3 = static_cast<int32_t>(c.arg(3));
    p4 = static_cast<int32_t>(c.arg(4));
    a = 2;
    if ((c.s32((o + 0x11Cu)) & 0x1000000) == 0)
    {
        k = (add(static_cast<int32_t>(c.u8((o + 0x101u))), 2));
        c_ = static_cast<int32_t>(c.u8((o + 0x101u)));
        a = 4;
        switch (static_cast<int32_t>(static_cast<int8_t>(k)))
        {
            case 0:;
            b = 12;
            break;
            case 1:;
            b = 11;
            break;
            case 2:;
            b = 10;
            break;
            case 3:;
            b = 9;
            break;
            case 4:;
            b = 8;
            break;
            case 5:;
            a = 6;
            b = 7;
            break;
            case 6:;
            a = 6;
            b = 3;
            break;
        }
    }
    else
    {
        if (b >= 1020)
        {
            b = 1020;
        }
        if (b < 0)
        {
            b = 0;
        }
        c_ = static_cast<int32_t>(c.u8((o + 0x101u)));
    }
    d = c.s32((o + 0x11Cu));
    if ((d & 0x2000) != 0)
    {
        if ((d & 0x4000) != 0)
        {
            a = 3;
            b = 1;
        }
        else
        {
            a = 3;
            b = 2;
        }
    }
    else
    {
        if ((d & 0x4000) != 0)
        {
            a = 3;
            b = 5;
        }
    }
    if (static_cast<int32_t>(static_cast<int8_t>(c_)) >= 3)
    {
        if (static_cast<int32_t>(static_cast<int8_t>(c_)) == 3)
        {
            a = 6;
            b = 7;
        }
        else
        {
            if (static_cast<int32_t>(static_cast<int8_t>(c_)) == 4)
            {
                a = 6;
                b = 3;
            }
        }
    }
    if (p4 == 2)
    {
        c.call(0x2FA620u, 0x2FFA0Cu, {I(a), I(b), I(0x3C00)}); // func_002FA620
    }
    c.call(0x31A650u, 0x2FFA28u, {I(0x754C80u), I(a), I(b), I(static_cast<uint32_t>(p2)), I(static_cast<uint32_t>(p3))}); // func_0031A650
    if (p4 == 1)
    {
        c.call(0x2FA620u, 0x2FFA44u, {I(a), I(b), I(0x3C00)}); // func_002FA620
    }
done:
    return c.leave();
}

// ---- src/cod/002ffa68.c

// func_002FFA68
template <class Env>
bool f2FFA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = a0;
    if (r != 0)
    {
        c.call(0x2FBCC8u, 0x2FFA80u, {I(a0)}); // InitObject_2FBCC8
        t1 = static_cast<uint32_t>(c.v0());
        r = t1;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitObjectSetVtable_4E090_2FFA90
template <class Env>
bool f2FFA90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFAACu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44E090u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ffad0.c

// func_002FFAD0
template <class Env>
bool f2FFAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFAECu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44E238u);
        c.putQuad((a0 + 0x2B0u), vf0);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// func_002FFB10
template <class Env>
bool f2FFB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = a0;
    if (r != 0)
    {
        c.call(0x2E3480u, 0x2FFB28u, {I(a0)}); // func_002E3480
        t1 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ffb38.c

// func_002FFB38
template <class Env>
bool f2FFB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFB54u, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44E538u);
        c.putQuad((a0 + 0x2C0u), vf0);
        c.put32((a0 + 0x2B0u), 0);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ffb80.c

// func_002FFB80
template <class Env>
bool f2FFB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFB9Cu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44E640u);
        c.putQuad((a0 + 0x2F0u), vf0);
        c.putQuad((a0 + 0x300u), vf0);
        c.putQuad((a0 + 0x370u), vf0);
        c.putQuad((a0 + 0x380u), vf0);
        c.putQuad((a0 + 0x390u), vf0);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ffbd0.c

// func_002FFBD0
template <class Env>
bool f2FFBD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = a0;
    if (r != 0)
    {
        c.call(0x2E81D8u, 0x2FFBE8u, {I(a0)}); // func_002E81D8
        t1 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002FFBF8
template <class Env>
bool f2FFBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = a0;
    if (r != 0)
    {
        c.call(0x2E9B68u, 0x2FFC10u, {I(a0)}); // func_002E9B68
        t1 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitObjectSetVtable_4E820_2FFC20
template <class Env>
bool f2FFC20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFC3Cu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44E820u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ffbd0.c

// func_002FFC60
template <class Env>
bool f2FFC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = a0;
    if (r != 0)
    {
        c.call(0x2EBF08u, 0x2FFC78u, {I(a0)}); // func_002EBF08
        t1 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitObjectSetVtable_4EA10_2FFC88
template <class Env>
bool f2FFC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFCA4u, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44EA10u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133900.c

// InitObjectSetVtable_4EAB8_2FFCC8
template <class Env>
bool f2FFCC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFCE4u, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44EAB8u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjectSetVtable_4EB70_2FFD08
template <class Env>
bool f2FFD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFD24u, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44EB70u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjectSetVtable_4EC68_2FFD48
template <class Env>
bool f2FFD48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFD64u, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44EC68u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// InitVtablePtrAndClearField_2FFD88
template <class Env>
bool f2FFD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFDA4u, {}); // InitObject_2FBCC8
        c.put32((static_cast<uint32_t>(a0) + 0x2B0u), 0);
        c.put32((static_cast<uint32_t>(a0) + 0xF0u), static_cast<int32_t>(0x44EE38u));
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ffdc8.c

// func_002FFDC8
template <class Env>
bool f2FFDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFDE4u, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44EF08u);
        c.putQuad((a0 + 0x2C0u), vf0);
        c.putQuad((a0 + 0x2E0u), vf0);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133900.c

// InitObjectSetVtable_4EFA0_2FFE10
template <class Env>
bool f2FFE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFE2Cu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44EFA0u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjectSetVtable_4F078_2FFE50
template <class Env>
bool f2FFE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFE6Cu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44F078u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjectSetVtable_4F1C8_2FFE90
template <class Env>
bool f2FFE90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFEACu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44F1C8u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// InitObjectSetVtable_4F270_2FFED0
template <class Env>
bool f2FFED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFEECu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44F270u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fff10.c

// func_002FFF10
template <class Env>
bool f2FFF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFF2Cu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44F308u);
        c.putQuad((a0 + 0x2D0u), vf0);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133900.c

// InitObjectSetVtable_4F3A0_2FFF50
template <class Env>
bool f2FFF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFF6Cu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44F3A0u);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ffbd0.c

// func_002FFF90
template <class Env>
bool f2FFF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = a0;
    if (r != 0)
    {
        c.call(0x2F56C0u, 0x2FFFA8u, {I(a0)}); // Setup_Fields_2B0_2F56C0
        t1 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002FFFB8
template <class Env>
bool f2FFFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = a0;
    if (r != 0)
    {
        c.call(0x2F61C8u, 0x2FFFD0u, {I(a0)}); // Setup_Field_2B0_2F61C8
        t1 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fffe0.c

// func_002FFFE0
template <class Env>
bool f2FFFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        c.call(0x2FBCC8u, 0x2FFFFCu, {I(a0)}); // InitObject_2FBCC8
        c.put32((a0 + 0xF0u), 0x44F598u);
        c.putQuad((a0 + 0x2B0u), vf0);
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode2F[184] = {
    {"func_002F0058", 0x2F0058u, &leafEntry<&f2F0058<kamite::native::RealEnv>>},
    {"esp16__tf", 0x2F0060u, &callEntry<&f2F0060<kamite::native::RealEnv>>},
    {"InitVtblF0_2F00B8", 0x2F00B8u, &callEntry<&f2F00B8<kamite::native::RealEnv>>},
    {"func_002F00E0", 0x2F00E0u, &callEntry<&f2F00E0<kamite::native::RealEnv>>},
    {"EspWobble_step", 0x2F01B8u, &callEntry<&f2F01B8<kamite::native::RealEnv>>},
    {"func_002F02B8", 0x2F02B8u, &callEntry<&f2F02B8<kamite::native::RealEnv>>},
    {"esp18__tf", 0x2F1170u, &callEntry<&f2F1170<kamite::native::RealEnv>>},
    {"InitVtblF0_2F11C8", 0x2F11C8u, &callEntry<&f2F11C8<kamite::native::RealEnv>>},
    {"func_002F11F0", 0x2F11F0u, &callEntry<&f2F11F0<kamite::native::RealEnv>>},
    {"func_002F12B8", 0x2F12B8u, &callEntry<&f2F12B8<kamite::native::RealEnv>>},
    {"func_002F1750", 0x2F1750u, &leafEntry<&f2F1750<kamite::native::RealEnv>>},
    {"func_002F1758", 0x2F1758u, &callEntry<&f2F1758<kamite::native::RealEnv>>},
    {"Obj0000_Get_Byte_D_0061B670", 0x2F1A90u, &leafEntry<&f2F1A90<kamite::native::RealEnv>>},
    {"func_002F1AA0", 0x2F1AA0u, &leafEntry<&f2F1AA0<kamite::native::RealEnv>>},
    {"esp19__tf", 0x2F1AC0u, &callEntry<&f2F1AC0<kamite::native::RealEnv>>},
    {"InitVtblF0_2F1B18", 0x2F1B18u, &callEntry<&f2F1B18<kamite::native::RealEnv>>},
    {"func_002F1B40", 0x2F1B40u, &callEntry<&f2F1B40<kamite::native::RealEnv>>},
    {"func_002F1B60", 0x2F1B60u, &callEntry<&f2F1B60<kamite::native::RealEnv>>},
    {"func_002F1D58", 0x2F1D58u, &callEntry<&f2F1D58<kamite::native::RealEnv>>},
    {"func_002F2250", 0x2F2250u, &callEntry<&f2F2250<kamite::native::RealEnv>>},
    {"func_002F2758", 0x2F2758u, &leafEntry<&f2F2758<kamite::native::RealEnv>>},
    {"HolderObj_destroyOwned", 0x2F27E8u, &callEntry<&f2F27E8<kamite::native::RealEnv>>},
    {"esp20__tf", 0x2F2848u, &callEntry<&f2F2848<kamite::native::RealEnv>>},
    {"func_002F2898", 0x2F2898u, &callEntry<&f2F2898<kamite::native::RealEnv>>},
    {"func_002F29E0", 0x2F29E0u, &callEntry<&f2F29E0<kamite::native::RealEnv>>},
    {"func_002F2A00", 0x2F2A00u, &callEntry<&f2F2A00<kamite::native::RealEnv>>},
    {"esp21__tf", 0x2F2FA0u, &callEntry<&f2F2FA0<kamite::native::RealEnv>>},
    {"InitVtblF0_2F2FF8", 0x2F2FF8u, &callEntry<&f2F2FF8<kamite::native::RealEnv>>},
    {"func_002F3020", 0x2F3020u, &leafEntry<&f2F3020<kamite::native::RealEnv>>},
    {"func_002F3070", 0x2F3070u, &callEntry<&f2F3070<kamite::native::RealEnv>>},
    {"func_002F3090", 0x2F3090u, &callEntry<&f2F3090<kamite::native::RealEnv>>},
    {"func_002F34B0", 0x2F34B0u, &callEntry<&f2F34B0<kamite::native::RealEnv>>},
    {"GetSingleton7864C8_2F3DC0", 0x2F3DC0u, &callEntry<&f2F3DC0<kamite::native::RealEnv>>},
    {"InitVtblF0_2F3E18", 0x2F3E18u, &callEntry<&f2F3E18<kamite::native::RealEnv>>},
    {"esp24__dtor", 0x2F3E40u, &callEntry<&f2F3E40<kamite::native::RealEnv>>},
    {"ReachObj_isWithinReach", 0x2F3E68u, &callEntry<&f2F3E68<kamite::native::RealEnv>>},
    {"func_002F40C0", 0x2F40C0u, &callEntry<&f2F40C0<kamite::native::RealEnv>>},
    {"func_002F4230", 0x2F4230u, &leafEntry<&f2F4230<kamite::native::RealEnv>>},
    {"esp24__tf", 0x2F4238u, &callEntry<&f2F4238<kamite::native::RealEnv>>},
    {"func_002F4290", 0x2F4290u, &callEntry<&f2F4290<kamite::native::RealEnv>>},
    {"cFxModel_setup", 0x2F43E8u, &callEntry<&f2F43E8<kamite::native::RealEnv>>},
    {"cObjBlend_stepBlendAndSync", 0x2F48A8u, &callEntry<&f2F48A8<kamite::native::RealEnv>>},
    {"func_002F4B28", 0x2F4B28u, &leafEntry<&f2F4B28<kamite::native::RealEnv>>},
    {"OwnerObj_destroyOwned2", 0x2F4B30u, &callEntry<&f2F4B30<kamite::native::RealEnv>>},
    {"esp25__tf", 0x2F4B88u, &callEntry<&f2F4B88<kamite::native::RealEnv>>},
    {"ProbeNode_dropToGround", 0x2F4BE0u, &callEntry<&f2F4BE0<kamite::native::RealEnv>>},
    {"func_002F4D28", 0x2F4D28u, &callEntry<&f2F4D28<kamite::native::RealEnv>>},
    {"esp26__tf", 0x2F4D48u, &callEntry<&f2F4D48<kamite::native::RealEnv>>},
    {"InitVtblF0_2F4DA0", 0x2F4DA0u, &callEntry<&f2F4DA0<kamite::native::RealEnv>>},
    {"func_002F4DC8", 0x2F4DC8u, &callEntry<&f2F4DC8<kamite::native::RealEnv>>},
    {"ShakeNode_initFromCfg", 0x2F4EB8u, &callEntry<&f2F4EB8<kamite::native::RealEnv>>},
    {"func_002F5020", 0x2F5020u, &callEntry<&f2F5020<kamite::native::RealEnv>>},
    {"esp29__dtor", 0x2F5328u, &callEntry<&f2F5328<kamite::native::RealEnv>>},
    {"GetSingleton786508_2F5358", 0x2F5358u, &callEntry<&f2F5358<kamite::native::RealEnv>>},
    {"func_002F53A8", 0x2F53A8u, &leafEntry<&f2F53A8<kamite::native::RealEnv>>},
    {"func_002F5448", 0x2F5448u, &callEntry<&f2F5448<kamite::native::RealEnv>>},
    {"LockOn_aimAtTarget", 0x2F5468u, &callEntry<&f2F5468<kamite::native::RealEnv>>},
    {"esp30__tf", 0x2F5508u, &callEntry<&f2F5508<kamite::native::RealEnv>>},
    {"InitObjVtableF3A0_2F5560", 0x2F5560u, &callEntry<&f2F5560<kamite::native::RealEnv>>},
    {"LinkObj_halfSpan", 0x2F5588u, &leafEntry<&f2F5588<kamite::native::RealEnv>>},
    {"Setup_Fields_2B0_2F56C0", 0x2F56C0u, &callEntry<&f2F56C0<kamite::native::RealEnv>>},
    {"cHeapOwner_deletingDtor", 0x2F5730u, &callEntry<&f2F5730<kamite::native::RealEnv>>},
    {"func_002F5788", 0x2F5788u, &callEntry<&f2F5788<kamite::native::RealEnv>>},
    {"esp31__tf", 0x2F6178u, &callEntry<&f2F6178<kamite::native::RealEnv>>},
    {"Setup_Field_2B0_2F61C8", 0x2F61C8u, &callEntry<&f2F61C8<kamite::native::RealEnv>>},
    {"esp32__dtor", 0x2F6230u, &callEntry<&f2F6230<kamite::native::RealEnv>>},
    {"func_002F6258", 0x2F6258u, &callEntry<&f2F6258<kamite::native::RealEnv>>},
    {"cFxPartTrail_setup", 0x2F62F8u, &callEntry<&f2F62F8<kamite::native::RealEnv>>},
    {"func_002F6740", 0x2F6740u, &callEntry<&f2F6740<kamite::native::RealEnv>>},
    {"esp32__tf", 0x2F6AF0u, &callEntry<&f2F6AF0<kamite::native::RealEnv>>},
    {"func_002F6B40", 0x2F6B40u, &callEntry<&f2F6B40<kamite::native::RealEnv>>},
    {"func_002F6BB8", 0x2F6BB8u, &callEntry<&f2F6BB8<kamite::native::RealEnv>>},
    {"esp33__tf", 0x2F6C80u, &callEntry<&f2F6C80<kamite::native::RealEnv>>},
    {"esp33__dtor", 0x2F6CD0u, &callEntry<&f2F6CD0<kamite::native::RealEnv>>},
    {"func_002F6CF8", 0x2F6CF8u, &callEntry<&f2F6CF8<kamite::native::RealEnv>>},
    {"WrapObj_wrapIntoBox", 0x2F6E20u, &callEntry<&f2F6E20<kamite::native::RealEnv>>},
    {"func_002F6F48", 0x2F6F48u, &callEntry<&f2F6F48<kamite::native::RealEnv>>},
    {"GetSingleton786558_2F7090", 0x2F7090u, &callEntry<&f2F7090<kamite::native::RealEnv>>},
    {"InitObjVtableF630_2F70E8", 0x2F70E8u, &callEntry<&f2F70E8<kamite::native::RealEnv>>},
    {"InitObjectFields_2F7110", 0x2F7110u, &callEntry<&f2F7110<kamite::native::RealEnv>>},
    {"esp36__dtor", 0x2F7178u, &callEntry<&f2F7178<kamite::native::RealEnv>>},
    {"func_002F71A0", 0x2F71A0u, &callEntry<&f2F71A0<kamite::native::RealEnv>>},
    {"cFxPartTrail_setupWide", 0x2F7240u, &callEntry<&f2F7240<kamite::native::RealEnv>>},
    {"func_002F7918", 0x2F7918u, &callEntry<&f2F7918<kamite::native::RealEnv>>},
    {"esp36__tf", 0x2F7C88u, &callEntry<&f2F7C88<kamite::native::RealEnv>>},
    {"esp37__ctor", 0x2F7CD8u, &callEntry<&f2F7CD8<kamite::native::RealEnv>>},
    {"BufOwner2_deletingDtor", 0x2F7D88u, &callEntry<&f2F7D88<kamite::native::RealEnv>>},
    {"func_002F7E30", 0x2F7E30u, &callEntry<&f2F7E30<kamite::native::RealEnv>>},
    {"func_002F8570", 0x2F8570u, &callEntry<&f2F8570<kamite::native::RealEnv>>},
    {"func_002F8F30", 0x2F8F30u, &callEntry<&f2F8F30<kamite::native::RealEnv>>},
    {"GetSingleton786578_2F9CE0", 0x2F9CE0u, &callEntry<&f2F9CE0<kamite::native::RealEnv>>},
    {"func_002F9D30", 0x2F9D30u, &leafEntry<&f2F9D30<kamite::native::RealEnv>>},
    {"func_002F9DC8", 0x2F9DC8u, &callEntry<&f2F9DC8<kamite::native::RealEnv>>},
    {"func_002F9E80", 0x2F9E80u, &callEntry<&f2F9E80<kamite::native::RealEnv>>},
    {"esp38__tf", 0x2FA018u, &callEntry<&f2FA018<kamite::native::RealEnv>>},
    {"InitObjVtableF880_2FA070", 0x2FA070u, &callEntry<&f2FA070<kamite::native::RealEnv>>},
    {"EffEventDataRegist", 0x2FA0B0u, &callEntry<&f2FA0B0<kamite::native::RealEnv>>},
    {"EffEventDataRelease", 0x2FA0E8u, &callEntry<&f2FA0E8<kamite::native::RealEnv>>},
    {"EffEventIsCutDataExist", 0x2FA128u, &callEntry<&f2FA128<kamite::native::RealEnv>>},
    {"SetEventCutEffect", 0x2FA158u, &callEntry<&f2FA158<kamite::native::RealEnv>>},
    {"getEventObjPtr", 0x2FA240u, &callEntry<&f2FA240<kamite::native::RealEnv>>},
    {"EffectEventEndProc", 0x2FA310u, &callEntry<&f2FA310<kamite::native::RealEnv>>},
    {"func_002FA350", 0x2FA350u, &leafEntry<&f2FA350<kamite::native::RealEnv>>},
    {"func_002FA3E0", 0x2FA3E0u, &leafEntry<&f2FA3E0<kamite::native::RealEnv>>},
    {"func_002FA470", 0x2FA470u, &loopEntry<&f2FA470<kamite::native::RealEnv>>},
    {"func_002FA4F0", 0x2FA4F0u, &leafEntry<&f2FA4F0<kamite::native::RealEnv>>},
    {"func_002FA620", 0x2FA620u, &callEntry<&f2FA620<kamite::native::RealEnv>>},
    {"InitEspWork", 0x2FAA20u, &callEntry<&f2FAA20<kamite::native::RealEnv>>},
    {"PullEsp", 0x2FAA88u, &callEntry<&f2FAA88<kamite::native::RealEnv>>},
    {"func_002FAB88", 0x2FAB88u, &callEntry<&f2FAB88<kamite::native::RealEnv>>},
    {"func_002FACA8", 0x2FACA8u, &callEntry<&f2FACA8<kamite::native::RealEnv>>},
    {"PushEsp", 0x2FB020u, &leafEntry<&f2FB020<kamite::native::RealEnv>>},
    {"func_002FB060", 0x2FB060u, &leafEntry<&f2FB060<kamite::native::RealEnv>>},
    {"MoveEsp", 0x2FB0E8u, &callEntry<&f2FB0E8<kamite::native::RealEnv>>},
    {"TransEsp", 0x2FB310u, &callEntry<&f2FB310<kamite::native::RealEnv>>},
    {"KillEventEsp", 0x2FB4C0u, &callEntry<&f2FB4C0<kamite::native::RealEnv>>},
    {"ForEachSlotRunHandler", 0x2FB5C0u, &callEntry<&f2FB5C0<kamite::native::RealEnv>>},
    {"Esp_killByGroupNumber", 0x2FB6C8u, &callEntry<&f2FB6C8<kamite::native::RealEnv>>},
    {"Esp_killByGroup", 0x2FB7B0u, &callEntry<&f2FB7B0<kamite::native::RealEnv>>},
    {"Esp_killByGroupPair", 0x2FB898u, &callEntry<&f2FB898<kamite::native::RealEnv>>},
    {"EspAllKill", 0x2FB998u, &callEntry<&f2FB998<kamite::native::RealEnv>>},
    {"func_002FBA60", 0x2FBA60u, &callEntry<&f2FBA60<kamite::native::RealEnv>>},
    {"func_002FBB78", 0x2FBB78u, &callEntry<&f2FBB78<kamite::native::RealEnv>>},
    {"InitObject_2FBCC8", 0x2FBCC8u, &callEntry<&f2FBCC8<kamite::native::RealEnv>>},
    {"InitObjectVtable_2FBD98", 0x2FBD98u, &callEntry<&f2FBD98<kamite::native::RealEnv>>},
    {"espWork__dtor", 0x2FBDD8u, &callEntry<&f2FBDD8<kamite::native::RealEnv>>},
    {"func_002FBE08", 0x2FBE08u, &leafEntry<&f2FBE08<kamite::native::RealEnv>>},
    {"func_002FBE10", 0x2FBE10u, &leafEntry<&f2FBE10<kamite::native::RealEnv>>},
    {"func_002FBE18", 0x2FBE18u, &leafEntry<&f2FBE18<kamite::native::RealEnv>>},
    {"func_002FBE20", 0x2FBE20u, &leafEntry<&f2FBE20<kamite::native::RealEnv>>},
    {"espBase__dtor", 0x2FBE28u, &callEntry<&f2FBE28<kamite::native::RealEnv>>},
    {"UpdateObjByIndexedOp_2FBE50", 0x2FBE50u, &callEntry<&f2FBE50<kamite::native::RealEnv>>},
    {"func_002FBE88", 0x2FBE88u, &callEntry<&f2FBE88<kamite::native::RealEnv>>},
    {"func_002FBEC8", 0x2FBEC8u, &leafEntry<&f2FBEC8<kamite::native::RealEnv>>},
    {"func_002FBED0", 0x2FBED0u, &callEntry<&f2FBED0<kamite::native::RealEnv>>},
    {"func_002FBFB0", 0x2FBFB0u, &callEntry<&f2FBFB0<kamite::native::RealEnv>>},
    {"func_002FC1A0", 0x2FC1A0u, &callEntry<&f2FC1A0<kamite::native::RealEnv>>},
    {"StepObj_advanceFrame", 0x2FC9A8u, &callEntry<&f2FC9A8<kamite::native::RealEnv>>},
    {"EspAnim_step", 0x2FCAC8u, &callEntry<&f2FCAC8<kamite::native::RealEnv>>},
    {"cFxBurst_releaseFromParent", 0x2FCB88u, &callEntry<&f2FCB88<kamite::native::RealEnv>>},
    {"func_002FCD60", 0x2FCD60u, &callEntry<&f2FCD60<kamite::native::RealEnv>>},
    {"EspAnim2_stepLoop", 0x2FCF88u, &callEntry<&f2FCF88<kamite::native::RealEnv>>},
    {"func_002FD078", 0x2FD078u, &callEntry<&f2FD078<kamite::native::RealEnv>>},
    {"func_002FD530", 0x2FD530u, &callEntry<&f2FD530<kamite::native::RealEnv>>},
    {"func_002FD610", 0x2FD610u, &callEntry<&f2FD610<kamite::native::RealEnv>>},
    {"ScaleObj_applyScale", 0x2FDD10u, &leafEntry<&f2FDD10<kamite::native::RealEnv>>},
    {"func_002FDDA8", 0x2FDDA8u, &callEntry<&f2FDDA8<kamite::native::RealEnv>>},
    {"func_002FDE60", 0x2FDE60u, &callEntry<&f2FDE60<kamite::native::RealEnv>>},
    {"func_002FE0D8", 0x2FE0D8u, &callEntry<&f2FE0D8<kamite::native::RealEnv>>},
    {"func_002FE8A0", 0x2FE8A0u, &callEntry<&f2FE8A0<kamite::native::RealEnv>>},
    {"LinkObj_callLockOn", 0x2FEB18u, &callEntry<&f2FEB18<kamite::native::RealEnv>>},
    {"func_002FEB80", 0x2FEB80u, &callEntry<&f2FEB80<kamite::native::RealEnv>>},
    {"Tramp_UpdateObjByIndexedOp_2FBE50_2FEBB8", 0x2FEBB8u, &callEntry<&f2FEBB8<kamite::native::RealEnv>>},
    {"func_002FEBD8", 0x2FEBD8u, &leafEntry<&f2FEBD8<kamite::native::RealEnv>>},
    {"func_002FEBE0", 0x2FEBE0u, &leafEntry<&f2FEBE0<kamite::native::RealEnv>>},
    {"EspAnim_setFramesLeft", 0x2FEBE8u, &leafEntry<&f2FEBE8<kamite::native::RealEnv>>},
    {"func_002FEC30", 0x2FEC30u, &leafEntry<&f2FEC30<kamite::native::RealEnv>>},
    {"func_002FF748", 0x2FF748u, &callEntry<&f2FF748<kamite::native::RealEnv>>},
    {"func_002FF8A0", 0x2FF8A0u, &callEntry<&f2FF8A0<kamite::native::RealEnv>>},
    {"func_002FFA68", 0x2FFA68u, &callEntry<&f2FFA68<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4E090_2FFA90", 0x2FFA90u, &callEntry<&f2FFA90<kamite::native::RealEnv>>},
    {"func_002FFAD0", 0x2FFAD0u, &callEntry<&f2FFAD0<kamite::native::RealEnv>>},
    {"func_002FFB10", 0x2FFB10u, &callEntry<&f2FFB10<kamite::native::RealEnv>>},
    {"func_002FFB38", 0x2FFB38u, &callEntry<&f2FFB38<kamite::native::RealEnv>>},
    {"func_002FFB80", 0x2FFB80u, &callEntry<&f2FFB80<kamite::native::RealEnv>>},
    {"func_002FFBD0", 0x2FFBD0u, &callEntry<&f2FFBD0<kamite::native::RealEnv>>},
    {"func_002FFBF8", 0x2FFBF8u, &callEntry<&f2FFBF8<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4E820_2FFC20", 0x2FFC20u, &callEntry<&f2FFC20<kamite::native::RealEnv>>},
    {"func_002FFC60", 0x2FFC60u, &callEntry<&f2FFC60<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4EA10_2FFC88", 0x2FFC88u, &callEntry<&f2FFC88<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4EAB8_2FFCC8", 0x2FFCC8u, &callEntry<&f2FFCC8<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4EB70_2FFD08", 0x2FFD08u, &callEntry<&f2FFD08<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4EC68_2FFD48", 0x2FFD48u, &callEntry<&f2FFD48<kamite::native::RealEnv>>},
    {"InitVtablePtrAndClearField_2FFD88", 0x2FFD88u, &callEntry<&f2FFD88<kamite::native::RealEnv>>},
    {"func_002FFDC8", 0x2FFDC8u, &callEntry<&f2FFDC8<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4EFA0_2FFE10", 0x2FFE10u, &callEntry<&f2FFE10<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4F078_2FFE50", 0x2FFE50u, &callEntry<&f2FFE50<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4F1C8_2FFE90", 0x2FFE90u, &callEntry<&f2FFE90<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4F270_2FFED0", 0x2FFED0u, &callEntry<&f2FFED0<kamite::native::RealEnv>>},
    {"func_002FFF10", 0x2FFF10u, &callEntry<&f2FFF10<kamite::native::RealEnv>>},
    {"InitObjectSetVtable_4F3A0_2FFF50", 0x2FFF50u, &callEntry<&f2FFF50<kamite::native::RealEnv>>},
    {"func_002FFF90", 0x2FFF90u, &callEntry<&f2FFF90<kamite::native::RealEnv>>},
    {"func_002FFFB8", 0x2FFFB8u, &callEntry<&f2FFFB8<kamite::native::RealEnv>>},
    {"func_002FFFE0", 0x2FFFE0u, &callEntry<&f2FFFE0<kamite::native::RealEnv>>},
};
}
