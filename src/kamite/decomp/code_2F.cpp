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

// ---- ntb/src/esp16.cpp

// esp16::Trans (func_002F0058)
template <class Env>
bool f2F0058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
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

// ---- ntb/src/esp16.cpp

// esp16::~esp16 (InitVtblF0_2F00B8)
template <class Env>
bool f2F00B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EAB8u);
    c.call(0x2FBE28u, 0x2F00D4u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp18.cpp

// esp18::setup (func_002F00E0)
template <class Env>
bool f2F00E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2B0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 0.01f)));
    c.putF((self + 0x2B4u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x140u)), 0.01f)));
    c.putF((self + 0x2D0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x144u)), 0.01f)));
    c.putF((self + 0x2C8u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x148u)), 0.1f)));
    c.putF((self + 0x2CCu), (fmul(c.f32((c.u32((self + 0x110u)) + 0x14Cu)), 0.1f)));
    c.putF((self + 0x2DCu), (fmul(c.f32((c.u32((self + 0x110u)) + 0x150u)), 0.1f)));
    c.put8((self + 0x2E0u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))));
    c.put8((self + 0x2E1u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du))));
    c.put8((self + 0x2E2u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu))));
    if (static_cast<int32_t>(c.u8((self + 0x2E0u))) >= 3)
    {
        c.call(0x2D9F68u, 0x2F0188u, {I(self), I(0x44EB50u), I(static_cast<int32_t>(c.u8((self + 0x2E0u))))}); // printEffErr
    }
    c.putF((self + 0x2B8u), c.f32((self + 0x2B0u)));
    c.putF((self + 0x2BCu), c.f32((self + 0x2B4u)));
    c.putF((self + 0x2D4u), c.f32((self + 0x2D0u)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp18::update (EspWobble_step)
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
    c.call(0x2FBED0u, 0x2F01D0u, {I(self)}); // espBase::update
    if (!feq(c.f32((self + 0x2C8u)), 0.0f))
    {
        c.call(0x1F7EF0u, 0x2F01F0u, {}, {c.f32((self + 0x2C0u))}); // capVu0Sin
        t1 = c.f0();
        c.putF((self + 0x2B8u), (fmul(c.f32((self + 0x2B0u)), t1)));
        c.putF((self + 0x2C0u), fadd(c.f32((self + 0x2C0u)), c.f32((self + 0x2C8u))));
        c.call(0x1F7D48u, 0x2F0214u, {}, {c.f32((self + 0x2C0u))}); // Adjust_theta
        t2 = c.f0();
        c.putF((self + 0x2C0u), t2);
    }
    if (!feq(c.f32((self + 0x2CCu)), 0.0f))
    {
        c.call(0x1F7FB8u, 0x2F0234u, {}, {c.f32((self + 0x2C4u))}); // capVu0Cos
        t3 = c.f0();
        c.putF((self + 0x2BCu), (fmul(c.f32((self + 0x2B4u)), t3)));
        c.putF((self + 0x2C4u), fadd(c.f32((self + 0x2C4u)), c.f32((self + 0x2CCu))));
        c.call(0x1F7D48u, 0x2F0258u, {}, {c.f32((self + 0x2C4u))}); // Adjust_theta
        t4 = c.f0();
        c.putF((self + 0x2C4u), t4);
    }
    if (!feq(c.f32((self + 0x2DCu)), 0.0f))
    {
        c.call(0x1F7FB8u, 0x2F0278u, {}, {c.f32((self + 0x2D8u))}); // capVu0Cos
        t5 = c.f0();
        c.putF((self + 0x2D4u), (fmul(c.f32((self + 0x2D0u)), t5)));
        c.putF((self + 0x2D8u), fadd(c.f32((self + 0x2D8u)), c.f32((self + 0x2DCu))));
        c.call(0x1F7D48u, 0x2F029Cu, {}, {c.f32((self + 0x2D8u))}); // Adjust_theta
        t6 = c.f0();
        c.putF((self + 0x2D8u), t6);
    }
done:
    return c.leave();
}

// esp18::Trans (func_002F02B8)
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
    c.call(0x15B0F0u, 0x2F0348u, {I(0x1D0u)}); // Gp_alloc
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
        c.call(0x2FE8A0u, 0x2F036Cu, {I(self), I(o1)}); // espBase::calcCornerFlat
        z = 1;
    }
    else
    {
        c.call(0x2FE0D8u, 0x2F0380u, {I(self), I(o1)}); // espBase::calcCorner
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
                c.call(0x307118u, 0x2F0490u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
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
        c.call(0x2B6328u, 0x2F0508u, {I(self)}); // cNode::getLocalMatrix
        t10 = static_cast<uint32_t>(c.v0());
        c.call(0x147528u, 0x2F0514u, {I(o4), I(t10)}); // MtxCopy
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
        c.call(0x147528u, 0x2F05C8u, {I(o5), I((c.u32(0x5CAFF0u) + 0x100u))}); // MtxCopy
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
            c.call(0x147528u, 0x2F0600u, {I(o7), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
            c.unset(o8, 0x10u);
            c.call(0x2B6160u, 0x2F0614u, {I(o8), I(self)}); // cNode::getWorldTranslation
            {
                c.call(0x30A2B0u, 0x2F0624u, {I(o8), I(o7), I(o8)}); // sceVu0ApplyMatrix
                t19 = o8;
            }
            c.call(0x2B6328u, 0x2F0630u, {I(self)}); // cNode::getLocalMatrix
            t20 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2F0640u, {I(o6), I(t20)}); // MtxCopy
            c.call(0x147C40u, 0x2F064Cu, {I(o6), I(o8)}); // MtxSetTrans
            c.call(0x147548u, 0x2F065Cu, {I(o5), I(o5), I(o6)}); // MtxMultiply
        }
        else
        {
            if ((c.s32((self + 0x11Cu)) & 0x40000000) != 0)
            {
                c.unset(o9, 0x40u);
                c.unset(o10, 0x40u);
                c.unset(o11, 0x40u);
                c.call(0x147528u, 0x2F0688u, {I(o11), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
                c.unset(o12, 0x10u);
                c.call(0x2B6160u, 0x2F0698u, {I(o12), I(self)}); // cNode::getWorldTranslation
                {
                    c.call(0x30A2B0u, 0x2F06A8u, {I(o12), I(o11), I(o12)}); // sceVu0ApplyMatrix
                    t22 = o12;
                }
                c.call(0x2B6328u, 0x2F06B4u, {I(self)}); // cNode::getLocalMatrix
                t23 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2F06C0u, {I(o10), I(t23)}); // MtxCopy
                o = (c.u32(0x5CAFF0u) + 0x220u);
                {
                    vf4 = c.quad(o);
                    c.putQuad(o13, vf4);
                }
                c.putF((o13 + 0x4u), 0.0f);
                c.call(0x147B60u, 0x2F06ECu, {I(o9), I(o10), I(o13), I8(4u)}); // MtxMulRotVec
                c.call(0x147C40u, 0x2F06FCu, {I(o9), I(o12)}); // MtxSetTrans
                c.call(0x147548u, 0x2F074Cu, {I(o5), I(o5), I(o9)}); // MtxMultiply
            }
            else
            {
                c.unset(o14, 0x40u);
                c.unset(o15, 0x40u);
                c.call(0x2B61B0u, 0x2F0718u, {I(self)}); // cNode::getWorldMatrix
                t25 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2F0724u, {I(o14), I(t25)}); // MtxCopy
                c.call(0x147528u, 0x2F0738u, {I(o15), I(c.u32(0x5CAFF0u))}); // MtxCopy
                c.call(0x147548u, 0x2F074Cu, {I(o5), I(o15), I(o14)}); // MtxMultiply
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
    c.call(0x3002B0u, 0x2F0E04u, {I(self), I(c.u32(o0))}); // espBase::setAlphaReg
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
        c.call(0x2FF8A0u, 0x2F110Cu, {I(self), I(z), I(pPacket), I(0x0u), I(1), I(0)}); // espBase::addOt
        break;
        case 2:;
        c.call(0x2FF8A0u, 0x2F110Cu, {I(self), I(z), I(pPacket), I(0x0u), I(2), I(0)}); // espBase::addOt
        break;
        default:;
        c.call(0x2FF748u, 0x2F1120u, {I(self), I(z), I(pPacket), I(0x0u)}); // espBase::addOt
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

// ---- ntb/src/esp18.cpp

// esp18::~esp18 (InitVtblF0_2F11C8)
template <class Env>
bool f2F11C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EB70u);
    c.call(0x2FBE28u, 0x2F11E4u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp19.cpp

// esp19::setup (func_002F11F0)
template <class Env>
bool f2F11F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    uint32_t t1{};
    uint32_t pEst{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2B0u), static_cast<int32_t>(static_cast<uint8_t>(c.s32((c.u32((self + 0x110u)) + 0x16Cu)))));
    c.put32((self + 0x2B4u), static_cast<int32_t>(static_cast<uint8_t>(c.s32((c.u32((self + 0x110u)) + 0x170u)))));
    c.put32(0x61B674u, c.s32((c.u32((self + 0x110u)) + 0x174u)));
    c.call(0x306030u, 0x2F123Cu, {I(0x7419A0u), I(c.s32((self + 0x2B0u))), I((add(c.s32((self + 0x2B4u)), 1)))}); // espSys::getEst
    t2 = static_cast<uint32_t>(c.v0());
    pEst = t2;
    if (!(pEst != 0))
    {
        c.call(0x2D9F68u, 0x2F12A0u, {I(self), I(0x44EC08u), I(c.s32((self + 0x2B0u))), I(c.s32((self + 0x2B4u)))}); // printEffErr
        result = 0;
        goto done;
    }
    if (c.s32(pEst) != 0x545345)
    {
        c.call(0x2D9F68u, 0x2F12A0u, {I(self), I(0x44EC28u), I(c.s32((self + 0x2B0u))), I(c.s32((self + 0x2B4u)))}); // printEffErr
        result = 0;
        goto done;
    }
    c.put8(0x3C3BB0u, 0u);
    c.putF(0x3C3BB4u, 0.0f);
    c.put32(0x61B674u, 0);
    c.put8(0x61B670u, 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp19::update (func_002F12B8)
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
    c.call(0x2FBED0u, 0x2F12F0u, {I(self)}); // espBase::update
    c.call(0x306030u, 0x2F1308u, {I(0x7419A0u), I(c.s32((self + 0x2B0u))), I((add(c.s32((self + 0x2B4u)), 1)))}); // espSys::getEst
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    if (!(pFile != 0))
    {
        c.call(0x2D9F68u, 0x2F134Cu, {I(self), I(0x44EC08u), I(c.s32((self + 0x2B0u))), I(c.s32((self + 0x2B4u)))}); // printEffErr
        goto done;
    }
    if (c.s32(pFile) != 0x545345)
    {
        c.call(0x2D9F68u, 0x2F134Cu, {I(self), I(0x44EC28u), I(c.s32((self + 0x2B0u))), I(c.s32((self + 0x2B4u)))}); // printEffErr
        goto done;
    }
    c.put8(0x61B670u, 1u);
    pFile = pFile + 4u;
    num = c.s32(pFile);
    pFile = pFile + (static_cast<uint32_t>(3) * 4u);
    pEst = pFile;
    c.unset(o0, 0x10u);
    c.call(0x2B6310u, 0x2F1380u, {I(o0), I(self)}); // cNode::getLocalTranslation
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
            c.call(0x2FAB88u, 0x2F1528u, {I(static_cast<uint32_t>(c.u8((pEst + 0x133u))))}); // PullEspLast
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
                c.call(0x31CFE0u, 0x2F15C4u, {}); // irand
                t10 = static_cast<uint32_t>(c.v0());
                c.put32((self + 0x220u), t10);
                c.put32(sp, c.s32((self + 0x104u)));
                c.put32((sp + 0x8u), static_cast<int32_t>(c.s16((self + 0x23Au))));
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), c.u32((self + 0x220u)));
                c.put32((sp + 0x20u), 0u);
                c.call(0x300EF8u, 0x2F1608u, {I(pEsp), I(0x0u), I(pEst), I(o6), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(c.u32((self + 0x108u))), I(0x0u), I(c.s32((self + 0x10Cu)))}, {}, 5); // espBase::init
                t11 = c.u32((pEsp + 0xF0u)); // the table of espBase
                c.callAt(c.u32((t11 + 0x1Cu)), 0x2F1620u, {I(pEsp + static_cast<uint32_t>(c.s16((t11 + 0x18u)))), I(o6)}); // setup__7espBaseP12tagEFF_PARAM
                t12 = static_cast<int32_t>(c.v0());
                if (!(t12 != 0))
                {
                    c.call(0x2FBE50u, 0x2F1630u, {I(pEsp)}); // espWork::kill
                }
                else
                {
                    c.unset(o7, 0x10u);
                    c.call(0x2B6310u, 0x2F1640u, {I(o7), I(pEsp)}); // cNode::getLocalTranslation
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
                        c.call(0x2B6288u, 0x2F166Cu, {I(pEsp), I(o3)}); // cNode::setLocalTranslation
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
                        c.call(0x2B6288u, 0x2F1704u, {I(pEsp), I(o7)}); // cNode::setLocalTranslation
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

// esp19::Trans (func_002F1750)
template <class Env>
bool f2F1750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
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

// ---- ntb/src/esp19.cpp

// isEsp19Used (Obj0000_Get_Byte_D_0061B670)
template <class Env>
bool f2F1A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t result{};
    result = c.u8(0x61B670u);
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

// ---- ntb/src/esp19.cpp

// esp19::~esp19 (InitVtblF0_2F1B18)
template <class Env>
bool f2F1B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EC68u);
    c.call(0x2FBE28u, 0x2F1B34u, {I(self), I(how)}); // espBase::~espBase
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

// ---- ntb/src/esp20.cpp

// esp20::createModel (func_002F1B60)
template <class Env>
bool f2F1B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x80u; // pModel
    [[maybe_unused]] const uint32_t o1 = sp + 0x84u; // texture
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // param
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x4u);
    c.unset(o1, 0x4u);
    c.call(0x306C78u, 0x2F1B88u, {I(0x741DC8u), I(c.s32((self + 0x2B4u))), I(o0), I(o1)}); // cEspModel::getModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x2D9F68u, 0x2F1BA4u, {I(self), I(0x44ED00u), I(c.s32((self + 0x2B4u)))}); // printEffErr
        result = 0;
        goto done;
    }
    c.call(0x30FA98u, 0x2F1BB4u, {I(0x500u), I(0xFFFFu)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2B0u), t2);
    if (!(c.u32((self + 0x2B0u)) != 0))
    {
        c.call(0x2D9F68u, 0x2F1BD0u, {I(self), I(0x44ED28u)}); // printEffErr
        result = 0;
        goto done;
    }
    t3 = c.u32((self + 0x2B0u));
    t4 = c.u32((t3 + 0x214u)); // the table of cObjTestSet
    c.callAt(c.u32((t4 + 0x44u)), 0x2F1BECu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x40u))))}); // Initialize__11cObjTestSet
    t5 = static_cast<int32_t>(c.v0());
    if (!(t5 != 0))
    {
        c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44ED48u)}); // printEffErr
        c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x2DCu)) >= 3u)
    {
        c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44ED68u)}); // printEffErr
        c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if ((c.u32((self + 0x2DCu)) & 1u) != 0)
    {
        c.call(0x3060B0u, 0x2F1C3Cu, {I(0x7419A0u), I(static_cast<uint32_t>(c.s16((c.u32((self + 0x110u)) + 0x28Cu)))), I(c.s32((self + 0x2E0u)))}); // espSys::getEffT32Addr
        t6 = static_cast<int32_t>(c.v0());
        c.put32(o1, static_cast<uint32_t>(t6));
        if (!(c.u32(o1) != 0))
        {
            c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44ED80u)}); // printEffErr
            c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
            result = 0;
            goto done;
        }
    }
    c.call(0x149738u, 0x2F1C6Cu, {I(c.u32((self + 0x2B0u))), I(c.u32(o0)), I(c.u32(o1)), I8(0u), I8(0u)}); // cModel::setupModel
    t7 = static_cast<int32_t>(c.v0());
    if (!(t7 != 0))
    {
        c.call(0x2D9F68u, 0x2F1C88u, {I(self), I(0x44EDA0u)}); // printEffErr
        c.call(0x312708u, 0x2F1C90u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if (c.u8((self + 0x2E8u)) != 0)
    {
        c.unset(o2, 0x80u);
        {
            {
                c.putF(o2, 1.0f);
                c.putF((o2 + 0x4u), 1.0f);
                c.putF((o2 + 0x8u), 1.0f);
                c.putF((o2 + 0xCu), 1.0f);
            }
            self_2 = (o2 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (o2 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (o2 + 0x30u);
            {
                c.putF(self_4, 1.0f);
                c.putF((self_4 + 0x4u), 1.0f);
                c.putF((self_4 + 0x8u), 1.0f);
                c.putF((self_4 + 0xCu), 1.0f);
            }
            c.putF((o2 + 0x40u), 1.0f);
            c.put32((o2 + 0x44u), 0);
            c.put32((o2 + 0x48u), 0);
            c.put8((o2 + 0x4Cu), (-1));
            c.put8((o2 + 0x4Du), 0u);
            c.put8((o2 + 0x4Eu), 0u);
            c.put8((o2 + 0x4Fu), 0xFFu);
            c.put32((o2 + 0x50u), 0x0u);
            self_5 = (o2 + 0x60u);
            {
                c.putQuad(self_5, vf0);
            }
            c.put16((o2 + 0x70u), 0u);
            c.put16((o2 + 0x72u), 0u);
            c.put8((o2 + 0x74u), 0u);
            c.put32((o2 + 0x78u), 0x0u);
        }
        c.put32((o2 + 0x48u), c.s32((self + 0x104u)));
        c.put8((o2 + 0x74u), c.u8((self + 0x2E8u)));
        c.putF((o2 + 0x40u), c.f32((self + 0x300u)));
        c.call(0x306528u, 0x2F1D44u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(c.u32((self + 0x2B0u))), I(o2), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp20::setup (func_002F1D58)
template <class Env>
bool f2F1D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // pMotion
    uint32_t self{};
    uint32_t pParam{};
    int32_t t1{};
    int32_t result{};
    int32_t otOffset{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint64_t alpha{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    int32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x300u), c.f32((pParam + 0x40u)));
    c.put32((self + 0x2B4u), static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x12Eu))));
    c.put32((self + 0x2DCu), static_cast<uint32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))));
    c.put32((self + 0x2E0u), static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du)))));
    c.put32((self + 0x2B8u), static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu))));
    c.put8((self + 0x2E8u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu))));
    c.putF((self + 0x2ECu), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x190u)))), 0.1f)), 1.0f)));
    c.putF((self + 0x2F0u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x191u)))), 0.1f)), 1.0f)));
    c.putF((self + 0x2F4u), (fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x192u)))), 0.03141593f)));
    c.putF((self + 0x2F8u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x193u)))), 0.005f)), 0.0f)));
    c.putF((self + 0x2BCu), (fmul(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 0.01f)));
    c.putF((self + 0x2C4u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x140u)), 0.01f)));
    c.putF((self + 0x2CCu), (fmul(c.f32((c.u32((self + 0x110u)) + 0x144u)), 0.1f)));
    c.putF((self + 0x2C0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x148u)), 0.01f)));
    c.putF((self + 0x2C8u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x14Cu)), 0.01f)));
    c.putF((self + 0x2D0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x150u)), 0.1f)));
    c.call(0x2F1B60u, 0x2F1E94u, {I(self)}); // esp20::createModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    if (!(c.u32((self + 0x2B0u)) != 0))
    {
        result = 0;
        goto done;
    }
    otOffset = static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x196u)));
    if (otOffset != 0)
    {
        c.put8((c.u32((self + 0x2B0u)) + 0x2B5u), static_cast<int8_t>(otOffset));
    }
    if (c.s8((c.u32((self + 0x110u)) + 0x197u)) != 0)
    {
        t2 = c.u32((self + 0x2B0u));
        c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) | 0x10000u);
        c.put16((c.u32((self + 0x2B0u)) + 0x2AEu), 0x1770);
    }
    c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-1073741825));
    t3 = (c.u32((self + 0x2B0u)) + 0xF0u);
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F1F08u, {I(o0), I(self)}); // cNode::getWorldTranslation
    self_2 = c.u32(t3);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t4 = self_2;
    }
    c.unset(o1, 0x10u);
    c.call(0x2B62E0u, 0x2F1F34u, {I(o1), I(self)}); // cNode::getLocalScale
    c.putF((o1 + 0x8u), c.f32(o1));
    c.call(0x2B61D8u, 0x2F1F48u, {I(self), I(o1)}); // cNode::setLocalScale
    self_3 = (c.u32((self + 0x2B0u)) + 0x110u);
    {
        if (self_3 != o1)
        {
            c.putF(self_3, c.f32(o1));
            c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t5 = self_3;
    }
    c.unset(o2, 0x10u);
    c.call(0x2B60D0u, 0x2F1F7Cu, {I(o2), I(self)}); // cNode::getWorldRotation
    self_4 = (c.u32((self + 0x2B0u)) + 0x100u);
    {
        if (self_4 != o2)
        {
            c.putF(self_4, c.f32(o2));
            c.putF((self_4 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t6 = self_4;
    }
    c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
    c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
    switch (static_cast<int32_t>(c.u8((self + 0x247u))))
    {
        case 0:;
        alpha = UINT64_C(0x8000000044);
        break;
        case 1:;
        alpha = UINT64_C(0x8000000048);
        break;
        case 2:;
        alpha = UINT64_C(0x80000000A1);
        break;
        case 3:;
        alpha = UINT64_C(0x8000000041);
        break;
        case 4:;
        alpha = UINT64_C(0x8000000068);
        break;
        case 5:;
        alpha = UINT64_C(0x80000000A4);
        break;
        case 6:;
        alpha = UINT64_C(0x8000000009);
        break;
        case 7:;
        alpha = UINT64_C(0x8000000042);
        break;
        case 8:;
        alpha = UINT64_C(0x8000000006);
        break;
        default:;
        c.call(0x2D9F68u, 0x2F20C0u, {I(self), I(0x44EDC0u), I(static_cast<int32_t>(c.u8((self + 0x102u)))), I(static_cast<int32_t>(c.u8((self + 0x247u))))}); // printEffErr
        result = 0;
        goto done;
    }
    c.call(0x14D700u, 0x2F20D4u, {I(c.u32((self + 0x2B0u))), I(alpha), I(0)}); // cModel::setAlphaReg
    c.call(0x14D700u, 0x2F20E4u, {I(c.u32((self + 0x2B0u))), I(alpha), I(1)}); // cModel::setAlphaReg
    if ((c.s32((self + 0x11Cu)) & 0x80000) != 0)
    {
        c.call(0x14E778u, 0x2F2108u, {I(c.u32((self + 0x2B0u))), I(UINT64_C(0x51011))}); // cObj::setTestReg
    }
    if ((c.s32((self + 0x11Cu)) & 0x2000) != 0)
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            self_5 = c.u32((self + 0x2B0u));
            {
                c.put32((self_5 + 0x2C0u), 3);
                c.put16((self_5 + 0x2ACu), 1);
            }
        }
        else
        {
            self_6 = c.u32((self + 0x2B0u));
            {
                c.put32((self_6 + 0x2C0u), 3);
                c.put16((self_6 + 0x2ACu), 2);
            }
        }
    }
    else
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            self_7 = c.u32((self + 0x2B0u));
            {
                c.put32((self_7 + 0x2C0u), 3);
                c.put16((self_7 + 0x2ACu), 5);
            }
        }
    }
    if (c.s32((self + 0x2B8u)) != 0)
    {
        t7 = (sub(c.s32((self + 0x2B8u)), 1));
        c.unset(o3, 0x4u);
        c.call(0x306CC8u, 0x2F2170u, {I(0x741DC8u), I(c.s32((self + 0x2B4u))), I(t7), I(o3)}); // cEspModel::getMotion
        t8 = static_cast<int32_t>(c.v0());
        if (!(t8 != 0))
        {
            c.call(0x2D9F68u, 0x2F2188u, {I(self), I(0x44EDE8u)}); // printEffErr
        }
        c.put32((c.u32((self + 0x2B0u)) + 0x4D0u), c.u32(o3));
    }
    if (((((!feq(c.f32((self + 0x2ECu)), 1.0f)) || (!feq(c.f32((self + 0x2F0u)), 1.0f))) || (!feq(c.f32((self + 0x2F4u)), 0.0f))) || (!feq(c.f32((self + 0x2F8u)), 0.0f))))
    {
        c.call(0x14D7D0u, 0x2F2200u, {I(c.u32((self + 0x2B0u)))}); // cModel::setPrgNo
        c.put8((self + 0x2E9u), 1u);
    }
    t9 = c.u32((self + 0x2B0u));
    c.put32((t9 + 0x254u), c.u32((t9 + 0x254u)) | 0x8000000u);
    t10 = c.u32((self + 0x2B0u));
    t11 = c.u32((t10 + 0x214u)); // the table of cObjTestSet
    c.callAt(c.u32((t11 + 0x54u)), 0x2F2234u, {I(t10 + static_cast<uint32_t>(c.s16((t11 + 0x50u))))}); // Move__11cObjTestSet
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp20::update (func_002F2250)
template <class Env>
bool f2F2250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // texMtx
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // toOrigin
    [[maybe_unused]] const uint32_t o5 = sp + 0xA0u; // rot
    [[maybe_unused]] const uint32_t o6 = sp + 0xE0u; // mtx
    [[maybe_unused]] const uint32_t o7 = sp + 0x120u; // scaleMtx
    uint32_t self{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t t5{};
    float rate{};
    float t6{};
    float rate_2{};
    uint8_t t7{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t pMesh{};
    uint32_t t10{};
    float t11{};
    float t12{};
    float t13{};
    float t14{};
    float t15{};
    uint32_t num{};
    int32_t t16{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pOther{};
    uint32_t t17{};
    uint32_t t18{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32((self + 0x2B0u)) != 0))
    {
        c.call(0x2FBE50u, 0x2F228Cu, {I(self)}); // espWork::kill
        goto done;
    }
    c.call(0x2FBED0u, 0x2F229Cu, {I(self)}); // espBase::update
    c.call(0x2FB060u, 0x2F22A4u, {I(self)}); // isEspUsed
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        c.unset(o0, 0x10u);
        c.call(0x2B62E0u, 0x2F22B4u, {I(o0), I(self)}); // cNode::getLocalScale
        c.putF((o0 + 0x8u), c.f32(o0));
        c.call(0x2B61D8u, 0x2F22C8u, {I(self), I(o0)}); // cNode::setLocalScale
        t2 = (c.u32((self + 0x2B0u)) + 0xF0u);
        c.unset(o1, 0x10u);
        c.call(0x2B6160u, 0x2F22DCu, {I(o1), I(self)}); // cNode::getWorldTranslation
        self_2 = c.u32(t2);
        {
            if (self_2 != o1)
            {
                c.putF(self_2, c.f32(o1));
                c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t3 = self_2;
        }
        c.unset(o2, 0x10u);
        c.call(0x2B60D0u, 0x2F2308u, {I(o2), I(self)}); // cNode::getWorldRotation
        self_3 = (c.u32((self + 0x2B0u)) + 0x100u);
        {
            if (self_3 != o2)
            {
                c.putF(self_3, c.f32(o2));
                c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t4 = self_3;
        }
        self_4 = (c.u32((self + 0x2B0u)) + 0x110u);
        {
            if (self_4 != o0)
            {
                c.putF(self_4, c.f32(o0));
                c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t5 = self_4;
        }
        {
            rate_2 = 1.0f;
            if (c.u8((self + 0x24Cu)) != 0)
            {
                rate_2 = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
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
                        c.call(0x307118u, 0x2F23A8u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
                        t8 = static_cast<int32_t>(c.v0());
                        if (t8 == 1)
                        {
                            t7 = 1u;
                            goto end5;
                        }
                    }
                }
                t7 = 0u;
            }
        end5:;
            if (((static_cast<int32_t>(t7) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
            {
                rate_2 = fmul(rate_2, c.f32((c.u32((self + 0x120u)) + 0x8u)));
            }
            t6 = rate_2;
        }
        rate = t6;
        c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
        c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
        t9 = c.u32((self + 0x2B0u));
        c.putF((t9 + 0x24Cu), fmul(c.f32((t9 + 0x24Cu)), rate));
        c.call(0x14B6F8u, 0x2F243Cu, {I(c.u32((self + 0x2B0u))), I(0)}); // cModel::getMeshPtr
        t10 = static_cast<uint32_t>(c.v0());
        pMesh = t10;
        c.putF((pMesh + 0x38Cu), fadd(c.f32((pMesh + 0x38Cu)), c.f32((self + 0x2BCu))));
        c.putF((pMesh + 0x390u), fadd(c.f32((pMesh + 0x390u)), c.f32((self + 0x2C0u))));
        if (!feq(c.f32((self + 0x2CCu)), 0.0f))
        {
            c.call(0x1F7EF0u, 0x2F247Cu, {}, {c.f32((self + 0x2D4u))}); // capVu0Sin
            t11 = c.f0();
            c.putF((pMesh + 0x38Cu), fadd(c.f32((pMesh + 0x38Cu)), (fmul(t11, c.f32((self + 0x2C4u))))));
            c.putF((self + 0x2D4u), fadd(c.f32((self + 0x2D4u)), c.f32((self + 0x2CCu))));
            c.call(0x1F7D48u, 0x2F24A8u, {}, {c.f32((self + 0x2D4u))}); // Adjust_theta
            t12 = c.f0();
            c.putF((self + 0x2D4u), t12);
        }
        if (!feq(c.f32((self + 0x2D0u)), 0.0f))
        {
            c.call(0x1F7FB8u, 0x2F24C8u, {}, {c.f32((self + 0x2D8u))}); // capVu0Cos
            t13 = c.f0();
            c.putF((pMesh + 0x390u), fadd(c.f32((pMesh + 0x390u)), (fmul(t13, c.f32((self + 0x2C8u))))));
            c.putF((self + 0x2D8u), fadd(c.f32((self + 0x2D8u)), c.f32((self + 0x2D0u))));
            c.call(0x1F7D48u, 0x2F24F4u, {}, {c.f32((self + 0x2D8u))}); // Adjust_theta
            t14 = c.f0();
            c.putF((self + 0x2D8u), t14);
        }
        if (flt(2.0f, c.f32((pMesh + 0x38Cu))))
        {
            c.putF((pMesh + 0x38Cu), fsub(c.f32((pMesh + 0x38Cu)), 2.0f));
        }
        if (flt(c.f32((pMesh + 0x38Cu)), (-2.0f)))
        {
            c.putF((pMesh + 0x38Cu), fadd(c.f32((pMesh + 0x38Cu)), 2.0f));
        }
        if (flt(2.0f, c.f32((pMesh + 0x390u))))
        {
            c.putF((pMesh + 0x390u), fsub(c.f32((pMesh + 0x390u)), 2.0f));
        }
        if (flt(c.f32((pMesh + 0x390u)), (-2.0f)))
        {
            c.putF((pMesh + 0x390u), fadd(c.f32((pMesh + 0x390u)), 2.0f));
        }
        c.unset(o3, 0x40u);
        if (static_cast<int32_t>(c.u8((self + 0x2E9u))) == 1)
        {
            if (((!feq(c.f32((self + 0x2F4u)), 0.0f)) || (!feq(c.f32((self + 0x2F8u)), 0.0f))))
            {
                c.putF((self + 0x2F4u), fadd(c.f32((self + 0x2F4u)), c.f32((self + 0x2F8u))));
                c.call(0x1F7D48u, 0x2F25D4u, {}, {c.f32((self + 0x2F4u))}); // Adjust_theta
                t15 = c.f0();
                c.putF((self + 0x2F4u), t15);
                c.unset(o4, 0x40u);
                c.unset(o5, 0x40u);
                c.unset(o6, 0x40u);
                c.call(0x148200u, 0x2F25ECu, {I(o4)}, {(-0.5f), 0.5f}); // MtxInitTrans2D
                c.call(0x1482C0u, 0x2F25FCu, {I(o5)}, {c.f32((self + 0x2F4u))}); // MtxInitRot2D
                c.call(0x148200u, 0x2F2610u, {I(o6)}, {0.5f, (-0.5f)}); // MtxInitTrans2D
                c.call(0x147548u, 0x2F2620u, {I(o6), I(o6), I(o5)}); // MtxMultiply
                c.call(0x147548u, 0x2F2634u, {I(o3), I(o6), I(o4)}); // MtxMultiply
                c.unset(o7, 0x40u);
                c.call(0x148250u, 0x2F2648u, {I(o7)}, {c.f32((self + 0x2ECu)), c.f32((self + 0x2F0u))}); // MtxInitScale2D
                c.call(0x147548u, 0x2F2658u, {I(o3), I(o7), I(o3)}); // MtxMultiply
            }
            else
            {
                c.call(0x148250u, 0x2F2670u, {I(o3)}, {c.f32((self + 0x2ECu)), c.f32((self + 0x2F0u))}); // MtxInitScale2D
            }
            c.putF((o3 + 0x20u), fadd(c.f32((o3 + 0x20u)), c.f32((pMesh + 0x38Cu))));
            c.putF((o3 + 0x24u), fadd(c.f32((o3 + 0x24u)), c.f32((pMesh + 0x390u))));
            c.call(0x1491D0u, 0x2F269Cu, {I(pMesh), I(o3)}); // MESH::setTexMtx
        }
        c.call(0x14B638u, 0x2F26A4u, {I(c.u32((self + 0x2B0u)))}); // cModel::getMeshNum
        t16 = static_cast<int32_t>(c.v0());
        num = static_cast<uint32_t>(t16);
        if (num > 1u)
        {
            i = 1u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < num)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x14B6F8u, 0x2F26D0u, {I(c.u32((self + 0x2B0u))), I(static_cast<int32_t>(i))}); // cModel::getMeshPtr
                    t17 = static_cast<uint32_t>(c.v0());
                    pOther = t17;
                    if (static_cast<int32_t>(c.u8((self + 0x2E9u))) == 1)
                    {
                        c.call(0x1491D0u, 0x2F26E8u, {I(pOther), I(o3)}); // MESH::setTexMtx
                    }
                    else
                    {
                        c.putF((pOther + 0x38Cu), c.f32((pMesh + 0x38Cu)));
                        c.putF((pOther + 0x390u), c.f32((pMesh + 0x390u)));
                    }
                }
                i = i + 1u;
            }
        }
    }
    else
    {
        if (c.u32((self + 0x2B0u)) != 0)
        {
            t18 = c.u32((self + 0x2B0u));
            c.put32((t18 + 0x250u), c.u32((t18 + 0x250u)) | 2u);
        }
    }
done:
    return c.leave();
}

// esp20::Trans (func_002F2758)
template <class Env>
bool f2F2758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.u32((self + 0x2B0u)) != 0) && (c.u32((self + 0x114u)) != 0)))
    {
        if ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0)
        {
            t1 = c.u32((self + 0x2B0u));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
        }
        else
        {
            t2 = c.u32((self + 0x2B0u));
            c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) & 0xFFFFFFFDu);
        }
        if ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 0x8000u) != 0)
        {
            t3 = c.u32((self + 0x2B0u));
            c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) | 0x8000u);
        }
        else
        {
            t4 = c.u32((self + 0x2B0u));
            c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) & 0xFFFF7FFFu);
        }
    }
done:
    return c.leave();
}

// esp20::~esp20 (HolderObj_destroyOwned)
template <class Env>
bool f2F27E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EE38u);
    if (c.u32((self + 0x2B0u)) != 0)
    {
        t1 = c.u32((self + 0x2B0u));
        c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
        c.call(0x312708u, 0x2F2828u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
    }
    c.call(0x2FBE28u, 0x2F2834u, {I(self), I(how)}); // espBase::~espBase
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

// ---- ntb/src/esp21.cpp

// esp21::setup (func_002F2898)
template <class Env>
bool f2F2898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    uint32_t t1{};
    uint32_t self_4{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2D8u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
    c.put32((self + 0x2B0u), c.s32((c.u32((self + 0x110u)) + 0x16Cu)));
    c.put32((self + 0x2B4u), c.s32((c.u32((self + 0x110u)) + 0x170u)));
    if (c.s32((self + 0x2B0u)) >= 3)
    {
        c.call(0x2D9F68u, 0x2F28E0u, {I(self), I(0x44EED0u), I(c.s32((self + 0x2B0u)))}); // printEffErr
        result = 0;
        goto done;
    }
    if (c.s32((self + 0x2B0u)) == 0)
    {
        c.put32((self + 0x2B8u), static_cast<uint32_t>((add(static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))), 1))));
    }
    else
    {
        c.put32((self + 0x2B8u), static_cast<uint32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))));
    }
    c.put8((self + 0x2D0u), static_cast<uint8_t>(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du))) != 0));
    self_2 = (self + 0x2E0u);
    vx = c.f32((c.u32((self + 0x110u)) + 0x148u));
    vy = c.f32((c.u32((self + 0x110u)) + 0x14Cu));
    vz = c.f32((c.u32((self + 0x110u)) + 0x150u));
    {
        c.putF(self_2, vx);
        c.putF((self_2 + 0x4u), vy);
        c.putF((self_2 + 0x8u), vz);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    if (static_cast<int32_t>(c.s8((self + 0x103u))) == (-1))
    {
        c.unset(o0, 0x10u);
        c.call(0x2B6310u, 0x2F2948u, {I(o0), I(self)}); // cNode::getLocalTranslation
        self_3 = (self + 0x2C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t1 = self_3;
        }
    }
    else
    {
        c.unset(o1, 0x10u);
        c.call(0x2B6160u, 0x2F2958u, {I(o1), I(self)}); // cNode::getWorldTranslation
        self_4 = (self + 0x2C0u);
        {
            if (self_4 != o1)
            {
                c.putF(self_4, c.f32(o1));
                c.putF((self_4 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t2 = self_4;
        }
    }
    if (c.u8((self + 0x2D0u)) != 0)
    {
        c.call(0x31D098u, 0x2F298Cu, {I((self + 0x220u))}); // irand
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2D4u), t3);
    }
    if (((c.s32((self + 0x2B0u)) == 1) && (c.u32((self + 0x2B8u)) == 0u)))
    {
        c.call(0x2D9F68u, 0x2F29C0u, {I(self), I(0x44EEE8u), I(c.u32((self + 0x2B8u)))}); // printEffErr
        c.put32((self + 0x2B8u), 1u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp21::update (func_002F29E0)
template <class Env>
bool f2F29E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F29F0u, {I(self)}); // espBase::update
done:
    return c.leave();
}

// esp21::Trans (func_002F2A00)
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
            c.call(0x2B6310u, 0x2F2A58u, {I(o0), I(self)}); // cNode::getLocalTranslation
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
                c.call(0x31D108u, 0x2F2AA8u, {I(o5)}); // fRand1_1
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
                    c.call(0x147728u, 0x2F2B64u, {I(o4), I(o6), I8(0u)}); // MtxInitRotVec
                    c.call(0x31D108u, 0x2F2B6Cu, {I(o5)}); // fRand1_1
                    t2 = c.f0();
                    c.putF((o4 + 0x34u), (fmul(c.f32((self + 0x2D8u)), t2)));
                    if (static_cast<int32_t>(c.u8((self + 0x2D0u))) == 1)
                    {
                        c.call(0x31D108u, 0x2F2B88u, {I(o5)}); // fRand1_1
                        t3 = c.f0();
                        c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t3, 3.1415927f))));
                    }
                    else
                    {
                        c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), step));
                    }
                    c.call(0x1F7D48u, 0x2F2BB0u, {}, {c.f32((o6 + 0x4u))}); // Adjust_theta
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
                    c.call(0x2B6288u, 0x2F2BE8u, {I(self), I(o7)}); // cNode::setLocalTranslation
                    c.call(0x2FEB18u, 0x2F2BF4u, {I(self)}); // espBase::Trans
                }
                i = i + 1u;
            }
            {
                vf4 = c.quad(o0);
                c.putQuad(o8, vf4);
            }
            c.call(0x2B6288u, 0x2F2DF0u, {I(self), I(o8)}); // cNode::setLocalTranslation
        }
        else
        {
            if (c.s32((self + 0x2B4u)) == 1)
            {
                c.unset(o9, 0x10u);
                c.call(0x2B6310u, 0x2F2C20u, {I(o9), I(self)}); // cNode::getLocalTranslation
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
                    c.call(0x31D108u, 0x2F2C6Cu, {I(o14)}); // fRand1_1
                    t6 = c.f0();
                    angle_2 = fadd(angle_2, (fmul(t6, 3.1415927f)));
                }
                c.unset(o15, 0x10u);
                c.unset(o16, 0x10u);
                c.call(0x2B60D0u, 0x2F2C98u, {I(o16), I(self)}); // cNode::getWorldRotation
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
                        c.call(0x147728u, 0x2F2D3Cu, {I(o13), I(o15), I8(0u)}); // MtxInitRotVec
                        c.call(0x31D108u, 0x2F2D44u, {I(o14)}); // fRand1_1
                        t7 = c.f0();
                        c.putF((o13 + 0x34u), (fmul(c.f32((self + 0x2D8u)), t7)));
                        if (static_cast<int32_t>(c.u8((self + 0x2D0u))) == 1)
                        {
                            c.call(0x31D108u, 0x2F2D60u, {I(o14)}); // fRand1_1
                            t8 = c.f0();
                            c.putF((o15 + 0x8u), fadd(c.f32((o15 + 0x8u)), (fmul(t8, 3.1415927f))));
                        }
                        else
                        {
                            c.putF((o15 + 0x8u), fadd(c.f32((o15 + 0x8u)), step_2));
                        }
                        c.call(0x1F7D48u, 0x2F2D88u, {}, {c.f32((o15 + 0x8u))}); // Adjust_theta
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
                        c.call(0x2B6288u, 0x2F2DC0u, {I(self), I(o17)}); // cNode::setLocalTranslation
                        c.call(0x2FEB18u, 0x2F2DCCu, {I(self)}); // espBase::Trans
                    }
                    i_2 = i_2 + 1u;
                }
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o18, vf4);
                }
                c.call(0x2B6288u, 0x2F2DF0u, {I(self), I(o18)}); // cNode::setLocalTranslation
            }
        }
    }
    else
    {
        c.unset(o19, 0x10u);
        c.call(0x2B6310u, 0x2F2E00u, {I(o19), I(self)}); // cNode::getLocalTranslation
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
                c.call(0x2B6288u, 0x2F2F3Cu, {I(self), I(o28)}); // cNode::setLocalTranslation
                c.call(0x2FEB18u, 0x2F2F48u, {I(self)}); // espBase::Trans
            }
            i_3 = i_3 + 1u;
        }
        {
            vf4 = c.quad(o19);
            c.putQuad(o29, vf4);
        }
        c.call(0x2B6288u, 0x2F2F6Cu, {I(self), I(o29)}); // cNode::setLocalTranslation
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

// ---- ntb/src/esp21.cpp

// esp21::~esp21 (InitVtblF0_2F2FF8)
template <class Env>
bool f2F2FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EF08u);
    c.call(0x2FBE28u, 0x2F3014u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp22.cpp

// esp22::setup (func_002F3020)
template <class Env>
bool f2F3020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2B8u), (fadd(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 0.5f)));
    c.putF((self + 0x2BCu), (fsub(0.7f, c.f32((c.u32((self + 0x110u)) + 0x140u)))));
    c.put32((self + 0x2B0u), static_cast<uint32_t>((add(static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))), 1))));
    c.put32((self + 0x2B4u), c.u32((self + 0x220u)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp22::update (func_002F3070)
template <class Env>
bool f2F3070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F3080u, {I(self)}); // espBase::update
done:
    return c.leave();
}

// esp22::Trans (func_002F3090)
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
    c.call(0x2B6310u, 0x2F30DCu, {I(o0), I(self)}); // cNode::getLocalTranslation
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
        c.call(0x101E28u, 0x2F31ACu, {I(o7)}); // cVec::magnitude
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
            c.call(0x31D108u, 0x2F3310u, {I(o2)}); // fRand1_1
            t16 = c.f0();
            c.putF(o1, (fmul(t16, 65535.0f)));
            c.call(0x31D108u, 0x2F3320u, {I(o2)}); // fRand1_1
            t17 = c.f0();
            c.putF((o1 + 0x4u), (fmul(t17, 65535.0f)));
            c.call(0x31D108u, 0x2F3330u, {I(o2)}); // fRand1_1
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
            c.call(0x2B6288u, 0x2F3440u, {I(self), I(o21)}); // cNode::setLocalTranslation
            c.call(0x2F34B0u, 0x2F344Cu, {I(self)}); // esp22::drawOne
        }
        i = i + 1u;
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o22, vf4);
    }
    c.call(0x2B6288u, 0x2F3470u, {I(self), I(o22)}); // cNode::setLocalTranslation
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// esp22::drawOne (func_002F34B0)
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
                c.call(0x307118u, 0x2F3544u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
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
        c.call(0x2B62E0u, 0x2F358Cu, {I(o1), I(self)}); // cNode::getLocalScale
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
        c.call(0x2B61D8u, 0x2F35D8u, {I(self), I(o2)}); // cNode::setLocalScale
    }
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        c.call(0x2FE8A0u, 0x2F35FCu, {I(self), I(0x61B6A0u)}); // espBase::calcCornerFlat
        t9 = static_cast<int32_t>(c.v0());
        z = t9;
    }
    else
    {
        c.call(0x2FE0D8u, 0x2F3614u, {I(self), I(0x61B6A0u)}); // espBase::calcCorner
        t10 = static_cast<int32_t>(c.v0());
        z = t10;
    }
    if (isScaled == 1)
    {
        c.call(0x2B61D8u, 0x2F362Cu, {I(self), I(o0)}); // cNode::setLocalScale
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
                c.call(0x307118u, 0x2F3734u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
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
    c.call(0x15B0F0u, 0x2F3780u, {I(0x140u)}); // Gp_alloc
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
    c.call(0x3002B0u, 0x2F3840u, {I(self), I(pReg)}); // espBase::setAlphaReg
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    c.put64(pReg, UINT64_C(0x0));
    c.put64((pReg + 0x8u), UINT64_C(0x8));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    if (static_cast<int32_t>(c.s8((self + 0x101u))) >= 3)
    {
        type = 2;
    }
    c.call(0x151398u, 0x2F3878u, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(type)}); // cVram::load
    t17 = static_cast<int32_t>(c.v0());
    texNo = t17;
    c.call(0x151368u, 0x2F3888u, {I(0x4664A0u), I(texNo)}); // cVram::getTex0
    t18 = static_cast<uint64_t>(c.v0());
    c.put64(pReg, t18);
    c.put64((pReg + 0x8u), UINT64_C(0x6));
    pReg = pReg + (static_cast<uint32_t>(2) * 8u);
    t19 = ((0x4A4128u + static_cast<uint32_t>(texNo) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
    c.unset(o3, 0x4u);
    c.unset(o4, 0x4u);
    c.call(0x2D5080u, 0x2F38C8u, {I(t19), I(o3), I(o4)}); // getTex0Size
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
    c.call(0x2FF748u, 0x2F3D88u, {I(self), I(z), I(pPacket), I(0x0u)}); // espBase::addOt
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

// ---- ntb/src/esp22.cpp

// esp22::~esp22 (InitVtblF0_2F3E18)
template <class Env>
bool f2F3E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EFA0u);
    c.call(0x2FBE28u, 0x2F3E34u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp24.cpp

// esp24::~esp24 (esp24__dtor)
template <class Env>
bool f2F3E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F078u);
    c.call(0x2FBE28u, 0x2F3E5Cu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// esp24::isCameraNear (ReachObj_isWithinReach)
template <class Env>
bool f2F3E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // camera
    uint32_t self{};
    uint32_t t1{};
    uint32_t o{};
    uint8_t result{};
    float s{};
    uint32_t t2{};
    float s_2{};
    __m128i g3{};
    float t4{};
    float t5{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F3E84u, {I(o0), I(self)}); // cNode::getWorldTranslation
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    if (feq(c.f32((self + 0x2B8u)), 0.0f))
    {
        result = 1u;
        goto done;
    }
    c.putF(o0, fsub(c.f32(o0), c.f32(o1)));
    c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((o1 + 0x4u))));
    c.putF((o0 + 0x8u), fsub(c.f32((o0 + 0x8u)), c.f32((o1 + 0x8u))));
    s = 1e+03f;
    {
        s_2 = s;
        {
            vf4 = c.quad(o0);
            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
            vf5 = hold(_mm_castsi128_ps(g3));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o0, vf4);
        }
        t2 = o0;
    }
    {
        c.call(0x1F7DF8u, 0x2F3F08u, {I(o0)}); // capVu0Length
        t5 = c.f0();
    }
    if (flt(c.f32((self + 0x2B8u)), t5))
    {
        result = 0u;
        goto done;
    }
    result = 1u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// esp24::update (func_002F40C0)
template <class Env>
bool f2F40C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isNew{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint8_t t5{};
    int32_t t6{};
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
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F40D8u, {I(self)}); // espBase::update
    isNew = 0u;
    t2 = static_cast<int32_t>(c.s16((self + 0x2B0u))) == (-1);
    if (t2 != 0)
    {
        c.call(0x2F3E68u, 0x2F40F0u, {I(self)}); // esp24::isCameraNear
        t1 = static_cast<uint8_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        if (static_cast<int32_t>(c.u8((c.u32(0x5CAFF0u) + 0x278u))) != 1)
        {
            isNew = 1u;
        }
        c.put8((c.u32(0x5CAFF0u) + 0x278u), 2u);
    }
    t6 = static_cast<int32_t>(c.s16((self + 0x2B2u))) == (-1);
    if (t6 != 0)
    {
        c.call(0x2F3E68u, 0x2F4128u, {I(self)}); // esp24::isCameraNear
        t5 = static_cast<uint8_t>(c.v0());
        t6 = t5 != 0;
    }
    if ((t6 != 0))
    {
        if (static_cast<int32_t>(c.u8((c.u32(0x5CAFF0u) + 0x264u))) != 1)
        {
            isNew = 1u;
        }
        c.put8((c.u32(0x5CAFF0u) + 0x264u), 2u);
    }
    if (isNew != 0)
    {
        if (static_cast<int32_t>(c.s16((self + 0x2B0u))) == (-1))
        {
            c.putF((c.u32(0x5CAFF0u) + 0x268u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
            c.putF((c.u32(0x5CAFF0u) + 0x26Cu), c.f32((c.u32((self + 0x110u)) + 0x140u)));
            c.putF((c.u32(0x5CAFF0u) + 0x270u), c.f32((c.u32((self + 0x110u)) + 0x144u)));
            c.putF((c.u32(0x5CAFF0u) + 0x274u), c.f32((c.u32((self + 0x110u)) + 0x148u)));
        }
        if (static_cast<int32_t>(c.s16((self + 0x2B2u))) == (-1))
        {
            c.putF((c.u32(0x5CAFF0u) + 0x254u), c.f32((c.u32((self + 0x110u)) + 0x14Cu)));
            c.putF((c.u32(0x5CAFF0u) + 0x258u), c.f32((c.u32((self + 0x110u)) + 0x150u)));
            c.putF((c.u32(0x5CAFF0u) + 0x25Cu), c.f32((c.u32((self + 0x110u)) + 0x154u)));
            c.putF((c.u32(0x5CAFF0u) + 0x260u), c.f32((c.u32((self + 0x110u)) + 0x158u)));
        }
    }
    if (((static_cast<int32_t>(c.s16((self + 0x2B0u))) != (-1)) && (static_cast<int32_t>(c.s16((self + 0x2B2u))) != (-1))))
    {
        c.call(0x2FBE50u, 0x2F4218u, {I(self)}); // espWork::kill
    }
done:
    return c.leave();
}

// esp24::Trans (func_002F4230)
template <class Env>
bool f2F4230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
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

// ---- ntb/src/esp25.cpp

// esp25::createModel (func_002F4290)
template <class Env>
bool f2F4290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x80u; // pModel
    [[maybe_unused]] const uint32_t o1 = sp + 0x84u; // texture
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // param
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    int32_t t4{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x4u);
    c.unset(o1, 0x4u);
    c.call(0x306C78u, 0x2F42B8u, {I(0x741DC8u), I(c.s32((self + 0x2B4u))), I(o0), I(o1)}); // cEspModel::getModel
    t1 = static_cast<int32_t>(c.v0());
    t3 = !(t1 != 0);
    if (t3 == 0)
    {
        c.call(0x30FA98u, 0x2F42C8u, {I(0x500u), I(0xFFFFu)}); // CreateObj
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2B0u), t2);
        t3 = !(c.u32((self + 0x2B0u)) != 0);
    }
    if ((t3 != 0))
    {
        c.call(0x2D9F68u, 0x2F42E0u, {I(self), I(0x44F110u)}); // printEffErr
        result = 0;
        goto done;
    }
    c.call(0x149738u, 0x2F4300u, {I(c.u32((self + 0x2B0u))), I(c.u32(o0)), I(c.u32(o1)), I8(0u), I8(0u)}); // cModel::setupModel
    t4 = static_cast<int32_t>(c.v0());
    if (!(t4 != 0))
    {
        c.call(0x2D9F68u, 0x2F4318u, {I(self), I(0x44F130u)}); // printEffErr
        c.call(0x312708u, 0x2F4320u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    if (c.u8((self + 0x2DCu)) != 0)
    {
        c.unset(o2, 0x80u);
        {
            {
                c.putF(o2, 1.0f);
                c.putF((o2 + 0x4u), 1.0f);
                c.putF((o2 + 0x8u), 1.0f);
                c.putF((o2 + 0xCu), 1.0f);
            }
            self_2 = (o2 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (o2 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (o2 + 0x30u);
            {
                c.putF(self_4, 1.0f);
                c.putF((self_4 + 0x4u), 1.0f);
                c.putF((self_4 + 0x8u), 1.0f);
                c.putF((self_4 + 0xCu), 1.0f);
            }
            c.putF((o2 + 0x40u), 1.0f);
            c.put32((o2 + 0x44u), 0);
            c.put32((o2 + 0x48u), 0);
            c.put8((o2 + 0x4Cu), (-1));
            c.put8((o2 + 0x4Du), 0u);
            c.put8((o2 + 0x4Eu), 0u);
            c.put8((o2 + 0x4Fu), 0xFFu);
            c.put32((o2 + 0x50u), 0x0u);
            self_5 = (o2 + 0x60u);
            {
                c.putQuad(self_5, vf0);
            }
            c.put16((o2 + 0x70u), 0u);
            c.put16((o2 + 0x72u), 0u);
            c.put8((o2 + 0x74u), 0u);
            c.put32((o2 + 0x78u), 0x0u);
        }
        c.put32((o2 + 0x48u), c.s32((self + 0x104u)));
        c.put8((o2 + 0x74u), c.u8((self + 0x2DCu)));
        c.putF((o2 + 0x40u), c.f32((self + 0x2E0u)));
        c.call(0x306528u, 0x2F43D4u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(c.u32((self + 0x2B0u))), I(o2), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp25::setup (cFxModel_setup)
template <class Env>
bool f2F43E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // pMotion
    uint32_t self{};
    uint32_t pParam{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t t5{};
    uint64_t alpha{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    int32_t t6{};
    int32_t t7{};
    float rate{};
    float t8{};
    uint32_t lastFrame{};
    float frame{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2E0u), c.f32((pParam + 0x40u)));
    c.put32((self + 0x2B4u), static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x12Eu))));
    c.put32((self + 0x2B8u), static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu))));
    c.put8((self + 0x2DCu), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu))));
    c.call(0x2F4290u, 0x2F4424u, {I(self)}); // esp25::createModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-1073741825));
    t2 = (c.u32((self + 0x2B0u)) + 0xF0u);
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F4454u, {I(o0), I(self)}); // cNode::getWorldTranslation
    self_2 = c.u32(t2);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.unset(o1, 0x10u);
    c.call(0x2B62E0u, 0x2F4480u, {I(o1), I(self)}); // cNode::getLocalScale
    c.putF((o1 + 0x8u), c.f32(o1));
    c.call(0x2B61D8u, 0x2F4494u, {I(self), I(o1)}); // cNode::setLocalScale
    self_3 = (c.u32((self + 0x2B0u)) + 0x110u);
    {
        if (self_3 != o1)
        {
            c.putF(self_3, c.f32(o1));
            c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t4 = self_3;
    }
    c.unset(o2, 0x10u);
    c.call(0x2B60D0u, 0x2F44C8u, {I(o2), I(self)}); // cNode::getWorldRotation
    self_4 = (c.u32((self + 0x2B0u)) + 0x100u);
    {
        if (self_4 != o2)
        {
            c.putF(self_4, c.f32(o2));
            c.putF((self_4 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t5 = self_4;
    }
    c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
    c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
    switch (static_cast<int32_t>(c.u8((self + 0x247u))))
    {
        case 0:;
        alpha = UINT64_C(0x8000000044);
        break;
        case 1:;
        alpha = UINT64_C(0x8000000048);
        break;
        case 2:;
        alpha = UINT64_C(0x80000000A1);
        break;
        case 3:;
        alpha = UINT64_C(0x8000000041);
        break;
        case 4:;
        alpha = UINT64_C(0x8000000068);
        break;
        case 5:;
        alpha = UINT64_C(0x80000000A4);
        break;
        case 6:;
        alpha = UINT64_C(0x8000000009);
        break;
        case 7:;
        alpha = UINT64_C(0x8000000042);
        break;
        case 8:;
        alpha = UINT64_C(0x8000000006);
        break;
        default:;
        c.call(0x2D9F68u, 0x2F460Cu, {I(self), I(0x44F150u), I(static_cast<int32_t>(c.u8((self + 0x102u)))), I(static_cast<int32_t>(c.u8((self + 0x247u))))}); // printEffErr
        result = 0;
        goto done;
    }
    c.call(0x14D700u, 0x2F4620u, {I(c.u32((self + 0x2B0u))), I(alpha), I(0)}); // cModel::setAlphaReg
    c.call(0x14D700u, 0x2F4630u, {I(c.u32((self + 0x2B0u))), I(alpha), I(1)}); // cModel::setAlphaReg
    if ((c.s32((self + 0x11Cu)) & 0x80000) != 0)
    {
        c.call(0x14E778u, 0x2F4654u, {I(c.u32((self + 0x2B0u))), I(UINT64_C(0x51011))}); // cObj::setTestReg
    }
    if ((c.s32((self + 0x11Cu)) & 0x2000) != 0)
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            self_5 = c.u32((self + 0x2B0u));
            {
                c.put32((self_5 + 0x2C0u), 3);
                c.put16((self_5 + 0x2ACu), 1);
            }
        }
        else
        {
            self_6 = c.u32((self + 0x2B0u));
            {
                c.put32((self_6 + 0x2C0u), 3);
                c.put16((self_6 + 0x2ACu), 2);
            }
        }
    }
    else
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            self_7 = c.u32((self + 0x2B0u));
            {
                c.put32((self_7 + 0x2C0u), 3);
                c.put16((self_7 + 0x2ACu), 5);
            }
        }
    }
    if (c.s32((self + 0x2B8u)) != 0)
    {
        t6 = (sub(c.s32((self + 0x2B8u)), 1));
        c.unset(o3, 0x4u);
        c.call(0x306CC8u, 0x2F46BCu, {I(0x741DC8u), I(c.s32((self + 0x2B4u))), I(t6), I(o3)}); // cEspModel::getMotion
        t7 = static_cast<int32_t>(c.v0());
        if (!(t7 != 0))
        {
            c.call(0x2D9F68u, 0x2F46D4u, {I(self), I(0x44F178u)}); // printEffErr
        }
        c.put32((c.u32((self + 0x2B0u)) + 0x4D0u), c.u32(o3));
        c.put8((c.u32((self + 0x2B0u)) + 0x4D4u), 1u);
    }
    rate = 1.0f;
    if (c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) != 0)
    {
        rate = (fdiv(1.0f, toFloat(static_cast<int32_t>(c.u16((c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) + 0x4u))))));
    }
    c.putF((self + 0x2C0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), rate)));
    c.putF((self + 0x2C4u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x140u)), rate)), 0.1f)));
    c.putF((self + 0x2C8u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x144u)), rate)));
    c.putF((self + 0x2CCu), (fmul(c.f32((c.u32((self + 0x110u)) + 0x148u)), rate)));
    c.putF((self + 0x2D0u), (fmul((fmul(c.f32((c.u32((self + 0x110u)) + 0x14Cu)), rate)), 0.1f)));
    c.putF((self + 0x2D4u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x150u)), rate)));
    c.call(0x31D108u, 0x2F4780u, {I((self + 0x220u))}); // fRand1_1
    t8 = c.f0();
    c.putF((self + 0x2D8u), (fadd(c.f32((self + 0x2C8u)), (fmul(c.f32((self + 0x2D4u)), t8)))));
    c.putF((self + 0x2C0u), fadd(c.f32((self + 0x2C0u)), c.f32((self + 0x2CCu))));
    c.putF((self + 0x2C4u), fadd(c.f32((self + 0x2C4u)), c.f32((self + 0x2D0u))));
    lastFrame = 0u;
    if (c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) != 0)
    {
        lastFrame = static_cast<uint32_t>((sub(static_cast<int32_t>(c.u16((c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) + 0x4u))), 1)));
    }
    frame = (fmul(unsignedToFloat(lastFrame), c.f32((self + 0x2D8u))));
    if (flt(1.0f, c.f32((self + 0x2D8u))))
    {
        c.putF((self + 0x2D8u), 1.0f);
    }
    if (flt(c.f32((self + 0x2D8u)), 0.0f))
    {
        c.putF((self + 0x2D8u), 0.0f);
    }
    c.call(0x157568u, 0x2F4858u, {I(c.u32((self + 0x2B0u))), I(c.u32((c.u32((self + 0x2B0u)) + 0x4D0u))), I(0u), I(0u), I16(0u)}, {0.0f, frame}); // setMotionInfo
    c.call(0x157C18u, 0x2F4860u, {I(c.u32((self + 0x2B0u)))}); // moveMotion
    t9 = c.u32((self + 0x2B0u));
    c.put32((t9 + 0x254u), c.u32((t9 + 0x254u)) | 0x8000000u);
    t10 = c.u32((self + 0x2B0u));
    t11 = c.u32((t10 + 0x214u)); // the table of cObjTestSet
    c.callAt(c.u32((t11 + 0x54u)), 0x2F488Cu, {I(t10 + static_cast<uint32_t>(c.s16((t11 + 0x50u))))}); // Move__11cObjTestSet
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp25::update (cObjBlend_stepBlendAndSync)
template <class Env>
bool f2F48A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rot
    uint32_t self{};
    uint32_t lastFrame{};
    float frame{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t t4{};
    float t5{};
    float rate{};
    uint8_t t6{};
    int32_t t7{};
    uint32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F48C4u, {I(self)}); // espBase::update
    lastFrame = 0u;
    c.putF((self + 0x2D8u), fadd(c.f32((self + 0x2D8u)), c.f32((self + 0x2C0u))));
    c.putF((self + 0x2C0u), fadd(c.f32((self + 0x2C0u)), c.f32((self + 0x2C4u))));
    if (flt(1.0f, c.f32((self + 0x2D8u))))
    {
        c.putF((self + 0x2D8u), 1.0f);
    }
    if (flt(c.f32((self + 0x2D8u)), 0.0f))
    {
        c.putF((self + 0x2D8u), 0.0f);
    }
    if (c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) != 0)
    {
        lastFrame = static_cast<uint32_t>((sub(static_cast<int32_t>(c.u16((c.u32((c.u32((self + 0x2B0u)) + 0x4D0u)) + 0x4u))), 1)));
    }
    frame = (fmul(unsignedToFloat(lastFrame), c.f32((self + 0x2D8u))));
    c.call(0x157568u, 0x2F4984u, {I(c.u32((self + 0x2B0u))), I(c.u32((c.u32((self + 0x2B0u)) + 0x4D0u))), I(0u), I(0u), I16(0u)}, {0.0f, frame}); // setMotionInfo
    c.call(0x157C18u, 0x2F498Cu, {I(c.u32((self + 0x2B0u)))}); // moveMotion
    t1 = (c.u32((self + 0x2B0u)) + 0xF0u);
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F499Cu, {I(o0), I(self)}); // cNode::getWorldTranslation
    self_2 = c.u32(t1);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t2 = self_2;
    }
    c.unset(o1, 0x10u);
    c.call(0x2B62E0u, 0x2F49C8u, {I(o1), I(self)}); // cNode::getLocalScale
    c.putF((o1 + 0x8u), c.f32(o1));
    c.call(0x2B61D8u, 0x2F49DCu, {I(self), I(o1)}); // cNode::setLocalScale
    c.unset(o2, 0x10u);
    c.call(0x2B60D0u, 0x2F49ECu, {I(o2), I(self)}); // cNode::getWorldRotation
    self_3 = (c.u32((self + 0x2B0u)) + 0x100u);
    {
        if (self_3 != o2)
        {
            c.putF(self_3, c.f32(o2));
            c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t3 = self_3;
    }
    self_4 = (c.u32((self + 0x2B0u)) + 0x110u);
    {
        if (self_4 != o1)
        {
            c.putF(self_4, c.f32(o1));
            c.putF((self_4 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t4 = self_4;
    }
    c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
    c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
    {
        rate = 1.0f;
        if (c.u8((self + 0x24Cu)) != 0)
        {
            rate = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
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
                    c.call(0x307118u, 0x2F4ABCu, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
                    t7 = static_cast<int32_t>(c.v0());
                    if (t7 == 1)
                    {
                        t6 = 1u;
                        goto end5;
                    }
                }
            }
            t6 = 0u;
        }
    end5:;
        if (((static_cast<int32_t>(t6) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
        {
            rate = fmul(rate, c.f32((c.u32((self + 0x120u)) + 0x8u)));
        }
        t5 = rate;
    }
    t8 = c.u32((self + 0x2B0u));
    c.putF((t8 + 0x24Cu), fmul(c.f32((t8 + 0x24Cu)), t5));
done:
    return c.leave();
}

// esp25::Trans (func_002F4B28)
template <class Env>
bool f2F4B28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// esp25::~esp25 (OwnerObj_destroyOwned2)
template <class Env>
bool f2F4B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F1C8u);
    if (c.u32((self + 0x2B0u)) != 0)
    {
        c.call(0x312708u, 0x2F4B64u, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
    }
    c.call(0x2FBE28u, 0x2F4B70u, {I(self), I(how)}); // espBase::~espBase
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

// ---- ntb/src/esp26.cpp

// esp26::setup (ProbeNode_dropToGround)
template <class Env>
bool f2F4BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // to
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // ground
    uint32_t self{};
    uint32_t pParam{};
    float depth{};
    float param{};
    float usual{};
    float t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    param = c.f32((c.u32((self + 0x110u)) + 0x144u));
    usual = 1e+01f;
    {
        if (feq(param, 0.0f))
        {
            t1 = usual;
            goto end1;
        }
        t1 = param;
    }
end1:;
    depth = t1;
    t2 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t2 + 0x54u)), 0x2F4C38u, {I(self + static_cast<uint32_t>(c.s16((t2 + 0x50u))))}); // leaveParent__7espBase
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F4C44u, {I(o0), I(self)}); // cNode::getWorldTranslation
    {
        vf4 = c.quad(o0);
        c.putQuad(o1, vf4);
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o2, vf4);
    }
    {
        c.putQuad(o3, vf0);
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
    c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), (fadd(depth, 1.0f))));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2F4CC0u, {I(o1), I(o2), I(o3), I(0x0u), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 1)
    {
        c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), c.f32((c.u32((self + 0x110u)) + 0x140u))));
    }
    else
    {
        {
            if (o3 != o0)
            {
                c.putF(o3, c.f32(o0));
                c.putF((o3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((o3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t4 = o3;
        }
    }
    c.call(0x2B6288u, 0x2F4D04u, {I(self), I(o3)}); // cNode::setLocalTranslation
    result = 1;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// esp26::update (func_002F4D28)
template <class Env>
bool f2F4D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F4D38u, {I(self)}); // espBase::update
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

// ---- ntb/src/esp26.cpp

// esp26::~esp26 (InitVtblF0_2F4DA0)
template <class Env>
bool f2F4DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F270u);
    c.call(0x2FBE28u, 0x2F4DBCu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp29.cpp

// esp29::getTargetPos (func_002F4DC8)
template <class Env>
bool f2F4DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x60u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t6{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (c.u32((self + 0x2C0u)) != 0)
    {
        c.unset(o0, 0x40u);
        self_2 = c.u32((self + 0x2C0u));
        no = static_cast<int32_t>(c.u8((self + 0x2BFu)));
        c.put32(o1, no);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end2;
            }
            t1 = 0x0u;
        }
    end2:;
        c.call(0x147528u, 0x2F4E34u, {I(o0), I((t1 + 0x80u))}); // MtxCopy
        t4 = pos;
        c.unset(o4, 0x10u);
        v = (self + 0x2D0u);
        {
            o = v;
            {
                vf4 = c.quad(o);
                c.putQuad(o5, vf4);
            }
            {
                c.call(0x30A2B0u, 0x2F4E54u, {I(o5), I(o0), I(o5)}); // sceVu0ApplyMatrix
                t3 = o5;
            }
            {
                vf4 = c.quad(t3);
                c.putQuad(o4, vf4);
            }
        }
        {
            if (t4 != o4)
            {
                c.putF(t4, c.f32(o4));
                c.putF((t4 + 0x4u), c.f32((o4 + 0x4u)));
                c.putF((t4 + 0x8u), c.f32((o4 + 0x8u)));
            }
            t5 = t4;
        }
    }
    else
    {
        self_3 = pos;
        o_2 = (self + 0x2D0u);
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t6 = self_3;
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// esp29::setup (ShakeNode_initFromCfg)
template <class Env>
bool f2F4EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int8_t range{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put16((self + 0x2BCu), static_cast<int16_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))));
    range = c.s8((c.u32((self + 0x110u)) + 0x18Du));
    if (range != 0)
    {
        c.call(0x31CFE0u, 0x2F4F00u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        c.put16((self + 0x2BCu), static_cast<int16_t>(static_cast<uint32_t>(c.s16((self + 0x2BCu))) - (remainder(t1, static_cast<uint32_t>(range)))));
        if (static_cast<int32_t>(c.s16((self + 0x2BCu))) <= 0)
        {
            c.put16((self + 0x2BCu), 0);
        }
    }
    c.put8((self + 0x2BEu), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu))));
    c.putF((self + 0x2B4u), (fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu)))), 0.025f)));
    c.putF((self + 0x2B8u), (fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x190u)))), 0.5f)));
    c.put8((self + 0x2E0u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x197u))));
    if (c.u32((pParam + 0x50u)) != 0)
    {
        c.put32((self + 0x2C0u), c.u32((pParam + 0x50u)));
        c.put8((self + 0x2BFu), c.u8((pParam + 0x4Eu)));
        self_2 = (self + 0x2D0u);
        o = (pParam + 0x60u);
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t2 = self_2;
        }
    }
    else
    {
        if (((c.u32((self + 0x114u)) != 0) && (static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0xBEu))) >= 0)))
        {
            c.put32((self + 0x2C0u), c.u32((self + 0x114u)));
            c.put8((self + 0x2BFu), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0xBEu))));
        }
        c.putF((self + 0x2D0u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
        c.putF((self + 0x2D4u), c.f32((c.u32((self + 0x110u)) + 0x140u)));
        c.putF((self + 0x2D8u), c.f32((c.u32((self + 0x110u)) + 0x144u)));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp29::update (func_002F5020)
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
        c.call(0x2F4DC8u, 0x2F5064u, {I(self), I(o0)}); // esp29::getTargetPos
        c.unset(o1, 0x10u);
        c.call(0x2B6310u, 0x2F5074u, {I(o1), I(self)}); // cNode::getLocalTranslation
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
            c.call(0x1F7DF8u, 0x2F50A0u, {I(o2)}); // capVu0Length
            t2 = c.f0();
        }
        c.putF((self + 0x2B0u), t2);
    }
    c.call(0x2FBED0u, 0x2F50ACu, {I(self)}); // espBase::update
    if (static_cast<int32_t>(c.s16((self + 0x2BCu))) < static_cast<int32_t>(c.s16((self + 0x22Eu))))
    {
        {
            c.putQuad(o4, vf0);
        }
        c.call(0x2F4DC8u, 0x2F50D0u, {I(self), I(o4)}); // esp29::getTargetPos
        c.put16((self + 0x2BCu), static_cast<int16_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))));
        {
            c.putQuad(o5, vf0);
        }
        c.unset(o6, 0x10u);
        c.call(0x2B6310u, 0x2F50F0u, {I(o6), I(self)}); // cNode::getLocalTranslation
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
            c.call(0x101E28u, 0x2F51A8u, {I(o9)}); // cVec::magnitude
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
        c.call(0x2B6288u, 0x2F5300u, {I(self), I(o6)}); // cNode::setLocalTranslation
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// esp29::~esp29 (esp29__dtor)
template <class Env>
bool f2F5328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F308u);
    c.call(0x2FBE28u, 0x2F5344u, {I(self), I(how)}); // espBase::~espBase
done:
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

// ---- ntb/src/esp30.cpp

// esp30::setup (func_002F53A8)
template <class Env>
bool f2F53A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_3{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2B0u), static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))));
    if (!(c.u32((self + 0x114u)) != 0))
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0xBEu))) < 0)
    {
        result = 0;
        goto done;
    }
    self_2 = c.u32((self + 0x114u));
    no = static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0xBEu)));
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
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    self_3 = c.u32((self + 0x114u));
    no_2 = c.s32((self + 0x2B0u));
    c.put32(o0, no_2);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end3;
        }
        t3 = 0x0u;
    }
end3:;
    result = static_cast<int32_t>(static_cast<uint8_t>(t3 != 0x0u));
done:
    c.returnI(result);
    return c.leave();
}

// esp30::update (func_002F5448)
template <class Env>
bool f2F5448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2F5458u, {I(self)}); // espBase::update
done:
    return c.leave();
}

// esp30::Trans (LockOn_aimAtTarget)
template <class Env>
bool f2F5468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // middle
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F548Cu, {I(o0), I(self)}); // cNode::getWorldTranslation
    c.unset(o1, 0x10u);
    c.unset(o2, 0x10u);
    c.call(0x2F5588u, 0x2F549Cu, {I(o2), I(self)}); // esp30::getHalfWay
    c.unset(o3, 0x10u);
    c.call(0x2B6160u, 0x2F54ACu, {I(o3), I(self)}); // cNode::getWorldTranslation
    {
        {
            vf4 = c.quad(o2);
            c.putQuad(o4, vf4);
        }
        {
            vf4 = c.quad(o4);
            vf5 = c.quad(o3);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o4, vf4);
            t1 = o4;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o1, vf4);
        }
    }
    c.call(0x2B5FC8u, 0x2F54DCu, {I(self), I(o1)}); // cNode::setWorldTranslation
    c.call(0x2FEB18u, 0x2F54E4u, {I(self)}); // espBase::Trans
    c.call(0x2B5FC8u, 0x2F54F0u, {I(self), I(o0)}); // cNode::setWorldTranslation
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

// ---- ntb/src/esp30.cpp

// esp30::~esp30 (InitObjVtableF3A0_2F5560)
template <class Env>
bool f2F5560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F3A0u);
    c.call(0x2FBE28u, 0x2F557Cu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// esp30::getHalfWay (LinkObj_halfSpan)
template <class Env>
bool f2F5588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // half
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x24u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x28u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // to
    [[maybe_unused]] const uint32_t o6 = sp + 0x24u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x28u; // a temporary
    uint32_t value{};
    uint32_t self{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t self_4{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    {
        vf4 = c.quad(0x747B00u);
        c.putQuad(o0, vf4);
    }
    c.unset(o1, 0x10u);
    self_2 = c.u32((self + 0x114u));
    no = static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0xBEu)));
    c.put32(o2, no);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o3)) && (c.s32(o2) < c.s32(o4))));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end2;
        }
        t1 = 0x0u;
    }
end2:;
    {
        vx = c.f32((t1 + 0xB0u));
        vy = c.f32((t1 + 0xB4u));
        vz = c.f32((t1 + 0xB8u));
        {
            c.putF(o1, vx);
            c.putF((o1 + 0x4u), vy);
            c.putF((o1 + 0x8u), vz);
            c.putF((o1 + 0xCu), 1.0f);
        }
    }
    c.unset(o5, 0x10u);
    self_3 = c.u32((self + 0x114u));
    no_2 = c.s32((self + 0x2B0u));
    c.put32(o2, no_2);
    {
        c.put32(o6, 0);
        c.put32(o7, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o6)) && (c.s32(o2) < c.s32(o7))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end6;
        }
        t3 = 0x0u;
    }
end6:;
    {
        vx_2 = c.f32((t3 + 0xB0u));
        vy_2 = c.f32((t3 + 0xB4u));
        vz_2 = c.f32((t3 + 0xB8u));
        {
            c.putF(o5, vx_2);
            c.putF((o5 + 0x4u), vy_2);
            c.putF((o5 + 0x8u), vz_2);
            c.putF((o5 + 0xCu), 1.0f);
        }
    }
    vx_3 = (fmul((fsub(c.f32(o5), c.f32(o1))), 0.5f));
    vy_3 = (fmul((fsub(c.f32((o5 + 0x4u)), c.f32((o1 + 0x4u)))), 0.5f));
    vz_3 = (fmul((fsub(c.f32((o5 + 0x8u)), c.f32((o1 + 0x8u)))), 0.5f));
    {
        c.putF(o0, vx_3);
        c.putF((o0 + 0x4u), vy_3);
        c.putF((o0 + 0x8u), vz_3);
    }
    self_4 = value;
    {
        vf4 = c.quad(o0);
        c.putQuad(self_4, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
    return c.leave();
}

// ---- ntb/src/esp31.cpp

// esp31::esp31 (Setup_Fields_2B0_2F56C0)
template <class Env>
bool f2F56C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x2FBCC8u, 0x2F56D4u, {I(self)}); // espBase::espBase
        c.put32((self + 0xF0u), 0x44E960u);
        c.put32((self + 0x2B0u), 0);
        c.put32((self + 0x2B4u), 0);
        c.put32((self + 0x2B8u), 0);
        c.put32((self + 0x2BCu), 0x0u);
        c.put32((self + 0x2C0u), 0x0u);
        c.putF((self + 0x2D4u), 1.0f);
        c.put32((self + 0x2C4u), 0x0u);
        c.put32((self + 0x2C8u), 0x0u);
        c.putF((self + 0x2D8u), 0.0f);
        c.putF((self + 0x2DCu), 0.0f);
    }
    c.put32((self + 0xF0u), 0x44F448u);
    self_2 = (self + 0x300u);
    {
        c.putQuad(self_2, vf0);
    }
    c.put32((self + 0x2F0u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// esp31::~esp31 (cHeapOwner_deletingDtor)
template <class Env>
bool f2F5730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F448u);
    if (c.u32((self + 0x2F0u)) != 0)
    {
        p = c.u32((self + 0x2F0u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x2F5768u, {I(t1), I(c.u32((self + 0x2F0u)))}); // cHeap::free
    }
    c.call(0x2EBC50u, 0x2F5774u, {I(self), I(how)}); // espStrip::~espStrip
done:
    return c.leave();
}

// esp31::setup (func_002F5788)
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
    c.call(0x2EBD10u, 0x2F57E4u, {I(self), I(pParam), I(static_cast<uint32_t>(c.s8((self + 0x249u))))}); // espStrip::createBuffer
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F5800u, {I((static_cast<uint32_t>(c.s8((self + 0x249u))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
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
    c.call(0x31D108u, 0x2F5878u, {I((self + 0x220u))}); // fRand1_1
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
    c.call(0x31D108u, 0x2F5928u, {I((self + 0x220u))}); // fRand1_1
    t8 = c.f0();
    c.putF((self + 0x324u), (fdiv((fmul((fadd(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x191u)))), (fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x193u)))), t8)))), 3.1415927f)), 128.0f)));
    c.call(0x31D108u, 0x2F5968u, {I((self + 0x220u))}); // fRand1_1
    t9 = c.f0();
    c.putF((self + 0x328u), (fdiv((fmul((fadd(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x192u)))), (fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x194u)))), t9)))), 3.1415927f)), 128.0f)));
    c.call(0x1F7D48u, 0x2F59A8u, {}, {c.f32((self + 0x324u))}); // Adjust_theta
    t10 = c.f0();
    c.putF((self + 0x324u), t10);
    c.call(0x1F7D48u, 0x2F59B4u, {}, {c.f32((self + 0x328u))}); // Adjust_theta
    t11 = c.f0();
    c.putF((self + 0x328u), t11);
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F59C4u, {I(o0), I(self)}); // cNode::getWorldTranslation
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
    c.call(0x2B61B0u, 0x2F5BB0u, {I(self)}); // cNode::getWorldMatrix
    t13 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2F5BBCu, {I(o1), I(t13)}); // MtxCopy
    {
        c.putQuad(o2, vf0);
    }
    c.call(0x147C40u, 0x2F5BCCu, {I(o1), I(o2)}); // MtxSetTrans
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

// ---- ntb/src/esp32.cpp

// esp32::esp32 (Setup_Field_2B0_2F61C8)
template <class Env>
bool f2F61C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x2FBCC8u, 0x2F61DCu, {I(self)}); // espBase::espBase
        c.put32((self + 0xF0u), 0x44E960u);
        c.put32((self + 0x2B0u), 0);
        c.put32((self + 0x2B4u), 0);
        c.put32((self + 0x2B8u), 0);
        c.put32((self + 0x2BCu), 0x0u);
        c.put32((self + 0x2C0u), 0x0u);
        c.putF((self + 0x2D4u), 1.0f);
        c.put32((self + 0x2C4u), 0x0u);
        c.put32((self + 0x2C8u), 0x0u);
        c.putF((self + 0x2D8u), 0.0f);
        c.putF((self + 0x2DCu), 0.0f);
    }
    c.put32((self + 0xF0u), 0x44F4F8u);
    self_2 = (self + 0x2F0u);
    {
        c.putQuad(self_2, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// esp32::~esp32 (esp32__dtor)
template <class Env>
bool f2F6230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F4F8u);
    c.call(0x2EBC50u, 0x2F624Cu, {I(self), I(how)}); // espStrip::~espStrip
done:
    return c.leave();
}

// getOffsetTranslation (func_002F6258)
template <class Env>
bool f2F6258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // local
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // next
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // pos
    uint32_t value{};
    uint32_t pNode{};
    uint32_t offset{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t t1{};
    uint32_t self{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    value = static_cast<uint32_t>(c.arg(0));
    pNode = static_cast<uint32_t>(c.arg(1));
    offset = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x10u);
    c.call(0x2B6310u, 0x2F6284u, {I(o0), I(pNode)}); // cNode::getLocalTranslation
    o = offset;
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        o_2 = o;
        {
            vf4 = c.quad(o2);
            vf5 = c.quad(o_2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o2, vf4);
            t1 = o2;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o1, vf4);
        }
    }
    c.call(0x2B6288u, 0x2F62B4u, {I(pNode), I(o1)}); // cNode::setLocalTranslation
    c.unset(o3, 0x10u);
    c.call(0x2B6160u, 0x2F62C0u, {I(o3), I(pNode)}); // cNode::getWorldTranslation
    c.call(0x2B6288u, 0x2F62CCu, {I(pNode), I(o0)}); // cNode::setLocalTranslation
    self = value;
    {
        vf4 = c.quad(o3);
        c.putQuad(self, vf4);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(value);
    return c.leave();
}

// esp32::setup (cFxPartTrail_setup)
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
    c.call(0x2EBD10u, 0x2F6480u, {I(self), I(pParam), I(static_cast<uint32_t>(c.s8((self + 0x249u))))}); // espStrip::createBuffer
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
    c.call(0x2B6160u, 0x2F64E4u, {I(o9), I(self)}); // cNode::getWorldTranslation
    c.unset(o10, 0x10u);
    c.call(0x2F6258u, 0x2F64F8u, {I(o10), I(self), I((self + 0x2F0u))}); // getOffsetTranslation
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
    c.call(0x2B61B0u, 0x2F66D8u, {I(self)}); // cNode::getWorldMatrix
    t14 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2F66E4u, {I(o11), I(t14)}); // MtxCopy
    {
        c.putQuad(o12, vf0);
    }
    c.call(0x147C40u, 0x2F66F4u, {I(o11), I(o12)}); // MtxSetTrans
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

// esp32::update (func_002F6740)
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
    c.call(0x2EC310u, 0x2F6754u, {I(self)}); // espStrip::update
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
    c.call(0x2B6160u, 0x2F6940u, {I(o12), I(self)}); // cNode::getWorldTranslation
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
        c.call(0x2F6258u, 0x2F697Cu, {I(o13), I(self), I((self + 0x2F0u))}); // getOffsetTranslation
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

// ---- ntb/src/esp33.cpp

// esp33::setup (func_002F6B40)
template <class Env>
bool f2F6B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pParam{};
    uint32_t self_2{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2F6B5Cu, {I(o0), I(self)}); // cNode::getWorldTranslation
    self_2 = (self + 0x2B0u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.putF((self + 0x2C0u), (fmul(toFloat(static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))))), 0.01f)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp33::update (func_002F6BB8)
template <class Env>
bool f2F6BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // camera
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // distance
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t o_2{};
    float s{};
    float s_2{};
    uint32_t t2{};
    float s_3{};
    __m128i g3{};
    uint32_t self_2{};
    uint32_t t4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        vf4 = c.quad(o);
        c.putQuad(o0, vf4);
    }
    o_2 = (self + 0x2B0u);
    {
        {
            c.putQuad(o2, vf0);
        }
        vf4 = c.quad(o0);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o2, vf4);
        {
            vf4 = c.quad(o2);
            c.putQuad(o1, vf4);
        }
    }
    s = c.f32((self + 0x2C0u));
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o5, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o5);
                g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g3));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o5, vf4);
            }
            t2 = o5;
        }
        {
            vf4 = c.quad(t2);
            c.putQuad(o4, vf4);
        }
    }
    self_2 = (self + 0x2B0u);
    {
        {
            vf4 = c.quad(self_2);
            c.putQuad(o6, vf4);
        }
        {
            vf4 = c.quad(o6);
            vf5 = c.quad(o4);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o6, vf4);
            t4 = o6;
        }
        {
            vf4 = c.quad(t4);
            c.putQuad(o3, vf4);
        }
    }
    c.putF((o3 + 0x4u), c.f32((self + 0x2B4u)));
    c.call(0x2B6288u, 0x2F6C64u, {I(self), I(o3)}); // cNode::setLocalTranslation
    c.call(0x2FBED0u, 0x2F6C6Cu, {I(self)}); // espBase::update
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

// ---- ntb/src/esp33.cpp

// esp33::~esp33 (esp33__dtor)
template <class Env>
bool f2F6CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F598u);
    c.call(0x2FBE28u, 0x2F6CECu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp35.cpp

// esp35::setup (func_002F6CF8)
template <class Env>
bool f2F6CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    uint32_t self{};
    uint32_t pParam{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    float x_2{};
    float t3{};
    float r_2{};
    float t4{};
    uint32_t t5{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t o_2{};
    uint32_t t8{};
    float x_3{};
    float t9{};
    float y{};
    float t10{};
    float z{};
    float t11{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    x = c.f32((c.u32((self + 0x110u)) + 0x13Cu));
    {
        t2 = fabsF(x);
        r = t2;
        t1 = r;
    }
    c.putF((self + 0x2B8u), t1);
    x_2 = c.f32((c.u32((self + 0x110u)) + 0x140u));
    {
        t4 = fabsF(x_2);
        r_2 = t4;
        t3 = r_2;
    }
    c.putF((self + 0x2BCu), t3);
    c.put32((self + 0x2B0u), static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))));
    c.put32((self + 0x2B4u), c.u32((self + 0x220u)));
    {
        c.putQuad(o0, vf0);
    }
    if (c.s32((self + 0x2B0u)) != 0)
    {
        o = (c.u32(0x5CAFF0u) + 0x200u);
        {
            if (o0 != o)
            {
                c.putF(o0, c.f32(o));
                c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
            }
            t6 = o0;
        }
    }
    else
    {
        o_2 = (c.u32(0x5CAFF0u) + 0x210u);
        {
            if (o0 != o_2)
            {
                c.putF(o0, c.f32(o_2));
                c.putF((o0 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t8 = o0;
        }
    }
    c.call(0x31D168u, 0x2F6DA0u, {I((self + 0x2B4u))}, {fneg(c.f32((self + 0x2B8u))), c.f32((self + 0x2B8u))}); // frand
    t9 = c.f0();
    x_3 = t9;
    c.call(0x31D168u, 0x2F6DB4u, {I((self + 0x2B4u))}, {fneg(c.f32((self + 0x2B8u))), c.f32((self + 0x2B8u))}); // frand
    t10 = c.f0();
    y = t10;
    c.call(0x31D168u, 0x2F6DC8u, {I((self + 0x2B4u))}, {fneg(c.f32((self + 0x2B8u))), c.f32((self + 0x2B8u))}); // frand
    t11 = c.f0();
    z = t11;
    c.putF(o0, fadd(c.f32(o0), x_3));
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), y));
    c.putF((o0 + 0x8u), fadd(c.f32((o0 + 0x8u)), z));
    {
        vf4 = c.quad(o0);
        c.putQuad(o1, vf4);
    }
    c.call(0x2B5FC8u, 0x2F6E00u, {I(self), I(o1)}); // cNode::setWorldTranslation
    result = 1;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// esp35::update (WrapObj_wrapIntoBox)
template <class Env>
bool f2F6E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // camera
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // next
    uint32_t self{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = o0;
    }
    c.unset(o1, 0x10u);
    c.call(0x2B6160u, 0x2F6E70u, {I(o1), I(self)}); // cNode::getWorldTranslation
    if (flt(c.f32(o1), (fsub(c.f32(o0), c.f32((self + 0x2B8u))))))
    {
        c.putF(o1, (fadd(c.f32(o0), c.f32((self + 0x2B8u)))));
    }
    else
    {
        if (flt((fadd(c.f32(o0), c.f32((self + 0x2B8u)))), c.f32(o1)))
        {
            c.putF(o1, (fsub(c.f32(o0), c.f32((self + 0x2B8u)))));
        }
    }
    if (flt(c.f32((o1 + 0x4u)), (fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x2B8u))))))
    {
        c.putF((o1 + 0x4u), (fadd(c.f32((o0 + 0x4u)), c.f32((self + 0x2B8u)))));
    }
    else
    {
        if (flt((fadd(c.f32((o0 + 0x4u)), c.f32((self + 0x2B8u)))), c.f32((o1 + 0x4u))))
        {
            c.putF((o1 + 0x4u), (fsub(c.f32((o0 + 0x4u)), c.f32((self + 0x2B8u)))));
        }
    }
    if (flt(c.f32((o1 + 0x8u)), (fsub(c.f32((o0 + 0x8u)), c.f32((self + 0x2B8u))))))
    {
        c.putF((o1 + 0x8u), (fadd(c.f32((o0 + 0x8u)), c.f32((self + 0x2B8u)))));
    }
    else
    {
        if (flt((fadd(c.f32((o0 + 0x8u)), c.f32((self + 0x2B8u)))), c.f32((o1 + 0x8u))))
        {
            c.putF((o1 + 0x8u), (fsub(c.f32((o0 + 0x8u)), c.f32((self + 0x2B8u)))));
        }
    }
    {
        vf4 = c.quad(o1);
        c.putQuad(o2, vf4);
    }
    c.call(0x2B5FC8u, 0x2F6F2Cu, {I(self), I(o2)}); // cNode::setWorldTranslation
    c.call(0x2FBED0u, 0x2F6F34u, {I(self)}); // espBase::update
done:
    c.setVf(4, vf4);
    return c.leave();
}

// esp35::Trans (func_002F6F48)
template <class Env>
bool f2F6F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // camera
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    uint32_t self{};
    float range{};
    float fadeStart{};
    float alpha{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    float rate{};
    float dist{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    range = c.f32((self + 0x2B8u));
    fadeStart = (fsub(range, c.f32((self + 0x2BCu))));
    alpha = c.f32((self + 0x194u));
    {
        c.putQuad(o0, vf0);
    }
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = o0;
    }
    c.unset(o1, 0x10u);
    c.call(0x2B6160u, 0x2F6FACu, {I(o1), I(self)}); // cNode::getWorldTranslation
    rate = 1.0f;
    dist = fabsF((fsub(c.f32(o0), c.f32(o1))));
    if (flt(fadeStart, dist))
    {
        if (flt(dist, range))
        {
            rate = fmul(rate, (fsub(1.0f, (fdiv((fsub(dist, fadeStart)), c.f32((self + 0x2BCu)))))));
        }
        else
        {
            rate = 0.0f;
        }
    }
    dist = fabsF((fsub(c.f32((o0 + 0x8u)), c.f32((o1 + 0x8u)))));
    if (flt(fadeStart, dist))
    {
        if (flt(dist, range))
        {
            rate = fmul(rate, (fsub(1.0f, (fdiv((fsub(dist, fadeStart)), c.f32((self + 0x2BCu)))))));
        }
        else
        {
            rate = 0.0f;
        }
    }
    c.putF((self + 0x194u), fmul(c.f32((self + 0x194u)), rate));
    c.call(0x2FEB18u, 0x2F7064u, {I(self)}); // espBase::Trans
    c.putF((self + 0x194u), alpha);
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

// ---- ntb/src/esp35.cpp

// esp35::~esp35 (InitObjVtableF630_2F70E8)
template <class Env>
bool f2F70E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F630u);
    c.call(0x2FBE28u, 0x2F7104u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp36.cpp

// esp36::esp36 (InitObjectFields_2F7110)
template <class Env>
bool f2F7110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x2FBCC8u, 0x2F7124u, {I(self)}); // espBase::espBase
        c.put32((self + 0xF0u), 0x44E960u);
        c.put32((self + 0x2B0u), 0);
        c.put32((self + 0x2B4u), 0);
        c.put32((self + 0x2B8u), 0);
        c.put32((self + 0x2BCu), 0x0u);
        c.put32((self + 0x2C0u), 0x0u);
        c.putF((self + 0x2D4u), 1.0f);
        c.put32((self + 0x2C4u), 0x0u);
        c.put32((self + 0x2C8u), 0x0u);
        c.putF((self + 0x2D8u), 0.0f);
        c.putF((self + 0x2DCu), 0.0f);
    }
    c.put32((self + 0xF0u), 0x44F6D8u);
    self_2 = (self + 0x2F0u);
    {
        c.putQuad(self_2, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// esp36::~esp36 (esp36__dtor)
template <class Env>
bool f2F7178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F6D8u);
    c.call(0x2EBC50u, 0x2F7194u, {I(self), I(how)}); // espStrip::~espStrip
done:
    return c.leave();
}

// getOffsetTranslation (func_002F71A0)
template <class Env>
bool f2F71A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // local
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // next
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // pos
    uint32_t value{};
    uint32_t pNode{};
    uint32_t offset{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t t1{};
    uint32_t self{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    value = static_cast<uint32_t>(c.arg(0));
    pNode = static_cast<uint32_t>(c.arg(1));
    offset = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x10u);
    c.call(0x2B6310u, 0x2F71CCu, {I(o0), I(pNode)}); // cNode::getLocalTranslation
    o = offset;
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        o_2 = o;
        {
            vf4 = c.quad(o2);
            vf5 = c.quad(o_2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o2, vf4);
            t1 = o2;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o1, vf4);
        }
    }
    c.call(0x2B6288u, 0x2F71FCu, {I(pNode), I(o1)}); // cNode::setLocalTranslation
    c.unset(o3, 0x10u);
    c.call(0x2B6160u, 0x2F7208u, {I(o3), I(pNode)}); // cNode::getWorldTranslation
    c.call(0x2B6288u, 0x2F7214u, {I(pNode), I(o0)}); // cNode::setLocalTranslation
    self = value;
    {
        vf4 = c.quad(o3);
        c.putQuad(self, vf4);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(value);
    return c.leave();
}

// esp36::setup (cFxPartTrail_setupWide)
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
    c.call(0x2EBD10u, 0x2F7550u, {I(self), I(pParam), I(static_cast<uint32_t>(c.s8((self + 0x249u))))}); // espStrip::createBuffer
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
    c.call(0x2B6160u, 0x2F75B4u, {I(o11), I(self)}); // cNode::getWorldTranslation
    c.unset(o12, 0x10u);
    c.call(0x2F71A0u, 0x2F75C4u, {I(o12), I(self), I((self + 0x2F0u))}); // getOffsetTranslation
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
    c.call(0x2B61B0u, 0x2F789Cu, {I(self)}); // cNode::getWorldMatrix
    t18 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2F78A8u, {I(o13), I(t18)}); // MtxCopy
    {
        c.putQuad(o14, vf0);
    }
    c.call(0x147C40u, 0x2F78B8u, {I(o13), I(o14)}); // MtxSetTrans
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

// esp36::update (func_002F7918)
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
    c.call(0x2EC310u, 0x2F792Cu, {I(self)}); // espStrip::update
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
    c.call(0x2B6160u, 0x2F7B18u, {I(o12), I(self)}); // cNode::getWorldTranslation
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
        c.call(0x2F71A0u, 0x2F7B54u, {I(o13), I(self), I((self + 0x2F0u))}); // getOffsetTranslation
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

// ---- ntb/src/esp37.cpp

// esp37::esp37 (esp37__ctor)
template <class Env>
bool f2F7CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x2FBCC8u, 0x2F7CECu, {I(self)}); // espBase::espBase
        c.put32((self + 0xF0u), 0x44E960u);
        c.put32((self + 0x2B0u), 0);
        c.put32((self + 0x2B4u), 0);
        c.put32((self + 0x2B8u), 0);
        c.put32((self + 0x2BCu), 0x0u);
        c.put32((self + 0x2C0u), 0x0u);
        c.putF((self + 0x2D4u), 1.0f);
        c.put32((self + 0x2C4u), 0x0u);
        c.put32((self + 0x2C8u), 0x0u);
        c.putF((self + 0x2D8u), 0.0f);
        c.putF((self + 0x2DCu), 0.0f);
    }
    c.put32((self + 0xF0u), 0x44F7D0u);
    t1 = (self + 0x320u);
    t2 = 1;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    self_2 = (self + 0x340u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x350u);
    {
        c.putQuad(self_3, vf0);
    }
    c.put32((self + 0x2BCu), 0x0u);
    c.put32((self + 0x360u), 0x0u);
    c.put32((self + 0x364u), 0x0u);
    c.put32((self + 0x368u), 0x0u);
    c.put32((self + 0x36Cu), 0x0u);
    c.put32((self + 0x370u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// esp37::~esp37 (BufOwner2_deletingDtor)
template <class Env>
bool f2F7D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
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
    uint32_t p_6{};
    uint32_t t6{};
    uint32_t p_7{};
    uint32_t t7{};
    uint32_t p_8{};
    uint32_t t8{};
    uint32_t p_9{};
    uint32_t t9{};
    uint32_t p_10{};
    uint32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F7D0u);
    if (c.u32((self + 0x364u)) != 0)
    {
        p = c.u32((self + 0x364u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x2F7DC0u, {I(t1), I(c.u32((self + 0x364u)))}); // cHeap::free
    }
    if (c.u32((self + 0x368u)) != 0)
    {
        p_3 = c.u32((self + 0x368u));
        {
            p_4 = p_3;
            {
                t4 = (p_4 - 0x20u);
            }
            t3 = c.u32(t4);
        }
        c.call(0x2A9680u, 0x2F7DD4u, {I(t3), I(c.u32((self + 0x368u)))}); // cHeap::free
    }
    if (c.u32((self + 0x36Cu)) != 0)
    {
        p_5 = c.u32((self + 0x36Cu));
        {
            p_6 = p_5;
            {
                t6 = (p_6 - 0x20u);
            }
            t5 = c.u32(t6);
        }
        c.call(0x2A9680u, 0x2F7DE8u, {I(t5), I(c.u32((self + 0x36Cu)))}); // cHeap::free
    }
    if (c.u32((self + 0x370u)) != 0)
    {
        p_7 = c.u32((self + 0x370u));
        {
            p_8 = p_7;
            {
                t8 = (p_8 - 0x20u);
            }
            t7 = c.u32(t8);
        }
        c.call(0x2A9680u, 0x2F7DFCu, {I(t7), I(c.u32((self + 0x370u)))}); // cHeap::free
    }
    if (c.u32((self + 0x360u)) != 0)
    {
        p_9 = c.u32((self + 0x360u));
        {
            p_10 = p_9;
            {
                t10 = (p_10 - 0x20u);
            }
            t9 = c.u32(t10);
        }
        c.call(0x2A9680u, 0x2F7E10u, {I(t9), I(c.u32((self + 0x360u)))}); // cHeap::free
    }
    c.call(0x2EBC50u, 0x2F7E1Cu, {I(self), I(how)}); // espStrip::~espStrip
done:
    return c.leave();
}

// esp37::setup (func_002F7E30)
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
    c.call(0x30EE08u, 0x2F803Cu, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x364u), t5);
    if (!(c.u32((self + 0x364u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F8054u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x368u), t6);
    if (!(c.u32((self + 0x368u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F8078u, {I(((c.u32((self + 0x300u)) * c.u32((self + 0x310u))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2BCu), t7);
    if (!(c.u32((self + 0x2BCu)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2F8098u, {I(((c.u32((self + 0x300u)) + 2u) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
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
            c.call(0x2D9F68u, 0x2F84ACu, {I(self), I(0x44F788u)}); // printEffErr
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
                    c.call(0x2D9F68u, 0x2F84C8u, {I(self), I(0x44F7A8u), I(static_cast<int32_t>(c.s8(((self + static_cast<uint32_t>(i)) + 0x314u))))}); // printEffErr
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

// esp37::update (func_002F8570)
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
    c.call(0x2FBED0u, 0x2F85ACu, {I(self)}); // espBase::update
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
        c.call(0x1F7E48u, 0x2F8718u, {I(self_3), I(self_4)}); // capVu0LengthAB
        t4 = c.f0();
        c.putF(o0, t4);
        self_5 = (self + 0x320u);
        self_6 = (self + 0x330u);
        c.call(0x1F7E48u, 0x2F872Cu, {I(self_5), I(self_6)}); // capVu0LengthAB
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
                c.call(0x2B6160u, 0x2F8D44u, {I(o17), I(self)}); // cNode::getWorldTranslation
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
    c.call(0x1F8180u, 0x2F8E84u, {}, {c.f32((o19 + 0x4u)), lengthXZ}); // capVu0Atan2
    t36 = c.f0();
    c.call(0x30A700u, 0x2F8E94u, {I(o3), I(o3)}, {fneg(t36)}); // sceVu0RotMatrixX
    c.call(0x1F8180u, 0x2F8EA0u, {}, {c.f32(o19), c.f32((o19 + 0x8u))}); // capVu0Atan2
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

// esp37::Trans (func_002F8F30)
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
    c.call(0x3002B0u, 0x2F90B8u, {I(self), I((pRegs + 0x20u))}); // espBase::setAlphaReg
    c.put64((pRegs + 0x30u), UINT64_C(0x0));
    c.put64((pRegs + 0x38u), UINT64_C(0x8));
    c.call(0x151398u, 0x2F90DCu, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(1)}); // cVram::load
    t4 = static_cast<int32_t>(c.v0());
    texNo = t4;
    c.call(0x151368u, 0x2F90ECu, {I(0x4664A0u), I(texNo)}); // cVram::getTex0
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
    c.call(0x2D5080u, 0x2F93B8u, {I(t11), I(o2), I(o3)}); // getTex0Size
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
    c.call(0x147528u, 0x2F94CCu, {I(o4), I(c.u32(0x5CAFF0u))}); // MtxCopy
    c.unset(o5, 0x10u);
    c.call(0x2B6160u, 0x2F94DCu, {I(o5), I(self)}); // cNode::getWorldTranslation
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
            c.call(0x101E28u, 0x2F952Cu, {I(o6)}); // cVec::magnitude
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
    c.call(0x2FF748u, 0x2F9C90u, {I(self), I(z), I(pPacket), I(0x0u)}); // espBase::addOt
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

// ---- ntb/src/esp38.cpp

// esp38::setup (func_002F9D30)
template <class Env>
bool f2F9D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    if (feq(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 0.0f))
    {
        c.putF((self + 0x2B0u), 3e+01f);
    }
    else
    {
        c.putF((self + 0x2B0u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
    }
    if (feq(c.f32((c.u32((self + 0x110u)) + 0x148u)), 0.0f))
    {
        c.putF((self + 0x2B8u), 3.0f);
    }
    else
    {
        c.putF((self + 0x2B8u), c.f32((c.u32((self + 0x110u)) + 0x148u)));
    }
    if (feq(c.f32((c.u32((self + 0x110u)) + 0x14Cu)), 0.0f))
    {
        c.putF((self + 0x2BCu), 4e+01f);
    }
    else
    {
        c.putF((self + 0x2BCu), c.f32((c.u32((self + 0x110u)) + 0x148u)));
    }
    c.put32((self + 0x2B4u), static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp38::update (func_002F9DC8)
template <class Env>
bool f2F9DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32((self + 0x114u)) != 0))
    {
        c.call(0x2FBE50u, 0x2F9DECu, {I(self)}); // espWork::kill
        goto done;
    }
    self_2 = c.u32((self + 0x114u));
    no = c.s32((self + 0x2B4u));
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
    if (!(t1 != 0))
    {
        c.call(0x2FBE50u, 0x2F9E38u, {I(self)}); // espWork::kill
        goto done;
    }
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    c.call(0x2B6288u, 0x2F9E64u, {I(self), I(o3)}); // cNode::setLocalTranslation
    c.call(0x2FBED0u, 0x2F9E6Cu, {I(self)}); // espBase::update
done:
    return c.leave();
}

// esp38::Trans (func_002F9E80)
template <class Env>
bool f2F9E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // ground
    [[maybe_unused]] const uint32_t o5 = sp + 0x60u; // from
    [[maybe_unused]] const uint32_t o6 = sp + 0x70u; // to
    uint32_t self{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    float vx{};
    float vy{};
    float vz{};
    int32_t t3{};
    float height{};
    float alpha{};
    float rate{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    self_2 = c.u32((self + 0x114u));
    no = c.s32((self + 0x2B4u));
    c.put32(o1, no);
    {
        c.put32(o2, 0);
        c.put32(o3, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o2)) && (c.s32(o1) < c.s32(o3))));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end1;
        }
        t1 = 0x0u;
    }
end1:;
    {
        vx = c.f32((t1 + 0xB0u));
        vy = c.f32((t1 + 0xB4u));
        vz = c.f32((t1 + 0xB8u));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
            c.putF((o0 + 0xCu), 1.0f);
        }
    }
    {
        c.putQuad(o4, vf0);
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o5, vf4);
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o6, vf4);
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 1.0f));
    c.putF((o6 + 0x4u), fsub(c.f32((o6 + 0x4u)), (fadd(c.f32((self + 0x2B0u)), 1.0f))));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2F9F78u, {I(o5), I(o6), I(o4), I(0x0u), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 1)
    {
        c.putF((o4 + 0x4u), fadd(c.f32((o4 + 0x4u)), c.f32((c.u32((self + 0x110u)) + 0x140u))));
    }
    c.call(0x2B6288u, 0x2F9F9Cu, {I(self), I(o4)}); // cNode::setLocalTranslation
    height = (fsub(c.f32((o0 + 0x4u)), c.f32((o4 + 0x4u))));
    alpha = c.f32((self + 0x194u));
    if (flt(height, c.f32((self + 0x2B8u))))
    {
        rate = 0.9f;
    }
    else
    {
        rate = (fsub(1.0f, (fdiv((fsub(height, c.f32((self + 0x2B8u)))), c.f32((self + 0x2BCu))))));
    }
    c.putF((self + 0x194u), fmul(c.f32((self + 0x194u)), rate));
    c.call(0x2FEB18u, 0x2F9FF4u, {I(self)}); // espBase::Trans
    c.putF((self + 0x194u), alpha);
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

// ---- ntb/src/esp38.cpp

// esp38::~esp38 (InitObjVtableF880_2FA070)
template <class Env>
bool f2FA070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44F880u);
    c.call(0x2FBE28u, 0x2FA08Cu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/effEvent.cpp

// EffEventDataRegist (EffEventDataRegist)
template <class Env>
bool f2FA0B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pData{};
    pData = static_cast<uint32_t>(c.arg(0));
    if (pData != 0)
    {
        c.put8(0x741DBCu, 1u);
        c.call(0x305758u, 0x2FA0D8u, {I(0x7419A0u), I(6u), I(pData)}); // espSys::effDataRegist
    }
done:
    return c.leave();
}

// EffEventDataRelease (EffEventDataRelease)
template <class Env>
bool f2FA0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (static_cast<int32_t>(c.u8(0x741DBCu)) == 1)
    {
        c.put8(0x741DBCu, 0u);
        c.call(0x305778u, 0x2FA118u, {I(0x7419A0u), I(6u)}); // espSys::effDataRelease
    }
done:
    return c.leave();
}

// EffEventIsCutDataExist (EffEventIsCutDataExist)
template <class Env>
bool f2FA128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cut{};
    int32_t result{};
    uint32_t t1{};
    cut = static_cast<uint32_t>(c.arg(0));
    c.call(0x306030u, 0x2FA144u, {I(0x7419A0u), I(6), I(static_cast<int32_t>((cut + 1u)))}); // espSys::getEst
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 != 0x0u));
done:
    c.returnI(result);
    return c.leave();
}

// SetEventCutEffect (SetEventCutEffect)
template <class Env>
bool f2FA158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t cut{};
    int32_t t1{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    cut = static_cast<uint32_t>(c.arg(0));
    c.call(0x306330u, 0x2FA174u, {I(4), I(2)}); // KillEffectOfFlag
    c.call(0x2FA128u, 0x2FA17Cu, {I(cut)}); // EffEventIsCutDataExist
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.unset(o0, 0x80u);
        {
            {
                c.putF(o0, 1.0f);
                c.putF((o0 + 0x4u), 1.0f);
                c.putF((o0 + 0x8u), 1.0f);
                c.putF((o0 + 0xCu), 1.0f);
            }
            self = (o0 + 0x10u);
            {
                c.putQuad(self, vf0);
            }
            self_2 = (o0 + 0x20u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (o0 + 0x30u);
            {
                c.putF(self_3, 1.0f);
                c.putF((self_3 + 0x4u), 1.0f);
                c.putF((self_3 + 0x8u), 1.0f);
                c.putF((self_3 + 0xCu), 1.0f);
            }
            c.putF((o0 + 0x40u), 1.0f);
            c.put32((o0 + 0x44u), 0);
            c.put32((o0 + 0x48u), 0);
            c.put8((o0 + 0x4Cu), (-1));
            c.put8((o0 + 0x4Du), 0u);
            c.put8((o0 + 0x4Eu), 0u);
            c.put8((o0 + 0x4Fu), 0xFFu);
            c.put32((o0 + 0x50u), 0x0u);
            self_4 = (o0 + 0x60u);
            {
                c.putQuad(self_4, vf0);
            }
            c.put16((o0 + 0x70u), 0u);
            c.put16((o0 + 0x72u), 0u);
            c.put8((o0 + 0x74u), 0u);
            c.put32((o0 + 0x78u), 0x0u);
        }
        c.put32((o0 + 0x48u), c.s32((o0 + 0x48u)) | 14);
        c.call(0x306528u, 0x2FA228u, {I(6u), I((cut + 1u)), I(0x0u), I(o0), I(static_cast<int32_t>((cut + 0x2500u))), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// getEventObjPtr (getEventObjPtr)
template <class Env>
bool f2FA240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    uint32_t objId{};
    uint32_t result{};
    uint8_t no{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    uint8_t no_2{};
    uint32_t pObj_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    id = static_cast<uint32_t>(c.arg(0));
    objId = (id >> 16);
    if (objId == 0u)
    {
        result = 0x0u;
        goto done;
    }
    if (objId == 0x605u)
    {
        no = static_cast<uint8_t>(id);
        c.call(0x297C50u, 0x2FA288u, {I(0x586AF0u), I(0x605u), I8(no)}); // cEvent::getObjPtr
        t1 = static_cast<uint32_t>(c.v0());
        pObj = t1;
        if (pObj == 0x0u)
        {
            c.call(0x297C50u, 0x2FA2A0u, {I(0x586AF0u), I(0x600u), I8(no)}); // cEvent::getObjPtr
            t2 = static_cast<uint32_t>(c.v0());
            pObj = t2;
        }
        result = pObj;
        goto done;
    }
    if (objId == 0x3D6u)
    {
        no_2 = static_cast<uint8_t>(id);
        c.call(0x297C50u, 0x2FA2CCu, {I(0x586AF0u), I(0x3D6u), I8(no_2)}); // cEvent::getObjPtr
        t3 = static_cast<uint32_t>(c.v0());
        pObj_2 = t3;
        if (pObj_2 == 0x0u)
        {
            c.call(0x297C50u, 0x2FA2E4u, {I(0x586AF0u), I(0x668u), I8(no_2)}); // cEvent::getObjPtr
            t4 = static_cast<uint32_t>(c.v0());
            pObj_2 = t4;
        }
        result = pObj_2;
        goto done;
    }
    c.call(0x297C50u, 0x2FA2F8u, {I(0x586AF0u), I(objId), I8(static_cast<uint8_t>(id))}); // cEvent::getObjPtr
    t5 = static_cast<uint32_t>(c.v0());
    result = t5;
done:
    c.returnI(result);
    return c.leave();
}

// EffectEventEndProc (EffectEventEndProc)
template <class Env>
bool f2FA310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FB4C0u, 0x2FA324u, {}); // KillEventEsp
    c.call(0x300900u, 0x2FA32Cu, {}); // KillEventEmitter
    c.call(0x305BE0u, 0x2FA334u, {I(0x7419A0u)}); // espSys::sstClearSetFlag
    c.call(0x305C20u, 0x2FA33Cu, {I(0x7419A0u)}); // espSys::checkArea
done:
    return c.leave();
}

// addFrameRate (func_002FA350)
template <class Env>
bool f2FA350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pCount{};
    int32_t count{};
    float x{};
    int32_t t1{};
    int32_t r{};
    float t2{};
    int32_t t3{};
    float sum{};
    float x_2{};
    int32_t t4{};
    int32_t r_2{};
    float t5{};
    int32_t t6{};
    pCount = static_cast<uint32_t>(c.arg(0));
    c.putF(pCount, fmul(c.f32(pCount), 1e+02f));
    x = c.f32(pCount);
    {
        t2 = x;
        t2 = bitsF(static_cast<uint32_t>(toInt(t2)));
        t3 = static_cast<int32_t>(bitsOf(t2));
        x = t2;
        r = t3;
        t1 = r;
    }
    count = t1;
    if (!feq((fsub(c.f32(pCount), toFloat(count))), 0.0f))
    {
        count = add(count, 1);
    }
    x_2 = (fmul((fmul(c.f32(0x741DC0u), c.f32(0x747A14u))), 1e+02f));
    {
        t5 = x_2;
        t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
        t6 = static_cast<int32_t>(bitsOf(t5));
        x_2 = t5;
        r_2 = t6;
        t4 = r_2;
    }
    sum = toFloat((add(count, t4)));
    c.putF(pCount, (fdiv(sum, 1e+02f)));
done:
    return c.leave();
}

// subFrameRate (func_002FA3E0)
template <class Env>
bool f2FA3E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pCount{};
    int32_t count{};
    float x{};
    int32_t t1{};
    int32_t r{};
    float t2{};
    int32_t t3{};
    float sum{};
    float x_2{};
    int32_t t4{};
    int32_t r_2{};
    float t5{};
    int32_t t6{};
    pCount = static_cast<uint32_t>(c.arg(0));
    c.putF(pCount, fmul(c.f32(pCount), 1e+02f));
    x = c.f32(pCount);
    {
        t2 = x;
        t2 = bitsF(static_cast<uint32_t>(toInt(t2)));
        t3 = static_cast<int32_t>(bitsOf(t2));
        x = t2;
        r = t3;
        t1 = r;
    }
    count = t1;
    if (!feq((fsub(c.f32(pCount), toFloat(count))), 0.0f))
    {
        count = add(count, 1);
    }
    x_2 = (fmul((fmul(c.f32(0x741DC0u), c.f32(0x747A14u))), 1e+02f));
    {
        t5 = x_2;
        t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
        t6 = static_cast<int32_t>(bitsOf(t5));
        x_2 = t5;
        r_2 = t6;
        t4 = r_2;
    }
    sum = toFloat((sub(count, t4)));
    c.putF(pCount, (fdiv(sum, 1e+02f)));
done:
    return c.leave();
}

// SuspendEffObj (func_002FA470)
template <class Env>
bool f2FA470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t suspend{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t pObj{};
    int32_t id{};
    uint8_t t5{};
    suspend = static_cast<uint8_t>(c.arg(0));
    {
        self = c.u32(0x754C30u);
        {
            t2 = c.u32((self + 0x4u));
        }
    }
    p = t2;
    once0 = 0u;
    for (;;)
    {
        {
            self_2 = c.u32(0x754C30u);
            {
                t4 = c.u32((self_2 + 0x8u));
            }
        }
        if (!(p != t4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pObj = c.u32(p);
            id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
            {
                t5 = static_cast<uint8_t>(((id >= 1280) && (id < 1536)));
            }
            if (t5 != 0)
            {
                if (suspend != 0)
                {
                    c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) | 0x8000u);
                }
                else
                {
                    c.put32((pObj + 0x250u), c.u32((pObj + 0x250u)) & 0xFFFF7FFFu);
                }
            }
        }
        p = p + 4u;
    }
done:
    return c.leave();
}

// ---- ntb/src/alphaReg.cpp

// putAlphaReg (func_002FA4F0)
template <class Env>
bool f2FA4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t mode{};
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
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        t1 = c.u32(p);
        c.put32(p, t1 + 8u);
        c.put64(t1, UINT64_C(0x8000000044));
        break;
        case 1:;
        t2 = c.u32(p);
        c.put32(p, t2 + 8u);
        c.put64(t2, UINT64_C(0x8000000048));
        break;
        case 2:;
        t3 = c.u32(p);
        c.put32(p, t3 + 8u);
        c.put64(t3, UINT64_C(0x80000000A9));
        break;
        case 3:;
        t4 = c.u32(p);
        c.put32(p, t4 + 8u);
        c.put64(t4, UINT64_C(0x8000000041));
        break;
        case 4:;
        t5 = c.u32(p);
        c.put32(p, t5 + 8u);
        c.put64(t5, UINT64_C(0x8000000049));
        break;
        case 5:;
        t6 = c.u32(p);
        c.put32(p, t6 + 8u);
        c.put64(t6, UINT64_C(0x8000000068));
        break;
        case 6:;
        t7 = c.u32(p);
        c.put32(p, t7 + 8u);
        c.put64(t7, UINT64_C(0x8000000009));
        break;
        case 7:;
        t8 = c.u32(p);
        c.put32(p, t8 + 8u);
        c.put64(t8, UINT64_C(0x8000000046));
        break;
        case 8:;
        t9 = c.u32(p);
        c.put32(p, t9 + 8u);
        c.put64(t9, UINT64_C(0x80000000A4));
        break;
        case 9:;
        t10 = c.u32(p);
        c.put32(p, t10 + 8u);
        c.put64(t10, UINT64_C(0x8000000042));
        break;
        case 10:;
        t11 = c.u32(p);
        c.put32(p, t11 + 8u);
        c.put64(t11, UINT64_C(0x8000000006));
        break;
    }
    t12 = c.u32(p);
    c.put32(p, t12 + 8u);
    c.put64(t12, UINT64_C(0x42));
done:
    return c.leave();
}

// ---- ntb/src/espWork.cpp

// addScreenCopy (func_002FA620)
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
    c.call(0x15B0F0u, 0x2FA660u, {I(0x3C0u)}); // Gp_alloc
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
    c.call(0x31A650u, 0x2FA9E0u, {I(0x754C80u), I(type), I(no), I(pTop), I(0x0u)}); // cOtManager::add
done:
    return c.leave();
}

// InitEspWork (InitEspWork)
template <class Env>
bool f2FAA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x2FAA3Cu, {I(0x61B7C0u), I(0), I(0x100000u)}); // memset
    c.call(0x3A52F0u, 0x2FAA50u, {I(0x71B7C0u), I(0), I(0x80u)}); // memset
    c.call(0x3A52F0u, 0x2FAA64u, {I(0x71B840u), I(0), I(0x80u)}); // memset
    c.call(0x3A52F0u, 0x2FAA78u, {I(0x71B8C0u), I(0), I(0x80u)}); // memset
done:
    return c.leave();
}

// PullEsp (PullEsp)
template <class Env>
bool f2FAA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t pEsp{};
    uint32_t t2{};
    uint32_t result{};
    uint32_t no_2{};
    uint32_t t3{};
    uint32_t no_3{};
    uint32_t t4{};
    uint32_t no_4{};
    uint32_t t5{};
    id = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            if (!(t1 != 0))
            {
                c.call(0x3A52F0u, 0x2FAB08u, {I((0x61B7C0u + static_cast<uint32_t>(i) * 1024u)), I(0), I(0x400u)}); // memset
                c.call(0x2FACA8u, 0x2FAB14u, {I(i), I(id)}); // createEsp
                t2 = static_cast<uint32_t>(c.v0());
                pEsp = t2;
                if (pEsp == 0x0u)
                {
                    result = 0x0u;
                    goto done;
                }
                no_2 = static_cast<uint32_t>(i);
                {
                    t3 = (0x71B7C0u + (no_2 >> 5) * 4u);
                    c.put32(t3, c.u32(t3) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
                }
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = (0x71B840u + (no_3 >> 5) * 4u);
                    c.put32(t4, c.u32(t4) & (~(0x80000000u >> ((no_3 & 0x1Fu) & 31u))));
                }
                no_4 = static_cast<uint32_t>(i);
                {
                    t5 = (0x71B8C0u + (no_4 >> 5) * 4u);
                    c.put32(t5, c.u32(t5) & (~(0x80000000u >> ((no_4 & 0x1Fu) & 31u))));
                }
                result = pEsp;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// PullEspLast (func_002FAB88)
template <class Env>
bool f2FAB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t pEsp{};
    uint32_t t2{};
    uint32_t no_2{};
    uint32_t t3{};
    uint32_t no_3{};
    uint32_t t4{};
    uint32_t no_4{};
    uint32_t t5{};
    uint32_t result{};
    id = static_cast<uint32_t>(c.arg(0));
    i = 1023;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            if (!(t1 != 0))
            {
                c.call(0x3A52F0u, 0x2FAC1Cu, {I((0x61B7C0u + static_cast<uint32_t>(i) * 1024u)), I(0), I(0x400u)}); // memset
                c.call(0x2FACA8u, 0x2FAC28u, {I(i), I(id)}); // createEsp
                t2 = static_cast<uint32_t>(c.v0());
                pEsp = t2;
                if (pEsp == 0x0u)
                {
                    goto cont1;
                }
                no_2 = static_cast<uint32_t>(i);
                {
                    t3 = (0x71B7C0u + (no_2 >> 5) * 4u);
                    c.put32(t3, c.u32(t3) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
                }
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = (0x71B840u + (no_3 >> 5) * 4u);
                    c.put32(t4, c.u32(t4) & (~(0x80000000u >> ((no_3 & 0x1Fu) & 31u))));
                }
                no_4 = static_cast<uint32_t>(i);
                {
                    t5 = (0x71B8C0u + (no_4 >> 5) * 4u);
                    c.put32(t5, c.u32(t5) & (~(0x80000000u >> ((no_4 & 0x1Fu) & 31u))));
                }
                result = pEsp;
                goto done;
            }
        }
        cont1:;
        i = sub(i, 1);
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FACA8)
template <class Env>
bool f2FACA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    uint32_t id{};
    uint32_t pEsp{};
    uint32_t t1{};
    uint32_t result{};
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
    no = static_cast<int32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(id))
    {
        case 0:;
        c.call(0x2FFA68u, 0x2FACF4u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t1 = static_cast<uint32_t>(c.v0());
        pEsp = t1;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 1:;
        c.call(0x2FFA90u, 0x2FAD10u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t2 = static_cast<uint32_t>(c.v0());
        pEsp = t2;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 2:;
        c.call(0x2FFAD0u, 0x2FAD2Cu, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t3 = static_cast<uint32_t>(c.v0());
        pEsp = t3;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 3:;
        c.call(0x2FFB10u, 0x2FAD48u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t4 = static_cast<uint32_t>(c.v0());
        pEsp = t4;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 4:;
        c.call(0x2FFB38u, 0x2FAD64u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t5 = static_cast<uint32_t>(c.v0());
        pEsp = t5;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 5:;
        c.call(0x2FFB80u, 0x2FAD80u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t6 = static_cast<uint32_t>(c.v0());
        pEsp = t6;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 6:;
        c.call(0x2FFBD0u, 0x2FAD9Cu, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t7 = static_cast<uint32_t>(c.v0());
        pEsp = t7;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 7:;
        c.call(0x2FFBF8u, 0x2FADB8u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t8 = static_cast<uint32_t>(c.v0());
        pEsp = t8;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 8:;
        c.call(0x2FFC20u, 0x2FADD4u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t9 = static_cast<uint32_t>(c.v0());
        pEsp = t9;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 9:;
        c.call(0x2FFC60u, 0x2FADF0u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t10 = static_cast<uint32_t>(c.v0());
        pEsp = t10;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 15:;
        c.call(0x2FFC88u, 0x2FAE0Cu, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t11 = static_cast<uint32_t>(c.v0());
        pEsp = t11;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 16:;
        c.call(0x2FFCC8u, 0x2FAE28u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t12 = static_cast<uint32_t>(c.v0());
        pEsp = t12;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 18:;
        c.call(0x2FFD08u, 0x2FAE44u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t13 = static_cast<uint32_t>(c.v0());
        pEsp = t13;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 19:;
        c.call(0x2FFD48u, 0x2FAE60u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t14 = static_cast<uint32_t>(c.v0());
        pEsp = t14;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 20:;
        c.call(0x2FFD88u, 0x2FAE7Cu, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t15 = static_cast<uint32_t>(c.v0());
        pEsp = t15;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 21:;
        c.call(0x2FFDC8u, 0x2FAE98u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t16 = static_cast<uint32_t>(c.v0());
        pEsp = t16;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 22:;
        c.call(0x2FFE10u, 0x2FAEB4u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t17 = static_cast<uint32_t>(c.v0());
        pEsp = t17;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 24:;
        c.call(0x2FFE50u, 0x2FAED0u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t18 = static_cast<uint32_t>(c.v0());
        pEsp = t18;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 25:;
        c.call(0x2FFE90u, 0x2FAEECu, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t19 = static_cast<uint32_t>(c.v0());
        pEsp = t19;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 26:;
        c.call(0x2FFED0u, 0x2FAF08u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t20 = static_cast<uint32_t>(c.v0());
        pEsp = t20;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 29:;
        c.call(0x2FFF10u, 0x2FAF24u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t21 = static_cast<uint32_t>(c.v0());
        pEsp = t21;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 30:;
        c.call(0x2FFF50u, 0x2FAF40u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t22 = static_cast<uint32_t>(c.v0());
        pEsp = t22;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 31:;
        c.call(0x2FFF90u, 0x2FAF5Cu, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t23 = static_cast<uint32_t>(c.v0());
        pEsp = t23;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 32:;
        c.call(0x2FFFB8u, 0x2FAF78u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t24 = static_cast<uint32_t>(c.v0());
        pEsp = t24;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 33:;
        c.call(0x2FFFE0u, 0x2FAF94u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t25 = static_cast<uint32_t>(c.v0());
        pEsp = t25;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 35:;
        c.call(0x300020u, 0x2FAFB0u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t26 = static_cast<uint32_t>(c.v0());
        pEsp = t26;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 36:;
        c.call(0x300060u, 0x2FAFCCu, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t27 = static_cast<uint32_t>(c.v0());
        pEsp = t27;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 37:;
        c.call(0x300088u, 0x2FAFE8u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t28 = static_cast<uint32_t>(c.v0());
        pEsp = t28;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
        case 38:;
        c.call(0x3000B0u, 0x2FB004u, {I((0x61B7C0u + static_cast<uint32_t>(no) * 1024u))}); // createEsp
        t29 = static_cast<uint32_t>(c.v0());
        pEsp = t29;
        c.put8((pEsp + 0x102u), static_cast<uint8_t>(id));
        result = pEsp;
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// PushEsp (PushEsp)
template <class Env>
bool f2FB020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEsp{};
    uint32_t no{};
    uint32_t no_2{};
    uint32_t t1{};
    pEsp = static_cast<uint32_t>(c.arg(0));
    no = (quotient((pEsp - 0x61B7C0u), 0x400u));
    no_2 = no;
    {
        t1 = (0x71B840u + (no_2 >> 5) * 4u);
        c.put32(t1, c.u32(t1) | (0x80000000u >> ((no_2 & 0x1Fu) & 31u)));
    }
done:
    return c.leave();
}

// isEspUsed (func_002FB060)
template <class Env>
bool f2FB060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEsp{};
    uint32_t no{};
    uint32_t no_2{};
    uint8_t t1{};
    int32_t t2{};
    uint8_t result{};
    uint32_t no_3{};
    uint8_t t3{};
    uint32_t no_4{};
    uint8_t t4{};
    pEsp = static_cast<uint32_t>(c.arg(0));
    no = (quotient((pEsp - 0x61B7C0u), 0x400u));
    t2 = no >= 0x400u;
    if (t2 == 0)
    {
        no_2 = no;
        {
            t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
        }
        t2 = !(t1 != 0);
    }
    if ((t2 != 0))
    {
        result = 0u;
        goto done;
    }
    no_3 = no;
    {
        t3 = static_cast<uint8_t>((c.u32((0x71B840u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
    }
    if (t3 != 0)
    {
        result = 0u;
        goto done;
    }
    no_4 = no;
    {
        t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_4 >> 5) * 4u)) & (0x80000000u >> ((no_4 & 0x1Fu) & 31u))) != 0u);
    }
    result = static_cast<uint8_t>(t4 ^ 1);
done:
    c.returnI(result);
    return c.leave();
}

// MoveEsp (MoveEsp)
template <class Env>
bool f2FB0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t count{};
    uint8_t isStop{};
    uint8_t t5{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t6{};
    uint32_t pEsp{};
    int32_t no_2{};
    uint32_t t7{};
    uint32_t no_3{};
    uint8_t t8{};
    uint32_t t9{};
    uint32_t no_4{};
    uint32_t t10{};
    uint32_t no_5{};
    uint8_t t11{};
    uint32_t no_6{};
    uint32_t t12{};
    uint8_t isObjMoving{};
    int32_t flag{};
    uint8_t t13{};
    int32_t flag_2{};
    int32_t t14{};
    uint8_t t15{};
    uint32_t t16{};
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + (2u >> 5) * 4u)) & (0x80000000u >> ((2u & 0x1Fu) & 31u))) != 0u);
    }
    t3 = !(t1 != 0);
    if (t3 != 0)
    {
        {
            t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(0x747A84u)) >> 6) & UINT64_C(0x1)) != 0);
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        c.call(0x305C20u, 0x2FB148u, {I(0x7419A0u)}); // espSys::checkArea
    }
    else
    {
        {
            t4 = static_cast<uint8_t>((c.u32((0x747A84u + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
        }
        if (t4 != 0)
        {
            c.call(0x305C20u, 0x2FB16Cu, {I(0x7419A0u)}); // espSys::checkArea
        }
    }
    count = 0;
    c.call(0x306E38u, 0x2FB180u, {I(0x743250u)}); // cEspVecPool::update
    {
        t5 = static_cast<uint8_t>((c.u32((0x747A84u + (0xFu >> 5) * 4u)) & (0x80000000u >> ((0xFu & 0x1Fu) & 31u))) != 0u);
    }
    isStop = t5;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t6 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            if (t6 != 0)
            {
                no_2 = i;
                {
                    t7 = (0x61B7C0u + static_cast<uint32_t>(no_2) * 1024u);
                }
                pEsp = t7;
                no_3 = static_cast<uint32_t>(i);
                {
                    t8 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                if (t8 != 0)
                {
                    t9 = c.u32((pEsp + 0xF0u)); // the table of espBase
                    c.callAt(c.u32((t9 + 0xCu)), 0x2FB208u, {I(pEsp + static_cast<uint32_t>(c.s16((t9 + 0x8u))))}); // _$_7espBase
                    no_4 = static_cast<uint32_t>(i);
                    {
                        t10 = (0x71B7C0u + (no_4 >> 5) * 4u);
                        c.put32(t10, c.u32(t10) & (~(0x80000000u >> ((no_4 & 0x1Fu) & 31u))));
                    }
                }
                else
                {
                    no_5 = static_cast<uint32_t>(i);
                    {
                        t11 = static_cast<uint8_t>((c.u32((0x71B840u + (no_5 >> 5) * 4u)) & (0x80000000u >> ((no_5 & 0x1Fu) & 31u))) != 0u);
                    }
                    if (t11 != 0)
                    {
                        no_6 = static_cast<uint32_t>(i);
                        {
                            t12 = (0x71B8C0u + (no_6 >> 5) * 4u);
                            c.put32(t12, c.u32(t12) | (0x80000000u >> ((no_6 & 0x1Fu) & 31u)));
                        }
                    }
                    else
                    {
                        if (((c.u32((pEsp + 0x114u)) != 0) && ((c.u32((c.u32((pEsp + 0x114u)) + 0x250u)) & 0x8000u) != 0)))
                        {
                            goto cont5;
                        }
                        isObjMoving = 0u;
                        if (isStop != 0)
                        {
                            if (c.u32((pEsp + 0x114u)) != 0)
                            {
                                flag = static_cast<int32_t>(c.u32((c.u32((pEsp + 0x114u)) + 0x250u)));
                                {
                                    t13 = static_cast<uint8_t>((flag & 0x8000) == 0);
                                }
                                isObjMoving = t13;
                            }
                            if (!((c.s32((pEsp + 0x104u)) & 2) != 0))
                            {
                                flag_2 = c.s32((pEsp + 0x104u));
                                {
                                    t14 = ((flag_2 >> 6) & 1);
                                }
                                if (!(t14 != 0))
                                {
                                    if (!(isObjMoving != 0))
                                    {
                                        goto cont5;
                                    }
                                }
                                else
                                {
                                    {
                                        t15 = static_cast<uint8_t>((c.u32((0x747A84u + (5u >> 5) * 4u)) & (0x80000000u >> ((5u & 0x1Fu) & 31u))) != 0u);
                                    }
                                    if (!(t15 != 0))
                                    {
                                        goto cont5;
                                    }
                                }
                            }
                        }
                        count = add(count, 1);
                        t16 = c.u32((pEsp + 0xF0u)); // the table of espBase
                        c.callAt(c.u32((t16 + 0x24u)), 0x2FB2C4u, {I(pEsp + static_cast<uint32_t>(c.s16((t16 + 0x20u))))}); // Move__7espBase
                    }
                }
            }
        }
        cont5:;
        i = add(i, 1);
    }
    c.put32(0x3C3BB8u, count);
done:
    return c.leave();
}

// TransEsp (TransEsp)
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

// KillEventEsp (KillEventEsp)
template <class Env>
bool f2FB4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEsp{};
    int32_t no_4{};
    uint32_t t6{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                pEsp = t6;
                if ((((c.s32((pEsp + 0x104u)) & 2) != 0) && (static_cast<int32_t>(c.s16((pEsp + 0x23Au))) != 215)))
                {
                    c.call(0x2FBE50u, 0x2FB57Cu, {I(pEsp)}); // espWork::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEspOf (ForEachSlotRunHandler)
template <class Env>
bool f2FB5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pOwner{};
    int32_t ownerId{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEsp{};
    int32_t no_4{};
    uint32_t t6{};
    pOwner = static_cast<uint32_t>(c.arg(0));
    ownerId = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                pEsp = t6;
                if (((c.s32((pEsp + 0x10Cu)) == ownerId) && (c.u32((pEsp + 0x108u)) == pOwner)))
                {
                    c.call(0x2FEB80u, 0x2FB688u, {I(pEsp), I(pOwner), I(ownerId)}); // espBase::killOf
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEspOfType (Esp_killByGroupNumber)
template <class Env>
bool f2FB6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEsp{};
    int32_t no_4{};
    uint32_t t6{};
    type = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                pEsp = t6;
                if (static_cast<int32_t>(c.s16((pEsp + 0x23Au))) == static_cast<int32_t>(type))
                {
                    c.call(0x2FBE50u, 0x2FB774u, {I(pEsp)}); // espWork::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEspOfFlag (Esp_killByGroup)
template <class Env>
bool f2FB7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t flag{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEsp{};
    int32_t no_4{};
    uint32_t t6{};
    flag = static_cast<int32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                pEsp = t6;
                if ((c.s32((pEsp + 0x104u)) & flag) != 0)
                {
                    c.call(0x2FBE50u, 0x2FB860u, {I(pEsp)}); // espWork::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// KillEsp (Esp_killByGroupPair)
template <class Env>
bool f2FB898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEsp{};
    int32_t no_4{};
    uint32_t t6{};
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                pEsp = t6;
                if (((static_cast<int32_t>(c.s16((pEsp + 0x23Au))) == static_cast<int32_t>(type)) && (static_cast<int32_t>(c.u16((pEsp + 0x23Cu))) == static_cast<int32_t>(id))))
                {
                    c.call(0x2FBE50u, 0x2FB958u, {I(pEsp)}); // espWork::kill
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// EspAllKill (EspAllKill)
template <class Env>
bool f2FB998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    int32_t no_4{};
    uint32_t t6{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                c.call(0x2FBE50u, 0x2FBA30u, {I(t6)}); // espWork::kill
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// VanishEspOf (func_002FBA60)
template <class Env>
bool f2FBA60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pOwner{};
    int32_t ownerId{};
    uint8_t frame{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEsp{};
    int32_t no_4{};
    uint32_t t6{};
    uint32_t t7{};
    pOwner = static_cast<uint32_t>(c.arg(0));
    ownerId = static_cast<int32_t>(c.arg(1));
    frame = static_cast<uint8_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                pEsp = t6;
                if (((c.s32((pEsp + 0x10Cu)) == ownerId) && (c.u32((pEsp + 0x108u)) == pOwner)))
                {
                    t7 = c.u32((pEsp + 0xF0u)); // the table of espBase
                    c.callAt(c.u32((t7 + 0x34u)), 0x2FBB38u, {I(pEsp + static_cast<uint32_t>(c.s16((t7 + 0x30u)))), I(static_cast<int32_t>(frame))}); // vanish__7espBasei
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// VanishEsp (func_002FBB78)
template <class Env>
bool f2FBB78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t type{};
    uint32_t id{};
    uint8_t frame{};
    int32_t isOthers{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint8_t t1{};
    uint32_t no_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t no_3{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t pEsp{};
    int32_t no_4{};
    uint32_t t6{};
    uint32_t t7{};
    type = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    frame = static_cast<uint8_t>(c.arg(2));
    isOthers = static_cast<int32_t>(c.arg(3));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 1024)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = static_cast<uint32_t>(i);
            {
                t1 = static_cast<uint8_t>((c.u32((0x71B7C0u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
            }
            t3 = t1 != 0;
            if (t3 != 0)
            {
                no_2 = static_cast<uint32_t>(i);
                {
                    t2 = static_cast<uint8_t>((c.u32((0x71B840u + (no_2 >> 5) * 4u)) & (0x80000000u >> ((no_2 & 0x1Fu) & 31u))) != 0u);
                }
                t3 = !(t2 != 0);
            }
            t5 = (t3 != 0);
            if (t5 != 0)
            {
                no_3 = static_cast<uint32_t>(i);
                {
                    t4 = static_cast<uint8_t>((c.u32((0x71B8C0u + (no_3 >> 5) * 4u)) & (0x80000000u >> ((no_3 & 0x1Fu) & 31u))) != 0u);
                }
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                no_4 = i;
                {
                    t6 = (0x61B7C0u + static_cast<uint32_t>(no_4) * 1024u);
                }
                pEsp = t6;
                if (((((isOthers == 0) && (static_cast<int32_t>(c.s16((pEsp + 0x23Au))) == static_cast<int32_t>(type))) && (static_cast<int32_t>(c.u16((pEsp + 0x23Cu))) == static_cast<int32_t>(id))) || ((isOthers == 1) && (!((static_cast<int32_t>(c.s16((pEsp + 0x23Au))) == static_cast<int32_t>(type)) && (static_cast<int32_t>(c.u16((pEsp + 0x23Cu))) == static_cast<int32_t>(id)))))))
                {
                    t7 = c.u32((pEsp + 0xF0u)); // the table of espBase
                    c.callAt(c.u32((t7 + 0x34u)), 0x2FBC80u, {I(pEsp + static_cast<uint32_t>(c.s16((t7 + 0x30u)))), I(static_cast<int32_t>(frame))}); // vanish__7espBasei
                }
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// espBase::espBase (InitObject_2FBCC8)
template <class Env>
bool f2FBCC8(Env &env, R5900Context *ctx)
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
    c.call(0x2FBD98u, 0x2FBCDCu, {I(self)}); // espWork::espWork
    c.put32((self + 0xF0u), 0x44FAD0u);
    self_2 = (self + 0x188u);
    {
        c.putF(self_2, 1.0f);
        c.putF((self_2 + 0x4u), 1.0f);
        c.putF((self_2 + 0x8u), 1.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (self + 0x1F8u);
    {
        c.putF(self_3, 1.0f);
        c.putF((self_3 + 0x4u), 1.0f);
        c.putF((self_3 + 0x8u), 1.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    c.putF((self + 0x210u), 1.0f);
    c.put16((self + 0x238u), (-1));
    c.put8((self + 0x23Eu), 1u);
    c.put8((self + 0x23Fu), 1);
    c.putF((self + 0x240u), 1.0f);
    c.put8((self + 0x245u), 1u);
    c.put8((self + 0x246u), 1u);
    self_4 = (self + 0x280u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x290u);
    {
        c.putQuad(self_5, vf0);
    }
    c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x4000000);
    c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x2000000);
    c.putF((self + 0x280u), 0.0f);
    c.putF((self + 0x284u), 0.0f);
    c.putF((self + 0x288u), 0.0f);
    c.putF((self + 0x290u), 0.0f);
    c.putF((self + 0x294u), 0.0f);
    c.putF((self + 0x298u), 0.0f);
    c.put8((self + 0x2A1u), 0u);
    c.put8((self + 0x2A0u), 0);
    c.put16((self + 0x276u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// espWork::espWork (InitObjectVtable_2FBD98)
template <class Env>
bool f2FBD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5C20u, 0x2FBDB4u, {I(self), I(0), I(0x0u)}); // cNode::cNode
    c.put32((self + 0xF0u), 0x44FB60u);
done:
    c.returnI(self);
    return c.leave();
}

// espWork::~espWork (espWork__dtor)
template <class Env>
bool f2FBDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44FB60u);
    {
        c.put32((self + 0xF0u), 0x44B310u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x2FBDFCu, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// espWork::setup (func_002FBE08)
template <class Env>
bool f2FBE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unnamed{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<uint32_t>(c.arg(1));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// espWork::Move (func_002FBE10)
template <class Env>
bool f2FBE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// espWork::update (func_002FBE18)
template <class Env>
bool f2FBE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// espWork::Trans (func_002FBE20)
template <class Env>
bool f2FBE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// espBase::~espBase (espBase__dtor)
template <class Env>
bool f2FBE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44FAD0u);
    c.call(0x2FBDD8u, 0x2FBE44u, {I(self), I(how)}); // espWork::~espWork
done:
    return c.leave();
}

// espWork::kill (UpdateObjByIndexedOp_2FBE50)
template <class Env>
bool f2FBE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5E50u, 0x2FBE64u, {I(self)}); // cNode::getParent
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x2B5CF0u, 0x2FBE70u, {I(self), I(t1)}); // cNode::leave
    c.call(0x2FB020u, 0x2FBE78u, {I(self)}); // PushEsp
done:
    return c.leave();
}

// espBase::Move (func_002FBE88)
template <class Env>
bool f2FBE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((self + 0x11Cu)) & 0x10000) != 0))
    {
        t1 = c.u32((self + 0xF0u)); // the table of espBase
        c.callAt(c.u32((t1 + 0x14u)), 0x2FBEBCu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u))))}); // update__7espBase
    }
done:
    return c.leave();
}

// espBase::setup (func_002FBEC8)
template <class Env>
bool f2FBEC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unnamed{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<uint32_t>(c.arg(1));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// espBase::update (func_002FBED0)
template <class Env>
bool f2FBED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5E50u, 0x2FBEE4u, {I(self)}); // cNode::getParent
    t1 = static_cast<uint32_t>(c.v0());
    if ((((t1 != 0) && (c.u32((self + 0x114u)) != 0)) && ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 0x80000000u) != 0)))
    {
        c.call(0x2FBE50u, 0x2FBF0Cu, {I(self)}); // espWork::kill
    }
    c.call(0x2FBFB0u, 0x2FBF14u, {I(self)}); // espBase::step
    if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x800u) != 0)
    {
        if (c.s32(0x741DB8u) == 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x800000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-8388609));
        }
    }
    if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x400u) != 0)
    {
        if (c.s32(0x741DB8u) != 0)
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x800000);
        }
        else
        {
            c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-8388609));
        }
    }
done:
    return c.leave();
}

// ---- ntb/edits/2FBFB0/espWork.cpp

// espBase::step (func_002FBFB0)
template <class Env>
bool f2FBFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t flag_2{};
    uint8_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
    if (t2 != 0)
    {
        flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t1 = static_cast<uint8_t>((flag & 0x100u) != 0u);
        }
        t2 = t1 != 0;
    }
    t4 = (t2 != 0);
    if (t4 == 0)
    {
        t3 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        c.call(0x2FA350u, 0x2FC000u, {I((self + 0x228u))}); // addFrameRate
    }
    else
    {
        c.putF((self + 0x228u), fadd(c.f32((self + 0x228u)), 1.0f));
    }
    c.put16((self + 0x224u), static_cast<uint16_t>(toInt(c.f32((self + 0x228u)))));
    if (((c.u16((self + 0x22Cu)) != 0) && (static_cast<int32_t>(c.u16((self + 0x224u))) >= static_cast<int32_t>(c.u16((self + 0x22Cu))))))
    {
        c.call(0x2FBE50u, 0x2FC050u, {I(self)}); // espWork::kill
        goto done;
    }
    c.call(0x2FCAC8u, 0x2FC060u, {I(self)}); // espBase::stepVanish
    t5 = static_cast<int32_t>(c.v0());
    t8 = t5 != 0;
    if (t8 == 0)
    {
        t6 = c.u32((self + 0xF0u)); // the table of espBase
        c.callAt(c.u32((t6 + 0x4Cu)), 0x2FC07Cu, {I(self + static_cast<uint32_t>(c.s16((t6 + 0x48u))))}); // stepPattern__7espBase
        t7 = static_cast<int32_t>(c.v0());
        t8 = t7 != 0;
    }
    t10 = (t8 != 0);
    if (t10 == 0)
    {
        c.call(0x2FC1A0u, 0x2FC08Cu, {I(self)}); // espBase::stepColor
        t9 = static_cast<int32_t>(c.v0());
        t10 = t9 != 0;
    }
    if ((t10 != 0))
    {
        goto done;
    }
    t11 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t11 + 0x5Cu)), 0x2FC0A8u, {I(self + static_cast<uint32_t>(c.s16((t11 + 0x58u))))}); // stepPic__7espBase
    t12 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t12 + 0x64u)), 0x2FC0BCu, {I(self + static_cast<uint32_t>(c.s16((t12 + 0x60u))))}); // stepScale__7espBase
    t13 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t13 + 0x6Cu)), 0x2FC0D0u, {I(self + static_cast<uint32_t>(c.s16((t13 + 0x68u))))}); // stepRot__7espBase
    t14 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t14 + 0x74u)), 0x2FC0E4u, {I(self + static_cast<uint32_t>(c.s16((t14 + 0x70u))))}); // stepPos__7espBase
    t16 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
    if (t16 != 0)
    {
        flag_2 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t15 = static_cast<uint8_t>((flag_2 & 0x100u) != 0u);
        }
        t16 = t15 != 0;
    }
    t18 = (t16 != 0);
    if (t18 == 0)
    {
        t17 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        t18 = t17 != 0;
    }
    if (((!(t18 != 0)) || (static_cast<int32_t>(c.s16((self + 0x230u))) != static_cast<int32_t>(c.s16((self + 0x22Eu))))))
    {
        c.putF((self + 0x124u), fadd(c.f32((self + 0x124u)), c.f32((self + 0x134u))));
        c.putF((self + 0x128u), fadd(c.f32((self + 0x128u)), c.f32((self + 0x138u))));
        c.putF((self + 0x12Cu), fadd(c.f32((self + 0x12Cu)), c.f32((self + 0x13Cu))));
    }
    t19 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t19 + 0x7Cu)), 0x2FC174u, {I(self + static_cast<uint32_t>(c.s16((t19 + 0x78u))))}); // stepSpeed__7espBase
    t20 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t20 + 0x54u)), 0x2FC188u, {I(self + static_cast<uint32_t>(c.s16((t20 + 0x50u))))}); // leaveParent__7espBase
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

// ---- ntb/edits/2FC9A8/espWork.cpp

// espBase::stepPattern (StepObj_advanceFrame)
template <class Env>
bool f2FC9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    uint32_t flag_2{};
    uint8_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x238u))) <= 0)
    {
        t2 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
        if (t2 != 0)
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            {
                t1 = static_cast<uint8_t>((flag & 0x100u) != 0u);
            }
            t2 = t1 != 0;
        }
        t4 = (t2 != 0);
        if (t4 == 0)
        {
            t3 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            c.call(0x2FA350u, 0x2FCA84u, {I((self + 0x234u))}); // addFrameRate
        }
        else
        {
            c.putF((self + 0x234u), fadd(c.f32((self + 0x234u)), 1.0f));
        }
        c.put16((self + 0x22Eu), static_cast<int16_t>(toInt(c.f32((self + 0x234u)))));
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x22Eu))) >= static_cast<int32_t>(c.s16((self + 0x238u))))
    {
        if ((c.s32((self + 0x11Cu)) & 2048) != 0)
        {
            if ((c.s32((self + 0x11Cu)) & 1024) != 0)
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
            c.call(0x2FBE50u, 0x2FCA3Cu, {I(self)}); // espWork::kill
            result = 1;
            goto done;
        }
    }
    t6 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
    if (t6 != 0)
    {
        flag_2 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t5 = static_cast<uint8_t>((flag_2 & 0x100u) != 0u);
        }
        t6 = t5 != 0;
    }
    t8 = (t6 != 0);
    if (t8 == 0)
    {
        t7 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        t8 = t7 != 0;
    }
    if ((t8 != 0))
    {
        c.call(0x2FA350u, 0x2FCA84u, {I((self + 0x234u))}); // addFrameRate
    }
    else
    {
        c.putF((self + 0x234u), fadd(c.f32((self + 0x234u)), 1.0f));
    }
    c.put16((self + 0x22Eu), static_cast<int16_t>(toInt(c.f32((self + 0x234u)))));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/edits/2FCAC8/espWork.cpp

// espBase::stepVanish (EspAnim_step)
template <class Env>
bool f2FCAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x24Cu))) == 0)
    {
        result = 0;
        goto done;
    }
    t2 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
    if (t2 != 0)
    {
        flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t1 = static_cast<uint8_t>((flag & 0x100u) != 0u);
        }
        t2 = t1 != 0;
    }
    t4 = (t2 != 0);
    if (t4 == 0)
    {
        t3 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        c.call(0x2FA350u, 0x2FCB24u, {I((self + 0x250u))}); // addFrameRate
    }
    else
    {
        c.putF((self + 0x250u), fadd(c.f32((self + 0x250u)), 1.0f));
    }
    c.put8((self + 0x24Du), static_cast<uint8_t>(toInt(c.f32((self + 0x250u)))));
    if (static_cast<int32_t>(c.u8((self + 0x24Du))) >= static_cast<int32_t>(c.u8((self + 0x24Cu))))
    {
        c.call(0x2FBE50u, 0x2FCB70u, {I(self)}); // espWork::kill
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/espWork.cpp

// espBase::leaveParent (cFxBurst_releaseFromParent)
template <class Env>
bool f2FCB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // accel
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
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
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B5E50u, 0x2FCBACu, {I(self)}); // cNode::getParent
    t1 = static_cast<uint32_t>(c.v0());
    if ((((t1 != 0) && (static_cast<int32_t>(c.s8((self + 0x103u))) >= 0)) && ((sub(static_cast<int32_t>(c.s8((self + 0x103u))), static_cast<int32_t>(c.s16((self + 0x22Eu))))) <= 0)))
    {
        c.put8((self + 0x103u), 0);
        c.unset(o0, 0x10u);
        c.call(0x2B62F8u, 0x2FCBE0u, {I(o0), I(self)}); // cNode::getLocalRotation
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
                c.putF(o1, vx);
                c.putF((o1 + 0x4u), vy);
                c.putF((o1 + 0x8u), vz);
                c.putF((o1 + 0xCu), 1.0f);
            }
            c.unset(o2, 0x40u);
            c.call(0x2B5E50u, 0x2FCC38u, {I(self)}); // cNode::getParent
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2B61B0u, 0x2FCC40u, {I(t2)}); // cNode::getWorldMatrix
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2FCC4Cu, {I(o2), I(t3)}); // MtxCopy
            {
                c.putQuad(o3, vf0);
            }
            c.call(0x147C40u, 0x2FCC60u, {I(o2), I(o3)}); // MtxSetTrans
            c.call(0x30A2B0u, 0x2FCC70u, {I(o1), I(o2), I(o1)}); // sceVu0ApplyMatrix
            c.putF((self + 0x124u), c.f32(o1));
            c.putF((self + 0x128u), c.f32((o1 + 0x4u)));
            c.putF((self + 0x12Cu), c.f32((o1 + 0x8u)));
            if (static_cast<int32_t>(c.u8((self + 0x141u))) == 1)
            {
                vx_2 = c.f32((self + 0x134u));
                vy_2 = c.f32((self + 0x138u));
                vz_2 = c.f32((self + 0x13Cu));
                {
                    c.putF(o4, vx_2);
                    c.putF((o4 + 0x4u), vy_2);
                    c.putF((o4 + 0x8u), vz_2);
                    c.putF((o4 + 0xCu), 1.0f);
                }
                c.call(0x30A2B0u, 0x2FCCC0u, {I(o4), I(o2), I(o4)}); // sceVu0ApplyMatrix
                c.putF((self + 0x134u), c.f32(o4));
                c.putF((self + 0x138u), c.f32((o4 + 0x4u)));
                c.putF((self + 0x13Cu), c.f32((o4 + 0x8u)));
            }
        }
        c.call(0x2B5E50u, 0x2FCCE0u, {I(self)}); // cNode::getParent
        t10 = static_cast<uint32_t>(c.v0());
        if (((t10 != 0) && (!((c.s32((self + 0x11Cu)) & 0x40000000) != 0))))
        {
            c.unset(o5, 0x10u);
            c.call(0x2B60D0u, 0x2FCD08u, {I(o5), I(self)}); // cNode::getWorldRotation
            {
                if (o0 != o5)
                {
                    c.putF(o0, c.f32(o5));
                    c.putF((o0 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t11 = o0;
            }
        }
        c.call(0x2B5D58u, 0x2FCD30u, {I(self), I(0x0u)}); // cNode::setParent
        c.call(0x2B6230u, 0x2FCD3Cu, {I(self), I(o0)}); // cNode::setLocalRotation
    }
done:
    return c.leave();
}

// espBase::detach (func_002FCD60)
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
    c.call(0x2B5E50u, 0x2FCD80u, {I(self)}); // cNode::getParent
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
            c.call(0x2B5E50u, 0x2FCDDCu, {I(self)}); // cNode::getParent
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2B61B0u, 0x2FCDE4u, {I(t2)}); // cNode::getWorldMatrix
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2FCDF0u, {I(o1), I(t3)}); // MtxCopy
            {
                c.putQuad(o2, vf0);
            }
            c.call(0x147C40u, 0x2FCE04u, {I(o1), I(o2)}); // MtxSetTrans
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
        c.call(0x2B62F8u, 0x2FCE88u, {I(o4), I(self)}); // cNode::getLocalRotation
        c.call(0x2B5E50u, 0x2FCE90u, {I(self)}); // cNode::getParent
        t10 = static_cast<uint32_t>(c.v0());
        if (((t10 != 0) && (!((c.s32((self + 0x11Cu)) & 0x40000000) != 0))))
        {
            c.unset(o5, 0x10u);
            c.call(0x2B60D0u, 0x2FCEB8u, {I(o5), I(self)}); // cNode::getWorldRotation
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
        c.call(0x2B6230u, 0x2FCEE0u, {I(self), I(o4)}); // cNode::setLocalRotation
        c.unset(o6, 0x10u);
        c.call(0x2B6160u, 0x2FCEECu, {I(o6), I(self)}); // cNode::getWorldTranslation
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
            c.call(0x2B6288u, 0x2FCF6Cu, {I(self), I(o6)}); // cNode::setLocalTranslation
        }
    }
done:
    return c.leave();
}

// ---- ntb/edits/2FCF88/espWork.cpp

// espBase::stepPic (EspAnim2_stepLoop)
template <class Env>
bool f2FCF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((self + 0x11Cu)) & 0x4000000) != 0))
    {
        goto done;
    }
    t2 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
    if (t2 != 0)
    {
        flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t1 = static_cast<uint8_t>((flag & 0x100u) != 0u);
        }
        t2 = t1 != 0;
    }
    t4 = (t2 != 0);
    if (t4 == 0)
    {
        t3 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        c.call(0x2FA350u, 0x2FCFE8u, {I((self + 0x240u))}); // addFrameRate
    }
    else
    {
        c.putF((self + 0x240u), fadd(c.f32((self + 0x240u)), 1.0f));
    }
    if (static_cast<int32_t>(static_cast<int8_t>(toInt(c.f32((self + 0x240u))))) >= static_cast<int32_t>(c.s8((self + 0x23Fu))))
    {
        c.putF((self + 0x240u), 0.0f);
        c.put8((self + 0x244u), static_cast<int8_t>(c.s8((self + 0x244u)) + 1));
        if (static_cast<int32_t>(c.s8((self + 0x244u))) >= static_cast<int32_t>(c.s8((self + 0x2A0u))))
        {
            if ((c.s32((self + 0x11Cu)) & 0x2000000) != 0)
            {
                c.put8((self + 0x244u), 0);
            }
            else
            {
                c.put8((self + 0x244u), static_cast<int8_t>(c.s8((self + 0x244u)) - 1));
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/edits/2FD078/espWork.cpp

// espBase::stepScale (func_002FD078)
template <class Env>
bool f2FD078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    uint32_t self{};
    float rate{};
    float t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float rate_2{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint8_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    float rate_3{};
    uint32_t flag_3{};
    uint8_t t7{};
    uint32_t flag_4{};
    uint8_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    float t12{};
    uint32_t flag_5{};
    uint8_t t13{};
    float t14{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B62E0u, 0x2FD094u, {I(o0), I(self)}); // cNode::getLocalScale
    if (((static_cast<int32_t>(c.u8((self + 0x140u))) == 1) || ((c.s32((self + 0x11Cu)) & 0x400000) != 0)))
    {
        {
            i = 0u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 3u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (toInt((fmul(c.f32(((self + (i + 1u) * 8u) + 0x14Cu)), toFloat(static_cast<int32_t>(c.s16((self + 0x238u))))))) >= toInt(c.f32((self + 0x234u))))
                    {
                        rate_2 = (fdiv((fsub((fdiv(c.f32((self + 0x234u)), toFloat(static_cast<int32_t>(c.s16((self + 0x238u)))))), c.f32(((self + i * 8u) + 0x14Cu)))), (fsub(c.f32(((self + (i + 1u) * 8u) + 0x14Cu)), c.f32(((self + i * 8u) + 0x14Cu))))));
                        t1 = (fadd((fmul(c.f32(((self + i * 8u) + 0x150u)), (fsub(1.0f, rate_2)))), (fmul(c.f32(((self + (i + 1u) * 8u) + 0x150u)), rate_2))));
                        c.loop();
                        goto end1;
                    }
                }
                i = i + 1u;
            }
            t1 = 1.0f;
        }
    end1:;
        rate = t1;
        c.putF(o0, (fmul(c.f32((self + 0x144u)), rate)));
        c.putF((o0 + 0x4u), (fmul(c.f32((self + 0x148u)), rate)));
        flag = c.u32(c.u32((self + 0x110u)));
        {
            t2 = static_cast<uint8_t>((flag & 0x8000u) != 0u);
        }
        if (t2 != 0)
        {
            c.putF((o0 + 0x4u), c.f32(o0));
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x140u))) == 0)
        {
            t4 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
            if (t4 != 0)
            {
                flag_2 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
                {
                    t3 = static_cast<uint8_t>((flag_2 & 0x100u) != 0u);
                }
                t4 = t3 != 0;
            }
            t6 = (t4 != 0);
            if (t6 == 0)
            {
                t5 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
                t6 = t5 != 0;
            }
            if ((t6 != 0))
            {
                rate_3 = (fmul(c.f32(0x741DC0u), c.f32(0x747A14u)));
                c.putF(o0, fadd(c.f32(o0), (fmul(c.f32((self + 0x144u)), rate_3))));
                c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), (fmul(c.f32((self + 0x14Cu)), rate_3))));
            }
            else
            {
                c.putF(o0, fadd(c.f32(o0), c.f32((self + 0x144u))));
                c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), c.f32((self + 0x14Cu))));
            }
            if (!feq(c.f32((self + 0x148u)), 0.0f))
            {
                if (flt(0.0f, c.f32((self + 0x144u))))
                {
                    if (flt(c.f32((self + 0x148u)), c.f32(o0)))
                    {
                        c.putF(o0, c.f32((self + 0x148u)));
                    }
                }
                else
                {
                    if (flt(c.f32((self + 0x144u)), 0.0f))
                    {
                        if (flt(c.f32(o0), c.f32((self + 0x148u))))
                        {
                            c.putF(o0, c.f32((self + 0x148u)));
                        }
                    }
                }
            }
            if (!feq(c.f32((self + 0x150u)), 0.0f))
            {
                if (flt(0.0f, c.f32((self + 0x14Cu))))
                {
                    if (flt(c.f32((self + 0x150u)), c.f32((o0 + 0x4u))))
                    {
                        c.putF((o0 + 0x4u), c.f32((self + 0x150u)));
                    }
                }
                else
                {
                    if (flt(c.f32((self + 0x14Cu)), 0.0f))
                    {
                        if (flt(c.f32((o0 + 0x4u)), c.f32((self + 0x150u))))
                        {
                            c.putF((o0 + 0x4u), c.f32((self + 0x150u)));
                        }
                    }
                }
            }
            flag_3 = c.u32(c.u32((self + 0x110u)));
            {
                t7 = static_cast<uint8_t>((flag_3 & 0x8000u) != 0u);
            }
            if (t7 != 0)
            {
                c.putF((o0 + 0x4u), c.f32(o0));
            }
        }
        else
        {
            if (static_cast<int32_t>(c.u8((self + 0x140u))) == 2)
            {
                t9 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
                if (t9 != 0)
                {
                    flag_4 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
                    {
                        t8 = static_cast<uint8_t>((flag_4 & 0x100u) != 0u);
                    }
                    t9 = t8 != 0;
                }
                t11 = (t9 != 0);
                if (t11 == 0)
                {
                    t10 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
                    t11 = t10 != 0;
                }
                if (((t11 != 0) && (static_cast<int32_t>(c.s16((self + 0x22Eu))) == static_cast<int32_t>(c.s16((self + 0x230u))))))
                {
                    goto done;
                }
                c.putF((self + 0x144u), fadd(c.f32((self + 0x144u)), c.f32((self + 0x14Cu))));
                c.putF((self + 0x14Cu), fmul(c.f32((self + 0x14Cu)), c.f32((self + 0x154u))));
                c.putF(o0, c.f32((self + 0x144u)));
                c.putF((o0 + 0x4u), c.f32((self + 0x148u)));
                if (c.s16((self + 0x160u)) != 0)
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
                    t12 = c.f0();
                    c.putF(o0, fadd(c.f32(o0), (fmul((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x15Cu)))), 0.01f)), t12))));
                }
                flag_5 = c.u32(c.u32((self + 0x110u)));
                {
                    t13 = static_cast<uint8_t>((flag_5 & 0x8000u) != 0u);
                }
                if (t13 != 0)
                {
                    c.putF((o0 + 0x4u), c.f32(o0));
                }
                else
                {
                    c.putF((self + 0x148u), fadd(c.f32((self + 0x148u)), c.f32((self + 0x150u))));
                    c.putF((self + 0x150u), fmul(c.f32((self + 0x150u)), c.f32((self + 0x158u))));
                    if (c.s16((self + 0x162u)) != 0)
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
                        t14 = c.f0();
                        c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), (fmul((fmul(toFloat(static_cast<int32_t>(c.s16((self + 0x15Eu)))), 0.01f)), t14))));
                    }
                }
            }
        }
    }
    c.call(0x2B61D8u, 0x2FD51Cu, {I(self), I(o0)}); // cNode::setLocalScale
done:
    return c.leave();
}

// ---- ntb/edits/2FD530/espWork.cpp

// espBase::stepRot (func_002FD530)
template <class Env>
bool f2FD530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B62F8u, 0x2FD550u, {I(o0), I(self)}); // cNode::getLocalRotation
    vx = c.f32((self + 0x178u));
    vy = c.f32((self + 0x17Cu));
    vz = c.f32((self + 0x180u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    t2 = !((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0);
    if (t2 != 0)
    {
        flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t1 = static_cast<uint8_t>((flag & 0x100u) != 0u);
        }
        t2 = t1 != 0;
    }
    t4 = (t2 != 0);
    if (t4 == 0)
    {
        t3 = km_world_slow(c, static_cast<int32_t>((c.u32(0x747A84u) & 0x20000u)));
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        c.call(0x30A4E8u, 0x2FD5D4u, {I(o1), I(o1)}, {(fmul(c.f32(0x741DC0u), c.f32(0x747A14u)))}); // sceVu0ScaleVector
    }
    c.call(0x1F7ED8u, 0x2FD5E4u, {I(o0), I(o0), I(o1)}); // capVu0AddVectorXYZ
    c.call(0x1F7DA0u, 0x2FD5ECu, {I(o0)}); // Adjust_theta_vec
    c.call(0x2B6230u, 0x2FD5F8u, {I(self), I(o0)}); // cNode::setLocalRotation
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

// ---- ntb/src/espWork.cpp

// espBase::stepSpeed (ScaleObj_applyScale)
template <class Env>
bool f2FDD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint8_t t1{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t2{};
    int32_t t3{};
    float s{};
    uint32_t t4{};
    float s_2{};
    __m128i g5{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    vx = c.f32((self + 0x124u));
    vy = c.f32((self + 0x128u));
    vz = c.f32((self + 0x12Cu));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    t3 = (static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x2000u) != 0;
    if (t3 == 0)
    {
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no = 8;
            {
                t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t3 = !(t2 != 0);
    }
    if (((t3 != 0) || (static_cast<int32_t>(c.s16((self + 0x230u))) != static_cast<int32_t>(c.s16((self + 0x22Eu))))))
    {
        s = c.f32((self + 0x130u));
        {
            s_2 = s;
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
    c.putF((self + 0x124u), c.f32(o0));
    c.putF((self + 0x128u), c.f32((o0 + 0x4u)));
    c.putF((self + 0x12Cu), c.f32((o0 + 0x8u)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// calcDepth (func_002FDDA8)
template <class Env>
bool f2FDDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // point
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // place
    uint32_t mtx{};
    uint32_t pZ{};
    uint32_t self{};
    uint32_t t1{};
    int32_t result{};
    int32_t x{};
    int32_t y{};
    mtx = static_cast<uint32_t>(c.arg(0));
    pZ = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x10u);
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 0.0f);
    c.putF((o1 + 0xCu), 1.0f);
    c.unset(o2, 0x10u);
    self = mtx;
    c.call(0x30A2B0u, 0x2FDDDCu, {I(o0), I(self), I(o1)}); // sceVu0ApplyMatrix
    c.put32(pZ, (add(toInt((fmul(c.f32((o0 + 0xCu)), 1e+01f))), 50)));
    c.call(0x30A468u, 0x2FDE0Cu, {I(o0), I(o0)}, {c.f32((o0 + 0xCu))}); // sceVu0DivVector
    c.call(0x30A570u, 0x2FDE18u, {I(o2), I(o0)}); // sceVu0FTOI4Vector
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
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// calcDepthOffset (func_002FDE60)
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
        c.call(0x101E28u, 0x2FDF64u, {I(o3)}); // cVec::magnitude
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
    c.call(0x147548u, 0x2FE01Cu, {I(o11), I((c.u32(0x5CAFF0u) + 0x100u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxMultiply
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

// espBase::calcCorner (func_002FE0D8)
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
    c.call(0x147528u, 0x2FE134u, {I(o0), I((c.u32(0x5CAFF0u) + 0x100u))}); // MtxCopy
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
        c.call(0x147528u, 0x2FE16Cu, {I(o2), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
        c.unset(o3, 0x10u);
        c.call(0x2B6160u, 0x2FE17Cu, {I(o3), I(self)}); // cNode::getWorldTranslation
        {
            c.call(0x30A2B0u, 0x2FE18Cu, {I(o3), I(o2), I(o3)}); // sceVu0ApplyMatrix
            t8 = o3;
        }
        c.call(0x2B6328u, 0x2FE198u, {I(self)}); // cNode::getLocalMatrix
        t9 = static_cast<uint32_t>(c.v0());
        c.call(0x147528u, 0x2FE1A8u, {I(o1), I(t9)}); // MtxCopy
        c.call(0x147C40u, 0x2FE248u, {I(o1), I(o3)}); // MtxSetTrans
        c.call(0x147548u, 0x2FE258u, {I(o0), I(o0), I(o1)}); // MtxMultiply
    }
    else
    {
        if ((c.s32((self + 0x11Cu)) & 0x40000000) != 0)
        {
            c.unset(o4, 0x40u);
            c.unset(o5, 0x40u);
            c.unset(o6, 0x40u);
            c.call(0x147528u, 0x2FE1D4u, {I(o6), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
            c.unset(o7, 0x10u);
            c.call(0x2B6160u, 0x2FE1E4u, {I(o7), I(self)}); // cNode::getWorldTranslation
            {
                c.call(0x30A2B0u, 0x2FE1F4u, {I(o7), I(o6), I(o7)}); // sceVu0ApplyMatrix
                t11 = o7;
            }
            c.call(0x2B6328u, 0x2FE200u, {I(self)}); // cNode::getLocalMatrix
            t12 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2FE20Cu, {I(o5), I(t12)}); // MtxCopy
            o = (c.u32(0x5CAFF0u) + 0x220u);
            {
                vf4 = c.quad(o);
                c.putQuad(o8, vf4);
            }
            c.putF((o8 + 0x4u), 0.0f);
            c.call(0x147B60u, 0x2FE238u, {I(o4), I(o5), I(o8), I8(4u)}); // MtxMulRotVec
            c.call(0x147C40u, 0x2FE248u, {I(o4), I(o7)}); // MtxSetTrans
            c.call(0x147548u, 0x2FE258u, {I(o0), I(o0), I(o4)}); // MtxMultiply
        }
        else
        {
            c.unset(o9, 0x40u);
            c.unset(o10, 0x40u);
            c.call(0x2B61B0u, 0x2FE26Cu, {I(self)}); // cNode::getWorldMatrix
            t14 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2FE278u, {I(o9), I(t14)}); // MtxCopy
            c.call(0x147528u, 0x2FE28Cu, {I(o10), I(c.u32(0x5CAFF0u))}); // MtxCopy
            c.call(0x147548u, 0x2FE29Cu, {I(o0), I(o10), I(o9)}); // MtxMultiply
        }
    }
    c.putF(o11, 0.0f);
    if (!feq(c.f32((self + 0x254u)), 0.0f))
    {
        c.unset(o12, 0x10u);
        c.call(0x2B6160u, 0x2FE2C0u, {I(o12), I(self)}); // cNode::getWorldTranslation
        c.unset(o13, 0x4u);
        c.call(0x2FDE60u, 0x2FE2D8u, {I(o0), I(o12), I(o13), I(o11)}, {c.f32((self + 0x254u))}); // calcDepthOffset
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
        c.call(0x2FDDA8u, 0x2FE2F4u, {I(o0), I(o13)}); // calcDepth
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
        c.call(0x2B62E0u, 0x2FE3DCu, {I(o17), I(self)}); // cNode::getLocalScale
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
        c.call(0x2B62F8u, 0x2FE478u, {I(o19), I(self)}); // cNode::getLocalRotation
        c.call(0x147728u, 0x2FE48Cu, {I(o18), I(o19), I8(0u)}); // MtxInitRotVec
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

// espBase::calcCornerFlat (func_002FE8A0)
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
    c.call(0x2B6328u, 0x2FE974u, {I(self)}); // cNode::getLocalMatrix
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2FE988u, {I(o1), I(t1)}); // MtxCopy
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

// espBase::Trans (LinkObj_callLockOn)
template <class Env>
bool f2FEB18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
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
    t4 = c.u32((self + 0xF0u)); // the table of espBase
    c.callAt(c.u32((t4 + 0x84u)), 0x2FEB74u, {I(self + static_cast<uint32_t>(c.s16((t4 + 0x80u))))}); // draw__7espBase
done:
    return c.leave();
}

// espBase::killOf (func_002FEB80)
template <class Env>
bool f2FEB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pOwner{};
    int32_t ownerId{};
    self = static_cast<uint32_t>(c.arg(0));
    pOwner = static_cast<uint32_t>(c.arg(1));
    ownerId = static_cast<int32_t>(c.arg(2));
    if (((pOwner == c.u32((self + 0x108u))) && (ownerId == c.s32((self + 0x10Cu)))))
    {
        c.call(0x2FBE50u, 0x2FEBA8u, {I(self)}); // espWork::kill
    }
done:
    return c.leave();
}

// espWork::vanish (Tramp_UpdateObjByIndexedOp_2FBE50_2FEBB8)
template <class Env>
bool f2FEBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t unnamed{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<int32_t>(c.arg(1));
    c.call(0x2FBE50u, 0x2FEBC8u, {I(self)}); // espWork::kill
done:
    return c.leave();
}

// espWork::setEndFrame (func_002FEBD8)
template <class Env>
bool f2FEBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t unnamed{};
    int32_t unnamed_2{};
    self = static_cast<uint32_t>(c.arg(0));
    unnamed = static_cast<int32_t>(c.arg(1));
    unnamed_2 = static_cast<int32_t>(c.arg(2));
done:
    return c.leave();
}

// espBase::vanish (func_002FEBE0)
template <class Env>
bool f2FEBE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x24Cu), static_cast<uint8_t>(frame));
done:
    return c.leave();
}

// espBase::setEndFrame (EspAnim_setFramesLeft)
template <class Env>
bool f2FEBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    int32_t mode{};
    uint16_t end{};
    int32_t rest{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    end = static_cast<uint16_t>(frame);
    if (static_cast<int32_t>(c.u16((self + 0x22Cu))) == 0)
    {
        c.put16((self + 0x22Cu), end);
        goto done;
    }
    rest = (sub(static_cast<int32_t>(c.u16((self + 0x22Cu))), static_cast<int32_t>(c.u16((self + 0x224u)))));
    if (((mode == 1) || ((mode == 0) && (rest < static_cast<int32_t>(end)))))
    {
        c.put16((self + 0x22Cu), static_cast<uint16_t>((add(static_cast<int32_t>(c.u16((self + 0x224u))), static_cast<int32_t>(end)))));
    }
done:
    return c.leave();
}

// espBase::vfunc_08 (func_002FEC30)
template <class Env>
bool f2FEC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// espBase::addOt (func_002FF748)
template <class Env>
bool f2FF748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t z{};
    uint32_t pPacket{};
    uint32_t pLast{};
    int32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    z = static_cast<int32_t>(c.arg(1));
    pPacket = static_cast<uint32_t>(c.arg(2));
    pLast = static_cast<uint32_t>(c.arg(3));
    type = 2;
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        type = 4;
        switch (static_cast<int32_t>(c.s8((self + 0x101u))))
        {
            case (-2):;
            z = 12;
            break;
            case (-1):;
            z = 11;
            break;
            case 0:;
            z = 10;
            break;
            case 1:;
            z = 9;
            break;
            case 2:;
            z = 8;
            break;
            case 3:;
            type = 6;
            z = 7;
            break;
            case 4:;
            type = 6;
            z = 3;
            break;
        }
    }
    else
    {
        if (z >= 1020)
        {
            z = 1020;
        }
        if (z < 0)
        {
            z = 0;
        }
    }
    if ((c.s32((self + 0x11Cu)) & 0x2000) != 0)
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            type = 3;
            z = 1;
        }
        else
        {
            type = 3;
            z = 2;
        }
    }
    else
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            type = 3;
            z = 5;
        }
    }
    if (static_cast<int32_t>(c.s8((self + 0x101u))) >= 3)
    {
        if (static_cast<int32_t>(c.s8((self + 0x101u))) == 3)
        {
            type = 6;
            z = 7;
        }
        else
        {
            if (static_cast<int32_t>(c.s8((self + 0x101u))) == 4)
            {
                type = 6;
                z = 3;
            }
        }
    }
    c.call(0x31A650u, 0x2FF894u, {I(0x754C80u), I(static_cast<uint32_t>(type)), I(static_cast<uint32_t>(z)), I(pPacket), I(pLast)}); // cOtManager::add
done:
    return c.leave();
}

// espBase::addOt (func_002FF8A0)
template <class Env>
bool f2FF8A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t z{};
    uint32_t pPacket{};
    uint32_t pLast{};
    int32_t copy{};
    int32_t notUsed{};
    int32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    z = static_cast<int32_t>(c.arg(1));
    pPacket = static_cast<uint32_t>(c.arg(2));
    pLast = static_cast<uint32_t>(c.arg(3));
    copy = static_cast<int32_t>(c.arg(4));
    notUsed = static_cast<int32_t>(c.arg(5));
    type = 2;
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        type = 4;
        switch (static_cast<int32_t>(c.s8((self + 0x101u))))
        {
            case (-2):;
            z = 12;
            break;
            case (-1):;
            z = 11;
            break;
            case 0:;
            z = 10;
            break;
            case 1:;
            z = 9;
            break;
            case 2:;
            z = 8;
            break;
            case 3:;
            type = 6;
            z = 7;
            break;
            case 4:;
            type = 6;
            z = 3;
            break;
        }
    }
    else
    {
        if (z >= 1020)
        {
            z = 1020;
        }
        if (z < 0)
        {
            z = 0;
        }
    }
    if ((c.s32((self + 0x11Cu)) & 0x2000) != 0)
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            type = 3;
            z = 1;
        }
        else
        {
            type = 3;
            z = 2;
        }
    }
    else
    {
        if ((c.s32((self + 0x11Cu)) & 0x4000) != 0)
        {
            type = 3;
            z = 5;
        }
    }
    if (static_cast<int32_t>(c.s8((self + 0x101u))) >= 3)
    {
        if (static_cast<int32_t>(c.s8((self + 0x101u))) == 3)
        {
            type = 6;
            z = 7;
        }
        else
        {
            if (static_cast<int32_t>(c.s8((self + 0x101u))) == 4)
            {
                type = 6;
                z = 3;
            }
        }
    }
    if (copy == 2)
    {
        c.call(0x2FA620u, 0x2FFA0Cu, {I(static_cast<uint32_t>(type)), I(static_cast<uint32_t>(z)), I(0x3C00u)}); // addScreenCopy
    }
    c.call(0x31A650u, 0x2FFA28u, {I(0x754C80u), I(static_cast<uint32_t>(type)), I(static_cast<uint32_t>(z)), I(pPacket), I(pLast)}); // cOtManager::add
    if (copy == 1)
    {
        c.call(0x2FA620u, 0x2FFA44u, {I(static_cast<uint32_t>(type)), I(static_cast<uint32_t>(z)), I(0x3C00u)}); // addScreenCopy
    }
done:
    return c.leave();
}

// createEsp (func_002FFA68)
template <class Env>
bool f2FFA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2FBCC8u, 0x2FFA80u, {I(t1)}); // espBase::espBase
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4E090_2FFA90)
template <class Env>
bool f2FFA90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFAACu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44E090u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFAD0)
template <class Env>
bool f2FFAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    uint32_t self{};
    __m128 vf0 = c.vf(0);
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFAECu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44E238u);
            self = (t1 + 0x2B0u);
            {
                c.putQuad(self, vf0);
            }
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFB10)
template <class Env>
bool f2FFB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2E3480u, 0x2FFB28u, {I(t1)}); // esp03::esp03
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFB38)
template <class Env>
bool f2FFB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    uint32_t self{};
    __m128 vf0 = c.vf(0);
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFB54u, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44E538u);
            self = (t1 + 0x2C0u);
            {
                c.putQuad(self, vf0);
            }
            c.put32((t1 + 0x2B0u), 0x0u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFB80)
template <class Env>
bool f2FFB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFB9Cu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44E640u);
            self = (t1 + 0x2F0u);
            {
                c.putQuad(self, vf0);
            }
            self_2 = (t1 + 0x300u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x310u);
            self_4 = (t1 + 0x360u);
            {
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
            }
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFBD0)
template <class Env>
bool f2FFBD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2E81D8u, 0x2FFBE8u, {I(t1)}); // esp06::esp06
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFBF8)
template <class Env>
bool f2FFBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2E9B68u, 0x2FFC10u, {I(t1)}); // esp07::esp07
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4E820_2FFC20)
template <class Env>
bool f2FFC20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFC3Cu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44E820u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFC60)
template <class Env>
bool f2FFC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2EBF08u, 0x2FFC78u, {I(t1)}); // esp09::esp09
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4EA10_2FFC88)
template <class Env>
bool f2FFC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFCA4u, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44EA10u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4EAB8_2FFCC8)
template <class Env>
bool f2FFCC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFCE4u, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44EAB8u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4EB70_2FFD08)
template <class Env>
bool f2FFD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFD24u, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44EB70u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4EC68_2FFD48)
template <class Env>
bool f2FFD48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFD64u, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44EC68u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitVtablePtrAndClearField_2FFD88)
template <class Env>
bool f2FFD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFDA4u, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44EE38u);
            c.put32((t1 + 0x2B0u), 0x0u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFDC8)
template <class Env>
bool f2FFDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFDE4u, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44EF08u);
            self = (t1 + 0x2C0u);
            {
                c.putQuad(self, vf0);
            }
            self_2 = (t1 + 0x2E0u);
            {
                c.putQuad(self_2, vf0);
            }
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4EFA0_2FFE10)
template <class Env>
bool f2FFE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFE2Cu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44EFA0u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4F078_2FFE50)
template <class Env>
bool f2FFE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFE6Cu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F078u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4F1C8_2FFE90)
template <class Env>
bool f2FFE90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFEACu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F1C8u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4F270_2FFED0)
template <class Env>
bool f2FFED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFEECu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F270u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFF10)
template <class Env>
bool f2FFF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    uint32_t self{};
    __m128 vf0 = c.vf(0);
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFF2Cu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F308u);
            self = (t1 + 0x2D0u);
            {
                c.putQuad(self, vf0);
            }
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (InitObjectSetVtable_4F3A0_2FFF50)
template <class Env>
bool f2FFF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFF6Cu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F3A0u);
        }
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFF90)
template <class Env>
bool f2FFF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2F56C0u, 0x2FFFA8u, {I(t1)}); // esp31::esp31
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFFB8)
template <class Env>
bool f2FFFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        c.call(0x2F61C8u, 0x2FFFD0u, {I(t1)}); // esp32::esp32
        t1 = static_cast<uint32_t>(c.v0());
    }
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}

// createEsp (func_002FFFE0)
template <class Env>
bool f2FFFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pBuf{};
    uint32_t result{};
    uint32_t place{};
    uint32_t t1{};
    uint32_t self{};
    __m128 vf0 = c.vf(0);
    pBuf = static_cast<uint32_t>(c.arg(0));
    place = pBuf;
    {
        t1 = place;
    }
    if (t1 != 0u)
    {
        {
            c.call(0x2FBCC8u, 0x2FFFFCu, {I(t1)}); // espBase::espBase
            c.put32((t1 + 0xF0u), 0x44F598u);
            self = (t1 + 0x2B0u);
            {
                c.putQuad(self, vf0);
            }
        }
    }
    result = t1;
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
