// Written by tools/decomp (decomp.h): the decomp's C at 0x120000 to 0x12FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00122c48.c

// StepPlayerMode2ByPhase_122C48
template <class Env>
bool f122C48(Env &env, R5900Context *ctx)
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
    int32_t base{};
    self = static_cast<uint32_t>(c.arg(0));
    s0 = self;
    c.call(0x124E58u, 0x122C60u, {I(s0)}); // Obj0000_Clear_Fields_640_648_124E58
    c.call(0x12AC28u, 0x122C68u, {I(s0)}); // CallWithAndClearField698_12AC28
    c.call(0x12B928u, 0x122C70u, {I(s0)}); // func_0012B928
    if (static_cast<int32_t>(c.u8((self + 0x2F5u))) >= 2)
    {
        c.put8((self + 0x2F5u), 0u);
    }
    i8 = (mul(static_cast<int32_t>(c.u8((self + 0x2F5u))), 8));
    e = (0x3BD458u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BD458u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BD458u + c.u8((self + 0x2F5u)) * 8u)));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x122D04u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
done:
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// func_00123160
template <class Env>
bool f123160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // d
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // d
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t pCam{};
    uint32_t self_2{};
    uint32_t o{};
    float x{};
    float t3{};
    float r{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t flag{};
    uint8_t t10{};
    uint32_t self_3{};
    uint32_t o_2{};
    float x_2{};
    float t11{};
    float r_2{};
    float t12{};
    uint32_t x_3{};
    float t13{};
    uint32_t a{};
    float t14{};
    float t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x15F4u)) & 0x1000) != 0)
    {
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
        c.putF((self + 0x24Cu), 0.0f);
        if (c.u32((self + 0x68Cu)) != 0)
        {
            c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
            t1 = c.u32((self + 0x68Cu));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 0x10u);
        }
        goto done;
    }
    c.call(0x138F88u, 0x1231C4u, {I(0x463050u), I(1u)}); // isCk_CamClass__11cCamManagerUi
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0)
    {
        pCam = 0x463050u;
        if (pCam != 0)
        {
            if (c.s32((pCam + 0x520u)) == 1)
            {
                self_2 = (pCam + 0x210u);
                o = c.u32((self + 0xF0u));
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
                x = (fadd((fmul(c.f32(o0), c.f32(o0))), (fmul(c.f32((o0 + 0x8u)), c.f32((o0 + 0x8u))))));
                {
                    t4 = fsqrt(x);
                    r = t4;
                    t3 = r;
                }
                c.putF(o2, (fdiv((fsub(t3, c.f32(0x3BD490u))), (fsub(c.f32(0x3BD494u), c.f32(0x3BD490u))))));
                c.putF(o3, 0.0f);
                c.putF(o4, 1.0f);
                {
                    {
                        t6 = ((flt(c.f32(o2), c.f32(o3))) ? c.f32(o3) : c.f32(o2));
                    }
                    c.putF(o5, t6);
                    {
                        t7 = ((flt(c.f32(o5), c.f32(o4))) ? c.f32(o5) : c.f32(o4));
                    }
                }
                c.putF((self + 0x24Cu), t7);
                if (fle(c.f32((self + 0x24Cu)), 0.99f))
                {
                    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
                    if (c.u32((self + 0x68Cu)) != 0)
                    {
                        c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                        t8 = c.u32((self + 0x68Cu));
                        c.put32((t8 + 0x250u), c.u32((t8 + 0x250u)) | 0x10u);
                    }
                }
                else
                {
                    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
                    if (c.u32((self + 0x68Cu)) != 0)
                    {
                        c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                        t9 = c.u32((self + 0x68Cu));
                        c.put32((t9 + 0x250u), c.u32((t9 + 0x250u)) & 0xFFFFFFEFu);
                    }
                }
            }
            else
            {
                if (c.s32((pCam + 0x520u)) == 0)
                {
                    flag = static_cast<uint32_t>(c.s32((pCam + 0x528u)));
                    {
                        t10 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
                    }
                    if (t10 != 0)
                    {
                        self_3 = (pCam + 0x210u);
                        o_2 = c.u32((self + 0xF0u));
                        {
                            {
                                c.putQuad(o7, vf0);
                            }
                            vf4 = c.quad(self_3);
                            vf5 = c.quad(o_2);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o7, vf4);
                            {
                                vf4 = c.quad(o7);
                                c.putQuad(o6, vf4);
                            }
                        }
                        x_2 = (fadd((fmul(c.f32(o6), c.f32(o6))), (fmul(c.f32((o6 + 0x8u)), c.f32((o6 + 0x8u))))));
                        {
                            t12 = fsqrt(x_2);
                            r_2 = t12;
                            t11 = r_2;
                        }
                        c.putF((self + 0x24Cu), (fdiv((fsub(t11, c.f32(0x3BD498u))), (fsub(c.f32(0x3BD49Cu), c.f32(0x3BD498u))))));
                        c.putF(o8, 0.0f);
                        c.putF(o9, 1.0f);
                        x_3 = (self + 0x24Cu);
                        {
                            a = x_3;
                            {
                                t14 = ((flt(c.f32(a), c.f32(o8))) ? c.f32(o8) : c.f32(a));
                            }
                            c.putF(o10, t14);
                            {
                                t15 = ((flt(c.f32(o10), c.f32(o9))) ? c.f32(o10) : c.f32(o9));
                            }
                        }
                        c.putF((self + 0x24Cu), t15);
                        if (fle(c.f32((self + 0x24Cu)), 0.99f))
                        {
                            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
                            if (c.u32((self + 0x68Cu)) != 0)
                            {
                                c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                                t16 = c.u32((self + 0x68Cu));
                                c.put32((t16 + 0x250u), c.u32((t16 + 0x250u)) | 0x10u);
                            }
                        }
                        else
                        {
                            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
                            if (c.u32((self + 0x68Cu)) != 0)
                            {
                                c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                                t17 = c.u32((self + 0x68Cu));
                                c.put32((t17 + 0x250u), c.u32((t17 + 0x250u)) & 0xFFFFFFEFu);
                            }
                        }
                    }
                    else
                    {
                        c.putF((self + 0x24Cu), 1.0f);
                        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
                        if (c.u32((self + 0x68Cu)) != 0)
                        {
                            c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), 1.0f);
                            t18 = c.u32((self + 0x68Cu));
                            c.put32((t18 + 0x250u), c.u32((t18 + 0x250u)) & 0xFFFFFFEFu);
                        }
                    }
                }
            }
        }
    }
    else
    {
        c.putF((self + 0x24Cu), 1.0f);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        if (c.u32((self + 0x68Cu)) != 0)
        {
            c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), 1.0f);
            t19 = c.u32((self + 0x68Cu));
            c.put32((t19 + 0x250u), c.u32((t19 + 0x250u)) & 0xFFFFFFEFu);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001236e8.c

// func_001236E8
template <class Env>
bool f1236E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t s0{};
    uint32_t i{};
    uint32_t pa{};
    uint32_t pb{};
    uint32_t t0_{};
    uint32_t p{};
    uint8_t t1{};
    uint32_t p_2{};
    uint32_t t0__2{};
    uint32_t p_3{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t q_{};
    uint16_t w{};
    uint32_t t4{};
    int32_t q__2{};
    uint16_t w_2{};
    uint32_t t5{};
    arg = static_cast<uint32_t>(c.arg(0));
    s0 = arg;
    if ((c.s32((s0 + 0x15F4u)) & 32) == 0)
    {
        c.put32((s0 + 0x254u), c.s32((s0 + 0x254u)) | 0x10000000);
        t0_ = c.u32((s0 + 0x304u));
        c.call(0x149AD8u, 0x1237B8u, {I(s0), I(c.s32((s0 + 0x284u))), I((add(c.s32((t0_ + 0xCu)), static_cast<int32_t>(t0_)))), I(0)}); // cModel_setTextureExchange
        p = c.u32((s0 + 0x1550u));
        if (p != 0x0u)
        {
            c.put32((p + 0x380u), c.s32((p + 0x380u)) | 1);
        }
    }
    else
    {
        c.call(0x1FC0A8u, 0x123730u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        switch (static_cast<int32_t>(t1))
        {
            case 0:;
            case 1:;
            case 2:;
            case 4:;
            case 6:;
            default:;
            c.put32((s0 + 0x254u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((s0 + 0x254u))) & 0xEFFFFFFFu));
            p_2 = c.u32((s0 + 0x1550u));
            if (p_2 != 0x0u)
            {
                c.put32((p_2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((p_2 + 0x380u))) & 0xFFFFFFFEu));
            }
            break;
            case 3:;
            case 5:;
            case 7:;
            c.put32((s0 + 0x254u), c.s32((s0 + 0x254u)) | 0x10000000);
            t0__2 = c.u32((s0 + 0x304u));
            c.call(0x149AD8u, 0x1237B8u, {I(s0), I(c.s32((s0 + 0x284u))), I((add(c.s32((t0__2 + 0xCu)), static_cast<int32_t>(t0__2)))), I(1)}); // cModel_setTextureExchange
            p_3 = c.u32((s0 + 0x1550u));
            if (p_3 != 0x0u)
            {
                c.put32((p_3 + 0x380u), c.s32((p_3 + 0x380u)) | 1);
            }
            break;
        }
    }
    i = 0u;
    pb = (s0 + 0x1564u);
    pa = (s0 + 0x1554u);
    for (;;)
    {
        {
            if (c.u32(pa) != 0x0u)
            {
                t2 = c.u32(pa);
                c.put32((t2 + 0x380u), c.s32((t2 + 0x380u)) | 1);
            }
            if (c.u32(pb) != 0x0u)
            {
                t3 = c.u32(pb);
                c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 1);
            }
            i = i + 1u;
            pb = pb + 4u;
            pa = pa + 4u;
        }
        if (!(i < 4u)) break;
        c.loop();
    }
    w = c.u16((s0 + 0x3ACu));
    q_ = 0;
    if ((static_cast<int32_t>(w) & 0x4000) != 0)
    {
        q_ = 1;
    }
    if ((static_cast<int32_t>(w) & 0x1000) != 0)
    {
        q_ = q_ | 2;
    }
    if (q_ == 1)
    {
        goto L2_a1A;
    }
    if (q_ == 0)
    {
        goto L3_a0A;
    }
    if (q_ == 2)
    {
        goto L4_a2A;
    }
    if (q_ == 3)
    {
        goto L5_a3A;
    }
    L3_a0A:;
    q_ = c.s32((s0 + 0x1554u));
    goto L6_gotA;
    L4_a2A:;
    q_ = c.s32((s0 + 0x155Cu));
    goto L6_gotA;
    L2_a1A:;
    q_ = c.s32((s0 + 0x1558u));
    goto L6_gotA;
    L5_a3A:;
    q_ = c.s32((s0 + 0x1560u));
    L6_gotA:;
    if (q_ != 0)
    {
        t4 = static_cast<uint32_t>((add(q_, 896)));
        c.put32(t4, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t4)) & 0xFFFFFFFEu));
    }
    w_2 = c.u16((s0 + 0x3ACu));
    q__2 = 0;
    if ((static_cast<int32_t>(w_2) & 0x8000) != 0)
    {
        q__2 = 1;
    }
    if ((static_cast<int32_t>(w_2) & 0x2000) != 0)
    {
        q__2 = q__2 | 2;
    }
    if (q__2 == 1)
    {
        goto L7_a1B;
    }
    if (q__2 == 0)
    {
        goto L8_a0B;
    }
    if (q__2 == 2)
    {
        goto L9_a2B;
    }
    if (q__2 == 3)
    {
        goto L10_a3B;
    }
    L8_a0B:;
    q__2 = c.s32((s0 + 0x1564u));
    goto L11_gotB;
    L9_a2B:;
    q__2 = c.s32((s0 + 0x156Cu));
    goto L11_gotB;
    L7_a1B:;
    q__2 = c.s32((s0 + 0x1568u));
    goto L11_gotB;
    L10_a3B:;
    q__2 = c.s32((s0 + 0x1570u));
    L11_gotB:;
    if (q__2 != 0)
    {
        t5 = static_cast<uint32_t>((add(q__2, 896)));
        c.put32(t5, static_cast<int32_t>(static_cast<uint32_t>(c.s32(t5)) & 0xFFFFFFFEu));
    }
done:
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// func_00123908
template <class Env>
bool f123908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138F88u, 0x123928u, {I(0x463050u), I(1u)}); // isCk_CamClass__11cCamManagerUi
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32(0x463570u, c.s32(0x463570u));
    }
done:
    return c.leave();
}

// ---- ours/123938.c

// func_00123938
template <class Env>
bool f123938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t inMotion{};
    uint32_t self{};
    uint32_t obj{};
    float up{};
    float dist{};
    int32_t flags{};
    int32_t mode{};
    int32_t lv{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint8_t t7{};
    int32_t t8{};
    uint32_t s_{};
    uint32_t t9{};
    uint32_t self_2{};
    uint32_t t10{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t11{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t pos{};
    uint32_t self_4{};
    uint32_t t14{};
    uint32_t vt_2{};
    uint32_t self_5{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t self_6{};
    uint32_t t17{};
    uint32_t vt_3{};
    uint32_t self_7{};
    uint32_t t18{};
    uint32_t t19{};
    float t20{};
    int32_t t21{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    uint32_t t28{};
    int32_t t29{};
    uint32_t t30{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    inMotion = static_cast<int32_t>(c.arg(1));
    self = a0;
    flags = c.s32((self + 0x15F4u));
    if ((flags & 16) != 0)
    {
        c.call(0x2A9AD0u, 0x123994u, {I(0x5CB000u), I(1)}, {0.0f}); // cHeatSys_SubHeatGage
        t1 = static_cast<int32_t>(c.v0());
        if ((((((t1 != 0) && (!((flags & 0x80200) != 0))) && (!((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 9)))) && ((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 112) != 0))) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 12) != 0))))
        {
            c.call(0x2A9CC8u, 0x1239ECu, {I(0x5CB000u), I(0)}); // cHeatSys_SetHeatMode
            c.putF((self + 0x54Cu), 3.0f);
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 9u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if (!(inMotion != 0))
    {
        flags = c.s32((self + 0x15F4u));
        if ((((!((flags & 16) != 0)) && (static_cast<int32_t>(c.u8(0x5CB010u)) == 0)) && (!((flags & 32) != 0))))
        {
            c.put32((self + 0x15F4u), (flags | 32));
            c.call(0x306528u, 0x123A5Cu, {I(0), I(46), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        }
    }
    t3 = ((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0));
    if (t3 != 0)
    {
        c.call(0x1169D8u, 0x123A7Cu, {I(self)}); // cEm00_startRoomHitAim
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        result = 1;
        goto done;
    }
    if ((((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)) && ((c.s32(0x747A78u) & 0x2000000) != 0)))
    {
        goto L2_stand;
    }
    if (((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 16) != 0)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
        if ((c.s32(0x7474A8u) & 2) != 0)
        {
            mode = static_cast<int32_t>(c.u8(0x5CB010u));
            t4 = km_tension_ends(c, mode, c.s32((self + 0x15F4u)));
            if (t4 != 0)
            {
                mode = 0;
            }
            if (mode == 0)
            {
                c.call(0x2A9BC0u, 0x123B08u, {I(0x5CB000u)}); // cHeatSys_GetHeatLv
                t5 = static_cast<int32_t>(c.v0());
                lv = t5;
                t6 = km_tension_press_done(c);
                if (((t6 != 0) && (lv != 0)))
                {
                    km_call(c, 0x2A9CC8u, 0x5CB000u, 0);
                    c.putF((self + 0x54Cu), 3.0f);
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 9u);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
                if (lv != 0)
                {
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 8u);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
            }
        }
        t8 = ((static_cast<int32_t>(c.s8((self + 0x624u))) != 0) && (c.u32((self + 0x6A0u)) == 0x0u));
        if (t8 != 0)
        {
            c.call(0x1FAC58u, 0x123B34u, {I(0x569B70u)}); // cCoreSave_getGodItem
            t7 = static_cast<uint8_t>(c.v0());
            t8 = static_cast<int32_t>(t7) != 0;
        }
        if ((t8 != 0))
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0x2Bu);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (c.u32((self + 0x698u)) != 0x0u)
        {
            if (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 1u);
                        c.put8((self + 0x2F5u), 0x14u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if (static_cast<int32_t>(c.s8((self + 0x621u))) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0x14u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if (static_cast<int32_t>(c.s8((self + 0x623u))) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0x15u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
        }
        if (((c.u32((self + 0x6A0u)) != 0x0u) && (((static_cast<int32_t>(c.s8((self + 0x621u))) != 0) || (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)) || (static_cast<int32_t>(c.s8((self + 0x623u))) != 0))))
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0x16u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.u16((self + 0x5E0u))) == 0)
        {
            s_ = c.u32((self + 0xF0u));
            vf4 = c.quad(s_);
            c.putQuad(sp, vf4);
            c.call(0x291010u, 0x123BF0u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 2.5f, 1.5707964f}); // func_00291010
            t9 = static_cast<uint32_t>(c.v0());
            obj = t9;
            if (obj != 0x0u)
            {
                self_2 = obj;
                {
                    self_3 = self_2;
                    {
                        t11 = c.u32((self_3 + 0x214u));
                        goto end11;
                    }
                end11:;
                    vt = t11;
                    c.callAt(c.u32((vt + 0x6Cu)), 0x123C10u, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
                    t12 = static_cast<uint32_t>(c.v0());
                    t10 = t12;
                    goto end10;
                }
            end10:;
                up = c.f32((t10 + 0x4u));
                up = (fsub(c.f32((c.u32((self + 0xF0u)) + 0x4u)), up));
                if (flt(up, 0.0f))
                {
                    up = fneg(up);
                }
                c.call(0x124FD8u, 0x123C40u, {I(self), I(obj)}); // cGameObj_isDownedEnemy
                t13 = static_cast<int32_t>(c.v0());
                if (((t13 != 0) && flt(up, 0.5f)))
                {
                    if ((((static_cast<int32_t>(c.s8((self + 0x622u))) != 0) && (static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0)) && flt(c.f32((self + 0x608u)), 0.7853982f)))
                    {
                        c.put32((self + 0x640u), obj);
                        c.put8((self + 0x648u), 60);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xEu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    if (((c.u32((self + 0x6A0u)) == 0x0u) && (c.u32((self + 0x698u)) == 0x0u)))
                    {
                        c.call(0x2DBC10u, 0x123CD8u, {I(obj)}); // SetActionStamp
                    }
                }
            }
        }
        if (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)
        {
            c.call(0x124540u, 0x123CECu, {I(self), I(0)}); // pl00_catchTarget
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                self_4 = c.u32((self + 0x640u));
                {
                    self_5 = self_4;
                    {
                        t15 = c.u32((self_5 + 0x214u));
                        goto end14;
                    }
                end14:;
                    vt_2 = t15;
                    c.callAt(c.u32((vt_2 + 0x6Cu)), 0x123D0Cu, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
                    t16 = static_cast<uint32_t>(c.v0());
                    t14 = t16;
                    goto end13;
                }
            end13:;
                up = c.f32((t14 + 0x4u));
                pos = c.u32((self + 0xF0u));
                up = (fsub(up, c.f32((pos + 0x4u))));
                self_6 = c.u32((self + 0x640u));
                {
                    self_7 = self_6;
                    {
                        t18 = c.u32((self_7 + 0x214u));
                        goto end16;
                    }
                end16:;
                    vt_3 = t18;
                    c.callAt(c.u32((vt_3 + 0x6Cu)), 0x123D34u, {I((self_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_3 + 0x68u))))))});
                    t19 = static_cast<uint32_t>(c.v0());
                    t17 = t19;
                    goto end15;
                }
            end15:;
                c.call(0x1F7EB0u, 0x123D40u, {I(pos), I(t17)}); // capVu0MagnitudeSqXZ
                t20 = c.f0();
                dist = t20;
                if (((flt(1.2f, up) && flt(dist, 4.0f)) && (static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0)))
                {
                    if (flt(2.3561945f, c.f32((self + 0x608u))))
                    {
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 1u);
                                c.put8((self + 0x2F5u), 0x10u);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 0x10u);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
            }
        }
        c.call(0x129CC8u, 0x123DD0u, {I(self)}); // func_00129CC8
        c.call(0x12A108u, 0x123DD8u, {I(self)}); // func_0012A108
        if (static_cast<int32_t>(c.s8((self + 0x623u))) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0) && flt(2.3561945f, c.f32((self + 0x608u)))))
            {
                for (;;)
                {
                    {
                        c.call(0x12C000u, 0x123E1Cu, {I(self), I(5u)}); // func_0012C000
                        t21 = static_cast<int32_t>(c.v0());
                        if ((((t21 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                        {
                            result = 0;
                            goto done;
                        }
                        c.put16((self + 0x5E2u), 5u);
                        c.put16((self + 0x5E0u), 0u);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xBu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x8000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 2u);
                        c.put8((self + 0x2F5u), 0xCu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            for (;;)
            {
                {
                    c.call(0x12C000u, 0x123E88u, {I(self), I(2u)}); // func_0012C000
                    t22 = static_cast<int32_t>(c.v0());
                    if ((((t22 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                    {
                        result = 0;
                        goto done;
                    }
                    c.put16((self + 0x5E2u), 2u);
                    c.put16((self + 0x5E0u), 0u);
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 0xBu);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0) && flt(2.3561945f, c.f32((self + 0x608u)))))
            {
                for (;;)
                {
                    {
                        c.call(0x12C000u, 0x123F04u, {I(self), I(4u)}); // func_0012C000
                        t23 = static_cast<int32_t>(c.v0());
                        if ((((t23 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                        {
                            result = 0;
                            goto done;
                        }
                        c.put16((self + 0x5E2u), 4u);
                        c.put16((self + 0x5E0u), 0u);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xBu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x8000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 1u);
                        c.put8((self + 0x2F5u), 0xCu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x10000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0xDu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x20000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0xFu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            for (;;)
            {
                {
                    c.call(0x12C000u, 0x123F8Cu, {I(self), I(1u)}); // func_0012C000
                    t24 = static_cast<int32_t>(c.v0());
                    if ((((t24 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                    {
                        result = 0;
                        goto done;
                    }
                    c.put16((self + 0x5E2u), 1u);
                    c.put16((self + 0x5E0u), 0u);
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 0xBu);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.s8((self + 0x621u))) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0) && flt(2.3561945f, c.f32((self + 0x608u)))))
            {
                for (;;)
                {
                    {
                        c.call(0x12C000u, 0x124008u, {I(self), I(3u)}); // func_0012C000
                        t25 = static_cast<int32_t>(c.v0());
                        if ((((t25 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                        {
                            result = 0;
                            goto done;
                        }
                        c.put16((self + 0x5E2u), 3u);
                        c.put16((self + 0x5E0u), 0u);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xBu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x8000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0xCu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            c.call(0x12C000u, 0x124060u, {I(self), I(0u)}); // func_0012C000
            t26 = static_cast<int32_t>(c.v0());
            if ((((t26 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
            {
                result = 0;
                goto done;
            }
            if (static_cast<int32_t>(c.u16((self + 0x5E2u))) != 0)
            {
                c.put16((self + 0x5E2u), 0u);
                c.put16((self + 0x5E0u), 0u);
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0xBu);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if ((((c.s32(0x7474A8u) & 1) != 0) && (c.u32((self + 0x6A0u)) == 0x0u)))
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 10)))
            {
                result = 0;
                goto done;
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0xAu);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if ((((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)) && (c.u32((self + 0x6A0u)) == 0x0u)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
        if (static_cast<int32_t>(c.s8((self + 0x627u))) != 0)
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 6u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.u8((self + 0x61Eu))) != 0)
        {
            c.call(0x138F88u, 0x124134u, {I(0x463050u), I(1)}); // cCamManager_isCk_CamClass
            t27 = static_cast<int32_t>(c.v0());
            if (((t27 != 0) && (c.s32(0x463570u) != 0)))
            {
                result = 0;
                goto done;
            }
            if (flt(c.f32((self + 0x614u)), 0.7853982f))
            {
                c.put8((self + 0x1603u), 2);
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 7u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            c.putF((self + 0x54Cu), 5.0f);
            if (flt(2.3561945f, c.f32((self + 0x614u))))
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 1u);
                        c.put8((self + 0x2F5u), 6u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if (flt(0.0f, c.f32((self + 0x610u))))
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 2u);
                        c.put8((self + 0x2F5u), 6u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 3u);
                    c.put8((self + 0x2F5u), 6u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if (((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 16) != 0)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
        if ((c.s32(0x7474A8u) & 4) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 4)))
            {
                result = 0;
                goto done;
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 4u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if (((((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)) && (c.u32((self + 0x6A0u)) == 0x0u)) && (c.u32((self + 0x698u)) == 0x0u)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 256);
    }
    if (!((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0)))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
    if ((c.s32((self + 0x15F4u)) & 32) != 0)
    {
        if (((c.u32((self + 0x6A0u)) == 0x0u) && (c.u32((self + 0x698u)) == 0x0u)))
        {
            c.call(0x12A610u, 0x124310u, {I(self)}); // func_0012A610
            t28 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x69Cu), t28);
            if (c.u32((self + 0x69Cu)) != 0x0u)
            {
                c.call(0x1D07E8u, 0x124320u, {I(c.u32((self + 0x69Cu)))}); // Obj1D00_GetField_665
                t29 = static_cast<int32_t>(c.v0());
                if (t29 != 0)
                {
                    c.call(0x2DBFB0u, 0x124330u, {I(c.u32((c.u32((self + 0x69Cu)) + 0xF0u)))}); // func_002DBFB0
                }
                else
                {
                    c.call(0x2DBD40u, 0x124340u, {I(c.u32((c.u32((self + 0x69Cu)) + 0xF0u)))}); // func_002DBD40
                }
            }
        }
        if (((c.u32((self + 0x6A0u)) == 0x0u) && (c.u32((self + 0x698u)) == 0x0u)))
        {
            c.call(0x12B328u, 0x124360u, {I(self)}); // func_0012B328
            t30 = static_cast<uint32_t>(c.v0());
            obj = t30;
            c.put32((self + 0x6A4u), obj);
            if (obj != 0x0u)
            {
                c.call(0x2DC108u, 0x124370u, {I(c.u32((obj + 0xF0u)))}); // func_002DC108
            }
        }
        c.call(0x12C758u, 0x124378u, {I(self)}); // IsSpecialConditionMet_12C758
    }
    if (static_cast<int32_t>(c.u8((self + 0x61Fu))) == 0)
    {
        if ((((inMotion != 0) || (static_cast<int32_t>(c.s8((self + 0x1601u))) > 0)) || (static_cast<int32_t>(c.s8((self + 0x1602u))) > 0)))
        {
            result = 0;
            goto done;
        }
        goto L2_stand;
    }
    if (flt(c.f32((self + 0x608u)), 1.2217305f))
    {
        if (flt(c.f32((self + 0x60Cu)), 1e+04f))
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 1)))
            {
                result = 0;
                goto done;
            }
            c.call(0x12BFB8u, 0x124414u, {I(self)}); // cEm00_startJumpSetup
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 2)))
        {
            result = 0;
            goto done;
        }
        c.call(0x12BFB8u, 0x124448u, {I(self)}); // cEm00_startJumpSetup
        if ((c.s32((self + 0x15F4u)) & 0x4000) != 0)
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 1u);
                    c.put8((self + 0x2F5u), 2u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        for (;;)
        {
            {
                c.put8((self + 0x2F7u), 0u);
                c.put8((self + 0x2F5u), 2u);
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F6u), 0u);
                result = 1;
                goto done;
            }
            break;
        }
    }
    if (flt(2.0943952f, c.f32((self + 0x608u))))
    {
        if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 3)))
        {
            result = 0;
            goto done;
        }
        c.call(0x12BFB8u, 0x1244C8u, {I(self)}); // cEm00_startJumpSetup
        for (;;)
        {
            {
                c.put8((self + 0x2F7u), 0u);
                c.put8((self + 0x2F5u), 3u);
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F6u), 0u);
                result = 1;
                goto done;
            }
            break;
        }
    }
    L2_stand:;
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 0)))
    {
        result = 0;
        goto done;
    }
    c.call(0x12BFB8u, 0x124500u, {I(self)}); // cEm00_startJumpSetup
    for (;;)
    {
        {
            c.put8((self + 0x2F7u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F6u), 0u);
            result = 1;
            goto done;
        }
        break;
    }
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124540.c

// pl00_catchTarget
template <class Env>
bool f124540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t kind{};
    uint32_t self{};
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
    uint32_t nearest{};
    uint32_t other{};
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
    int32_t result{};
    __m128 vf4 = c.vf(4);
    obj = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    self = obj;
    if (kind != 2)
    {
        c.call(0x124C30u, 0x124570u, {I(self), I(1)}); // func_00124C30
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
    }
    switch (kind)
    {
        case 0:;
        default:;
        if (c.s32((self + 0x5D8u)) != 4)
        {
            t1 = c.u32((self + 0xF0u));
            vf4 = c.quad(t1);
            c.putQuad(sp, vf4);
            c.call(0x291010u, 0x1245F0u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 2.0f, 1.5707964f}); // func_00291010
            t2 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t2);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                goto L1_found;
            }
            t3 = c.u32((self + 0xF0u));
            vf4 = c.quad(t3);
            c.putQuad(sp, vf4);
            c.call(0x291010u, 0x12463Cu, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // func_00291010
            t4 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t4);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                goto L1_found;
            }
            t5 = c.u32((self + 0xF0u));
            vf4 = c.quad(t5);
            c.putQuad(sp, vf4);
            c.call(0x291010u, 0x124678u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 6.0f, 0.5235988f}); // func_00291010
            t6 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t6);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                goto L1_found;
            }
            t7 = c.u32((self + 0xF0u));
            vf4 = c.quad(t7);
            c.putQuad(sp, vf4);
            c.call(0x291010u, 0x1246B8u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 2.3561945f}); // func_00291010
            t8 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t8);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                goto L1_found;
            }
            t9 = c.u32((self + 0xF0u));
            vf4 = c.quad(t9);
            c.putQuad(sp, vf4);
            c.call(0x290A08u, 0x1246F8u, {I(0x5864F0u), I(sp), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 3.0f, 1.0471976f}); // cEmManage_GetTargetNear
            t10 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t10);
        }
        else
        {
            t11 = c.u32((self + 0xF0u));
            vf4 = c.quad(t11);
            c.putQuad(sp, vf4);
            c.call(0x290A08u, 0x124740u, {I(0x5864F0u), I(sp), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 2.0f, 0.5235988f}); // cEmManage_GetTargetNear
            t12 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t12);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                goto L1_found;
            }
            t13 = c.u32((self + 0xF0u));
            vf4 = c.quad(t13);
            c.putQuad(sp, vf4);
            c.call(0x290A08u, 0x12477Cu, {I(0x5864F0u), I(sp), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // cEmManage_GetTargetNear
            t14 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t14);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                goto L1_found;
            }
            t15 = c.u32((self + 0xF0u));
            vf4 = c.quad(t15);
            c.putQuad(sp, vf4);
            c.call(0x290A08u, 0x1247B8u, {I(0x5864F0u), I(sp), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 4.0f, 3.1415927f}); // cEmManage_GetTargetNear
            t16 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t16);
        }
        break;
        case 1:;
        t17 = c.u32((self + 0xF0u));
        vf4 = c.quad(t17);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124804u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 8.0f, 0.7853982f}); // func_00291010
        t18 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t18);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t19 = c.u32((self + 0xF0u));
        vf4 = c.quad(t19);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124850u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 3.0f, 1.5707964f}); // func_00291010
        t20 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t20);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t21 = c.u32((self + 0xF0u));
        vf4 = c.quad(t21);
        c.putQuad(sp, vf4);
        c.call(0x290A08u, 0x124884u, {I(0x5864F0u), I(sp), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 3.0f, 1.5707964f}); // cEmManage_GetTargetNear
        t22 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t22);
        break;
        case 2:;
        t23 = c.u32((self + 0xF0u));
        vf4 = c.quad(t23);
        c.putQuad(sp, vf4);
        c.call(0x290A08u, 0x1248CCu, {I(0x5864F0u), I(sp), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // cEmManage_GetTargetNear
        t24 = static_cast<uint32_t>(c.v0());
        nearest = t24;
        c.put32((self + 0x640u), nearest);
        t25 = c.u32((self + 0xF0u));
        vf4 = c.quad(t25);
        c.putQuad(sp, vf4);
        c.call(0x290A08u, 0x124908u, {I(0x5864F0u), I(sp), I(nearest), I(0u)}, {c.f32((self + 0x104u)), 5.5f, 3.1415927f}); // cEmManage_GetTargetNear
        t26 = static_cast<uint32_t>(c.v0());
        other = t26;
        if (other != 0x0u)
        {
            c.put32((self + 0x640u), other);
        }
        break;
        case 3:;
        t27 = c.u32((self + 0xF0u));
        vf4 = c.quad(t27);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x12495Cu, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 2.0f, 0.7853982f}); // func_00291010
        t28 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t28);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t29 = c.u32((self + 0xF0u));
        vf4 = c.quad(t29);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x1249A4u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 4.0f, 3.1415927f}); // func_00291010
        t30 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t30);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t31 = c.u32((self + 0xF0u));
        vf4 = c.quad(t31);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124BECu, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 3e+01f, 3.1415927f}); // func_00291010
        t32 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t32);
        break;
        case 4:;
        t33 = c.u32((self + 0xF0u));
        vf4 = c.quad(t33);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124A28u, {I(0x5864F0u), I(sp), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 3.0f, 0.7853982f}); // func_00291010
        t34 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t34);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t35 = c.u32((self + 0xF0u));
        vf4 = c.quad(t35);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124A64u, {I(0x5864F0u), I(sp), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 6.0f, 0.7853982f}); // func_00291010
        t36 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t36);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t37 = c.u32((self + 0xF0u));
        vf4 = c.quad(t37);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124AA0u, {I(0x5864F0u), I(sp), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 9.0f, 0.7853982f}); // func_00291010
        t38 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t38);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t39 = c.u32((self + 0xF0u));
        vf4 = c.quad(t39);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124ADCu, {I(0x5864F0u), I(sp), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 12.0f, 0.7853982f}); // func_00291010
        t40 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t40);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t41 = c.u32((self + 0xF0u));
        vf4 = c.quad(t41);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124BECu, {I(0x5864F0u), I(sp), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 2e+01f, 0.5235988f}); // func_00291010
        t42 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t42);
        break;
        case 5:;
        t43 = c.u32((self + 0xF0u));
        vf4 = c.quad(t43);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124B68u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 2.0f, 0.5235988f}); // func_00291010
        t44 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t44);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t45 = c.u32((self + 0xF0u));
        vf4 = c.quad(t45);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124BA8u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // func_00291010
        t46 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t46);
        if (c.u32((self + 0x640u)) != 0x0u)
        {
            goto L1_found;
        }
        t47 = c.u32((self + 0xF0u));
        vf4 = c.quad(t47);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x124BECu, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 2.3561945f}); // func_00291010
        t48 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t48);
        break;
    }
    if (c.u32((self + 0x640u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    L1_found:;
    c.put8((self + 0x648u), 20);
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124c30.c

// func_00124C30
template <class Env>
bool f124C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s1{};
    int32_t flag{};
    uint32_t o{};
    uint32_t o2{};
    uint32_t o3{};
    float d{};
    float t{};
    float at{};
    uint32_t pos{};
    int32_t v{};
    int32_t lo{};
    int32_t hi{};
    uint8_t ok{};
    uint16_t k{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t1{};
    int64_t c_{};
    int32_t t_2{};
    int32_t t2{};
    uint32_t vt{};
    uint32_t t3{};
    uint16_t k_2{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t4{};
    int64_t c__2{};
    int32_t t_3{};
    int64_t t5{};
    uint32_t vt_2{};
    uint32_t self{};
    uint32_t t6{};
    float t7{};
    uint32_t vt_3{};
    uint32_t self_2{};
    uint32_t o4{};
    uint32_t t8{};
    float t9{};
    s1 = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.s8((s1 + 0x648u))) <= 0)
    {
        c.call(0x124E58u, 0x124C60u, {I(s1)}); // Obj0000_Clear_Fields_640_648_124E58
        goto done;
    }
    o = c.u32((s1 + 0x640u));
    if (o != 0x0u)
    {
        k = c.u16((o + 0x2FEu));
        lo_2 = 512;
        hi_2 = 768;
        {
            c_ = INT64_C(0);
            if (static_cast<int32_t>(k) >= lo_2)
            {
                t_2 = static_cast<int32_t>(static_cast<int32_t>(k) < hi_2);
                c_ = static_cast<int64_t>(t_2);
            }
            t1 = c_;
            goto end1;
        }
    end1:;
        if ((t1 & INT64_C(255)) != 0)
        {
            c.call(0x2909B8u, 0x124CA4u, {I(0x5864F0u), I(o)}); // cEmManage_ChkActiveEm
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 0)
            {
                goto L2_clr;
            }
            if (static_cast<int32_t>(c.u8((o + 0x617u))) != 0)
            {
                goto L2_clr;
            }
            if (static_cast<int32_t>(c.s16((o + 0x54Au))) <= 0)
            {
                vt = c.u32((o + 0x214u));
                c.callAt(c.u32((vt + 0xE4u)), 0x124CD8u, {I((o + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0xE0u))))))});
                t3 = static_cast<uint32_t>(c.v0());
                if (t3 == 0x0u)
                {
                    goto L2_clr;
                }
            }
        }
        o2 = c.u32((s1 + 0x640u));
        k_2 = c.u16((o2 + 0x2FEu));
        lo_3 = 768;
        hi_3 = 1280;
        {
            c__2 = INT64_C(0);
            if (static_cast<int32_t>(k_2) >= lo_3)
            {
                t_3 = static_cast<int32_t>(static_cast<int32_t>(k_2) < hi_3);
                c__2 = static_cast<int64_t>(t_3);
            }
            t4 = c__2;
            goto end3;
        }
    end3:;
        if ((t4 & INT64_C(255)) != 0)
        {
            if ((c.s64((o2 + 0x250u)) & INT64_C(2147516416)) != INT64_C(0))
            {
                goto L2_clr;
            }
            c.call(0x1B79E0u, 0x124D2Cu, {I(o2)}); // func_001B79E0
            t5 = static_cast<int64_t>(c.v0());
            if (t5 == INT64_C(0))
            {
                goto L2_clr;
            }
        }
    }
    if (flag == 0)
    {
        goto done;
    }
    o3 = c.u32((s1 + 0x640u));
    if (o3 == 0x0u)
    {
        goto done;
    }
    vt_2 = c.u32((o3 + 0x214u));
    self = c.u32((s1 + 0xF0u));
    c.callAt(c.u32((vt_2 + 0x6Cu)), 0x124D60u, {I((o3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
    t6 = static_cast<uint32_t>(c.v0());
    pos = t6;
    c.call(0x1F7EB0u, 0x124D6Cu, {I(self), I(pos)}); // capVu0MagnitudeSqXZ
    t7 = c.f0();
    d = t7;
    if (flt(0.25f, d))
    {
        o4 = c.u32((s1 + 0x640u));
        self_2 = c.u32((s1 + 0xF0u));
        vt_3 = c.u32((o4 + 0x214u));
        c.callAt(c.u32((vt_3 + 0x6Cu)), 0x124DA8u, {I((o4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_3 + 0x68u))))))});
        t8 = static_cast<uint32_t>(c.v0());
        pos = t8;
        c.call(0x2DA038u, 0x124DC4u, {I(self_2), I(pos)}, {c.f32((s1 + 0x104u)), 3.1415927f}); // Turn_dest
        t9 = c.f0();
        t = t9;
        if (flt(t, 0.0f))
        {
            at = fneg(t);
        }
        else
        {
            at = t;
        }
        t = at;
        if (flt(1.5707964f, t))
        {
            L2_clr:;
            c.call(0x124E58u, 0x124E0Cu, {I(s1)}); // Obj0000_Clear_Fields_640_648_124E58
            goto done;
        }
    }
    if (flt(36.0f, d))
    {
        c.call(0x124E58u, 0x124E38u, {I(s1)}); // Obj0000_Clear_Fields_640_648_124E58
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Clear_Fields_640_648_124E58
template <class Env>
bool f124E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x640u), 0);
    c.put8((a0 + 0x648u), 0);
done:
    return c.leave();
}

// ---- src/cod/00124e68.c

// InvokeVirtualAtField214AndForward_124E68
template <class Env>
bool f124E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float maxTurn{};
    uint32_t held{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    maxTurn = c.argF(0);
    held = c.u32((self + 0x640u));
    if (held != 0x0u)
    {
        self_2 = held;
        {
            self_3 = self_2;
            {
                t2 = c.u32((self_3 + 0x214u));
                goto end2;
            }
        end2:;
            vt = t2;
            c.callAt(c.u32((vt + 0x6Cu)), 0x124E9Cu, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
            t3 = static_cast<uint32_t>(c.v0());
            t1 = t3;
            goto end1;
        }
    end1:;
        c.call(0x2A7498u, 0x124EACu, {I(self), I(t1)}, {maxTurn}); // cGameObj_SetTgtTurn
    }
done:
    return c.leave();
}

// ---- src/cod/00124ec0.c

// func_00124EC0
template <class Env>
bool f124EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t cam{};
    uint32_t parts{};
    uint32_t a{};
    uint32_t b{};
    int32_t n{};
    int32_t lim{};
    self = static_cast<uint32_t>(c.arg(0));
    cam = 0x463050u;
    c.call(0x138E38u, 0x124EE8u, {I(cam), I(0)}); // cCamManager_setPartsCamera
    parts = (cam + 0x920u);
    n = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, n);
    lim = 27;
    if (lim < n)
    {
        a = c.u32((c.u32((self + 0x278u)) + 0x6Cu));
    }
    else
    {
        a = 0x0u;
    }
    n = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, n);
    lim = 28;
    if (lim < n)
    {
        b = c.u32((c.u32((self + 0x278u)) + 0x70u));
    }
    else
    {
        b = 0x0u;
    }
    c.call(0x139B68u, 0x124F3Cu, {I(parts), I(self), I(a), I(b)}); // cPartsCamera_SetParts
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 2);
done:
    return c.leave();
}

// ---- src/cod/00124f60.c

// pl00_clearMotionCam
template <class Env>
bool f124F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t s0{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (((a2 ^ 1) & 1) != 0)
    {
        v1 = c.s32((a0 + 0x15F4u));
        if ((v1 & 2) == 0)
        {
            goto done;
        }
        c.put32((a0 + 0x15F4u), (v1 & (-3)));
    }
    s0 = 0x463050u;
    if (s0 != 0x0u)
    {
        c.call(0x13B9B8u, 0x124FA8u, {I(s0)}); // cPlCamera_setCamUpdate
    }
    c.call(0x138D40u, 0x124FB4u, {I(s0), I8(0u)}); // cCamManager_setPlCamera
done:
    return c.leave();
}

// ---- src/cod/player/pl00.c

// pl00_ckMotionCam
template <class Env>
bool f124FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = (c.s32((a0 + 0x15F4u)) & 2);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124fd8.c

// cGameObj_isDownedEnemy
template <class Env>
bool f124FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t target{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t2{};
    int32_t id_2{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    target = static_cast<uint32_t>(c.arg(1));
    obj = target;
    lo = 512;
    hi = 768;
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
    if ((t1 & INT64_C(255)) != 0)
    {
        obj_2 = target;
        lo_2 = 672;
        hi_2 = 768;
        {
            id_2 = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
            in_2 = INT64_C(0);
            if (id_2 >= lo_2)
            {
                below_2 = static_cast<int32_t>(id_2 < hi_2);
                in_2 = static_cast<int64_t>(below_2);
            }
            t2 = in_2;
            goto end2;
        }
    end2:;
        if (!((t2 & INT64_C(255)) != 0))
        {
            c.call(0x26F0E0u, 0x12502Cu, {I(target)}); // cEm00_ckDown
            t3 = static_cast<int32_t>(c.v0());
            result = static_cast<int32_t>(t3 != 0);
            goto done;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/125048.c

// func_00125048
template <class Env>
bool f125048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x700u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aNum{};
    uint32_t bNum{};
    uint32_t cNum{};
    uint32_t num{};
    uint32_t i{};
    uint32_t list_{};
    uint32_t reels{};
    uint32_t num_2{};
    uint32_t t1{};
    uint32_t n{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t reel{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t list__2{};
    uint32_t reels_2{};
    uint32_t num_3{};
    uint32_t t8{};
    uint32_t n_2{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t reel_2{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t reel_3{};
    int32_t t12{};
    uint8_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    uint8_t t19{};
    uint32_t list__3{};
    uint32_t num_4{};
    uint32_t k{};
    uint32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t other{};
    uint32_t t20{};
    int32_t reel_4{};
    uint32_t list__4{};
    uint32_t num_5{};
    uint32_t k_2{};
    uint32_t i_5{};
    [[maybe_unused]] uint32_t once5{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t other_2{};
    uint32_t t21{};
    int32_t reel_5{};
    uint32_t list__5{};
    uint32_t num_6{};
    uint32_t k_3{};
    uint32_t i_6{};
    [[maybe_unused]] uint32_t once7{};
    [[maybe_unused]] uint32_t once8{};
    uint32_t other_3{};
    uint32_t t22{};
    int32_t reel_6{};
    [[maybe_unused]] uint32_t once9{};
    [[maybe_unused]] uint32_t once10{};
    [[maybe_unused]] uint32_t once11{};
    [[maybe_unused]] uint32_t once12{};
    float dist{};
    float range{};
    uint32_t orbs{};
    uint16_t id{};
    int32_t reel_7{};
    int32_t t23{};
    uint32_t data{};
    int32_t at{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t t24{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t25{};
    uint32_t t26{};
    float t27{};
    uint32_t t28{};
    uint32_t t29{};
    int32_t t30{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t self_4{};
    uint32_t t31{};
    uint32_t vt_2{};
    uint32_t self_5{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t t34{};
    int32_t t35{};
    uint32_t result{};
    int32_t t36{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    list_ = (sp + 0x1B0u);
    reels = 0x3BD4A8u;
    num_2 = 0x13u;
    {
        n = 0u;
        i_2 = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i_2 < num_2)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                reel = c.u32((reels + i_2 * 4u));
                t2 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
                if (((t2 != 0) && (reel == 0xBu)))
                {
                    goto cont2;
                }
                t4 = reel == 0xBu;
                if (t4 == 0)
                {
                    c.call(0x1FC1C8u, 0x1250D0u, {I(0x569B70u), I(reel)}); // cCoreSave_ckReelSlot
                    t3 = static_cast<int32_t>(c.v0());
                    t4 = t3 != 0;
                }
                if ((t4 != 0))
                {
                    c.put32(((list_ + n * 12u) + 0x4u), static_cast<int32_t>(reel));
                    n = n + 1u;
                }
            }
            cont2:;
            i_2 = i_2 + 1u;
        }
        t1 = n;
        goto end1;
    }
end1:;
    aNum = t1;
    c.call(0x1FA678u, 0x125128u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
    t5 = static_cast<int32_t>(c.v0());
    t7 = t5 != 2;
    if (t7 != 0)
    {
        c.call(0x1FA010u, 0x12513Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        t7 = t6 >= 2;
    }
    if ((t7 != 0))
    {
        if (((static_cast<int32_t>(c.u8(0x747A51u)) != 0) || (((c.s32((c.u32(0x569B70u) + 0x14u)) & 0x4000000) != 0) && ((c.u32(0x568240u) & 4u) != 0))))
        {
            c.put32(((sp + aNum * 12u) + 0x1B4u), 15);
            aNum = aNum + 1u;
        }
    }
    list__2 = (sp + 0x330u);
    reels_2 = 0x3BD4F8u;
    num_3 = 8u;
    {
        n_2 = 0u;
        i_3 = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i_3 < num_3)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                reel_2 = c.u32((reels_2 + i_3 * 4u));
                t9 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
                if (((t9 != 0) && (reel_2 == 0xBu)))
                {
                    goto cont4;
                }
                t11 = reel_2 == 0xBu;
                if (t11 == 0)
                {
                    c.call(0x1FC1C8u, 0x1251F8u, {I(0x569B70u), I(reel_2)}); // cCoreSave_ckReelSlot
                    t10 = static_cast<int32_t>(c.v0());
                    t11 = t10 != 0;
                }
                if ((t11 != 0))
                {
                    c.put32(((list__2 + n_2 * 12u) + 0x4u), static_cast<int32_t>(reel_2));
                    n_2 = n_2 + 1u;
                }
            }
            cont4:;
            i_3 = i_3 + 1u;
        }
        t8 = n_2;
        goto end3;
    }
end3:;
    bNum = t8;
    cNum = 0u;
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            reel_3 = c.u32((0x3BD518u + i * 4u));
            t12 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
            if (((t12 != 0) && (reel_3 == 0xBu)))
            {
                goto cont5;
            }
            c.call(0x1FC0A8u, 0x125288u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
            t13 = static_cast<uint8_t>(c.v0());
            switch (static_cast<int32_t>(t13))
            {
                case 1:;
                case 3:;
                case 5:;
                case 7:;
                if (reel_3 == 6u)
                {
                    goto cont5;
                }
                break;
            }
            t15 = reel_3 == 0xBu;
            if (t15 == 0)
            {
                c.call(0x1FC1C8u, 0x1252D8u, {I(0x569B70u), I(reel_3)}); // cCoreSave_ckReelSlot
                t14 = static_cast<int32_t>(c.v0());
                t15 = t14 != 0;
            }
            if ((t15 != 0))
            {
                c.put32(((sp + cNum * 12u) + 0x4B4u), static_cast<int32_t>(reel_3));
                cNum = cNum + 1u;
            }
        }
        cont5:;
        i = i + 1u;
    }
    t16 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
    t18 = !(t16 != 0);
    if (t18 != 0)
    {
        c.call(0x1FA010u, 0x12534Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t17 = static_cast<int32_t>(c.v0());
        t18 = t17 >= 3;
    }
    if ((t18 != 0))
    {
        c.put32(((sp + cNum * 12u) + 0x4B4u), 11);
        cNum = cNum + 1u;
    }
    c.call(0x1FC0A8u, 0x125378u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
    t19 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t19))
    {
        case 1:;
        case 3:;
        case 5:;
        case 7:;
        c.put32(((sp + cNum * 12u) + 0x4B4u), 24);
        cNum = cNum + 1u;
        break;
    }
    if (!((c.s32(0x747A2Cu) & 0x80000) != 0))
    {
        list__3 = (sp + 0x1B0u);
        num_4 = aNum;
        {
            k = 0u;
            once3 = 0u;
            for (;;)
            {
                if (!(k < 0xAu)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    i_4 = 0u;
                    once4 = 0u;
                    for (;;)
                    {
                        if (!(i_4 < num_4)) break;
                        if (once4 != 0u) c.loop();
                        once4 = 1u;
                        {
                            c.call(0x31CFE0u, 0x1253F0u, {}); // irand
                            t20 = static_cast<uint32_t>(c.v0());
                            other = (remainder(t20, num_4));
                            reel_4 = c.s32(((list__3 + i_4 * 12u) + 0x4u));
                            c.put32(((list__3 + i_4 * 12u) + 0x4u), c.s32(((list__3 + other * 12u) + 0x4u)));
                            c.put32(((list__3 + other * 12u) + 0x4u), reel_4);
                        }
                        i_4 = i_4 + 1u;
                    }
                }
                k = k + 1u;
            }
        }
        list__4 = (sp + 0x330u);
        num_5 = bNum;
        {
            k_2 = 0u;
            once5 = 0u;
            for (;;)
            {
                if (!(k_2 < 0xAu)) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    i_5 = 0u;
                    once6 = 0u;
                    for (;;)
                    {
                        if (!(i_5 < num_5)) break;
                        if (once6 != 0u) c.loop();
                        once6 = 1u;
                        {
                            c.call(0x31CFE0u, 0x125458u, {}); // irand
                            t21 = static_cast<uint32_t>(c.v0());
                            other_2 = (remainder(t21, num_5));
                            reel_5 = c.s32(((list__4 + i_5 * 12u) + 0x4u));
                            c.put32(((list__4 + i_5 * 12u) + 0x4u), c.s32(((list__4 + other_2 * 12u) + 0x4u)));
                            c.put32(((list__4 + other_2 * 12u) + 0x4u), reel_5);
                        }
                        i_5 = i_5 + 1u;
                    }
                }
                k_2 = k_2 + 1u;
            }
        }
        list__5 = (sp + 0x4B0u);
        num_6 = cNum;
        {
            k_3 = 0u;
            once7 = 0u;
            for (;;)
            {
                if (!(k_3 < 0xAu)) break;
                if (once7 != 0u) c.loop();
                once7 = 1u;
                {
                    i_6 = 0u;
                    once8 = 0u;
                    for (;;)
                    {
                        if (!(i_6 < num_6)) break;
                        if (once8 != 0u) c.loop();
                        once8 = 1u;
                        {
                            c.call(0x31CFE0u, 0x1254C8u, {}); // irand
                            t22 = static_cast<uint32_t>(c.v0());
                            other_3 = (remainder(t22, num_6));
                            reel_6 = c.s32(((list__5 + i_6 * 12u) + 0x4u));
                            c.put32(((list__5 + i_6 * 12u) + 0x4u), c.s32(((list__5 + other_3 * 12u) + 0x4u)));
                            c.put32(((list__5 + other_3 * 12u) + 0x4u), reel_6);
                        }
                        i_6 = i_6 + 1u;
                    }
                }
                k_3 = k_3 + 1u;
            }
        }
    }
    num = 0u;
    i = 0u;
    once9 = 0u;
    for (;;)
    {
        if (!(i < aNum)) break;
        if (once9 != 0u) c.loop();
        once9 = 1u;
        {
            c.put32(((sp + num * 12u) + 0x34u), c.s32(((sp + i * 12u) + 0x1B4u)));
            num = num + 1u;
        }
        i = i + 1u;
    }
    i = 0u;
    once10 = 0u;
    for (;;)
    {
        if (!(i < bNum)) break;
        if (once10 != 0u) c.loop();
        once10 = 1u;
        {
            c.put32(((sp + num * 12u) + 0x34u), c.s32(((sp + i * 12u) + 0x334u)));
            num = num + 1u;
        }
        i = i + 1u;
    }
    i = 0u;
    once11 = 0u;
    for (;;)
    {
        if (!(i < cNum)) break;
        if (once11 != 0u) c.loop();
        once11 = 1u;
        {
            c.put32(((sp + num * 12u) + 0x34u), c.s32(((sp + i * 12u) + 0x4B4u)));
            num = num + 1u;
        }
        i = i + 1u;
    }
    i = 0u;
    once12 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once12 != 0u) c.loop();
        once12 = 1u;
        {
            reel_7 = c.s32(((sp + i * 12u) + 0x34u));
            {
                data = c.u32(0x7479F8u);
                switch (reel_7)
                {
                    default:;
                    case 0:;
                    at = 4;
                    break;
                    case 1:;
                    at = 12;
                    break;
                    case 2:;
                    at = 16;
                    break;
                    case 3:;
                    at = 20;
                    break;
                    case 4:;
                    at = 24;
                    break;
                    case 5:;
                    at = 28;
                    break;
                    case 6:;
                    at = 32;
                    break;
                    case 7:;
                    at = 36;
                    break;
                    case 8:;
                    at = 40;
                    break;
                    case 9:;
                    at = 44;
                    break;
                    case 10:;
                    at = 48;
                    break;
                    case 11:;
                    at = 52;
                    break;
                    case 12:;
                    at = 56;
                    break;
                    case 13:;
                    at = 60;
                    break;
                    case 14:;
                    at = 64;
                    break;
                    case 15:;
                    at = 72;
                    break;
                    case 16:;
                    at = 68;
                    break;
                    case 17:;
                    at = 76;
                    break;
                    case 18:;
                    at = 84;
                    break;
                    case 19:;
                    at = 88;
                    break;
                    case 20:;
                    at = 92;
                    break;
                    case 21:;
                    at = 96;
                    break;
                    case 22:;
                    at = 100;
                    break;
                    case 23:;
                    at = 104;
                    break;
                    case 24:;
                    at = 108;
                    break;
                    case 25:;
                    at = 124;
                    break;
                    case 26:;
                    at = 112;
                    break;
                    case 27:;
                    at = 80;
                    break;
                    case 28:;
                    at = 116;
                    break;
                    case 29:;
                    at = 120;
                    break;
                    case 30:;
                    at = 8;
                    break;
                }
                t23 = (add(c.s32((data + static_cast<uint32_t>(at))), static_cast<int32_t>(data)));
                goto end19;
            }
        end19:;
            c.put32(((sp + i * 12u) + 0x30u), t23);
            c.put8(((sp + i * 12u) + 0x38u), 0u);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                pos = c.u32((self + 0xF0u));
                self_2 = c.u32((self + 0x640u));
                {
                    self_3 = self_2;
                    {
                        t25 = c.u32((self_3 + 0x214u));
                        goto end21;
                    }
                end21:;
                    vt = t25;
                    c.callAt(c.u32((vt + 0x6Cu)), 0x1259CCu, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
                    t26 = static_cast<uint32_t>(c.v0());
                    t24 = t26;
                    goto end20;
                }
            end20:;
                c.call(0x1F7EB0u, 0x1259D8u, {I(pos), I(t24)}); // capVu0MagnitudeSqXZ
                t27 = c.f0();
                dist = t27;
            }
            else
            {
                dist = 999800.06f;
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 0:;
                case 6:;
                case 8:;
                case 9:;
                case 11:;
                case 13:;
                case 14:;
                case 23:;
                case 24:;
                case 29:;
                case 30:;
                break;
                case 25:;
                if (((c.u32((self + 0x640u)) == 0x0u) || (static_cast<int32_t>(c.s16((c.u32((self + 0x640u)) + 0x54Au))) <= 0)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                default:;
                range = 25.0f;
                if (c.u32((self + 0x640u)) != 0x0u)
                {
                    switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
                    {
                        case 608:;
                        case 612:;
                        case 613:;
                        range = 49.0f;
                        break;
                        case 618:;
                        range = 1e+02f;
                        break;
                    }
                    if (static_cast<int32_t>(c.s16((c.u32((self + 0x640u)) + 0x54Au))) <= 0)
                    {
                        c.put8(((sp + i * 12u) + 0x38u), 1u);
                    }
                }
                if (flt(range, dist))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 5:;
                case 8:;
                case 10:;
                case 12:;
                case 17:;
                case 23:;
                case 28:;
                case 30:;
                c.call(0x1FABB0u, 0x125B4Cu, {I(0x569B70u)}); // cCoreSave_getGodItemNum
                t28 = static_cast<uint32_t>(c.v0());
                orbs = t28;
                if (orbs < 2u)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                case 6:;
                case 9:;
                case 24:;
                c.call(0x1FABB0u, 0x125B60u, {I(0x569B70u)}); // cCoreSave_getGodItemNum
                t29 = static_cast<uint32_t>(c.v0());
                orbs = t29;
                if (orbs < 3u)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            t30 = km_roulette_no_orbs(c);
            if (((((t30 != 0) && (c.u32(0x569B70u) != 0x0u)) && (static_cast<int32_t>(c.u8((c.u32(0x569B70u) + 0xA8u))) == 0)) && (c.s32(((sp + i * 12u) + 0x34u)) != 11)))
            {
                c.put8(((sp + i * 12u) + 0x38u), 1u);
            }
            if (((c.u32((self + 0x640u)) != 0x0u) && (c.s32(((sp + i * 12u) + 0x34u)) == 25)))
            {
                c.putQuad((sp + 0x630u), vf0);
                c.putQuad((sp + 0x640u), vf0);
                s_ = c.u32((self + 0xF0u));
                if ((sp + 0x630u) != s_)
                {
                    c.putF((sp + 0x630u), c.f32(s_));
                    c.putF((sp + 0x634u), c.f32((s_ + 0x4u)));
                    c.putF((sp + 0x638u), c.f32((s_ + 0x8u)));
                }
                self_4 = c.u32((self + 0x640u));
                {
                    self_5 = self_4;
                    {
                        t32 = c.u32((self_5 + 0x214u));
                        goto end23;
                    }
                end23:;
                    vt_2 = t32;
                    c.callAt(c.u32((vt_2 + 0x6Cu)), 0x125BF8u, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
                    t33 = static_cast<uint32_t>(c.v0());
                    t31 = t33;
                    goto end22;
                }
            end22:;
                s__2 = t31;
                if ((sp + 0x640u) != s__2)
                {
                    c.putF((sp + 0x640u), c.f32(s__2));
                    c.putF((sp + 0x644u), c.f32((s__2 + 0x4u)));
                    c.putF((sp + 0x648u), c.f32((s__2 + 0x8u)));
                }
                c.putF((sp + 0x634u), (fadd(c.f32((sp + 0x634u)), 1.0f)));
                c.putF((sp + 0x644u), (fadd(c.f32((sp + 0x644u)), 1.0f)));
                c.put32(sp, 0);
                c.put32((sp + 0x8u), 0);
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), 0);
                c.put32((sp + 0x20u), 1);
                c.call(0x131E10u, 0x125C78u, {I((sp + 0x630u)), I((sp + 0x640u)), I(0x0u), I(0), I(7), I(36), I(0), I(0)}, {}, 5); // ChkLine
                t34 = static_cast<int32_t>(c.v0());
                if (t34 != 0)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                c.put32(sp, 0);
                c.put32((sp + 0x8u), 0);
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), 0);
                c.put32((sp + 0x20u), 1);
                c.call(0x131E10u, 0x125CC0u, {I((sp + 0x640u)), I((sp + 0x630u)), I(0x0u), I(0), I(7), I(36), I(0), I(0)}, {}, 5); // ChkLine
                t35 = static_cast<int32_t>(c.v0());
                if (t35 != 0)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 8:;
                case 9:;
                if (static_cast<int32_t>(c.s16((self + 0x54Au))) >= static_cast<int32_t>(c.s16((self + 0x548u))))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                case 0:;
                case 30:;
                if (fle(c.f32(0x5CB000u), c.f32(0x5CB004u)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            if (c.u32((self + 0x640u)) == 0x0u)
            {
                goto cont18;
            }
            switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
            {
                case 608:;
                case 612:;
                case 613:;
                if ((((c.s32(((sp + i * 12u) + 0x34u)) == 2) || (c.s32(((sp + i * 12u) + 0x34u)) == 7)) || (c.s32(((sp + i * 12u) + 0x34u)) == 27)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                case 618:;
                if (((((c.s32(((sp + i * 12u) + 0x34u)) == 2) || (c.s32(((sp + i * 12u) + 0x34u)) == 7)) || (c.s32(((sp + i * 12u) + 0x34u)) == 25)) || (c.s32(((sp + i * 12u) + 0x34u)) == 27)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            id = c.u16((c.u32((self + 0x640u)) + 0x2FEu));
            if (((static_cast<int32_t>(id) >= 512) && (static_cast<int32_t>(id) < 768)))
            {
                goto cont18;
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 2:;
                case 4:;
                case 7:;
                case 25:;
                case 27:;
                c.put8(((sp + i * 12u) + 0x38u), 1u);
                break;
            }
        }
        cont18:;
        i = i + 1u;
    }
    c.call(0x1F7900u, 0x125F04u, {I(0x568288u), I(13), I((self + 0x80u)), I((sp + 0x30u)), I(num)}); // cActionButton_setCommandList
    t36 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t36);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// func_00125F38
template <class Env>
bool f125F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint8_t isTurn{};
    int32_t no{};
    float dist{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    float max_{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    uint32_t self_3{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    float t15{};
    float t16{};
    int32_t id{};
    uint8_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t self_4{};
    uint32_t t22{};
    uint32_t t23{};
    float t24{};
    uint32_t t25{};
    float t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    float t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    isTurn = 0u;
    if (!(c.u32((self + 0x165Cu)) != 0))
    {
        goto done;
    }
    c.putF(o0, 0.0f);
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 2.5f);
    no = c.s32((c.u32((self + 0x165Cu)) + 0x2Cu));
    switch (no)
    {
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 7:;
        case 10:;
        case 12:;
        case 15:;
        case 16:;
        case 17:;
        case 18:;
        case 19:;
        case 20:;
        case 21:;
        case 22:;
        if (!(c.u32((self + 0x640u)) != 0))
        {
            goto done;
        }
        self_2 = c.u32((self + 0xF0u));
        t2 = c.u32((self + 0x640u));
        t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x6Cu)), 0x125FD0u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x68u))))}); // getLockOnPos__8cGameObj
        t4 = static_cast<uint32_t>(c.v0());
        c.call(0x1F7EB0u, 0x125FDCu, {I(self_2), I(t4)}); // capVu0MagnitudeSqXZ__FPCfT0
        t6 = c.f0();
        dist = t6;
        max_ = 49.0f;
        if (c.u32((self + 0x640u)) != 0)
        {
            switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
            {
                default:;
                max_ = 49.0f;
                break;
                case 608:;
                max_ = 81.0f;
                break;
                case 612:;
                max_ = 81.0f;
                break;
                case 613:;
                max_ = 81.0f;
                break;
                case 618:;
                max_ = 144.0f;
                break;
            }
        }
        if (flt(max_, dist))
        {
            goto done;
        }
        break;
        case 0:;
        case 6:;
        case 8:;
        case 9:;
        case 11:;
        case 13:;
        case 14:;
        case 23:;
        case 24:;
        case 25:;
        case 26:;
        case 27:;
        case 28:;
        case 29:;
        case 30:;
        break;
        case 31:;
        default:;
        goto done;
    }
    t7 = no;
    if (static_cast<uint32_t>(t7) - 0u <= 31u)
        km_dispatch(c);
    switch (t7)
    {
        case 0:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x27u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 30:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x27u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 1:;
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x18u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 26:;
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x18u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
        case 2:;
        c.putF((o0 + 0x8u), 3.3f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 27:;
        c.putF((o0 + 0x8u), 3.3f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
        case 3:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x19u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 28:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x19u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
        case 4:;
        c.putF((o0 + 0x8u), 4.5f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Cu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 5:;
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 6:;
        case 24:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Eu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 7:;
        c.putF(o0, (-0.14f));
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x20u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 8:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x28u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 9:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x28u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 10:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x21u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 11:;
        c.putF((o0 + 0x8u), 1.34f);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x29u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 12:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 13:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x22u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 14:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x23u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 29:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x23u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 15:;
        c.putF((o0 + 0x8u), 2.0f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x2Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 16:;
        c.putF((o0 + 0x8u), 2.0f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x25u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 17:;
        c.putF((o0 + 0x8u), 1.5f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Bu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 18:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 19:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 2u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 20:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 3u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 21:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 4u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 22:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 5u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 23:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 25:;
        t9 = !(c.u32((self + 0x640u)) != 0);
        if (t9 == 0)
        {
            c.call(0x3A5678u, 0x1264F0u, {I(0x41B940u), I(c.u32((c.u32((self + 0x640u)) + 0x4ACu)))}); // strcmp
            t8 = static_cast<int32_t>(c.v0());
            t9 = t8 != 0;
        }
        if ((t9 != 0))
        {
            goto done;
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x26u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // SeStop__4cSnd6eSndId
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 31:;
        default:;
        goto done;
    }
    c.put32((self + 0x165Cu), 0x0u);
    c.putF((self + 0x54Cu), 3e+01f);
    c.call(0x12AC28u, 0x126560u, {I(self)}); // dropWeapon__4pl00
    c.call(0x12B928u, 0x126568u, {I(self)}); // dropThrowObj__4pl00
    if (c.u32((self + 0x640u)) != 0)
    {
        c.put8((self + 0x648u), 90);
        if (isTurn != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            t11 = c.u32((self + 0x640u));
            t12 = c.u32((t11 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t12 + 0x6Cu)), 0x1265A0u, {I(t11 + static_cast<uint32_t>(c.s16((t12 + 0x68u))))}); // getLockOnPos__8cGameObj
            t13 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA038u, 0x1265B4u, {I(self_3), I(t13)}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest__FPCffT0f
            t15 = c.f0();
            c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), t15));
            c.call(0x1F7D48u, 0x1265C8u, {}, {c.f32((self + 0x104u))}); // Adjust_theta__Ff
            t16 = c.f0();
            c.putF((self + 0x104u), t16);
            id = static_cast<int32_t>(c.u16((c.u32((self + 0x640u)) + 0x2FEu)));
            {
                t17 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (t17 != 0)
            {
                switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
                {
                    case 612:;
                    case 613:;
                    case 618:;
                    break;
                    default:;
                    t18 = c.u32((self + 0x640u));
                    t19 = c.u32((t18 + 0x214u)); // the table of cGameObj
                    c.callAt(c.u32((t19 + 0x6Cu)), 0x12662Cu, {I(t18 + static_cast<uint32_t>(c.s16((t19 + 0x68u))))}); // getLockOnPos__8cGameObj
                    t20 = static_cast<uint32_t>(c.v0());
                    t23 = (c.u32((self + 0x640u)) + 0x104u);
                    self_4 = c.u32((self + 0xF0u));
                    c.call(0x2DA038u, 0x126644u, {I(t20), I(self_4)}, {c.f32(t23), 3.1415927f}); // Turn_dest__FPCffT0f
                    t24 = c.f0();
                    t25 = c.u32((self + 0x640u));
                    c.putF((t25 + 0x104u), fadd(c.f32((t25 + 0x104u)), t24));
                    c.call(0x1F7D48u, 0x126660u, {}, {c.f32((c.u32((self + 0x640u)) + 0x104u))}); // Adjust_theta__Ff
                    t26 = c.f0();
                    c.putF((c.u32((self + 0x640u)) + 0x104u), t26);
                    break;
                }
            }
            c.unset(o1, 0x40u);
            {
                c.putQuad(o2, vf0);
            }
            {
                c.putQuad(o3, vf0);
            }
            c.unset(o4, 0x10u);
            t30 = c.u32((self + 0xF0u));
            t27 = c.u32((self + 0x640u));
            t28 = c.u32((t27 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t28 + 0x6Cu)), 0x12668Cu, {I(t27 + static_cast<uint32_t>(c.s16((t28 + 0x68u))))}); // getLockOnPos__8cGameObj
            t29 = static_cast<uint32_t>(c.v0());
            {
                {
                    c.putQuad(o5, vf0);
                }
                vf4 = c.quad(t30);
                vf5 = c.quad(t29);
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
                t31 = o3;
            }
            c.putF(o2, 0.0f);
            c.call(0x1F8180u, 0x1266D8u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2__Fff
            t32 = c.f0();
            c.putF((o2 + 0x4u), t32);
            c.putF((o2 + 0x8u), 0.0f);
            c.call(0x147728u, 0x1266F4u, {I(o1), I(o2), I8(0u)}); // MtxInitRotVec__FR7cMatrixRC4cVecUc
            c.call(0x30A2B0u, 0x126704u, {I(o0), I(o1), I(o0)}); // sceVu0ApplyMatrix
            c.unset(o6, 0x10u);
            t36 = c.u32((self + 0x640u));
            t37 = c.u32((t36 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t37 + 0x6Cu)), 0x12671Cu, {I(t36 + static_cast<uint32_t>(c.s16((t37 + 0x68u))))}); // getLockOnPos__8cGameObj
            t38 = static_cast<uint32_t>(c.v0());
            {
                vf4 = c.quad(t38);
                c.putQuad(o6, vf4);
            }
            {
                vf4 = c.quad(o0);
                vf5 = c.quad(o6);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o0, vf4);
                t39 = o0;
            }
            c.putF(c.u32((self + 0xF0u)), c.f32(o0));
            c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((o0 + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00126770.c

// func_00126770
template <class Env>
bool f126770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t v1{};
    int32_t x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    x = c.s32((s1 + 0x165Cu));
    if (x != 0)
    {
        c.call(0x1F6F10u, 0x126798u, {I(x)}); // cActionButtonUnit_setExit
        c.put32((s1 + 0x165Cu), 0);
    }
    s0 = 0x5FEE00u;
    c.call(0x2CBBA0u, 0x1267ACu, {I(s0), I(c.s32((s1 + 0x161Cu)))}); // cSnd_SeStop
    c.put32((s1 + 0x161Cu), 0);
    v0 = static_cast<int32_t>(c.u32((s0 + 0xB0u)));
    v1 = static_cast<int32_t>(c.u32((s0 + 0xACu)));
    v0 = static_cast<int32_t>(static_cast<uint32_t>(v0) & 0xFFBFFFFFu);
    v1 = static_cast<int32_t>(static_cast<uint32_t>(v1) & 0xFFBFFFFFu);
    c.put32((s0 + 0xB0u), static_cast<uint32_t>(v0));
    c.put32((s0 + 0xACu), static_cast<uint32_t>(v1));
    c.call(0x2CBBA0u, 0x1267DCu, {I(s0), I(c.s32((s1 + 0x1620u)))}); // cSnd_SeStop
    c.put32((s1 + 0x1620u), 0);
done:
    return c.leave();
}

// ---- src/cod/00100508.c

// FreeFieldObject_1267F8
template <class Env>
bool f1267F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x165Cu)) != 0)
    {
        c.call(0x1F6EE0u, 0x126814u, {I(c.s32((a0 + 0x165Cu)))}); // cActionButtonUnit_setOk
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetFirstFreeSlot_Field_1644_1268B0
template <class Env>
bool f1268B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t i{};
    int32_t k{};
    uint32_t p{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    i = 0u;
    k = 15;
    p = (static_cast<uint32_t>(a0) + 0x1644u);
    for (;;)
    {
        {
            if (c.s32(p) != 0)
            {
                i = i + 1u;
                p = p + 4u;
                goto cont1;
            }
            c.put32(p, a1);
            c.put32((static_cast<uint32_t>(a0) + 0x1658u), k);
            goto done;
        }
        cont1:;
        if (!(i < 5u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001268f0.c

// func_001268F0
template <class Env>
bool f1268F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    p = (p + 0x1644u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = p;
            p = t1 + 4u;
            c.put32(t1, 0);
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/00126918.c

// ComboObj_startNext
template <class Env>
bool f126918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t combo{};
    int32_t move{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
    c.call(0x1FB830u, 0x126948u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave_getComboMax
    t1 = static_cast<int32_t>(c.v0());
    if (!(t2 < t1))
    {
        c.put16((self + 0x5E2u), 0u);
        c.put16((self + 0x5E0u), 0u);
    }
    c.call(0x1FB6C8u, 0x12696Cu, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u)))), I(static_cast<uint32_t>(c.u16((self + 0x5E0u))))}); // cCoreSave_getCombo
    t3 = static_cast<int32_t>(c.v0());
    combo = t3;
    c.call(0x1FB750u, 0x126980u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u)))), I(static_cast<uint32_t>(c.u16((self + 0x5E0u))))}); // cCoreSave_getComboLv
    c.put16((self + 0x5E4u), 0u);
    c.put16((self + 0x5E6u), 0u);
    move = c.s32((0x3BC7D0u + static_cast<uint32_t>((mul(combo, 5))) * 4u));
    c.put32((self + 0x166Cu), move);
    c.put32((self + 0x1668u), move);
    c.call(0x1269E0u, 0x1269B8u, {I(self), I(combo), I(0)}); // func_001269E0
    c.put16((self + 0x5E0u), static_cast<uint16_t>(c.u16((self + 0x5E0u)) + 1));
    result = combo;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001269e0.c

// func_001269E0
template <class Env>
bool f1269E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t motion{};
    int32_t now{};
    float start{};
    float blend_{};
    int32_t style{};
    int32_t motA{};
    int32_t motB{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    motion = static_cast<int32_t>(c.arg(1));
    now = static_cast<int32_t>(c.arg(2));
    start = 0.0f;
    style = static_cast<int32_t>(c.u16((self + 0x5F2u)));
    if (now != 0)
    {
        style = 1;
    }
    blend_ = 7.0f;
    if (style == 3)
    {
        blend_ = 5.0f;
    }
    c.put8((self + 0x1684u), 0);
    switch (motion)
    {
        case 0:;
        case 1:;
        case 2:;
        default:;
        c.call(0x10A408u, 0x126A74u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126A90u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 224)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 228)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 224)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 232)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 224)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 236)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 94:;
        c.call(0x10A408u, 0x126AF0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126B0Cu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 224)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2436)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 224)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2436)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 224)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2440)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 3:;
        case 102:;
        c.call(0x10A408u, 0x126B6Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126B88u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2144)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2144)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2152)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2144)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2156)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 4:;
        case 5:;
        case 6:;
        c.call(0x10A408u, 0x126BE8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126C04u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 136)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 140)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 144)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 95:;
        c.call(0x10A408u, 0x126C64u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126C80u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2396)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2396)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2400)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 7:;
        case 8:;
        case 9:;
        c.call(0x10A408u, 0x126CE0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126CFCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 152)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 156)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 160)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 86:;
        case 87:;
        case 88:;
        c.call(0x10A408u, 0x126D5Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126D80u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 1.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2112)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2116)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2112)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2120)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2112)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2124)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 89:;
        case 90:;
        case 91:;
        c.call(0x10A408u, 0x126DE0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126DFCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2128)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2128)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2136)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2128)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2140)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 10:;
        case 11:;
        case 12:;
        c.call(0x10A408u, 0x126E5Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126E78u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 240)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 244)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 240)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 248)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 240)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 252)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 96:;
        c.call(0x10A408u, 0x126ED8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126EF4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 240)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2444)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 240)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2444)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 240)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2448)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 13:;
        case 14:;
        case 15:;
        c.call(0x10A408u, 0x126F54u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126F78u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 1.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1008)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1012)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1008)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1016)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1008)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1020)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 97:;
        c.call(0x10A408u, 0x126FD8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x126FFCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 1.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1008)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2452)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1008)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2452)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1008)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2456)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 16:;
        c.call(0x10A408u, 0x12705Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127078u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 468)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 472)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 476)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 98:;
        c.call(0x10A408u, 0x1270D8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1270F4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2412)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2412)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2416)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 17:;
        case 18:;
        case 19:;
        c.call(0x10A408u, 0x127154u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127170u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 380)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 384)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 380)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 388)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 380)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 392)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 20:;
        case 21:;
        c.call(0x10A408u, 0x1271D0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1271ECu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1116)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1120)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1116)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1124)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1116)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1128)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 22:;
        c.call(0x10A408u, 0x12724Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127268u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1116)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2420)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1116)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2420)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1116)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2424)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 23:;
        case 24:;
        c.call(0x10A408u, 0x1272C8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1272E4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1136)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1140)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1144)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 25:;
        c.call(0x10A408u, 0x127344u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127360u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2460)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2460)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1132)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 26:;
        case 27:;
        c.call(0x10A408u, 0x1273C0u, {I(self), I(c.s32((self + 0x1668u))), I(3), I(21), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1273DCu, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(21), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 304)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 308)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 304)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 312)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 304)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 316)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 28:;
        c.call(0x10A408u, 0x12743Cu, {I(self), I(c.s32((self + 0x1668u))), I(3), I(23), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127458u, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(23), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 304)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2468)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 304)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2468)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 304)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2472)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 29:;
        case 30:;
        case 31:;
        c.call(0x10A408u, 0x1274B8u, {I(self), I(c.s32((self + 0x1668u))), I(1), I(18), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1274DCu, {I(self), I(c.s32((self + 0x166Cu))), I(1), I(18), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 5.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 272)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 276)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 272)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 280)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 272)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 284)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 48:;
        c.call(0x10A408u, 0x12753Cu, {I(self), I(c.s32((self + 0x1668u))), I(1), I(17), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127558u, {I(self), I(c.s32((self + 0x166Cu))), I(1), I(17), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1368)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1372)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1376)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 32:;
        c.call(0x10A408u, 0x1275B8u, {I(self), I(c.s32((self + 0x1668u))), I(1), I(17), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1275DCu, {I(self), I(c.s32((self + 0x166Cu))), I(1), I(17), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 5.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1072)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1076)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1072)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1080)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1072)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1084)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 47:;
        c.call(0x10A408u, 0x12763Cu, {I(self), I(c.s32((self + 0x1668u))), I(2), I(23), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127660u, {I(self), I(c.s32((self + 0x166Cu))), I(2), I(23), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 3.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1348)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1352)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1348)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1356)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1348)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1360)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 20);
        break;
        case 34:;
        case 108:;
        c.call(0x10A408u, 0x1276D0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1276ECu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 712)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 716)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 712)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 720)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 712)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 724)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 33:;
        c.call(0x10A408u, 0x12774Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127768u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 992)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 996)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 992)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1000)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 992)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1004)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 37:;
        case 100:;
        case 101:;
        c.call(0x10A408u, 0x1277C8u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(25), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1277E4u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(25), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 760)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 764)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 760)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 768)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 760)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 772)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 36:;
        c.call(0x10A408u, 0x127844u, {I(self), I(c.s32((self + 0x1668u))), I(11), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127868u, {I(self), I(c.s32((self + 0x166Cu))), I(11), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 3.0f;
        c.put8((self + 0x1603u), 10);
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 744)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 748)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 744)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 752)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 744)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 756)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 55:;
        c.call(0x10A408u, 0x1278D0u, {I(self), I(c.s32((self + 0x1668u))), I(11), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1278F4u, {I(self), I(c.s32((self + 0x166Cu))), I(11), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 2.0f;
        c.put8((self + 0x1603u), 10);
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1444)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1448)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1444)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1452)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1444)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1456)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 28);
        break;
        case 50:;
        c.call(0x10A408u, 0x12795Cu, {I(self), I(c.s32((self + 0x1668u))), I(11), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127978u, {I(self), I(c.s32((self + 0x166Cu))), I(11), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1332)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1336)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1332)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1340)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1332)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1344)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 38:;
        c.call(0x10A408u, 0x1279D8u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1279F4u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            start = 5.0f;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 288)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 292)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            start = 5.0f;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 288)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 296)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            start = 5.0f;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 288)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 300)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 49:;
        c.call(0x10A408u, 0x127A6Cu, {I(self), I(c.s32((self + 0x1668u))), I(6), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127A90u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 2.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1316)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1320)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1316)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1324)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1316)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1328)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 53:;
        start = 3.0f;
        if (c.s32(0x747A0Cu) == 0)
        {
            c.call(0x10A408u, 0x127B04u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
            c.call(0x10A420u, 0x127B20u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        }
        else
        {
            c.call(0x10A408u, 0x127B40u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
            c.call(0x10A420u, 0x127B5Cu, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        }
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1412)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1416)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1412)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1420)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1412)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1424)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 61:;
        c.call(0x10A408u, 0x127BBCu, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127BE0u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 2.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1580)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1584)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1580)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1588)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1580)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1592)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 57:;
        c.call(0x10A408u, 0x127C40u, {I(self), I(c.s32((self + 0x1668u))), I(12), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127C64u, {I(self), I(c.s32((self + 0x166Cu))), I(12), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 3.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1476)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1480)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1476)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1484)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1476)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1488)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 54:;
        c.call(0x10A408u, 0x127CC4u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127CE0u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1428)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1432)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1428)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1436)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1428)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1440)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 52:;
        c.call(0x10A408u, 0x127D40u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(15), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127D5Cu, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(15), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1396)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1400)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1396)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1404)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1396)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1408)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 39:;
        c.call(0x10A408u, 0x127DBCu, {I(self), I(c.s32((self + 0x1668u))), I(4), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127DD8u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 168)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 172)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 176)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 104:;
        c.call(0x10A408u, 0x127E38u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127E54u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 168)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 172)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 176)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 105:;
        c.call(0x10A408u, 0x127EB4u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(13), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127ED0u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(13), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2404)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2404)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2408)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 59:;
        case 103:;
        c.call(0x10A408u, 0x127F30u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(12), I(0), I16(291)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127F4Cu, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(12), I(0), I16(291)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1508)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1512)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1508)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1516)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1508)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1520)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 60:;
        c.call(0x10A408u, 0x127FACu, {I(self), I(c.s32((self + 0x1668u))), I(4), I(13), I(0), I16(291)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x127FC8u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(13), I(0), I16(291)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1524)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1528)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1524)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1532)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1524)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1536)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 68:;
        c.call(0x10A408u, 0x128028u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(29), I(0), I16(291)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128044u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(29), I(0), I16(291)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1740)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1744)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1740)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1748)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1740)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1752)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 58:;
        c.call(0x10A408u, 0x1280A4u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1280C0u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1492)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1496)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1492)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1500)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1492)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1504)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 35:;
        c.call(0x10A408u, 0x128120u, {I(self), I(c.s32((self + 0x1668u))), I(10), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128144u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 7.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 732)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 732)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 728)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 732)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 62:;
        c.call(0x10A408u, 0x1281A4u, {I(self), I(c.s32((self + 0x1668u))), I(10), I(8), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1281C0u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(8), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1596)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1600)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1596)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1604)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1596)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1608)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 51:;
        c.call(0x10A408u, 0x128220u, {I(self), I(c.s32((self + 0x1668u))), I(12), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x12823Cu, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1380)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1384)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1380)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1388)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            c.call(0x10A408u, 0x12828Cu, {I(self), I(c.s32((self + 0x1668u))), I(12), I(8), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1380)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1392)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 63:;
        c.call(0x10A408u, 0x1282B8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1282D4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1612)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1616)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1612)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1620)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1612)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1624)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 64:;
        c.call(0x10A408u, 0x128334u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128350u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1628)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1632)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1628)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1636)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1628)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1640)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 65:;
        c.call(0x10A408u, 0x1283B0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1283CCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1644)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1648)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1644)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1652)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1644)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1656)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 66:;
        c.call(0x10A408u, 0x12842Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128448u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1660)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1664)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1660)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1668)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1660)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1672)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 67:;
        c.call(0x10A408u, 0x1284A8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1284C4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1676)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1680)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1676)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1684)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1676)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1688)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 40:;
        c.call(0x10A408u, 0x128524u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(25), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128540u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(25), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 804)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 808)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 804)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 812)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 804)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 816)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 56:;
        c.call(0x10A408u, 0x1285A0u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(25), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1285BCu, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(25), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1460)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1464)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1460)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1468)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1460)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1472)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 41:;
        c.call(0x10A408u, 0x12861Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128638u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 820)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 824)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 820)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 828)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 820)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 832)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 69:;
        c.call(0x10A408u, 0x128698u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1286BCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 4.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1792)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1796)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1792)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1800)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1792)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1804)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 44:;
        c.call(0x10A408u, 0x12871Cu, {I(self), I(c.s32((self + 0x1668u))), I(7), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128738u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(8), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            t1 = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1056)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motA = t1;
            motB = t1;
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1056)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1064)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1056)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1068)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 43:;
        c.call(0x10A408u, 0x12879Cu, {I(self), I(c.s32((self + 0x1668u))), I(7), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1287B8u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1040)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1044)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1040)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1048)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1040)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1052)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 42:;
        c.call(0x10A408u, 0x128818u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128834u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1024)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1028)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1024)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1032)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1024)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1036)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 45:;
        c.call(0x10A408u, 0x128894u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1288B0u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(1), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1088)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1092)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1088)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1096)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1088)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1100)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.putF((self + 0x54Cu), 5.0f);
        break;
        case 46:;
        c.call(0x10A408u, 0x128924u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128948u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        blend_ = 5.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1152)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1156)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1160)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 99:;
        c.call(0x10A408u, 0x1289A8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(14), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1289CCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(14), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        blend_ = 5.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1164)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1148)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1168)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 70:;
        c.call(0x10A408u, 0x128A2Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128A48u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1808)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1812)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1808)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1816)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1808)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1820)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 23);
        break;
        case 71:;
        case 109:;
        c.call(0x10A408u, 0x128AB8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128AD4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1824)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1828)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1824)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1832)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1824)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1836)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 76:;
        c.call(0x10A408u, 0x128B34u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128B50u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1904)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1908)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1904)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1912)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1904)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1916)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 77:;
        c.call(0x10A408u, 0x128BB0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128BCCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1920)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1924)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1920)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1928)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1920)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1932)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 14);
        break;
        case 78:;
        c.call(0x10A408u, 0x128C3Cu, {I(self), I(c.s32((self + 0x1668u))), I(10), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128C58u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1936)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1940)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1936)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1944)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1936)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1948)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 72:;
        c.call(0x10A408u, 0x128CB8u, {I(self), I(c.s32((self + 0x1668u))), I(3), I(22), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128CD4u, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(22), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1840)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1844)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1840)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1848)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1840)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1852)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 55);
        break;
        case 73:;
        c.call(0x10A408u, 0x128D44u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(6), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128D60u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(6), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1856)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1860)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1856)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1864)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1856)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1868)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 74:;
        c.call(0x10A408u, 0x128DC0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(6), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128DDCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(6), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1872)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1876)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1872)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1880)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1872)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1884)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 50);
        break;
        case 75:;
        c.call(0x10A408u, 0x128E4Cu, {I(self), I(c.s32((self + 0x1668u))), I(3), I(19), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128E68u, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(19), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1888)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1892)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1888)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1896)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1888)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1900)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 79:;
        c.call(0x10A408u, 0x128EC8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128EE4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1952)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1956)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1952)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1960)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1952)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1964)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 80:;
        c.call(0x10A408u, 0x128F44u, {I(self), I(c.s32((self + 0x1668u))), I(8), I(19), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128F60u, {I(self), I(c.s32((self + 0x166Cu))), I(8), I(19), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1968)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1972)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1968)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1976)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1968)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1980)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 81:;
        c.call(0x10A408u, 0x128FC0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x128FDCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1984)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1988)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1984)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1992)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1984)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 1996)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 11);
        break;
        case 82:;
        c.call(0x10A408u, 0x12904Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x129068u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2000)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2004)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2000)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2008)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2000)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2012)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 16);
        break;
        case 83:;
        c.call(0x10A408u, 0x1290D8u, {I(self), I(c.s32((self + 0x1668u))), I(3), I(18), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x1290F4u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(10), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2016)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2020)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2016)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2024)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2016)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2028)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        c.put16((self + 0x1618u), 28);
        break;
        case 84:;
        case 106:;
        c.call(0x10A408u, 0x129164u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x129188u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 4.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2368)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2372)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2376)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 107:;
        c.call(0x10A408u, 0x1291E8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x12920Cu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        start = 4.0f;
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2428)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2428)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2364)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2432)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 85:;
        case 110:;
        case 111:;
        case 112:;
        case 113:;
        c.call(0x10A408u, 0x12926Cu, {I(self), I(c.s32((self + 0x1668u))), I(10), I(8), I(0), I16(10)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x129288u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(8), I(0), I16(10)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 180)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 184)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 180)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 188)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 180)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 192)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 92:;
        c.call(0x10A408u, 0x1292E8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(3), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x129304u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(3), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2176)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2180)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2176)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2184)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2176)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2188)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
        case 93:;
        c.call(0x10A408u, 0x129364u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(4), I(0), I16(100)}); // Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
        c.call(0x10A420u, 0x129380u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(4), I(0), I16(100)}); // Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
        switch (style)
        {
            default:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2192)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2196)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 0:;
            case 1:;
            case 2:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2192)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2200)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
            case 3:;
            motA = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2192)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            motB = (add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 2204)))), static_cast<int32_t>(c.u32((self + 0x304u)))));
            break;
        }
        break;
    }
    if (((motA != 0) && (motB != 0)))
    {
        if (now != 0)
        {
            blend_ = 0.0f;
        }
        c.call(0x31ED08u, 0x1293ECu, {}, {blend_}); // fptoui
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x2A8578u, 0x12940Cu, {I(self), I(motA), I(motB), I(static_cast<int32_t>(t2)), I(64), I(0)}, {start}); // func_002A8578
    }
done:
    return c.leave();
}

// ---- src/cod/00129430.c

// pl00_addComboHit
template <class Env>
bool f129430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float heat{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x1616u))) == 0)
    {
        c.put8((self + 0x1615u), 0);
    }
    c.put8((self + 0x1615u), static_cast<int8_t>((add(static_cast<int32_t>(static_cast<uint8_t>(c.s8((self + 0x1615u)))), 1))));
    c.put16((self + 0x1616u), 45);
    if (static_cast<int32_t>(c.s8((self + 0x1615u))) == 5)
    {
        c.call(0x2CBA48u, 0x1294A8u, {I(0x5FEE00u), I(0), I16(54), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1FA280u, 0x1294B4u, {I(0x569B70u), I(100)}); // cCoreSave_addGameLevelPoint
    }
    heat = 1.5f;
    if (static_cast<int32_t>(c.s8((self + 0x1615u))) >= 2)
    {
        heat = 0.5f;
    }
    c.call(0x1FA010u, 0x1294DCu, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 5)
    {
        heat = (fmul(heat, 0.5f));
    }
    c.call(0x2A9978u, 0x129504u, {I(0x5CB000u), I(0)}, {heat}); // cHeatSys_AddHeatGage
    if ((remainder(static_cast<int32_t>(c.s8((self + 0x1615u))), 3)) == 1)
    {
        c.call(0x2CBA48u, 0x129550u, {I(0x5FEE00u), I(0), I16(238), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    c.call(0x1FA280u, 0x12955Cu, {I(0x569B70u), I(50)}); // cCoreSave_addGameLevelPoint
done:
    return c.leave();
}

// ---- src/cod/00129578.c

// func_00129578
template <class Env>
bool f129578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    int32_t cn{};
    uint8_t t1{};
    this_ = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((this_ + 0x15F4u)) & 32) != 0)
    {
        c.put32((this_ + 0x15F4u), c.s32((this_ + 0x15F4u)) & (-33));
        c.call(0x1FC0A8u, 0x1295ACu, {I(0x569B70u)}); // cCoreSave_getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        cn = static_cast<int32_t>(t1);
        switch (cn)
        {
            case 0:;
            case 2:;
            case 4:;
            case 6:;
            default:;
            c.call(0x306528u, 0x1295F4u, {I(0), I(25), I(this_), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
            case 1:;
            case 3:;
            case 5:;
            case 7:;
            c.call(0x306528u, 0x12961Cu, {I(0), I(117), I(this_), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
        }
    }
    c.put8((this_ + 0x649u), 0);
done:
    return c.leave();
}

// ---- src/cod/00129630.c

// func_00129630
template <class Env>
bool f129630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    int32_t cn{};
    uint32_t g{};
    uint8_t t1{};
    this_ = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((this_ + 0x15F4u)) & 16) != 0))
    {
        c.put32((this_ + 0x15F4u), c.s32((this_ + 0x15F4u)) | 32);
        c.call(0x1FC0A8u, 0x129664u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        cn = static_cast<int32_t>(t1);
        switch (cn)
        {
            case 0:;
            case 2:;
            case 4:;
            case 6:;
            default:;
            c.call(0x306528u, 0x1296ACu, {I(0), I(46), I(this_), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
            case 1:;
            case 3:;
            case 5:;
            case 7:;
            c.call(0x306528u, 0x1296D4u, {I(0), I(116), I(this_), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
        }
    }
    g = 0x5FEE00u;
    c.put32((g + 0xB0u), c.u32((g + 0xB0u)) & 0xFFBFFFFFu);
    c.put32((g + 0xACu), c.u32((g + 0xACu)) & 0xFFBFFFFFu);
done:
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// func_00129718
template <class Env>
bool f129718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    switch (no)
    {
        case 0:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 8u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 9u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xAu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 3:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xBu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 4:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xCu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 5:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xDu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 6:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xEu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 7:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xFu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 8:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x10u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 12:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x11u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 13:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x12u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 14:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x13u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 15:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x14u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 16:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x15u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 17:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x16u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 18:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x17u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 19:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x18u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 20:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x19u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 9:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 10:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Bu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 11:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Cu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 21:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 22:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Eu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 23:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 24:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x20u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 25:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x21u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 26:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x22u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 27:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x23u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 28:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x38u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 29:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x39u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 30:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 31:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Bu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 32:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Cu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 33:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 34:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Eu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 35:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 36:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x40u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 37:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x41u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 38:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x42u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 39:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x43u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 40:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 41:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x25u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        default:;
        goto done;
    }
    c.call(0x126770u, 0x129994u, {I(self)}); // clearActionButton__4pl00
    c.putF((self + 0x54Cu), 5.0f);
    c.call(0x2CBBA0u, 0x1299B0u, {I(0x5FEE00u), I(c.u32((self + 0x1620u)))}); // SeStop__4cSnd6eSndId
    c.put32((self + 0x1620u), 0u);
    c.call(0x2930F0u, 0x1299C4u, {I(0x5864F0u)}); // SetPlCatched__9cEmManage
    c.call(0x292030u, 0x1299D0u, {I(0x5864F0u), I(2)}); // SetSlotWait__9cEmManagei
    c.put32((self + 0x694u), pEm);
done:
    return c.leave();
}

// ---- edits/1299F0.c

// func_001299F0
template <class Env>
bool f1299F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t held{};
    uint32_t offset{};
    int32_t how{};
    float turn{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    float t6{};
    uint32_t dst{};
    uint32_t v{};
    uint32_t m{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    held = static_cast<uint32_t>(c.arg(1));
    offset = static_cast<uint32_t>(c.arg(2));
    how = static_cast<int32_t>(c.arg(3));
    turn = c.argF(0);
    if (held == 0x0u)
    {
        goto done;
    }
    t1 = km_punish_place(c, self, held, how, turn);
    turn = t1;
    switch (how)
    {
        default:;
        case 0:;
        c.call(0x2DA038u, 0x129A54u, {I(c.u32((self + 0xF0u))), I(c.u32((held + 0xF0u)))}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
        t2 = c.f0();
        c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), t2));
        c.call(0x1F7D48u, 0x129A68u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
        t3 = c.f0();
        c.putF((self + 0x104u), t3);
        c.putF((held + 0x104u), (fadd(c.f32((self + 0x104u)), 3.1415927f)));
        c.call(0x1F7D48u, 0x129A7Cu, {}, {c.f32((held + 0x104u))}); // Adjust_theta
        t4 = c.f0();
        c.putF((held + 0x104u), t4);
        c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), turn));
        c.call(0x1F7D48u, 0x129A94u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
        t5 = c.f0();
        c.putF((self + 0x104u), t5);
        break;
        case 1:;
        c.putF((held + 0x104u), (fadd(c.f32((self + 0x104u)), 3.1415927f)));
        c.call(0x1F7D48u, 0x129ABCu, {}, {c.f32((held + 0x104u))}); // Adjust_theta
        t6 = c.f0();
        c.putF((held + 0x104u), t6);
        break;
    }
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x147988u, 0x129AD0u, {I(sp)}, {c.f32((held + 0x104u))}); // MtxInitRotY
    c.putF((sp + 0x40u), (fmul(c.f32(offset), c.f32((held + 0x110u)))));
    c.putF((sp + 0x44u), 0.0f);
    c.putF((sp + 0x48u), (fmul(c.f32((offset + 0x8u)), c.f32((held + 0x118u)))));
    dst = (sp + 0x50u);
    v = (sp + 0x40u);
    m = sp;
    {
        vf4 = c.quad(v);
        c.putQuad((sp + 0x60u), vf4);
        c.call(0x30A2B0u, 0x129B14u, {I((sp + 0x60u)), I(m), I((sp + 0x60u))}); // sceVu0ApplyMatrix
        vf4 = c.quad((sp + 0x60u));
        c.putQuad(dst, vf4);
    }
    d = (sp + 0x40u);
    s = (sp + 0x50u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    t7 = c.u32((held + 0xF0u));
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad(t7);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    c.putF(c.u32((self + 0xF0u)), c.f32((sp + 0x40u)));
    c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((sp + 0x48u)));
    c.putF((held + 0x550u), 0.0f);
    c.putF((held + 0x554u), 0.0f);
    c.putF((held + 0x558u), 0.0f);
    c.putF((self + 0x550u), 0.0f);
    c.putF((self + 0x554u), 0.0f);
    c.putF((self + 0x558u), 0.0f);
    km_punish_placed(c);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00129ba0.c

// Owner_spawnEffect
template <class Env>
bool f129BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t fx{};
    float spin{};
    uint32_t up{};
    uint32_t mtx{};
    uint32_t t1{};
    uint32_t vt{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FECE0u, 0x129BD4u, {I(0x580D20u), I(959), I(static_cast<uint32_t>((add(c.s32((c.u32((self + 0x304u)) + 0x310u)), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // cDataManager_addPinnedData
    c.call(0x30FA98u, 0x129BE0u, {I(959), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    fx = t1;
    if (fx != 0x0u)
    {
        c.putQuad(sp, vf0);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 3.0f);
        c.putF((sp + 0x8u), (-0.3f));
        self_2 = fx;
        {
            t2 = c.u32((self_2 + 0x214u));
            goto end1;
        }
    end1:;
        vt = t2;
        c.callAt(c.u32((vt + 0x44u)), 0x129C24u, {I((fx + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x40u))))))});
        mtx = (self + 0x80u);
        up = (sp + 0x20u);
        vf4 = c.quad(sp);
        c.putQuad((sp + 0x20u), vf4);
        c.call(0x30A2B0u, 0x129C40u, {I(up), I(mtx), I(up)}); // sceVu0ApplyMatrix
        vf4 = c.quad((sp + 0x20u));
        c.putQuad((sp + 0x10u), vf4);
        d = c.u32((fx + 0xF0u));
        s = (sp + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_2 = (fx + 0x100u);
        s_2 = (self + 0x100u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        spin = (-0.17453292f);
        c.putF((fx + 0x100u), spin);
        c.putF((fx + 0x108u), spin);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// func_00129CC8
template <class Env>
bool f129CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // inv
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    uint32_t self{};
    int32_t result{};
    uint32_t pEnd{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t p{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pNow{};
    uint32_t t7{};
    uint32_t pBomb{};
    int32_t id{};
    uint8_t t8{};
    uint32_t self_4{};
    int32_t t9{};
    int32_t t10{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t11{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    c.unset(o1, 0x40u);
    if (c.u32((self + 0x6A0u)) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x147568u, 0x129D28u, {I(o1), I((self + 0x80u))}); // MtxInverse__FR7cMatrixRC7cMatrix
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t3 = c.u32((self_2 + 0x8u));
            }
        }
    }
    pEnd = t3;
    {
        {
            self_3 = c.u32(0x754C58u);
            {
                t6 = c.u32((self_3 + 0x4u));
            }
        }
    }
    p = t6;
    once0 = 0u;
    for (;;)
    {
        if (!(p != pEnd)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t7 = p;
            p = t7 + 4u;
            pNow = t7;
            pBomb = c.u32(pNow);
            if ((c.u32((pBomb + 0x250u)) & 0x8000u) != 0)
            {
                continue;
            }
            if ((c.u32((pBomb + 0x250u)) & 0x80000000u) != 0)
            {
                continue;
            }
            id = static_cast<int32_t>(c.u16((pBomb + 0x2FEu)));
            {
                t8 = static_cast<uint8_t>(((id >= 768) && (id < 1280)));
            }
            if (!(t8 != 0))
            {
                continue;
            }
            self_4 = pBomb;
            {
                t9 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((self_4 + 0x2FEu))) == static_cast<int32_t>(0x364u)));
            }
            if (!(t9 != 0))
            {
                continue;
            }
            c.call(0x1B1620u, 0x129DBCu, {I(pBomb)}); // ckParent__5cOm60
            t10 = static_cast<int32_t>(c.v0());
            if (t10 != 0)
            {
                continue;
            }
            c.unset(o2, 0x10u);
            v = c.u32((pBomb + 0xF0u));
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o3, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x129DE0u, {I(o3), I(o1), I(o3)}); // sceVu0ApplyMatrix
                    t11 = o3;
                }
                {
                    vf4 = c.quad(t11);
                    c.putQuad(o2, vf4);
                }
            }
            {
                if (o0 != o2)
                {
                    c.putF(o0, c.f32(o2));
                    c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t12 = o0;
            }
            if (flt(c.f32(o0), (-0.5f)))
            {
                continue;
            }
            if (flt(0.5f, c.f32(o0)))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x8u)), (-0.5f)))
            {
                continue;
            }
            if (flt(2.0f, c.f32((o0 + 0x8u))))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x4u)), (-0.5f)))
            {
                continue;
            }
            if (c.turn(flt(1.5f, c.f32((o0 + 0x4u))), false))
            {
                continue;
            }
            c.call(0x2DBA00u, 0x129D14u, {}); // SetActionKickBomb__Fv
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// func_00129EB0
template <class Env>
bool f129EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // inv
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // a temporary
    uint32_t self{};
    uint32_t pEnd{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t p{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pNow{};
    uint32_t t7{};
    uint32_t pObj{};
    int32_t id{};
    uint8_t t8{};
    uint32_t self_4{};
    int32_t t9{};
    uint32_t pBomb{};
    int32_t t10{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t self_5{};
    uint32_t t14{};
    uint32_t t15{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t3 = c.u32((self_2 + 0x8u));
            }
        }
    }
    pEnd = t3;
    {
        {
            self_3 = c.u32(0x754C58u);
            {
                t6 = c.u32((self_3 + 0x4u));
            }
        }
    }
    p = t6;
    once0 = 0u;
    for (;;)
    {
        if (!(p != pEnd)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t7 = p;
            p = t7 + 4u;
            pNow = t7;
            pObj = c.u32(pNow);
            if ((c.u32((pObj + 0x250u)) & 0x8000u) != 0)
            {
                continue;
            }
            if ((c.u32((pObj + 0x250u)) & 0x80000000u) != 0)
            {
                continue;
            }
            id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
            {
                t8 = static_cast<uint8_t>(((id >= 768) && (id < 1280)));
            }
            if (!(t8 != 0))
            {
                continue;
            }
            self_4 = pObj;
            {
                t9 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((self_4 + 0x2FEu))) == static_cast<int32_t>(0x364u)));
            }
            if (!(t9 != 0))
            {
                continue;
            }
            pBomb = pObj;
            c.call(0x1B1620u, 0x129F78u, {I(pBomb)}); // ckParent__5cOm60
            t10 = static_cast<int32_t>(c.v0());
            if (t10 != 0)
            {
                continue;
            }
            c.unset(o2, 0x40u);
            c.call(0x147568u, 0x129F8Cu, {I(o2), I((self + 0x80u))}); // MtxInverse__FR7cMatrixRC7cMatrix
            c.unset(o3, 0x10u);
            v = c.u32((pBomb + 0xF0u));
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o4, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x129FA8u, {I(o4), I(o2), I(o4)}); // sceVu0ApplyMatrix
                    t11 = o4;
                }
                {
                    vf4 = c.quad(t11);
                    c.putQuad(o3, vf4);
                }
            }
            {
                if (o0 != o3)
                {
                    c.putF(o0, c.f32(o3));
                    c.putF((o0 + 0x4u), c.f32((o3 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o3 + 0x8u)));
                }
                t12 = o0;
            }
            if (flt(c.f32(o0), (-0.8f)))
            {
                continue;
            }
            if (flt(0.8f, c.f32(o0)))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x8u)), (-0.8f)))
            {
                continue;
            }
            if (flt(2.5f, c.f32((o0 + 0x8u))))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x4u)), (-0.7f)))
            {
                continue;
            }
            if (flt(2.0f, c.f32((o0 + 0x4u))))
            {
                continue;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.3f);
            c.putF((o1 + 0x8u), 0.3f);
            self_5 = (self + 0x80u);
            c.call(0x1F8350u, 0x12A094u, {I(o1), I(self_5), I(o1)}); // capVu0ApplyMatrixXYZ__FPfPA3_CfPCf
            pBomb = pObj;
            c.call(0x1B1760u, 0x12A0A4u, {I(pBomb), I(o1)}, {0.0f}); // setThrow__5cOm60RC4cVecf
            c.call(0x2CBA48u, 0x12A0CCu, {I(0x5FEE00u), I(0u), I16(281), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksR4cObjP4cObjP6cPartsUii
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0012a108.c

// func_0012A108
template <class Env>
bool f12A108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t bomb{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t a_{};
    uint32_t t3{};
    uint32_t m_{};
    uint32_t t_{};
    uint32_t r_{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A0u)) != 0x0u)
    {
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
            c.call(0x2948C8u, 0x12A1A8u, {I(0x5864F0u), I(i)}); // func_002948C8
            t1 = static_cast<uint32_t>(c.v0());
            bomb = t1;
            if (bomb == 0x0u)
            {
                goto cont1;
            }
            c.call(0x1B8640u, 0x12A1BCu, {I(bomb)}); // cOmbb_ckFire
            t2 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t2) == 0)
            {
                goto cont1;
            }
            c.putQuad(sp, vf0);
            c.call(0x147568u, 0x12A1D4u, {I((sp + 0x10u)), I((self + 0x80u))}); // MtxInverse
            c.call(0x1B8720u, 0x12A1DCu, {I(bomb)}); // func_001B8720
            t3 = static_cast<uint32_t>(c.v0());
            a_ = t3;
            m_ = (sp + 0x10u);
            t_ = (sp + 0x60u);
            r_ = (sp + 0x50u);
            vf4 = c.quad(a_);
            c.putQuad((sp + 0x60u), vf4);
            c.call(0x30A2B0u, 0x12A1F4u, {I(t_), I(m_), I(t_)}); // sceVu0ApplyMatrix
            vf4 = c.quad(t_);
            c.putQuad((sp + 0x50u), vf4);
            if (sp != r_)
            {
                c.putF(sp, c.f32((sp + 0x50u)));
                c.putF((sp + 0x4u), c.f32((sp + 0x54u)));
                c.putF((sp + 0x8u), c.f32((sp + 0x58u)));
            }
            if ((flt(c.f32(sp), (-1.0f)) || flt(1.0f, c.f32(sp))))
            {
                goto cont1;
            }
            if ((flt(c.f32((sp + 0x8u)), (-0.8f)) || flt(3.0f, c.f32((sp + 0x8u)))))
            {
                goto cont1;
            }
            if ((flt(c.f32((sp + 0x4u)), (-0.5f)) || flt(0.5f, c.f32((sp + 0x4u)))))
            {
                goto cont1;
            }
            c.call(0x2DBB08u, 0x12A28Cu, {}); // func_002DBB08
            goto done;
        }
        cont1:;
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0012a2e0.c

// cGameObj_findBurningPos
template <class Env>
bool f12A2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t bomb{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t d{};
    uint32_t s{};
    float t4{};
    uint32_t result{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x12A320u, {I(0x5864F0u), I(i)}); // func_002948C8
            t1 = static_cast<uint32_t>(c.v0());
            bomb = t1;
            if (bomb != 0x0u)
            {
                c.call(0x1B8640u, 0x12A334u, {I(bomb)}); // cOmbb_ckFire
                t2 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t2) != 0)
                {
                    c.call(0x1B8720u, 0x12A344u, {I(bomb)}); // func_001B8720
                    t3 = static_cast<uint32_t>(c.v0());
                    d = sp;
                    s = t3;
                    {
                        if (d != s)
                        {
                            c.putF(d, c.f32(s));
                            c.putF((d + 0x4u), c.f32((s + 0x4u)));
                            c.putF((d + 0x8u), c.f32((s + 0x8u)));
                        }
                    }
                    c.call(0x1F7EB0u, 0x12A370u, {I(sp), I(c.u32((self + 0xF0u)))}); // capVu0MagnitudeSqXZ
                    t4 = c.f0();
                    if (!flt(12.25f, t4))
                    {
                        c.call(0x1B8720u, 0x12A388u, {I(bomb)}); // func_001B8720
                        t5 = static_cast<uint32_t>(c.v0());
                        result = t5;
                        goto done;
                    }
                }
            }
        }
        i = i + 1u;
    }
    result = c.u32((self + 0xF0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012a3c0.c

// func_0012A3C0
template <class Env>
bool f12A3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t bomb{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t a_{};
    uint32_t t3{};
    uint32_t m_{};
    uint32_t t_{};
    uint32_t r_{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x12A438u, {I(0x5864F0u), I(i)}); // func_002948C8
            t1 = static_cast<uint32_t>(c.v0());
            bomb = t1;
            if (bomb == 0x0u)
            {
                goto cont1;
            }
            c.call(0x1B8640u, 0x12A44Cu, {I(bomb)}); // cOmbb_ckFire
            t2 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t2) == 0)
            {
                goto cont1;
            }
            c.putQuad(sp, vf0);
            c.call(0x147568u, 0x12A464u, {I((sp + 0x10u)), I((self + 0x80u))}); // MtxInverse
            c.call(0x1B8720u, 0x12A46Cu, {I(bomb)}); // func_001B8720
            t3 = static_cast<uint32_t>(c.v0());
            a_ = t3;
            m_ = (sp + 0x10u);
            t_ = (sp + 0x60u);
            r_ = (sp + 0x50u);
            vf4 = c.quad(a_);
            c.putQuad((sp + 0x60u), vf4);
            c.call(0x30A2B0u, 0x12A484u, {I(t_), I(m_), I(t_)}); // sceVu0ApplyMatrix
            vf4 = c.quad(t_);
            c.putQuad((sp + 0x50u), vf4);
            if (sp != r_)
            {
                c.putF(sp, c.f32((sp + 0x50u)));
                c.putF((sp + 0x4u), c.f32((sp + 0x54u)));
                c.putF((sp + 0x8u), c.f32((sp + 0x58u)));
            }
            if ((((((flt(c.f32(sp), (-32.0f)) || flt(3.0f, c.f32(sp))) || flt(c.f32((sp + 0x8u)), (-3.0f))) || flt(3.0f, c.f32((sp + 0x8u)))) || flt(c.f32((sp + 0x4u)), (-0.5f))) || flt(0.5f, c.f32((sp + 0x4u)))))
            {
                goto cont1;
            }
            c.call(0x1B8518u, 0x12A528u, {I(bomb)}); // cOmbb__clearFire
            goto done;
        }
        cont1:;
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0012a578.c

// func_0012A578
template <class Env>
bool f12A578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t pl{};
    float s{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    __m128i g1{};
    uint32_t t2{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    out = static_cast<uint32_t>(c.arg(0));
    pl = static_cast<uint32_t>(c.arg(1));
    s = c.argF(0);
    c.putQuad(sp, vf0);
    a_ = c.u32((pl + 0xF0u));
    b_ = (pl + 0x630u);
    r_ = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x10u), vf4);
    if (sp != r_)
    {
        c.putF(sp, c.f32((sp + 0x10u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x14u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x18u)));
    }
    vf4 = c.quad(sp);
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    t2 = c.u32((pl + 0xF0u));
    vf4 = c.quad(sp);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(sp, vf4);
    vf4 = c.quad(sp);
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

// ---- src/cod/0012a610.c

// func_0012A610
template <class Env>
bool f12A610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t it{};
    uint32_t cur{};
    uint32_t obj{};
    uint32_t end{};
    uint32_t w{};
    float dy{};
    float t{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t m{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t obj_2{};
    int32_t lo{};
    int32_t hi{};
    int64_t t2{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    int32_t t3{};
    uint32_t a{};
    uint32_t b{};
    float t4{};
    float t5{};
    int32_t t6{};
    int32_t t7{};
    float t8{};
    float x{};
    float t9{};
    float r{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t10{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    end = c.u32((c.u32(0x754C58u) + 0x8u));
    it = c.u32((c.u32(0x754C58u) + 0x4u));
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), 0.0f);
    v_2 = (sp + 0x30u);
    m = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x12A668u, {I(v_2), I(m), I(v_2)}); // sceVu0ApplyMatrix
    }
    once0 = 0u;
    for (;;)
    {
        if (!(it != end)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = it;
            it = t1 + 4u;
            cur = t1;
            obj = c.u32(cur);
            if ((c.s32((obj + 0x250u)) & 0x8000) != 0)
            {
                continue;
            }
            if (c.s32((obj + 0x250u)) < 0)
            {
                continue;
            }
            obj_2 = obj;
            lo = 768;
            hi = 1280;
            {
                id = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t2 = in;
                goto end3;
            }
        end3:;
            if ((t2 & INT64_C(255)) == INT64_C(0))
            {
                continue;
            }
            switch (static_cast<int32_t>(c.u16((obj + 0x2FEu))))
            {
                case 865:;
                case 866:;
                case 867:;
                case 872:;
                case 877:;
                case 885:;
                case 887:;
                case 888:;
                case 889:;
                case 891:;
                case 896:;
                case 912:;
                case 936:;
                case 937:;
                case 938:;
                case 939:;
                case 941:;
                case 942:;
                case 943:;
                case 948:;
                case 951:;
                w = c.u32(cur);
                c.call(0x1D07E0u, 0x12A6E8u, {I(w)}); // cOmWeapon_ckGetEnable
                t3 = static_cast<int32_t>(c.v0());
                if (t3 == 0)
                {
                    break;
                }
                a = (sp + 0x30u);
                b = c.u32((w + 0xF0u));
                {
                    c.call(0x1F7EB0u, 0x12A6FCu, {I(a), I(b)}); // capVu0MagnitudeSqXZ
                    t5 = c.f0();
                    t4 = t5;
                    goto end4;
                }
            end4:;
                if (flt(4.0f, t4))
                {
                    break;
                }
                dy = (fsub(c.f32((c.u32((w + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u))));
                c.call(0x1D07E8u, 0x12A730u, {I(w)}); // Obj1D00_GetField_665
                t6 = static_cast<int32_t>(c.v0());
                if (t6 != 0)
                {
                    dy = fsub(dy, 1.0f);
                }
                if (flt(1.7f, dy))
                {
                    break;
                }
                if (flt(dy, (-0.5f)))
                {
                    break;
                }
                c.call(0x1D07E8u, 0x12A78Cu, {I(w)}); // Obj1D00_GetField_665
                t7 = static_cast<int32_t>(c.v0());
                if (t7 != 0)
                {
                    c.call(0x2DA038u, 0x12A7B0u, {I(c.u32((self + 0xF0u))), I(c.u32((w + 0xF0u)))}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
                    t8 = c.f0();
                    t = t8;
                    x = t;
                    {
                        if (flt(x, 0.0f))
                        {
                            r = fneg(x);
                        }
                        else
                        {
                            r = x;
                        }
                        t9 = r;
                        goto end5;
                    }
                end5:;
                    t = t9;
                    if (flt(0.5235988f, t))
                    {
                        break;
                    }
                }
                v_3 = (sp + 0x40u);
                {
                    c.putQuad(v_3, vf0);
                }
                v_4 = (sp + 0x50u);
                {
                    c.putQuad(v_4, vf0);
                }
                d = (sp + 0x40u);
                s = c.u32((self + 0xF0u));
                {
                    if (d != s)
                    {
                        c.putF(d, c.f32(s));
                        c.putF((d + 0x4u), c.f32((s + 0x4u)));
                        c.putF((d + 0x8u), c.f32((s + 0x8u)));
                    }
                }
                d_2 = (sp + 0x50u);
                s_2 = c.u32((w + 0xF0u));
                {
                    if (d_2 != s_2)
                    {
                        c.putF(d_2, c.f32(s_2));
                        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                    }
                }
                c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 0.5f));
                c.putF((sp + 0x54u), fadd(c.f32((sp + 0x54u)), 0.5f));
                c.put32(sp, 0);
                c.put32((sp + 0x8u), 0);
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), 0);
                c.put32((sp + 0x20u), 1);
                c.call(0x131E10u, 0x12A89Cu, {I((sp + 0x40u)), I((sp + 0x50u)), I(0x0u), I(0x0u), I(7), I(24), I(0x0u), I(0)}, {}, 5); // ChkLine
                t10 = static_cast<int32_t>(c.v0());
                if (t10 == 0)
                {
                    result = w;
                    goto done;
                }
                break;
            }
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012a8d8.c

// func_0012A8D8
template <class Env>
bool f12A8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t r{};
    int32_t t1{};
    float f0{};
    float f1{};
    float f2{};
    float f0_2{};
    float f1_2{};
    float f2_2{};
    float f0_3{};
    float f1_3{};
    float f2_3{};
    float f0_4{};
    float f1_4{};
    float f2_4{};
    float f0_5{};
    float f1_5{};
    float f2_5{};
    float f0_6{};
    float f1_6{};
    float f2_6{};
    float f0_7{};
    float f1_7{};
    float f2_7{};
    float f0_8{};
    float f1_8{};
    float f2_8{};
    float f0_9{};
    float f1_9{};
    float f2_9{};
    float f0_10{};
    float f1_10{};
    float f2_10{};
    float f0_11{};
    float f1_11{};
    float f2_11{};
    float f0_12{};
    float f1_12{};
    float f2_12{};
    float f0_13{};
    float f0_14{};
    float f1_13{};
    float f0_15{};
    float f1_14{};
    float f2_13{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (c.s32((s0 + 0x698u)) == 0)
    {
        c.call(0x12A610u, 0x12A8FCu, {}); // func_0012A610
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        c.put32((s0 + 0x698u), r);
        if (r == 0)
        {
            goto done;
        }
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    switch (static_cast<int32_t>(c.u16(static_cast<uint32_t>((add(c.s32((s0 + 0x698u)), 766))))))
    {
        default:;
        case 865:;
        case 951:;
        f0 = (-0.2f);
        f1 = (-0.03f);
        f2 = 0.3f;
        c.putF(sp, f0);
        c.putF((sp + 0x4u), f1);
        c.putF((sp + 0x8u), f2);
        break;
        case 872:;
        case 889:;
        f0_2 = (-0.24f);
        f1_2 = (-0.03f);
        f2_2 = 0.42f;
        c.putF(sp, f0_2);
        c.putF((sp + 0x4u), f1_2);
        c.putF((sp + 0x8u), f2_2);
        break;
        case 943:;
        f0_3 = (-0.13f);
        f1_3 = (-0.03f);
        f2_3 = 0.15f;
        c.putF(sp, f0_3);
        c.putF((sp + 0x4u), f1_3);
        c.putF((sp + 0x8u), f2_3);
        break;
        case 885:;
        f0_4 = (-0.25f);
        f1_4 = (-0.03f);
        f2_4 = 0.45f;
        c.putF(sp, f0_4);
        c.putF((sp + 0x4u), f1_4);
        c.putF((sp + 0x8u), f2_4);
        break;
        case 887:;
        case 888:;
        f0_5 = (-0.24f);
        f1_5 = (-0.02f);
        f2_5 = 0.46f;
        c.putF(sp, f0_5);
        c.putF((sp + 0x4u), f1_5);
        c.putF((sp + 0x8u), f2_5);
        break;
        case 941:;
        case 948:;
        f0_6 = (-0.31f);
        f1_6 = (-0.05f);
        f2_6 = 0.6f;
        c.putF(sp, f0_6);
        c.putF((sp + 0x4u), f1_6);
        c.putF((sp + 0x8u), f2_6);
        break;
        case 937:;
        f0_7 = (-0.37f);
        f1_7 = (-0.05f);
        f2_7 = 0.8f;
        c.putF(sp, f0_7);
        c.putF((sp + 0x4u), f1_7);
        c.putF((sp + 0x8u), f2_7);
        break;
        case 938:;
        case 939:;
        f0_8 = (-0.38f);
        f1_8 = (-0.03f);
        f2_8 = 0.83f;
        c.putF(sp, f0_8);
        c.putF((sp + 0x4u), f1_8);
        c.putF((sp + 0x8u), f2_8);
        break;
        case 877:;
        case 942:;
        f0_9 = (-0.23f);
        f1_9 = (-0.03f);
        f2_9 = 0.4f;
        c.putF(sp, f0_9);
        c.putF((sp + 0x4u), f1_9);
        c.putF((sp + 0x8u), f2_9);
        break;
        case 867:;
        f0_10 = (-0.3f);
        f1_10 = (-0.07f);
        f2_10 = 0.4f;
        c.putF(sp, f0_10);
        c.putF((sp + 0x4u), f1_10);
        c.putF((sp + 0x8u), f2_10);
        break;
        case 936:;
        f0_11 = (-0.37f);
        f1_11 = (-0.04f);
        f2_11 = 0.81f;
        c.putF(sp, f0_11);
        c.putF((sp + 0x4u), f1_11);
        c.putF((sp + 0x8u), f2_11);
        break;
        case 891:;
        case 912:;
        f0_12 = (-0.11f);
        f1_12 = (-0.05f);
        f2_12 = 0.04f;
        c.putF(sp, f0_12);
        c.putF((sp + 0x4u), f1_12);
        c.putF((sp + 0x8u), f2_12);
        break;
    }
    switch (static_cast<int32_t>(c.u16(static_cast<uint32_t>((add(c.s32((s0 + 0x698u)), 766))))))
    {
        default:;
        f0_13 = (-0.34906584f);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), f0_13);
        c.putF((sp + 0x18u), 0.0f);
        break;
        case 887:;
        case 888:;
        f0_14 = 0.34906584f;
        f1_13 = 3.1415927f;
        c.putF((sp + 0x14u), f0_14);
        c.putF((sp + 0x18u), f1_13);
        c.putF((sp + 0x10u), 0.0f);
        break;
        case 891:;
        case 912:;
        f0_15 = 0.3f;
        f1_14 = 3.1415927f;
        f2_13 = 1.5f;
        c.putF((sp + 0x10u), f0_15);
        c.putF((sp + 0x14u), f1_14);
        c.putF((sp + 0x18u), f2_13);
        break;
    }
    c.call(0x1CF160u, 0x12AC14u, {I(c.u32((s0 + 0x698u))), I(a0), I(0xAu), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
done:
    return c.leave();
}

// ---- src/cod/0012ac28.c

// CallWithAndClearField698_12AC28
template <class Env>
bool f12AC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a0{};
    int32_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    a0 = self;
    v = c.s32((a0 + 0x698u));
    if (v != 0)
    {
        c.call(0x1CF4A8u, 0x12AC4Cu, {I(static_cast<uint32_t>(v))}); // cOmWeapon_setFall
        c.put32((a0 + 0x698u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/pl00_discardweapon.c

// pl00_DiscardWeapon
template <class Env>
bool f12AC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x698u));
    if (!(p != 0))
    {
        goto done;
    }
    c.call(0x1CF8B0u, 0x12AC84u, {I(p)}); // cOmWeapon_dropToGround
    c.put32((a0 + 0x698u), 0);
done:
    return c.leave();
}

// ---- src/cod/0012ac98.c

// pl00_throwHeldWeapon
template <class Env>
bool f12AC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    uint32_t body{};
    uint32_t p{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t s_{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t3{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t h{};
    uint32_t vt{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t6{};
    int32_t n_2{};
    int32_t t7{};
    uint32_t s__2{};
    uint32_t h_2{};
    uint32_t vt_2{};
    uint32_t self_3{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t_{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t10{};
    __m128i g11{};
    uint32_t d_{};
    uint32_t d__2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x698u)) == 0x0u)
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
    part = t1;
    if (part == 0x0u)
    {
        goto done;
    }
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    s_ = c.u32((part + 0xF0u));
    if ((sp + 0x20u) != s_)
    {
        c.putF((sp + 0x20u), c.f32(s_));
        c.putF((sp + 0x24u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0x28u), c.f32((s_ + 0x8u)));
    }
    if (c.u32((self + 0x640u)) != 0x0u)
    {
        c.putQuad((sp + 0x30u), vf0);
        obj = c.u32((self + 0x640u));
        lo = 512;
        hi = 768;
        {
            id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
            in = INT64_C(0);
            if (id >= lo)
            {
                below = static_cast<int32_t>(id < hi);
                in = static_cast<int64_t>(below);
            }
            t3 = in;
            goto end2;
        }
    end2:;
        if (!((t3 & INT64_C(255)) != 0))
        {
            h = c.u32((self + 0x640u));
            self_2 = h;
            {
                t4 = c.u32((self_2 + 0x214u));
                goto end3;
            }
        end3:;
            vt = t4;
            c.callAt(c.u32((vt + 0x6Cu)), 0x12AD5Cu, {I((h + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
            t5 = static_cast<uint32_t>(c.v0());
            p = t5;
            c.putF((sp + 0x30u), c.f32(p));
            c.putF((sp + 0x34u), c.f32((p + 0x4u)));
            c.putF((sp + 0x38u), c.f32((p + 0x8u)));
            c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.0f));
        }
        else
        {
            b_2 = c.u32((self + 0x640u));
            frame_2 = sp;
            idx_2 = 0;
            {
                t7 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t7;
                c.put32(frame_2, t7);
                if (idx_2 < n_2)
                {
                    t6 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end4;
                }
                t6 = 0x0u;
                goto end4;
            }
        end4:;
            body = t6;
            if (body != 0x0u)
            {
                s__2 = c.u32((body + 0xF0u));
                if ((sp + 0x30u) != s__2)
                {
                    c.putF((sp + 0x30u), c.f32(s__2));
                    c.putF((sp + 0x34u), c.f32((s__2 + 0x4u)));
                    c.putF((sp + 0x38u), c.f32((s__2 + 0x8u)));
                }
                c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 0.5f));
            }
            else
            {
                h_2 = c.u32((self + 0x640u));
                self_3 = h_2;
                {
                    t8 = c.u32((self_3 + 0x214u));
                    goto end5;
                }
            end5:;
                vt_2 = t8;
                c.callAt(c.u32((vt_2 + 0x6Cu)), 0x12ADE8u, {I((h_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
                t9 = static_cast<uint32_t>(c.v0());
                p = t9;
                c.putF((sp + 0x30u), c.f32(p));
                c.putF((sp + 0x34u), c.f32((p + 0x4u)));
                c.putF((sp + 0x38u), c.f32((p + 0x8u)));
                c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.6f));
            }
        }
        t_ = (sp + 0x50u);
        c.putQuad((sp + 0x50u), vf0);
        vf4 = c.quad((sp + 0x30u));
        vf5 = c.quad((sp + 0x20u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad(t_);
        c.putQuad((sp + 0x40u), vf4);
        c.putF((sp + 0x10u), c.f32((sp + 0x40u)));
        c.putF((sp + 0x14u), c.f32((sp + 0x44u)));
        c.putF((sp + 0x18u), c.f32((sp + 0x48u)));
        out = (sp + 0x50u);
        v = (sp + 0x10u);
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x12AE5Cu, {I(v)}); // Tramp_001F7DF8_00101E28
            t10 = c.f0();
            len = t10;
            if (flt(0.0f, len))
            {
                inv = (fdiv(1.0f, len));
                c.putF(out, (fmul(c.f32(v), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v + 0xCu)));
            }
        }
        vf4 = c.quad((sp + 0x50u));
        c.putQuad((sp + 0x40u), vf4);
        c.putF((sp + 0x10u), c.f32((sp + 0x40u)));
        c.putF((sp + 0x14u), c.f32((sp + 0x44u)));
        c.putF((sp + 0x18u), c.f32((sp + 0x48u)));
        vf4 = c.quad((sp + 0x10u));
        g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.7f)));
        vf5 = hold(_mm_castsi128_ps(g11));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
    }
    else
    {
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.01f);
        c.putF((sp + 0x18u), 0.7f);
        c.call(0x1F8350u, 0x12AF30u, {I((sp + 0x10u)), I((self + 0x80u)), I((sp + 0x10u))}); // capVu0ApplyMatrixXYZ
    }
    if (static_cast<int32_t>(c.u16((c.u32((self + 0x698u)) + 0x2FEu))) == 943)
    {
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.3f);
        c.putF((sp + 0x18u), 0.34f);
        c.call(0x1F8350u, 0x12AF78u, {I((sp + 0x10u)), I((self + 0x80u)), I((sp + 0x10u))}); // capVu0ApplyMatrixXYZ
    }
    d_ = c.u32((c.u32((self + 0x698u)) + 0xF0u));
    if (d_ != (sp + 0x20u))
    {
        c.putF(d_, c.f32((sp + 0x20u)));
        c.putF((d_ + 0x4u), c.f32((sp + 0x24u)));
        c.putF((d_ + 0x8u), c.f32((sp + 0x28u)));
    }
    d__2 = (c.u32((self + 0x698u)) + 0x490u);
    if (d__2 != (sp + 0x20u))
    {
        c.putF(d__2, c.f32((sp + 0x20u)));
        c.putF((d__2 + 0x4u), c.f32((sp + 0x24u)));
        c.putF((d__2 + 0x8u), c.f32((sp + 0x28u)));
    }
    c.call(0x1CFC48u, 0x12AFCCu, {I(c.u32((self + 0x698u))), I((sp + 0x10u))}); // cOmWeapon_setThrowPL
    c.put32((self + 0x698u), 0x0u);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0012afe8.c

// pl00_throwWeapon
template <class Env>
bool f12AFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t weapon{};
    uint32_t part{};
    int32_t cnt{};
    int32_t t1{};
    uint32_t s_{};
    uint32_t held{};
    uint32_t hpart{};
    int32_t t2{};
    uint32_t s__2{};
    uint32_t h{};
    uint32_t vt{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t p{};
    uint32_t t4{};
    uint32_t t_{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t5{};
    __m128i g6{};
    uint32_t d_{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    weapon = static_cast<uint32_t>(c.arg(1));
    if (weapon == 0x0u)
    {
        goto done;
    }
    t1 = static_cast<int32_t>(c.u8((weapon + 0x2B4u)));
    cnt = t1;
    c.put32(sp, t1);
    if (t1 != 0)
    {
        part = c.u32(c.u32((weapon + 0x278u)));
    }
    else
    {
        part = 0x0u;
    }
    if (part == 0x0u)
    {
        goto done;
    }
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    s_ = c.u32((part + 0xF0u));
    if ((sp + 0x20u) != s_)
    {
        c.putF((sp + 0x20u), c.f32(s_));
        c.putF((sp + 0x24u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0x28u), c.f32((s_ + 0x8u)));
    }
    if (c.u32((self + 0x640u)) != 0x0u)
    {
        c.putQuad((sp + 0x30u), vf0);
        held = c.u32((self + 0x640u));
        t2 = static_cast<int32_t>(c.u8((held + 0x2B4u)));
        cnt = t2;
        c.put32(sp, t2);
        if (t2 != 0)
        {
            hpart = c.u32(c.u32((held + 0x278u)));
        }
        else
        {
            hpart = 0x0u;
        }
        if (hpart != 0x0u)
        {
            s__2 = c.u32((hpart + 0xF0u));
            if ((sp + 0x30u) != s__2)
            {
                c.putF((sp + 0x30u), c.f32(s__2));
                c.putF((sp + 0x34u), c.f32((s__2 + 0x4u)));
                c.putF((sp + 0x38u), c.f32((s__2 + 0x8u)));
            }
            c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 0.5f));
        }
        else
        {
            h = c.u32((self + 0x640u));
            self_2 = h;
            {
                t3 = c.u32((self_2 + 0x214u));
                goto end1;
            }
        end1:;
            vt = t3;
            c.callAt(c.u32((vt + 0x6Cu)), 0x12B0ECu, {I((h + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
            t4 = static_cast<uint32_t>(c.v0());
            p = t4;
            c.putF((sp + 0x30u), c.f32(p));
            c.putF((sp + 0x34u), c.f32((p + 0x4u)));
            c.putF((sp + 0x38u), c.f32((p + 0x8u)));
            c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.6f));
        }
        t_ = (sp + 0x50u);
        c.putQuad((sp + 0x50u), vf0);
        vf4 = c.quad((sp + 0x30u));
        vf5 = c.quad((sp + 0x20u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad(t_);
        c.putQuad((sp + 0x40u), vf4);
        c.putF((sp + 0x10u), c.f32((sp + 0x40u)));
        c.putF((sp + 0x14u), c.f32((sp + 0x44u)));
        c.putF((sp + 0x18u), c.f32((sp + 0x48u)));
        out = (sp + 0x50u);
        v = (sp + 0x10u);
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x12B160u, {I(v)}); // Tramp_001F7DF8_00101E28
            t5 = c.f0();
            len = t5;
            if (flt(0.0f, len))
            {
                inv = (fdiv(1.0f, len));
                c.putF(out, (fmul(c.f32(v), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v + 0xCu)));
            }
        }
        vf4 = c.quad((sp + 0x50u));
        c.putQuad((sp + 0x40u), vf4);
        c.putF((sp + 0x10u), c.f32((sp + 0x40u)));
        c.putF((sp + 0x14u), c.f32((sp + 0x44u)));
        c.putF((sp + 0x18u), c.f32((sp + 0x48u)));
        vf4 = c.quad((sp + 0x10u));
        g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.7f)));
        vf5 = hold(_mm_castsi128_ps(g6));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
    }
    else
    {
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.7f);
        c.call(0x1F8350u, 0x12B228u, {I((sp + 0x10u)), I((self + 0x80u)), I((sp + 0x10u))}); // capVu0ApplyMatrixXYZ
    }
    d_ = c.u32((weapon + 0xF0u));
    if (d_ != (sp + 0x20u))
    {
        c.putF(d_, c.f32((sp + 0x20u)));
        c.putF((d_ + 0x4u), c.f32((sp + 0x24u)));
        c.putF((d_ + 0x8u), c.f32((sp + 0x28u)));
    }
    d = (weapon + 0x490u);
    s = (sp + 0x20u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1CFC48u, 0x12B274u, {I(weapon), I((sp + 0x10u))}); // cOmWeapon_setThrowPL
    c.call(0x2CBA48u, 0x12B2A0u, {I(0x5FEE00u), I(0), I16(302), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x2CBA48u, 0x12B2C4u, {I(0x5FEE00u), I(0), I16(260), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0012b2e0.c

// WeaponCarrier_damageHeldWeapon
template <class Env>
bool f12B2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    t2 = c.u32((self + 0x698u)) != 0x0u;
    if (t2 != 0)
    {
        c.call(0x1D07F0u, 0x12B304u, {I(c.u32((self + 0x698u))), I(damage)}); // cOmWeapon_SetDamage
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        c.call(0x1D0818u, 0x12B314u, {I(c.u32((self + 0x698u)))}); // cOmWeapon_SetBreak
        c.put32((self + 0x698u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/0012b328.c

// func_0012B328
template <class Env>
bool f12B328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t it{};
    uint32_t cur{};
    uint32_t end{};
    uint32_t obj{};
    uint32_t best{};
    float bestDist{};
    float dist{};
    float dy{};
    float t{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t m{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t obj_2{};
    int32_t lo{};
    int32_t hi{};
    int64_t t2{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    int64_t t3{};
    uint32_t a{};
    uint32_t b{};
    float t4{};
    float t5{};
    float x{};
    float t6{};
    float r{};
    float t7{};
    float x_2{};
    float t8{};
    float r_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t9{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    end = c.u32((c.u32(0x754C58u) + 0x8u));
    it = c.u32((c.u32(0x754C58u) + 0x4u));
    best = 0x0u;
    c.putF((sp + 0x38u), 0.8f);
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.0f);
    v_2 = (sp + 0x30u);
    m = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x12B3A4u, {I(v_2), I(m), I(v_2)}); // sceVu0ApplyMatrix
    }
    bestDist = 2.25f;
    once0 = 0u;
    for (;;)
    {
        if (!(it != end)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = it;
            it = t1 + 4u;
            cur = t1;
            obj = c.u32(cur);
            if ((c.s32((obj + 0x250u)) & 0x8000) != 0)
            {
                continue;
            }
            if (c.s32((obj + 0x250u)) < 0)
            {
                continue;
            }
            obj_2 = obj;
            lo = 768;
            hi = 1280;
            {
                id = static_cast<int32_t>(c.u16((obj_2 + 0x2FEu)));
                in = INT64_C(0);
                if (id >= lo)
                {
                    below = static_cast<int32_t>(id < hi);
                    in = static_cast<int64_t>(below);
                }
                t2 = in;
                goto end3;
            }
        end3:;
            if ((t2 & INT64_C(255)) == INT64_C(0))
            {
                continue;
            }
            c.call(0x1B79D0u, 0x12B400u, {I(obj)}); // cOmBase_canCarry
            t3 = static_cast<int64_t>(c.v0());
            if (!(t3 != 0))
            {
                continue;
            }
            if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
            {
                continue;
            }
            a = (sp + 0x30u);
            b = c.u32((c.u32(cur) + 0xF0u));
            {
                c.call(0x1F7EB0u, 0x12B420u, {I(a), I(b)}); // capVu0MagnitudeSqXZ
                t5 = c.f0();
                t4 = t5;
                goto end4;
            }
        end4:;
            dist = t4;
            if (flt(bestDist, dist))
            {
                continue;
            }
            dy = (fsub(c.f32((c.u32((self + 0xF0u)) + 0x4u)), c.f32((c.u32((obj + 0xF0u)) + 0x4u))));
            x = dy;
            {
                if (flt(x, 0.0f))
                {
                    r = fneg(x);
                }
                else
                {
                    r = x;
                }
                t6 = r;
                goto end5;
            }
        end5:;
            dy = t6;
            if (flt(0.5f, dy))
            {
                continue;
            }
            c.call(0x2DA038u, 0x12B490u, {I(c.u32((self + 0xF0u))), I(c.u32((obj + 0xF0u)))}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
            t7 = c.f0();
            t = t7;
            x_2 = t;
            {
                if (flt(x_2, 0.0f))
                {
                    r_2 = fneg(x_2);
                }
                else
                {
                    r_2 = x_2;
                }
                t8 = r_2;
                goto end6;
            }
        end6:;
            t = t8;
            if (flt(1.0471976f, t))
            {
                continue;
            }
            v_3 = (sp + 0x40u);
            {
                c.putQuad(v_3, vf0);
            }
            v_4 = (sp + 0x50u);
            {
                c.putQuad(v_4, vf0);
            }
            d = (sp + 0x40u);
            s = (self + 0x490u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            d_2 = (sp + 0x50u);
            s_2 = c.u32((obj + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 0.5f));
            c.putF((sp + 0x54u), fadd(c.f32((sp + 0x54u)), 0.5f));
            c.put32(sp, 0);
            c.put32((sp + 0x8u), 0);
            c.put32((sp + 0x10u), 0);
            c.put32((sp + 0x18u), 0);
            c.put32((sp + 0x20u), 1);
            c.call(0x131E10u, 0x12B568u, {I((sp + 0x40u)), I((sp + 0x50u)), I(0x0u), I(0x0u), I(7), I(16), I(0x0u), I(0)}, {}, 5); // ChkLine
            t9 = static_cast<int32_t>(c.v0());
            if (t9 == 0)
            {
                best = obj;
                bestDist = dist;
            }
        }
    }
    result = best;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012b5c0.c

// cOm_attachThrown
template <class Env>
bool f12B5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t next{};
    uint32_t got{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    next = c.u32((self + 0x6A4u));
    if (next != 0x0u)
    {
        c.put32((self + 0x6A0u), next);
    }
    if (c.u32((self + 0x6A0u)) == 0x0u)
    {
        c.call(0x12B328u, 0x12B5F0u, {I(self)}); // func_0012B328
        t1 = static_cast<int32_t>(c.v0());
        got = static_cast<uint32_t>(t1);
        c.put32((self + 0x6A0u), got);
        if (got == 0x0u)
        {
            goto done;
        }
    }
    c.call(0x1C8AB0u, 0x12B604u, {I(c.u32((self + 0x6A0u))), I(self)}); // cOmThrow_SetParent
done:
    return c.leave();
}

// ---- src/cod/0012b618.c

// func_0012B618
template <class Env>
bool f12B618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t s_{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t held{};
    uint32_t body{};
    int32_t cnt{};
    int32_t t5{};
    uint32_t s__2{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t{};
    uint32_t r{};
    uint32_t u{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t9{};
    __m128i g10{};
    uint32_t d_{};
    uint32_t d__2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A0u)) == 0x0u)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    s_ = c.u32((self + 0xF0u));
    if ((sp + 0x10u) != s_)
    {
        c.putF((sp + 0x10u), c.f32(s_));
        c.putF((sp + 0x14u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0x18u), c.f32((s_ + 0x8u)));
    }
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), 1.6f));
    if (c.u32((self + 0x640u)) != 0x0u)
    {
        c.putQuad((sp + 0x20u), vf0);
        obj = c.u32((self + 0x640u));
        lo = 512;
        hi = 768;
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
        if (!((t1 & INT64_C(255)) != 0))
        {
            self_2 = c.u32((self + 0x640u));
            {
                t2 = c.u32((self_2 + 0x214u));
                goto end2;
            }
        end2:;
            self_3 = c.u32((self + 0x640u));
            {
                t3 = c.u32((self_3 + 0x214u));
                goto end3;
            }
        end3:;
            c.callAt(c.u32((t2 + 0x6Cu)), 0x12B6CCu, {I((c.u32((self + 0x640u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t3 + 0x68u))))))});
            t4 = static_cast<uint32_t>(c.v0());
            p = t4;
            c.putF((sp + 0x20u), c.f32(p));
            c.putF((sp + 0x24u), c.f32((p + 0x4u)));
            c.putF((sp + 0x28u), c.f32((p + 0x8u)));
            c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), 1.0f));
        }
        else
        {
            held = c.u32((self + 0x640u));
            t5 = static_cast<int32_t>(c.u8((held + 0x2B4u)));
            cnt = t5;
            c.put32((sp + 0x30u), t5);
            if (t5 != 0)
            {
                body = c.u32(c.u32((held + 0x278u)));
            }
            else
            {
                body = 0x0u;
            }
            if (body != 0x0u)
            {
                s__2 = c.u32((body + 0xF0u));
                if ((sp + 0x20u) != s__2)
                {
                    c.putF((sp + 0x20u), c.f32(s__2));
                    c.putF((sp + 0x24u), c.f32((s__2 + 0x4u)));
                    c.putF((sp + 0x28u), c.f32((s__2 + 0x8u)));
                }
                c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), 0.5f));
            }
            else
            {
                self_4 = c.u32((self + 0x640u));
                {
                    t6 = c.u32((self_4 + 0x214u));
                    goto end4;
                }
            end4:;
                self_5 = c.u32((self + 0x640u));
                {
                    t7 = c.u32((self_5 + 0x214u));
                    goto end5;
                }
            end5:;
                c.callAt(c.u32((t6 + 0x6Cu)), 0x12B758u, {I((c.u32((self + 0x640u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t7 + 0x68u))))))});
                t8 = static_cast<uint32_t>(c.v0());
                p = t8;
                c.putF((sp + 0x20u), c.f32(p));
                c.putF((sp + 0x24u), c.f32((p + 0x4u)));
                c.putF((sp + 0x28u), c.f32((p + 0x8u)));
                c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), 1.6f));
            }
        }
        t = (sp + 0x60u);
        r = (sp + 0x50u);
        c.putQuad((sp + 0x60u), vf0);
        vf4 = c.quad((sp + 0x20u));
        vf5 = c.quad((sp + 0x10u));
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x60u), vf4);
        vf4 = c.quad(t);
        c.putQuad((sp + 0x50u), vf4);
        if (sp != r)
        {
            c.putF(sp, c.f32((sp + 0x50u)));
            c.putF((sp + 0x4u), c.f32((sp + 0x54u)));
            c.putF((sp + 0x8u), c.f32((sp + 0x58u)));
        }
        u = (sp + 0x40u);
        out = (sp + 0x50u);
        v = sp;
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x12B7D8u, {I(v)}); // Tramp_001F7DF8_00101E28
            t9 = c.f0();
            len = t9;
            if (flt(0.0f, len))
            {
                inv = (fdiv(1.0f, len));
                c.putF(out, (fmul(c.f32(v), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v + 0xCu)));
            }
        }
        vf4 = c.quad(r);
        c.putQuad((sp + 0x40u), vf4);
        if (sp != u)
        {
            c.putF(sp, c.f32((sp + 0x40u)));
            c.putF((sp + 0x4u), c.f32((sp + 0x44u)));
            c.putF((sp + 0x8u), c.f32((sp + 0x48u)));
        }
        vf4 = c.quad(sp);
        g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.7f)));
        vf5 = hold(_mm_castsi128_ps(g10));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad(sp, vf4);
    }
    else
    {
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.01f);
        c.putF((sp + 0x8u), 0.7f);
        c.call(0x1F8350u, 0x12B8B0u, {I(sp), I((self + 0x80u)), I(sp)}); // capVu0ApplyMatrixXYZ
    }
    c.call(0x1C8BE0u, 0x12B8BCu, {I(c.u32((self + 0x6A0u))), I(sp)}); // cOmThrow_SetThrow
    d_ = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
    if (d_ != (sp + 0x10u))
    {
        c.putF(d_, c.f32((sp + 0x10u)));
        c.putF((d_ + 0x4u), c.f32((sp + 0x14u)));
        c.putF((d_ + 0x8u), c.f32((sp + 0x18u)));
    }
    d__2 = (c.u32((self + 0x6A0u)) + 0x490u);
    if (d__2 != (sp + 0x10u))
    {
        c.putF(d__2, c.f32((sp + 0x10u)));
        c.putF((d__2 + 0x4u), c.f32((sp + 0x14u)));
        c.putF((d__2 + 0x8u), c.f32((sp + 0x18u)));
    }
    c.put32((self + 0x6A0u), 0x0u);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0012b928.c

// func_0012B928
template <class Env>
bool f12B928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t p{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t q_{};
    uint32_t d{};
    uint32_t pf{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    p = c.u32((s0 + 0x6A0u));
    if (p != 0x0u)
    {
        c.putQuad(sp, vf0);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.1f);
        c.putF((sp + 0x8u), 0.0f);
        c.call(0x1C8CB8u, 0x12B964u, {I(p)}); // cOmThrow_SetFall
        dst = c.u32((c.u32((s0 + 0x6A0u)) + 0xF0u));
        src = c.u32((s0 + 0xF0u));
        if (dst != src)
        {
            c.putF(dst, c.f32(src));
            c.putF((dst + 0x4u), c.f32((src + 0x4u)));
            c.putF((dst + 0x8u), c.f32((src + 0x8u)));
        }
        t1 = c.u32((c.u32((s0 + 0x6A0u)) + 0xF0u));
        c.putF((t1 + 0x4u), fadd(c.f32((t1 + 0x4u)), 1.6f));
        q_ = c.u32((s0 + 0x6A0u));
        d = (q_ + 0x490u);
        pf = c.u32((q_ + 0xF0u));
        if (d != pf)
        {
            c.putF(d, c.f32(pf));
            c.putF((d + 0x4u), c.f32((pf + 0x4u)));
            c.putF((d + 0x8u), c.f32((pf + 0x8u)));
        }
        c.put32((s0 + 0x6A0u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/player/pl00.c

// pl00_DiscardThrowObj
template <class Env>
bool f12B9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t obj{};
    uint32_t objF0{};
    uint32_t plF0{};
    uint32_t p{};
    uint32_t obj2{};
    uint32_t p2{};
    uint32_t dst{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    obj = c.u32((s0 + 0x6A0u));
    if (obj == 0x0u)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.1f);
    c.putF((sp + 0x8u), 0.0f);
    c.call(0x1C8D48u, 0x12BA2Cu, {I(obj)}); // func_001C8D48
    plF0 = c.u32((s0 + 0xF0u));
    objF0 = c.u32((c.u32((s0 + 0x6A0u)) + 0xF0u));
    if (objF0 != plF0)
    {
        c.putF(objF0, c.f32(plF0));
        c.putF((objF0 + 0x4u), c.f32((plF0 + 0x4u)));
        c.putF((objF0 + 0x8u), c.f32((plF0 + 0x8u)));
    }
    p = c.u32((c.u32((s0 + 0x6A0u)) + 0xF0u));
    c.putF((p + 0x4u), (fadd(c.f32((p + 0x4u)), 1.6f)));
    obj2 = c.u32((s0 + 0x6A0u));
    dst = (obj2 + 0x490u);
    p2 = c.u32((obj2 + 0xF0u));
    if (dst != p2)
    {
        c.putF((obj2 + 0x490u), c.f32(p2));
        c.putF((dst + 0x4u), c.f32((p2 + 0x4u)));
        c.putF((dst + 0x8u), c.f32((p2 + 0x8u)));
    }
    c.put32((s0 + 0x6A0u), 0);
done:
    return c.leave();
}

// ---- src/cod/0012bab8.c

// pl00_CkSubScreen
template <class Env>
bool f12BAB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t phase{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        L1_ng:;
        result = 0;
        goto done;
    }
    phase = static_cast<int32_t>(c.u8((self + 0x2F5u)));
    if (phase >= 4)
    {
        c.loop();
        goto L1_ng;
    }
    if (phase < 0)
    {
        c.loop();
        goto L1_ng;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012baf0.c

// pl00_CkSubScreenOrForced
template <class Env>
bool f12BAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t phase{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x15F4u)) & 1024) != 0)
    {
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        L1_ng:;
        result = 0;
        goto done;
    }
    phase = static_cast<int32_t>(c.u8((self + 0x2F5u)));
    if (phase >= 4)
    {
        c.loop();
        goto L1_ng;
    }
    if (phase < 0)
    {
        c.loop();
        goto L1_ng;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012bb38.c

// FxObj_updateStateEffect
template <class Env>
bool f12BB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s64((self + 0x2F0u)) & INT64_C(281470681743360)) == INT64_C(6601364733952))
    {
        if ((c.s32((self + 0x15F4u)) & 64) == 0)
        {
            c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 64);
            c.call(0x306900u, 0x12BBA4u, {I(0), I(4), I(self), I(4), I(4)}, {0.0f, 0.0f, 0.0f, 1.0f}); // SetEffectParts
        }
    }
    else
    {
        if ((c.s32((self + 0x15F4u)) & 64) != 0)
        {
            c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) & (-65));
            c.call(0x306200u, 0x12BBD0u, {I(self), I(4), I(2)}); // KillEffect
        }
    }
done:
    return c.leave();
}

// Tramp_func_0014EFA8_0012BBE0
template <class Env>
bool f12BBE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14EFA8u, 0x12BBF0u, {I(self)}); // cObjBase_KageDraw
done:
    return c.leave();
}

// ---- src/cod/0012bc00.c

// func_0012BC00
template <class Env>
bool f12BC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    uint32_t side{};
    uint32_t obj{};
    uint32_t hand{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t m{};
    uint32_t v_4{};
    uint32_t m_2{};
    uint32_t v_5{};
    uint32_t m_3{};
    uint32_t v_6{};
    uint32_t m_4{};
    uint32_t v_7{};
    uint32_t m_5{};
    uint32_t v_8{};
    uint32_t m_6{};
    uint32_t v_9{};
    uint32_t m_7{};
    uint32_t v_10{};
    uint32_t m_8{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v_11{};
    uint32_t m_9{};
    uint32_t v_12{};
    uint32_t m_10{};
    uint32_t v_13{};
    uint32_t m_11{};
    uint32_t v_14{};
    uint32_t m_12{};
    uint32_t v_15{};
    uint32_t m_13{};
    uint32_t v_16{};
    uint32_t m_14{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v_17{};
    float x{};
    float y{};
    float z{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    side = static_cast<uint32_t>(c.arg(2));
    c.call(0x30FA98u, 0x12BC30u, {I(958), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto done;
    }
    v = (sp + 0x40u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x50u);
    {
        c.putQuad(v_2, vf0);
    }
    c.putF((sp + 0x50u), 0.0f);
    c.putF((sp + 0x54u), 0.0f);
    switch (type)
    {
        case 41:;
        default:;
        c.putF((sp + 0x58u), 0.8f);
        c.call(0x147988u, 0x12BE74u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        v_3 = (sp + 0x50u);
        m = sp;
        {
            c.call(0x30A2B0u, 0x12BE84u, {I(v_3), I(m), I(v_3)}); // sceVu0ApplyMatrix
        }
        c.putF((sp + 0x40u), 0.0f);
        c.putF((sp + 0x44u), 1.3f);
        c.putF((sp + 0x48u), 0.0f);
        v_4 = (sp + 0x40u);
        m_2 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x12BEACu, {I(v_4), I(m_2), I(v_4)}); // sceVu0ApplyMatrix
        }
        break;
        case 42:;
        c.putF((sp + 0x58u), 0.8f);
        c.call(0x147988u, 0x12BCA8u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        v_5 = (sp + 0x50u);
        m_3 = sp;
        {
            c.call(0x30A2B0u, 0x12BCB8u, {I(v_5), I(m_3), I(v_5)}); // sceVu0ApplyMatrix
        }
        c.putF((sp + 0x40u), 1.0f);
        c.putF((sp + 0x44u), 1.3f);
        c.putF((sp + 0x48u), 0.0f);
        v_6 = (sp + 0x40u);
        m_4 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x12BEACu, {I(v_6), I(m_4), I(v_6)}); // sceVu0ApplyMatrix
        }
        break;
        case 43:;
        c.putF((sp + 0x58u), 0.8f);
        c.call(0x147988u, 0x12BD00u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        v_7 = (sp + 0x50u);
        m_5 = sp;
        {
            c.call(0x30A2B0u, 0x12BD10u, {I(v_7), I(m_5), I(v_7)}); // sceVu0ApplyMatrix
        }
        c.putF((sp + 0x40u), (-1.0f));
        c.putF((sp + 0x44u), 1.3f);
        c.putF((sp + 0x48u), 0.0f);
        v_8 = (sp + 0x40u);
        m_6 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x12BEACu, {I(v_8), I(m_6), I(v_8)}); // sceVu0ApplyMatrix
        }
        break;
        case 47:;
        c.putF((sp + 0x58u), 1.5f);
        c.call(0x147988u, 0x12BD54u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        v_9 = (sp + 0x50u);
        m_7 = sp;
        {
            c.call(0x30A2B0u, 0x12BD64u, {I(v_9), I(m_7), I(v_9)}); // sceVu0ApplyMatrix
        }
        c.putF((sp + 0x40u), (-1.0f));
        c.putF((sp + 0x44u), 1.3f);
        c.putF((sp + 0x48u), 0.0f);
        v_10 = (sp + 0x40u);
        m_8 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x12BD94u, {I(v_10), I(m_8), I(v_10)}); // sceVu0ApplyMatrix
        }
        b = self;
        frame = (sp + 0x60u);
        idx = 10;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t3;
            c.put32(frame, t3);
            if (idx < n)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end11;
            }
            t2 = 0x0u;
            goto end11;
        }
    end11:;
        hand = t2;
        if (hand != 0x0u)
        {
            d = (sp + 0x40u);
            s = c.u32((hand + 0xF0u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        break;
        case 44:;
        c.putF((sp + 0x58u), 1.5f);
        c.call(0x147988u, 0x12BE74u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        v_11 = (sp + 0x50u);
        m_9 = sp;
        {
            c.call(0x30A2B0u, 0x12BE84u, {I(v_11), I(m_9), I(v_11)}); // sceVu0ApplyMatrix
        }
        c.putF((sp + 0x40u), 0.0f);
        c.putF((sp + 0x44u), 1.3f);
        c.putF((sp + 0x48u), 0.0f);
        v_12 = (sp + 0x40u);
        m_10 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x12BEACu, {I(v_12), I(m_10), I(v_12)}); // sceVu0ApplyMatrix
        }
        break;
        case 45:;
        switch (side)
        {
            case 0u:;
            default:;
            c.putF((sp + 0x50u), 0.0f);
            break;
            case 1u:;
            c.putF((sp + 0x50u), 0.1f);
            break;
            case 2u:;
            c.putF((sp + 0x50u), (-0.1f));
            break;
        }
        c.putF((sp + 0x58u), 1.5f);
        c.call(0x147988u, 0x12BE74u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        v_13 = (sp + 0x50u);
        m_11 = sp;
        {
            c.call(0x30A2B0u, 0x12BE84u, {I(v_13), I(m_11), I(v_13)}); // sceVu0ApplyMatrix
        }
        c.putF((sp + 0x40u), 0.0f);
        c.putF((sp + 0x44u), 1.3f);
        c.putF((sp + 0x48u), 0.0f);
        v_14 = (sp + 0x40u);
        m_12 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x12BEACu, {I(v_14), I(m_12), I(v_14)}); // sceVu0ApplyMatrix
        }
        break;
        case 46:;
        c.putF((sp + 0x58u), 1.5f);
        c.call(0x147988u, 0x12BE74u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        v_15 = (sp + 0x50u);
        m_13 = sp;
        {
            c.call(0x30A2B0u, 0x12BE84u, {I(v_15), I(m_13), I(v_15)}); // sceVu0ApplyMatrix
        }
        c.putF((sp + 0x40u), 0.0f);
        c.putF((sp + 0x44u), 1.3f);
        c.putF((sp + 0x48u), 0.0f);
        v_16 = (sp + 0x40u);
        m_14 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x12BEACu, {I(v_16), I(m_14), I(v_16)}); // sceVu0ApplyMatrix
        }
        break;
    }
    self_2 = obj;
    {
        t4 = c.u32((self_2 + 0x214u));
        goto end19;
    }
end19:;
    self_3 = obj;
    {
        t5 = c.u32((self_3 + 0x214u));
        goto end20;
    }
end20:;
    c.callAt(c.u32((t4 + 0x44u)), 0x12BEC4u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t5 + 0x40u))))))});
    d_2 = c.u32((obj + 0xF0u));
    s_2 = (sp + 0x40u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (obj + 0x490u);
    s_3 = c.u32((obj + 0xF0u));
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    v_17 = (obj + 0x100u);
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
    {
        c.putF(v_17, x);
        c.putF((v_17 + 0x4u), y);
        c.putF((v_17 + 0x8u), z);
    }
    c.call(0x1BB548u, 0x12BF30u, {I(obj), I(self), I((sp + 0x50u)), I(type)}); // cOmbe_SetSpeed
done:
    return c.leave();
}

// ---- src/cod/0012bf50.c

// pl00_ckAtkActBtnEnable
template <class Env>
bool f12BF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x6A0u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x10B698u, 0x12BF80u, {I(self)}); // Obj0000_IsSet_Field_15F4_Bit_400000_10B698
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x293100u, 0x12BF94u, {I(0x5864F0u)}); // cEmManage_CkPlCatched
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    result = (static_cast<int32_t>(c.u8((self + 0x15F5u))) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012bfb8.c

// cEm00_startJumpSetup
template <class Env>
bool f12BFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x6A0u)) == 0)
    {
        c.call(0x2DC920u, 0x12BFDCu, {I(self)}); // SetActionJumpUp
        c.call(0x2DCAD8u, 0x12BFE4u, {}); // SetActionJumpDown
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 256);
    }
done:
    return c.leave();
}

// ---- src/cod/0012c000.c

// func_0012C000
template <class Env>
bool f12C000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = static_cast<uint32_t>(c.arg(1));
    switch (set_)
    {
        case 0u:;
        default:;
        if (static_cast<int32_t>(c.u8(0x5CB010u)) != 0)
        {
            result = 0;
            goto done;
        }
        t3 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 0;
        if (t3 != 0)
        {
            t2 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave_getComboMax
            t1 = static_cast<int32_t>(c.v0());
            t3 = t2 >= t1;
        }
        if ((t3 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 1u:;
        t6 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 1;
        if (t6 != 0)
        {
            t5 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave_getComboMax
            t4 = static_cast<int32_t>(c.v0());
            t6 = t5 >= t4;
        }
        if ((t6 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 2u:;
        t9 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 2;
        if (t9 != 0)
        {
            t8 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave_getComboMax
            t7 = static_cast<int32_t>(c.v0());
            t9 = t8 >= t7;
        }
        if ((t9 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 3u:;
        t12 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 3;
        if (t12 != 0)
        {
            t11 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave_getComboMax
            t10 = static_cast<int32_t>(c.v0());
            t12 = t11 >= t10;
        }
        if ((t12 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 4u:;
        t15 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 4;
        if (t15 != 0)
        {
            t14 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave_getComboMax
            t13 = static_cast<int32_t>(c.v0());
            t15 = t14 >= t13;
        }
        if ((t15 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 5u:;
        t18 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 5;
        if (t18 != 0)
        {
            t17 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave_getComboMax
            t16 = static_cast<int32_t>(c.v0());
            t18 = t17 >= t16;
        }
        if ((t18 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// pl00_setEventWait
template <class Env>
bool f12C0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0u);
    c.put8((a0 + 0x2F5u), 0x45u);
    c.put8((a0 + 0x2F6u), 0u);
    c.put8((a0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- edits/12C0F8.c

// func_0012C0F8
template <class Env>
bool f12C0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s1{};
    int16_t old{};
    float f{};
    int32_t orig{};
    int32_t d{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint16_t lv{};
    int32_t t4{};
    float r{};
    float g{};
    int16_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s1 = a0;
    orig = a1;
    old = c.s16((s1 + 0x54Au));
    c.call(0x1FA010u, 0x12C138u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 1:;
        default:;
        f = 0.6f;
        break;
        case 2:;
        f = 0.8f;
        break;
        case 3:;
        case 4:;
        f = 1.0f;
        break;
        case 5:;
        f = 1.2f;
        break;
    }
    c.call(0x1FA678u, 0x12C1ACu, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
    t2 = static_cast<int32_t>(c.v0());
    if (((t2 == 0) && ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) == 0u)))
    {
        f = fmul(f, 0.5f);
    }
    else
    {
        f = fmul(f, 0.75f);
    }
    c.call(0x1FA678u, 0x12C1ECu, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
    t3 = static_cast<int32_t>(c.v0());
    if ((t3 ^ 2) != 0)
    {
        lv = c.u16(0x5CAC94u);
        if (static_cast<int32_t>(lv) >= 2)
        {
            if (static_cast<int32_t>(lv) >= 4)
            {
                f = fmul(f, 0.7f);
            }
            else
            {
                if (static_cast<int32_t>(lv) >= 3)
                {
                    f = fmul(f, 0.8f);
                }
                else
                {
                    f = fmul(f, 0.9f);
                }
            }
        }
    }
    a1 = toInt((fadd((fmul(toFloat(a1), f)), 0.5f)));
    if (a1 > 0x7D00)
    {
        a1 = 0x7D00;
    }
    if (orig > 0)
    {
        if (a1 <= 0)
        {
            a1 = 1;
        }
    }
    d = (sub(static_cast<int32_t>(c.u16((s1 + 0x54Au))), a1));
    c.put16((s1 + 0x54Au), static_cast<int16_t>(d));
    if ((shl(d, 16)) <= 0)
    {
        c.put16((s1 + 0x54Au), 0);
    }
    t4 = km_player_hp(c, static_cast<int32_t>(c.s16((s1 + 0x54Au))));
    c.put16((s1 + 0x54Au), static_cast<int16_t>(t4));
    if (static_cast<int32_t>(old) >= 11)
    {
        if (static_cast<int32_t>(c.s16((s1 + 0x54Au))) <= 0)
        {
            c.put16((s1 + 0x54Au), 1);
        }
    }
    if (a1 > 0)
    {
        r = (fdiv(1.0f, toFloat(static_cast<int32_t>(c.s16((s1 + 0x548u))))));
        g = (fmul((fmul(toFloat(a1), r)), 1e+01f));
        if (flt(1e+01f, g))
        {
            g = 1e+01f;
        }
        c.call(0x2A9978u, 0x12C320u, {I(0x5CB000u), I(0)}, {g}); // cHeatSys_AddHeatGage
    }
    result = c.s16((s1 + 0x54Au));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012c348.c

// func_0012C348
template <class Env>
bool f12C348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((c.s32(0x747A2Cu) & 0x8000000) != 0)
    {
        goto done;
    }
    switch (a1)
    {
        case 0u:;
        default:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000), I((shl(0x40000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))))}); // classPAD_WORK_Pad_act_set
        break;
        case 1u:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000), I((shl(0x60000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))))}); // classPAD_WORK_Pad_act_set
        break;
        case 2u:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000), I((shl(0xA0000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))))}); // classPAD_WORK_Pad_act_set
        break;
        case 3u:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000), I((shl(0xE0000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))))}); // classPAD_WORK_Pad_act_set
        break;
        case 4u:;
        c.call(0x31BB08u, 0x12C40Cu, {I(0x5E8140u), I(0x3280000), I((shl(0x20000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u))))}); // classPAD_WORK_Pad_act_set
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/pl00_reset.c

// pl00_reset
template <class Env>
bool f12C418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x124F60u, 0x12C434u, {I(s0), I(0), I(0)}); // pl00_clearMotionCam
    c.call(0x126770u, 0x12C43Cu, {I(s0)}); // func_00126770
    v0 = c.s32((s0 + 0x304u));
    c.put8((s0 + 0x2F4u), 0u);
    c.put8((s0 + 0x2F5u), 0u);
    c.put8((s0 + 0x2F6u), 0u);
    c.put8((s0 + 0x2F7u), 0u);
    c.call(0x2A8578u, 0x12C478u, {I(s0), I((add(c.s32(static_cast<uint32_t>((add(v0, 40)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 44)))), v0))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x12C480u, {I(s0)}); // moveMotion
    c.call(0x149EB8u, 0x12C488u, {I(s0)}); // cModel_calcParts
    c.call(0x152A20u, 0x12C494u, {I((s0 + 0x448u)), I(s0)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x12C49Cu, {I(s0)}); // cModel_calcWorldParts
    if (c.s32((s0 + 0x6A8u)) != 0)
    {
        c.call(0x1CF3A8u, 0x12C4B0u, {I(c.u32((s0 + 0x6A8u)))}); // func_001CF3A8
        c.call(0x149EB8u, 0x12C4B8u, {I(c.u32((s0 + 0x6A8u)))}); // cModel_calcParts
    }
    c.put32((s0 + 0x15F4u), ((c.s32((s0 + 0x15F4u)) & (-17)) | 32));
    c.call(0x2A9CC8u, 0x12C4DCu, {I(0x5CB000u), I(0)}); // cHeatSys_SetHeatMode
    c.put32((s0 + 0x640u), 0);
done:
    return c.leave();
}

// ---- src/cod/0012c4f0.c

// func_0012C4F0
template <class Env>
bool f12C4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint64_t m{};
    int32_t r{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    m = (c.u64((a0 + 0x2F0u)) & UINT64_C(0xFFFF00000000));
    if (m == UINT64_C(0x60100000000))
    {
        result = 1;
        goto done;
    }
    r = 1;
    if (m != UINT64_C(0x50100000000))
    {
        r = 0;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_IsSet_Field_15F4_Bit_1000_12C530
template <class Env>
bool f12C530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    v = (c.s32((self + 0x15F4u)) & 0x1000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012c540.c

// func_0012C540
template <class Env>
bool f12C540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    uint32_t s1{};
    float t{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = c.u32(0x586A88u);
    t = 15.0f;
    c.putF((s0 + 0x54Cu), t);
    c.call(0x306838u, 0x12C594u, {I(170), I(11), I(0x0u), I(c.u32((s0 + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    c.call(0x2CBA48u, 0x12C5BCu, {I(0x5FEE00u), I(2), I16(209), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x12C348u, 0x12C5C8u, {I(s0), I(0u)}); // func_0012C348
    switch (a1)
    {
        default:;
        case 0:;
        c.put32((s0 + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((s0 + 0x250u))) & 0xFFFFFFFDu)));
        if (c.u32((s0 + 0x68Cu)) != 0x0u)
        {
            c.put32((c.u32((s0 + 0x68Cu)) + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((c.u32((s0 + 0x68Cu)) + 0x250u))) & 0xFFFFFFFDu)));
        }
        c.put32((s0 + 0x15F4u), (c.s32((s0 + 0x15F4u)) & (-4097)));
        c.call(0x12C418u, 0x12C618u, {I(s0)}); // pl00_reset
        c.put8((s0 + 0x2F5u), 0x46u);
        c.put8((s0 + 0x2F6u), 4u);
        v0 = c.s32((s0 + 0x304u));
        c.put8((s0 + 0x2F4u), 0u);
        c.put8((s0 + 0x2F7u), 0u);
        c.call(0x2A8578u, 0x12C65Cu, {I(s0), I((add(c.s32(static_cast<uint32_t>((add(v0, 1784)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 1788)))), v0))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        c.call(0x157C18u, 0x12C664u, {I(s0)}); // moveMotion
        c.call(0x149EB8u, 0x12C66Cu, {I(s0)}); // cModel_calcParts
        c.call(0x152A20u, 0x12C678u, {I((s0 + 0x448u)), I(s0)}); // IK_InverseKinematics
        c.call(0x14A038u, 0x12C680u, {I(s0)}); // cModel_calcWorldParts
        if (s1 != 0x0u)
        {
            c.call(0x103760u, 0x12C690u, {I(s1), I(0)}); // FollowObj_snapToPlayer
        }
        break;
        case 1:;
        if (s1 != 0x0u)
        {
            c.put32((s0 + 0x15F4u), (c.s32((s0 + 0x15F4u)) & (-4097)));
            c.call(0x124F60u, 0x12C6BCu, {I(s0), I(0), I(0)}); // pl00_clearMotionCam
            c.call(0x126770u, 0x12C6C4u, {I(s0)}); // func_00126770
            c.put32((s0 + 0x250u), (c.s32((s0 + 0x250u)) | 2));
            c.call(0x103760u, 0x12C6DCu, {I(s1), I(1)}); // FollowObj_snapToPlayer
            c.putF((s1 + 0x54Cu), t);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0012c708.c

// func_0012C708
template <class Env>
bool f12C708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x5FCu), 600);
    c.call(0x306528u, 0x12C738u, {I(0), I(78), I(self), I(0x0u), I(5), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_Field_5FC_NE_Zero_12C748
template <class Env>
bool f12C748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((a0 + 0x5FCu)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012c758.c

// IsSpecialConditionMet_12C758
template <class Env>
bool f12C758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 1544)
    {
        result = 0;
        goto done;
    }
    if (c.s32((a0 + 0x698u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((a0 + 0x6A0u)) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C2568u, 0x12C7A8u, {I(0x5FEA60u), I(c.s32((a0 + 0xF0u))), I(0)}); // FindNodeByType_2C2568
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x2DBE98u, 0x12C7BCu, {}); // func_002DBE98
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

// ---- src/cod/0012c7d0.c

// pl00_setSuspend
template <class Env>
bool f12C7D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    uint32_t t1{};
    uint32_t jacket{};
    uint32_t t2{};
    uint32_t ent{};
    int32_t arg{};
    uint32_t ent_{};
    uint32_t ent__2{};
    uint32_t ent__3{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on == 1)
    {
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x8000);
    }
    else
    {
        c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-32769));
    }
    if (on == 1)
    {
        c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) | 8);
    }
    else
    {
        c.put32((self + 0x5A0u), c.s32((self + 0x5A0u)) & (-9));
    }
    c.call(0x2DB6C0u, 0x12C838u, {}); // GetJacket
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x2DB6C0u, 0x12C848u, {}); // GetJacket
        t2 = static_cast<uint32_t>(c.v0());
        jacket = t2;
        ent = (c.u32((jacket + 0x214u)) + 0x60u);
        arg = on;
        c.callAt(c.u32((ent + 0x4u)), 0x12C860u, {I((jacket + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent))))), I(arg)});
    }
    if (c.u32((self + 0x698u)) != 0x0u)
    {
        for (;;)
        {
            {
                ent_ = (c.u32((c.u32((self + 0x698u)) + 0x214u)) + 0x60u);
                c.callAt(c.u32((ent_ + 0x4u)), 0x12C880u, {I((c.u32((self + 0x698u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent_))))), I(on)});
            }
            break;
        }
    }
    if (c.u32((self + 0x6A0u)) != 0x0u)
    {
        for (;;)
        {
            {
                ent__2 = (c.u32((c.u32((self + 0x6A0u)) + 0x214u)) + 0x60u);
                c.callAt(c.u32((ent__2 + 0x4u)), 0x12C8A0u, {I((c.u32((self + 0x6A0u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent__2))))), I(on)});
            }
            break;
        }
    }
    if (c.u32((self + 0x6A8u)) != 0x0u)
    {
        for (;;)
        {
            {
                ent__3 = (c.u32((c.u32((self + 0x6A8u)) + 0x214u)) + 0x60u);
                c.callAt(c.u32((ent__3 + 0x4u)), 0x12C8C0u, {I((c.u32((self + 0x6A8u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent__3))))), I(on)});
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0012c8d8.c

// pl00_setPaper
template <class Env>
bool f12C8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t w{};
    uint32_t obj{};
    uint32_t t1{};
    uint32_t vt{};
    uint32_t src{};
    uint32_t src2{};
    uint32_t dst{};
    uint32_t d490{};
    uint32_t p100{};
    uint32_t self{};
    uint32_t t2{};
    uint8_t t3{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (c.s32((s0 + 0x6A8u)) == 0)
    {
        w = 0x569B70u;
        c.call(0x1FC120u, 0x12C908u, {I(w)}); // cCoreSave_setPaper
        c.call(0x30FA98u, 0x12C914u, {I(886), I(0xFFFF)}); // CreateObj
        t1 = static_cast<uint32_t>(c.v0());
        obj = t1;
        c.put32((s0 + 0x6A8u), obj);
        if (obj != 0x0u)
        {
            self = obj;
            {
                t2 = c.u32((self + 0x214u));
                goto end1;
            }
        end1:;
            vt = t2;
            c.callAt(c.u32((vt + 0x44u)), 0x12C934u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x40u))))))});
            dst = c.u32((c.u32((s0 + 0x6A8u)) + 0xF0u));
            src = c.u32((s0 + 0xF0u));
            if (dst != src)
            {
                c.putF(dst, c.f32(src));
                c.putF((dst + 0x4u), c.f32((src + 0x4u)));
                c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            }
            src2 = c.u32((s0 + 0xF0u));
            d490 = (c.u32((s0 + 0x6A8u)) + 0x490u);
            if (d490 != src2)
            {
                c.putF(d490, c.f32(src2));
                c.putF((d490 + 0x4u), c.f32((src2 + 0x4u)));
                c.putF((d490 + 0x8u), c.f32((src2 + 0x8u)));
            }
            p100 = (c.u32((s0 + 0x6A8u)) + 0x100u);
            c.put32(p100, 0);
            c.put32((p100 + 0x4u), 0);
            c.put32((p100 + 0x8u), 0);
            c.putQuad(sp, vf0);
            c.putQuad((sp + 0x10u), vf0);
            c.putF(sp, 0.0f);
            c.putF((sp + 0x4u), 0.047f);
            c.putF((sp + 0x8u), (-0.14f));
            c.call(0x1FC0A8u, 0x12C9D4u, {I(w)}); // cCoreSave_getCostumeNo
            t3 = static_cast<uint8_t>(c.v0());
            switch (static_cast<int32_t>(t3))
            {
                case 0:;
                case 1:;
                break;
                case 2:;
                case 3:;
                case 4:;
                case 5:;
                c.putF((sp + 0x8u), (-0.155f));
                break;
                case 6:;
                case 7:;
                break;
            }
            c.putF((sp + 0x10u), 0.0f);
            c.putF((sp + 0x14u), 0.0f);
            c.putF((sp + 0x18u), 0.0f);
            c.call(0x1CF160u, 0x12CA34u, {I(c.u32((s0 + 0x6A8u))), I(a0), I(2u), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_IsSet_Field_15F4_Bit_100000_12CA48
template <class Env>
bool f12CA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    v = (c.s32((self + 0x15F4u)) & 0x100000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012ca60.c

// func_0012CA60
template <class Env>
bool f12CA60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t e{};
    float x{};
    int32_t result{};
    uint32_t a0_2{};
    uint32_t frame{};
    int32_t t1{};
    int32_t b{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a0 + 0x15F4u)) & 0x200000) != 0)
    {
        result = 1;
        goto done;
    }
    a0_2 = a0;
    frame = sp;
    {
        t2 = static_cast<int32_t>(c.u8((a0_2 + 0x2B4u)));
        b = t2;
        c.put32(frame, t2);
        if (b != 0)
        {
            t1 = c.s32(static_cast<uint32_t>(c.s32((a0_2 + 0x278u))));
            goto end1;
        }
        t1 = 0;
        goto end1;
    }
end1:;
    e = t1;
    if (e == 0)
    {
        result = 0;
        goto done;
    }
    x = (fadd(c.f32(static_cast<uint32_t>((add(c.s32((a0 + 0xF0u)), 4)))), 0.8f));
    if (flt(c.f32(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(e, 240)))), 4)))), x))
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

// ---- src/cod/0012cae0.c

// cEm00_areaHitCheck
template <class Env>
bool f12CAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t hit{};
    int32_t ok{};
    uint64_t gameFlags{};
    uint64_t bit3{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x15D0u))))
    {
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        result = 0;
        goto done;
    }
    gameFlags = static_cast<uint64_t>(c.s32(0x747A2Cu));
    bit3 = (gameFlags >> 3);
    if (static_cast<uint8_t>((bit3 & UINT64_C(0x1))) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C2490u, 0x12CB50u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I((self + 0x15E0u))}); // FindNodeByHit_2C2490
    t1 = static_cast<int32_t>(c.v0());
    hit = t1;
    if (hit == 1)
    {
        c.putF((self + 0x15D0u), 9e+01f);
        if (static_cast<int32_t>(c.u8(0x747A51u)) == 5)
        {
            c.call(0x306528u, 0x12CB9Cu, {I(0), I(75), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        }
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) >= 11)
        {
            c.put16((self + 0x54Au), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x54Au))), 25))));
            if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
            {
                c.put16((self + 0x54Au), static_cast<int16_t>(hit));
            }
        }
        else
        {
            c.put16((self + 0x54Au), 0);
        }
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F7u), 0u);
        c.put8((self + 0x2F6u), 0u);
        ok = 1;
        c.put8((self + 0x2F4u), static_cast<uint8_t>(ok));
        result = ok;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cc00.c

// ClearLinkedTarget_12CC00
template <class Env>
bool f12CC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x644u));
    if (p != 0x0u)
    {
        if ((c.s32((a0 + 0x15F4u)) & 0x800000) == 0)
        {
            if (c.s32((p + 0x564u)) == 618)
            {
                c.call(0x306168u, 0x12CC48u, {I(0), I(121), I(2)}); // KillEffect_306168
            }
            c.call(0x306168u, 0x12CC58u, {I(0), I(97), I(2)}); // KillEffect_306168
            c.put32((a0 + 0x644u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0012cc70.c

// func_0012CC70
template <class Env>
bool f12CC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t q_{};
    uint32_t e{};
    this_ = static_cast<uint32_t>(c.arg(0));
    if (c.s32((this_ + 0x644u)) != 0)
    {
        goto done;
    }
    q_ = c.u32((this_ + 0x640u));
    if (q_ == 0x0u)
    {
        goto done;
    }
    c.put32((this_ + 0x644u), q_);
    c.put32((this_ + 0x15F4u), c.s32((this_ + 0x15F4u)) | 0x800000);
    if (c.s32((q_ + 0x564u)) != 618)
    {
        c.call(0x306528u, 0x12CCD0u, {I(0), I(97), I(q_), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
        goto done;
    }
    c.call(0x306528u, 0x12CCF0u, {I(0), I(121), I(q_), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
    e = c.u32((this_ + 0x644u));
    if (c.u32((e + 0x748u)) != 0x0u)
    {
        c.call(0x306528u, 0x12CD18u, {I(0), I(121), I(c.u32((e + 0x748u))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
    }
    if (c.u32((e + 0x74Cu)) != 0x0u)
    {
        c.call(0x306528u, 0x12CD3Cu, {I(0), I(121), I(c.u32((e + 0x74Cu))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
    }
    if (c.u32((e + 0x750u)) != 0x0u)
    {
        c.call(0x306528u, 0x12CD60u, {I(0), I(121), I(c.u32((e + 0x750u))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// ---- src/cod/0012cd70.c

// pl00_setJump
template <class Env>
bool f12CD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f12{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    c.putF((a0 + 0x670u), f12);
    c.put8((a0 + 0x2F5u), 0x33u);
    c.put8((a0 + 0x2F4u), 0u);
    c.put8((a0 + 0x2F6u), 0u);
    c.put8((a0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/player/pl00.c

// pl00_setIgnition
template <class Env>
bool f12CD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float f12{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    f12 = c.argF(0);
    v0 = (a0 + 0x660u);
    if (v0 != a1)
    {
        c.putF(v0, c.f32(a1));
        c.putF((v0 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((v0 + 0x8u), c.f32((a1 + 0x8u)));
    }
    c.putF((a0 + 0x670u), f12);
    c.put8((a0 + 0x2F5u), 0x34u);
    c.put8((a0 + 0x2F4u), 0u);
    c.put8((a0 + 0x2F6u), 0u);
    c.put8((a0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// pl00_setPyramidIn
template <class Env>
bool f12CDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0u);
    c.put8((a0 + 0x2F5u), 0x36u);
    c.put8((a0 + 0x2F6u), 0u);
    c.put8((a0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00107de0.c

// StoreVec3Field_12CDF0
template <class Env>
bool f12CDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t carry{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    carry = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x650u);
    s = carry;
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

// ---- src/cod/0012ce20.c

// pl00_lookCliff
template <class Env>
bool f12CE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float a2{};
    uint32_t p{};
    int32_t r{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = c.argF(0);
    p = (a0 + 0x660u);
    r = 53;
    if (p != a1)
    {
        c.putF((a0 + 0x660u), c.f32(a1));
        c.putF((p + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((p + 0x8u), c.f32((a1 + 0x8u)));
    }
    c.putF((a0 + 0x670u), a2);
    c.put8((a0 + 0x2F5u), static_cast<int8_t>(r));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// SetPositionMulti_12CE60
template <class Env>
bool f12CE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t q_{};
    uint32_t p{};
    uint32_t r{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    q_ = c.u32((a0 + 0xF0u));
    if (q_ != a1)
    {
        c.putF(q_, c.f32(a1));
        c.putF((q_ + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((q_ + 0x8u), c.f32((a1 + 0x8u)));
    }
    p = (a0 + 0x490u);
    if (p != a1)
    {
        c.putF((a0 + 0x490u), c.f32(a1));
        c.putF((p + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((p + 0x8u), c.f32((a1 + 0x8u)));
    }
    c.putF((a0 + 0xB0u), c.f32(a1));
    c.putF((a0 + 0xB4u), c.f32((a1 + 0x4u)));
    c.putF((a0 + 0xB8u), c.f32((a1 + 0x8u)));
    r = c.u32((a0 + 0x68Cu));
    if (r != 0)
    {
        c.put32((r + 0x2F0u), c.s32((r + 0x2F0u)) | 1);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_IsSet_Field_15F4_Bit_1000000_12CED8
template <class Env>
bool f12CED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    v = (c.s32((self + 0x15F4u)) & 0x1000000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Get_Byte_15F4_Bit7_12CEF0
template <class Env>
bool f12CEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint64_t v{};
    uint64_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint64_t>(c.u8((a0 + 0x15F4u)));
    result = (v >> 7);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cf.c

// GetOrInit_785518_12CF08
template <class Env>
bool f12CF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785518u) == 0)
    {
        c.call(0x100328u, 0x12CF2Cu, {}); // cPlBase__tf
        c.call(0x31EEA8u, 0x12CF44u, {I(0x785518u), I(0x41D2C0u), I(0x7854C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785518u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cf70.c

// func_0012CF70
template <class Env>
bool f12CF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    int32_t flags{};
    uint32_t v1{};
    uint32_t v2{};
    float f12{};
    float f13{};
    uint32_t blob{};
    uint32_t p{};
    float x{};
    float y{};
    int32_t i{};
    int32_t t1{};
    uint32_t d1{};
    uint32_t s1{};
    uint32_t d2{};
    uint32_t d3{};
    uint32_t s3{};
    uint32_t d4{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    flags = static_cast<int32_t>(c.arg(2));
    v1 = static_cast<uint32_t>(c.arg(3));
    v2 = static_cast<uint32_t>(c.arg(4));
    f12 = c.argF(0);
    f13 = c.argF(1);
    blob = static_cast<uint32_t>(c.arg(5));
    c.put32((self + 0x5Cu), static_cast<int32_t>(0x41D5A8u));
    c.put32((self + 0x8u), 0);
    c.putQuad((self + 0x10u), vf0);
    c.putQuad((self + 0x20u), vf0);
    c.put32((self + 0x58u), 0);
    c.put32((self + 0x30u), 0);
    c.put32(self, 0);
    c.put32((self + 0x54u), 0);
    c.call(0x3A52F0u, 0x12CFF0u, {I((self + 0x34u)), I(0), I(32)}); // func_003A52F0
    c.put32((self + 0x5Cu), static_cast<int32_t>(0x41D580u));
    c.putQuad((self + 0x60u), vf0);
    c.putQuad((self + 0x70u), vf0);
    c.putQuad((self + 0x80u), vf0);
    c.putQuad((self + 0x90u), vf0);
    p = (self + 0xC0u);
    i = 3;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + static_cast<uint32_t>(16);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    c.put32((self + 0x58u), flags);
    c.put32((self + 0x4u), 1);
    c.put32((self + 0x30u), static_cast<int32_t>(obj));
    d1 = (self + 0x60u);
    s1 = c.u32((obj + 0xF0u));
    if (d1 != s1)
    {
        c.putF(d1, c.f32(s1));
        c.putF((d1 + 0x4u), c.f32((s1 + 0x4u)));
        c.putF((d1 + 0x8u), c.f32((s1 + 0x8u)));
    }
    d2 = (self + 0x70u);
    if (d2 != v1)
    {
        c.putF(d2, c.f32(v1));
        c.putF((d2 + 0x4u), c.f32((v1 + 0x4u)));
        c.putF((d2 + 0x8u), c.f32((v1 + 0x8u)));
    }
    d3 = (self + 0x80u);
    s3 = (obj + 0x100u);
    if (d3 != s3)
    {
        c.putF(d3, c.f32(s3));
        c.putF((d3 + 0x4u), c.f32((s3 + 0x4u)));
        c.putF((d3 + 0x8u), c.f32((s3 + 0x8u)));
    }
    d4 = (self + 0x90u);
    if (d4 != v2)
    {
        c.putF(d4, c.f32(v2));
        c.putF((d4 + 0x4u), c.f32((v2 + 0x4u)));
        c.putF((d4 + 0x8u), c.f32((v2 + 0x8u)));
    }
    x = f12;
    if (flt(x, 0.0f))
    {
        x = fneg(x);
    }
    c.putF((self + 0xA0u), x);
    y = f13;
    if (flt(y, 0.0f))
    {
        y = fneg(y);
    }
    c.putF((self + 0xA4u), y);
    c.copy((self + 0xA8u), blob, 0x10u);
    c.put16((self + 0xB0u), 0xFFFFu);
    c.put8((self + 0xB3u), 0);
    c.put8((self + 0xB2u), 0);
    c.put32((self + 0x8u), (c.s32((self + 0x8u)) | 5));
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetField5CAndForward_12D178
template <class Env>
bool f12D178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x5Cu), static_cast<int32_t>(0x41D5A8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x12D19Cu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0012d1a8.c

// func_0012D1A8
template <class Env>
bool f12D1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t c_{};
    int32_t i{};
    int32_t j{};
    int64_t flags{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v{};
    uint32_t m{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int64_t>(c.u32((self + 0x8u)));
    if (((flags >> 2) & INT64_C(1)) == INT64_C(1))
    {
        c.call(0x147B60u, 0x12D1F4u, {I(sp), I(c.u32((self + 0x58u))), I((self + 0x90u)), I8(0u)}); // MtxMulRotVec
        c.call(0x147B18u, 0x12D204u, {I(sp), I(sp), I((self + 0x70u))}); // MtxMulTransVec
    }
    else
    {
        c.call(0x1476D0u, 0x12D214u, {I(sp), I((self + 0x60u))}); // MtxInitTransVec
        c.call(0x147B60u, 0x12D228u, {I(sp), I(sp), I((self + 0x80u)), I8(0u)}); // MtxMulRotVec
        c.call(0x147B18u, 0x12D238u, {I(sp), I(sp), I((self + 0x70u))}); // MtxMulTransVec
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c_ = ((self + static_cast<uint32_t>(i) * 16u) + 0xC0u);
            c.putF(c_, (fmul(c.f32((0x462F00u + static_cast<uint32_t>(i) * 16u)), c.f32((self + 0xA0u)))));
            c.putF((c_ + 0x4u), (fmul(c.f32(((0x462F00u + static_cast<uint32_t>(i) * 16u) + 0x4u)), c.f32((self + 0xA4u)))));
            c.putF((c_ + 0x8u), 0.0f);
            v = c_;
            m = sp;
            {
                c.call(0x30A2B0u, 0x12D294u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
            }
        }
        i = add(i, 1);
    }
    d = (self + 0x10u);
    s = (self + 0xC0u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0x20u);
    s_2 = (self + 0x10u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    j = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(j < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (flt(c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC0u)), c.f32((self + 0x10u))))
            {
                c.putF((self + 0x10u), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC0u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC4u)), c.f32((self + 0x14u))))
            {
                c.putF((self + 0x14u), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC4u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC8u)), c.f32((self + 0x18u))))
            {
                c.putF((self + 0x18u), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC8u)));
            }
            if (flt(c.f32((self + 0x20u)), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC0u))))
            {
                c.putF((self + 0x20u), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC0u)));
            }
            if (flt(c.f32((self + 0x24u)), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC4u))))
            {
                c.putF((self + 0x24u), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC4u)));
            }
            if (flt(c.f32((self + 0x28u)), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC8u))))
            {
                c.putF((self + 0x28u), c.f32(((self + static_cast<uint32_t>(j) * 16u) + 0xC8u)));
            }
        }
        j = add(j, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0012d3c8.c

// func_0012D3C8
template <class Env>
bool f12D3C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    int32_t fill{};
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    uint16_t kind{};
    uint32_t lineColor{};
    uint32_t fillColor{};
    int32_t t1{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t s__3{};
    uint32_t s__4{};
    uint32_t s__5{};
    int32_t t2{};
    uint32_t s__6{};
    uint32_t s__7{};
    uint32_t s__8{};
    uint32_t s__9{};
    int32_t n{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    fill = static_cast<int32_t>(c.arg(2));
    p = sp;
    i = 4;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    s_ = (self + 0xC0u);
    if (sp != s_)
    {
        c.putF(sp, c.f32(s_));
        c.putF((sp + 0x4u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0x8u), c.f32((s_ + 0x8u)));
    }
    s__2 = (self + 0xD0u);
    if ((sp + 0x10u) != s__2)
    {
        c.putF((sp + 0x10u), c.f32(s__2));
        c.putF((sp + 0x14u), c.f32((s__2 + 0x4u)));
        c.putF((sp + 0x18u), c.f32((s__2 + 0x8u)));
    }
    s__3 = (self + 0xE0u);
    if ((sp + 0x20u) != s__3)
    {
        c.putF((sp + 0x20u), c.f32(s__3));
        c.putF((sp + 0x24u), c.f32((s__3 + 0x4u)));
        c.putF((sp + 0x28u), c.f32((s__3 + 0x8u)));
    }
    s__4 = (self + 0xF0u);
    if ((sp + 0x30u) != s__4)
    {
        c.putF((sp + 0x30u), c.f32(s__4));
        c.putF((sp + 0x34u), c.f32((s__4 + 0x4u)));
        c.putF((sp + 0x38u), c.f32((s__4 + 0x8u)));
    }
    s__5 = (self + 0xC0u);
    if ((sp + 0x40u) != s__5)
    {
        c.putF((sp + 0x40u), c.f32(s__5));
        c.putF((sp + 0x44u), c.f32((s__5 + 0x4u)));
        c.putF((sp + 0x48u), c.f32((s__5 + 0x8u)));
    }
    p = (sp + 0x50u);
    j = 3;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            p = p + 16u;
        }
        t2 = sub(j, 1);
        j = t2;
        if (!(t2 != (-1))) break;
        c.loop();
    }
    s__6 = (self + 0xC0u);
    if ((sp + 0x50u) != s__6)
    {
        c.putF((sp + 0x50u), c.f32(s__6));
        c.putF((sp + 0x54u), c.f32((s__6 + 0x4u)));
        c.putF((sp + 0x58u), c.f32((s__6 + 0x8u)));
    }
    s__7 = (self + 0xF0u);
    if ((sp + 0x60u) != s__7)
    {
        c.putF((sp + 0x60u), c.f32(s__7));
        c.putF((sp + 0x64u), c.f32((s__7 + 0x4u)));
        c.putF((sp + 0x68u), c.f32((s__7 + 0x8u)));
    }
    s__8 = (self + 0xD0u);
    if ((sp + 0x70u) != s__8)
    {
        c.putF((sp + 0x70u), c.f32(s__8));
        c.putF((sp + 0x74u), c.f32((s__8 + 0x4u)));
        c.putF((sp + 0x78u), c.f32((s__8 + 0x8u)));
    }
    s__9 = (self + 0xE0u);
    if ((sp + 0x80u) != s__9)
    {
        c.putF((sp + 0x80u), c.f32(s__9));
        c.putF((sp + 0x84u), c.f32((s__9 + 0x4u)));
        c.putF((sp + 0x88u), c.f32((s__9 + 0x8u)));
    }
    switch (mode)
    {
        case 0:;
        kind = c.u16((self + 0xAAu));
        if ((static_cast<int32_t>(kind) & 1) != 0)
        {
            if (fill == 0)
            {
                c.call(0x15EF10u, 0x12D914u, {I(sp), I(5u), I(0x80FF0000u), I(1)}); // Draw_Line2
            }
            else
            {
                if (fill == 1)
                {
                    c.call(0x15EF10u, 0x12D5DCu, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                    c.call(0x1334A8u, 0x12D5ECu, {I((sp + 0x50u)), I(1), I(0x20FF0000)}); // func_001334A8
                }
            }
        }
        else
        {
            if ((static_cast<int32_t>(kind) & 2) != 0)
            {
                if (fill == 0)
                {
                    c.call(0x15EF10u, 0x12D914u, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                }
                else
                {
                    if (fill == 1)
                    {
                        c.call(0x15EF10u, 0x12D8D8u, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                        c.call(0x1334A8u, 0x12D8ECu, {I((sp + 0x50u)), I(1), I(0x20FFFFFF)}); // func_001334A8
                    }
                }
            }
            else
            {
                if ((static_cast<int32_t>(kind) & 4) != 0)
                {
                    if (fill == 0)
                    {
                        c.call(0x15EF10u, 0x12D914u, {I(sp), I(5u), I(0x8000FFFFu), I(1)}); // Draw_Line2
                    }
                    else
                    {
                        if (fill == 1)
                        {
                            c.call(0x15EF10u, 0x12D664u, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                            c.call(0x1334A8u, 0x12D8ECu, {I((sp + 0x50u)), I(1), I(0x2000FFFF)}); // func_001334A8
                        }
                    }
                }
                else
                {
                    if (fill == 0)
                    {
                        c.call(0x15EF10u, 0x12D914u, {I(sp), I(5u), I(0x80808080u), I(1)}); // Draw_Line2
                    }
                    else
                    {
                        if (fill == 1)
                        {
                            c.call(0x15EF10u, 0x12D6A4u, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                            c.call(0x1334A8u, 0x12D6B8u, {I((sp + 0x50u)), I(1), I((-2139062144))}); // func_001334A8
                        }
                    }
                }
            }
        }
        break;
        case 1:;
        if (fill == 0)
        {
            switch (static_cast<int32_t>(c.u16((self + 0xA8u))))
            {
                case 1:;
                lineColor = 0x8000FFFFu;
                break;
                case 2:;
                lineColor = 0x80FF0000u;
                break;
                case 3:;
                lineColor = 0x80808080u;
                break;
                case 4:;
                lineColor = 0x8000FF00u;
                break;
                case 5:;
                lineColor = 0x80FFFFFFu;
                break;
                case 0:;
                case 6:;
                case 7:;
                case 8:;
                case 9:;
                default:;
                lineColor = 0x800000FFu;
                break;
            }
            c.call(0x15EF10u, 0x12D914u, {I(sp), I(5u), I(lineColor), I(1)}); // Draw_Line2
        }
        else
        {
            if (fill == 1)
            {
                switch (static_cast<int32_t>(c.u16((self + 0xA8u))))
                {
                    case 1:;
                    fillColor = 0x2000FFFFu;
                    break;
                    case 2:;
                    fillColor = 0x20FF0000u;
                    break;
                    case 3:;
                    fillColor = 0x20808080u;
                    break;
                    case 4:;
                    fillColor = 0x2000FF00u;
                    break;
                    case 5:;
                    fillColor = 0x20FFFFFFu;
                    break;
                    case 0:;
                    case 6:;
                    case 7:;
                    case 8:;
                    case 9:;
                    default:;
                    fillColor = 0x200000FFu;
                    break;
                }
                c.call(0x15EF10u, 0x12D7C8u, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                c.call(0x1334A8u, 0x12D7D8u, {I((sp + 0x50u)), I(1), I(static_cast<int32_t>(fillColor))}); // func_001334A8
            }
        }
        break;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        case 7:;
        case 8:;
        case 9:;
        case 10:;
        case 11:;
        case 12:;
        case 13:;
        case 14:;
        case 15:;
        case 16:;
        case 17:;
        case 18:;
        case 19:;
        case 20:;
        case 21:;
        case 22:;
        case 23:;
        case 24:;
        case 25:;
        case 26:;
        case 27:;
        case 28:;
        case 29:;
        case 30:;
        case 31:;
        n = (sub(mode, 2));
        c.copy((sp + 0x90u), 0x41D2E0u, static_cast<uint32_t>(0x80u));
        if ((c.s32((self + 0xACu)) & c.s32(((sp + static_cast<uint32_t>(n) * 4u) + 0x90u))) != 0)
        {
            if (fill == 0)
            {
                c.call(0x15EF10u, 0x12D914u, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
            }
            else
            {
                if (fill == 1)
                {
                    c.call(0x15EF10u, 0x12D8D8u, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                    c.call(0x1334A8u, 0x12D8ECu, {I((sp + 0x50u)), I(1), I(0x20FFFFFF)}); // func_001334A8
                }
            }
        }
        else
        {
            if (fill == 0)
            {
                c.call(0x15EF10u, 0x12D914u, {I(sp), I(5u), I(0x800000FFu), I(1)}); // Draw_Line2
            }
            else
            {
                if (fill == 1)
                {
                    c.call(0x15EF10u, 0x12D93Cu, {I(sp), I(5u), I(0x80FFFFFFu), I(1)}); // Draw_Line2
                    c.call(0x1334A8u, 0x12D950u, {I((sp + 0x50u)), I(1), I(0x200000FF)}); // func_001334A8
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0012d970.c

// cHitRec_constructSixBlob
template <class Env>
bool f12D970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    int32_t flags{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t ext{};
    uint32_t b1{};
    uint32_t b2{};
    uint32_t b3{};
    uint32_t b4{};
    uint32_t b5{};
    uint32_t b6{};
    uint32_t p{};
    int32_t i{};
    float x{};
    float y{};
    float z{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t d_3{};
    uint32_t s_2{};
    uint32_t d_4{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    flags = static_cast<int32_t>(c.arg(2));
    v1 = static_cast<uint32_t>(c.arg(3));
    v2 = static_cast<uint32_t>(c.arg(4));
    ext = static_cast<uint32_t>(c.arg(5));
    b1 = static_cast<uint32_t>(c.arg(6));
    b2 = static_cast<uint32_t>(c.arg(7));
    b3 = c.u32(c.frame.entrySp);
    b4 = c.u32((c.frame.entrySp + 0x8u));
    b5 = c.u32((c.frame.entrySp + 0x10u));
    b6 = c.u32((c.frame.entrySp + 0x18u));
    c.put32((self + 0x5Cu), static_cast<int32_t>(0x41D5A8u));
    c.put32((self + 0x8u), 0);
    c.putQuad((self + 0x10u), vf0);
    c.putQuad((self + 0x20u), vf0);
    c.put32((self + 0x58u), 0);
    c.put32((self + 0x30u), 0);
    c.put32(self, 0);
    c.put32((self + 0x54u), 0);
    c.call(0x3A52F0u, 0x12D9F0u, {I((self + 0x34u)), I(0), I(32)}); // func_003A52F0
    c.put32((self + 0x5Cu), static_cast<int32_t>(0x41D558u));
    c.putQuad((self + 0x60u), vf0);
    c.putQuad((self + 0x70u), vf0);
    c.putQuad((self + 0x80u), vf0);
    c.putQuad((self + 0x90u), vf0);
    c.putQuad((self + 0xA0u), vf0);
    p = (self + 0x110u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            i = sub(i, 1);
            p = p + static_cast<uint32_t>(16);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.put32((self + 0x58u), flags);
    c.put32((self + 0x4u), 2);
    c.put32((self + 0x30u), static_cast<int32_t>(obj));
    d = (self + 0x60u);
    s = c.u32((obj + 0xF0u));
    if (d != s)
    {
        c.putF(d, c.f32(s));
        c.putF((d + 0x4u), c.f32((s + 0x4u)));
        c.putF((d + 0x8u), c.f32((s + 0x8u)));
    }
    d_2 = (self + 0x70u);
    if (d_2 != v1)
    {
        c.putF(d_2, c.f32(v1));
        c.putF((d_2 + 0x4u), c.f32((v1 + 0x4u)));
        c.putF((d_2 + 0x8u), c.f32((v1 + 0x8u)));
    }
    d_3 = (self + 0x80u);
    s_2 = (obj + 0x100u);
    if (d_3 != s_2)
    {
        c.putF(d_3, c.f32(s_2));
        c.putF((d_3 + 0x4u), c.f32((s_2 + 0x4u)));
        c.putF((d_3 + 0x8u), c.f32((s_2 + 0x8u)));
    }
    d_4 = (self + 0x90u);
    if (d_4 != v2)
    {
        c.putF(d_4, c.f32(v2));
        c.putF((d_4 + 0x4u), c.f32((v2 + 0x4u)));
        c.putF((d_4 + 0x8u), c.f32((v2 + 0x8u)));
    }
    x = c.f32(ext);
    if (flt(x, 0.0f))
    {
        x = fneg(x);
    }
    c.putF((self + 0xA0u), x);
    y = c.f32((ext + 0x4u));
    if (flt(y, 0.0f))
    {
        y = fneg(y);
    }
    c.putF((self + 0xA4u), y);
    z = c.f32((ext + 0x8u));
    if (flt(z, 0.0f))
    {
        z = fneg(z);
    }
    c.putF((self + 0xA8u), z);
    c.copy((self + 0xB0u), b1, 0x10u);
    c.put16((self + 0xB8u), 0xFFFFu);
    c.put8((self + 0xBBu), 0);
    c.put8((self + 0xBAu), 0);
    c.copy((self + 0xC0u), b2, 0x10u);
    c.put16((self + 0xC8u), 0xFFFFu);
    c.put8((self + 0xCBu), 0);
    c.put8((self + 0xCAu), 0);
    c.copy((self + 0xD0u), b3, 0x10u);
    c.put16((self + 0xD8u), 0xFFFFu);
    c.put8((self + 0xDBu), 0);
    c.put8((self + 0xDAu), 0);
    c.copy((self + 0xE0u), b4, 0x10u);
    c.put16((self + 0xE8u), 0xFFFFu);
    c.put8((self + 0xEBu), 0);
    c.put8((self + 0xEAu), 0);
    c.copy((self + 0xF0u), b5, 0x10u);
    c.put16((self + 0xF8u), 0xFFFFu);
    c.put8((self + 0xFBu), 0);
    c.put8((self + 0xFAu), 0);
    c.copy((self + 0x100u), b6, 0x10u);
    c.put16((self + 0x108u), 0xFFFFu);
    c.put8((self + 0x10Bu), 0);
    c.put8((self + 0x10Au), 0);
    c.put32((self + 0x8u), (c.s32((self + 0x8u)) | 5));
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetField5CAndForwardAlt_12DC88
template <class Env>
bool f12DC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x5Cu), static_cast<int32_t>(0x41D5A8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x12DCACu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- ntb/src/cCollisionScroll.cpp

// func_0012DCB8
template <class Env>
bool f12DCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t6{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    flag = c.u32((self + 0x8u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x147B60u, 0x12DD04u, {I(o0), I(c.u32((self + 0x58u))), I((self + 0x90u)), I8(0u)}); // MtxMulRotVec__FR7cMatrixRC7cMatrixRC4cVecUc
        c.call(0x147B18u, 0x12DD14u, {I(o0), I(o0), I((self + 0x70u))}); // MtxMulTransVec__FR7cMatrixRC7cMatrixRC4cVec
    }
    else
    {
        c.call(0x1476D0u, 0x12DD24u, {I(o0), I((self + 0x60u))}); // MtxInitTransVec__FR7cMatrixRC4cVec
        c.call(0x147B60u, 0x12DD38u, {I(o0), I(o0), I((self + 0x80u)), I8(0u)}); // MtxMulRotVec__FR7cMatrixRC7cMatrixRC4cVecUc
        c.call(0x147B18u, 0x12DD48u, {I(o0), I(o0), I((self + 0x70u))}); // MtxMulTransVec__FR7cMatrixRC7cMatrixRC4cVec
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0x110u), (fmul(c.f32((0x462F40u + static_cast<uint32_t>(i) * 16u)), c.f32((self + 0xA0u)))));
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0x114u), (fmul(c.f32(((0x462F40u + static_cast<uint32_t>(i) * 16u) + 0x4u)), c.f32((self + 0xA4u)))));
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0x118u), (fmul(c.f32(((0x462F40u + static_cast<uint32_t>(i) * 16u) + 0x8u)), c.f32((self + 0xA8u)))));
            self_2 = ((self + static_cast<uint32_t>(i) * 16u) + 0x110u);
            self_3 = ((self + static_cast<uint32_t>(i) * 16u) + 0x110u);
            c.call(0x30A2B0u, 0x12DDB0u, {I(self_2), I(o0), I(self_3)}); // sceVu0ApplyMatrix
        }
        i = add(i, 1);
    }
    self_4 = (self + 0x10u);
    o = (self + 0x110u);
    {
        if (self_4 != o)
        {
            c.putF(self_4, c.f32(o));
            c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
        }
        t5 = self_4;
    }
    self_5 = (self + 0x20u);
    o_2 = (self + 0x10u);
    {
        if (self_5 != o_2)
        {
            c.putF(self_5, c.f32(o_2));
            c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t6 = self_5;
    }
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 8)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u)), c.f32((self + 0x10u))))
            {
                c.putF((self + 0x10u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u)), c.f32((self + 0x14u))))
            {
                c.putF((self + 0x14u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u)), c.f32((self + 0x18u))))
            {
                c.putF((self + 0x18u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u)));
            }
            if (flt(c.f32((self + 0x20u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u))))
            {
                c.putF((self + 0x20u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u)));
            }
            if (flt(c.f32((self + 0x24u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u))))
            {
                c.putF((self + 0x24u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u)));
            }
            if (flt(c.f32((self + 0x28u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u))))
            {
                c.putF((self + 0x28u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u)));
            }
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// func_0012DEF0
template <class Env>
bool f12DEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // line
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // face
    [[maybe_unused]] const uint32_t o2 = sp + 0x90u; // bit
    uint32_t self{};
    int32_t mode{};
    int32_t style{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_4{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t o_5{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t o_6{};
    uint32_t t10{};
    uint32_t self_6{};
    uint32_t o_7{};
    uint32_t t11{};
    uint32_t self_7{};
    uint32_t o_8{};
    uint32_t t12{};
    uint32_t self_8{};
    uint32_t o_9{};
    uint32_t t13{};
    uint32_t color{};
    uint32_t color_2{};
    int32_t no{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    style = static_cast<int32_t>(c.arg(2));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.unset(o0, 0x50u);
            t1 = o0;
            t2 = 4;
            for (;;)
            {
                {
                    c.putQuad(t1, vf0);
                }
                t1 += 16u;
                if (--t2 == -1) break;
                c.loop();
            }
            o = ((self + static_cast<uint32_t>(c.s32((0x41D640u + i * 16u))) * 16u) + 0x110u);
            {
                if (o0 != o)
                {
                    c.putF(o0, c.f32(o));
                    c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = o0;
            }
            self_2 = (o0 + 0x10u);
            o_2 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x4u))) * 16u) + 0x110u);
            {
                if (self_2 != o_2)
                {
                    c.putF(self_2, c.f32(o_2));
                    c.putF((self_2 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t4 = self_2;
            }
            self_3 = (o0 + 0x20u);
            o_3 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x8u))) * 16u) + 0x110u);
            {
                if (self_3 != o_3)
                {
                    c.putF(self_3, c.f32(o_3));
                    c.putF((self_3 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t5 = self_3;
            }
            self_4 = (o0 + 0x30u);
            o_4 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0xCu))) * 16u) + 0x110u);
            {
                if (self_4 != o_4)
                {
                    c.putF(self_4, c.f32(o_4));
                    c.putF((self_4 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t6 = self_4;
            }
            self_5 = (o0 + 0x40u);
            o_5 = ((self + static_cast<uint32_t>(c.s32((0x41D640u + i * 16u))) * 16u) + 0x110u);
            {
                if (self_5 != o_5)
                {
                    c.putF(self_5, c.f32(o_5));
                    c.putF((self_5 + 0x4u), c.f32((o_5 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_5 + 0x8u)));
                }
                t7 = self_5;
            }
            c.unset(o1, 0x40u);
            t8 = o1;
            t9 = 3;
            for (;;)
            {
                {
                    c.putQuad(t8, vf0);
                }
                t8 += 16u;
                if (--t9 == -1) break;
                c.loop();
            }
            o_6 = ((self + static_cast<uint32_t>(c.s32((0x41D640u + i * 16u))) * 16u) + 0x110u);
            {
                if (o1 != o_6)
                {
                    c.putF(o1, c.f32(o_6));
                    c.putF((o1 + 0x4u), c.f32((o_6 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o_6 + 0x8u)));
                }
                t10 = o1;
            }
            self_6 = (o1 + 0x10u);
            o_7 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0xCu))) * 16u) + 0x110u);
            {
                if (self_6 != o_7)
                {
                    c.putF(self_6, c.f32(o_7));
                    c.putF((self_6 + 0x4u), c.f32((o_7 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_7 + 0x8u)));
                }
                t11 = self_6;
            }
            self_7 = (o1 + 0x20u);
            o_8 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x4u))) * 16u) + 0x110u);
            {
                if (self_7 != o_8)
                {
                    c.putF(self_7, c.f32(o_8));
                    c.putF((self_7 + 0x4u), c.f32((o_8 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o_8 + 0x8u)));
                }
                t12 = self_7;
            }
            self_8 = (o1 + 0x30u);
            o_9 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x8u))) * 16u) + 0x110u);
            {
                if (self_8 != o_9)
                {
                    c.putF(self_8, c.f32(o_9));
                    c.putF((self_8 + 0x4u), c.f32((o_9 + 0x4u)));
                    c.putF((self_8 + 0x8u), c.f32((o_9 + 0x8u)));
                }
                t13 = self_8;
            }
            switch (mode)
            {
                case 0:;
                if ((static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB2u))) & 1) != 0)
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80FF0000u), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12E204u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                            c.call(0x1334A8u, 0x12E214u, {I(o1), I(1), I(0x20FF0000u)}); // drawFace__FPC4cVeciUi
                        }
                    }
                }
                else
                {
                    if ((static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB2u))) & 2) != 0)
                    {
                        if (style == 0)
                        {
                            c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                        }
                        else
                        {
                            if (style == 1)
                            {
                                c.call(0x15EF10u, 0x12E510u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                                c.call(0x1334A8u, 0x12E524u, {I(o1), I(1), I(0x20FFFFFFu)}); // drawFace__FPC4cVeciUi
                            }
                        }
                    }
                    else
                    {
                        if ((static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB2u))) & 4) != 0)
                        {
                            if (style == 0)
                            {
                                c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x8000FFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                            }
                            else
                            {
                                if (style == 1)
                                {
                                    c.call(0x15EF10u, 0x12E28Cu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                                    c.call(0x1334A8u, 0x12E524u, {I(o1), I(1), I(0x2000FFFFu)}); // drawFace__FPC4cVeciUi
                                }
                            }
                        }
                        else
                        {
                            if (style == 0)
                            {
                                c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80808080u), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                            }
                            else
                            {
                                if (style == 1)
                                {
                                    c.call(0x15EF10u, 0x12E2CCu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                                    c.call(0x1334A8u, 0x12E2E0u, {I(o1), I(1), I(0x80808080u)}); // drawFace__FPC4cVeciUi
                                }
                            }
                        }
                    }
                }
                break;
                case 1:;
                if (style == 0)
                {
                    switch (static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB0u))))
                    {
                        case 1:;
                        color = 0x8000FFFFu;
                        break;
                        case 2:;
                        color = 0x80FF0000u;
                        break;
                        case 3:;
                        color = 0x80808080u;
                        break;
                        case 4:;
                        color = 0x8000FF00u;
                        break;
                        case 5:;
                        color = 0x80FFFFFFu;
                        break;
                        case 0:;
                        color = 0x800000FFu;
                        break;
                        case 6:;
                        color = 0x800000FFu;
                        break;
                        case 7:;
                        color = 0x800000FFu;
                        break;
                        case 8:;
                        color = 0x800000FFu;
                        break;
                        case 9:;
                        color = 0x800000FFu;
                        break;
                        default:;
                        color = 0x800000FFu;
                        break;
                    }
                    c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(color), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                }
                else
                {
                    if (style == 1)
                    {
                        switch (static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB0u))))
                        {
                            case 1:;
                            color_2 = 0x2000FFFFu;
                            break;
                            case 2:;
                            color_2 = 0x20FF0000u;
                            break;
                            case 3:;
                            color_2 = 0x20808080u;
                            break;
                            case 4:;
                            color_2 = 0x2000FF00u;
                            break;
                            case 5:;
                            color_2 = 0x20FFFFFFu;
                            break;
                            case 0:;
                            color_2 = 0x200000FFu;
                            break;
                            case 6:;
                            color_2 = 0x200000FFu;
                            break;
                            case 7:;
                            color_2 = 0x200000FFu;
                            break;
                            case 8:;
                            color_2 = 0x200000FFu;
                            break;
                            case 9:;
                            color_2 = 0x200000FFu;
                            break;
                            default:;
                            color_2 = 0x200000FFu;
                            break;
                        }
                        c.call(0x15EF10u, 0x12E3F4u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                        c.call(0x1334A8u, 0x12E404u, {I(o1), I(1), I(color_2)}); // drawFace__FPC4cVeciUi
                    }
                }
                break;
                case 2:;
                case 3:;
                case 4:;
                case 5:;
                case 6:;
                case 7:;
                case 8:;
                case 9:;
                case 10:;
                case 11:;
                case 12:;
                case 13:;
                case 14:;
                case 15:;
                case 16:;
                case 17:;
                case 18:;
                case 19:;
                case 20:;
                case 21:;
                case 22:;
                case 23:;
                case 24:;
                case 25:;
                case 26:;
                case 27:;
                case 28:;
                case 29:;
                case 30:;
                case 31:;
                no = (sub(mode, 2));
                c.unset(o2, 0x80u);
                c.copy(o2, 0x41D2E0u, 0x80u);
                if ((c.u32(((self + i * 16u) + 0xB4u)) & c.u32((o2 + static_cast<uint32_t>(no) * 4u))) != 0)
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12E510u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                            c.call(0x1334A8u, 0x12E524u, {I(o1), I(1), I(0x20FFFFFFu)}); // drawFace__FPC4cVeciUi
                        }
                    }
                }
                else
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x800000FFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12E574u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
                            c.call(0x1334A8u, 0x12E588u, {I(o1), I(1), I(0x200000FFu)}); // drawFace__FPC4cVeciUi
                        }
                    }
                }
                break;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/0012e5c8.c

// cCollisionScroll__ctor
template <class Env>
bool f12E5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x198u), 0x41D540u);
    c.putQuad((self + 0x30u), vf0);
    c.putQuad((self + 0x40u), vf0);
    c.putQuad((self + 0x50u), vf0);
    c.putQuad((self + 0x90u), vf0);
    c.putQuad((self + 0xA0u), vf0);
    c.putQuad((self + 0xB0u), vf0);
    c.putQuad((self + 0xC0u), vf0);
    c.putQuad((self + 0xD0u), vf0);
    c.putQuad((self + 0xE0u), vf0);
    c.putQuad((self + 0xF0u), vf0);
    c.putQuad((self + 0x100u), vf0);
    c.putQuad((self + 0x120u), vf0);
    c.putQuad((self + 0x130u), vf0);
    c.putQuad((self + 0x150u), vf0);
    c.putQuad((self + 0x160u), vf0);
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x18u), 0x0u);
    c.put32((self + 0x1Cu), 0x0u);
    c.put32((self + 0x190u), 0x0u);
    c.put32((self + 0x194u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetField198AndForward_12E640
template <class Env>
bool f12E640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x198u), static_cast<int32_t>(0x41D540u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x12E664u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0012e670.c

// func_0012E670
template <class Env>
bool f12E670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t h{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        goto done;
    }
    c.call(0x31CCF0u, 0x12E6A4u, {I(c.u32(0x747A4Cu)), I(0x41D418u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    t = t1;
    if (t == 0x0u)
    {
        goto done;
    }
    c.call(0x31CCF0u, 0x12E6BCu, {I(t), I(0x41D420u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    h = t2;
    c.put32(self, h);
    if (h == 0x0u)
    {
        goto done;
    }
    c.put32(c.u32(self), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32(c.u32(self))))));
    c.put32((c.u32(self) + 0x4u), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32(self) + 0x4u))))));
    c.put32((c.u32(self) + 0x8u), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32(self) + 0x8u))))));
    c.put32((c.u32(self) + 0xCu), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32(self) + 0xCu))))));
    c.put32((c.u32(self) + 0x10u), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32(self) + 0x10u))))));
    c.put32((c.u32(self) + 0x14u), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32(self) + 0x14u))))));
    c.put32((c.u32(self) + 0x18u), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32(self) + 0x18u))))));
    c.put32((c.u32(self) + 0x1Cu), (c.u32(self) + static_cast<uint32_t>(static_cast<int32_t>(c.u32((c.u32(self) + 0x1Cu))))));
    c.put32((self + 0x4u), c.u32(c.u32(self)));
    c.put32((self + 0x8u), c.u32((c.u32(self) + 0x4u)));
    c.put32((self + 0xCu), c.u32((c.u32(self) + 0x8u)));
    c.put32((self + 0x10u), c.u32((c.u32(self) + 0xCu)));
    c.put32((self + 0x14u), c.u32((c.u32(self) + 0x10u)));
    c.put32((self + 0x18u), c.u32((c.u32(self) + 0x14u)));
    c.put32((self + 0x1Cu), c.u32((c.u32(self) + 0x18u)));
    c.put32((self + 0x20u), c.u32((c.u32(self) + 0x1Cu)));
    c.put32((self + 0x60u), static_cast<uint32_t>(c.u16((c.u32(self) + 0x60u))));
    c.put32((self + 0x64u), static_cast<uint32_t>(c.u16((c.u32(self) + 0x62u))));
    c.put32((self + 0x68u), static_cast<uint32_t>(c.u16((c.u32(self) + 0x64u))));
    c.putF((self + 0x50u), c.f32((c.u32(self) + 0x48u)));
    c.putF((self + 0x54u), c.f32((c.u32(self) + 0x4Cu)));
    c.putF((self + 0x58u), c.f32((c.u32(self) + 0x50u)));
    c.putF((self + 0x30u), c.f32((c.u32(self) + 0x30u)));
    c.putF((self + 0x34u), c.f32((c.u32(self) + 0x34u)));
    c.putF((self + 0x38u), c.f32((c.u32(self) + 0x38u)));
    c.putF((self + 0x40u), c.f32((c.u32(self) + 0x3Cu)));
    c.putF((self + 0x44u), c.f32((c.u32(self) + 0x40u)));
    c.putF((self + 0x48u), c.f32((c.u32(self) + 0x44u)));
    c.call(0x12ECF0u, 0x12E7F0u, {I(self)}); // ClearLinkedNodeList_12ECF0
done:
    return c.leave();
}

// ---- src/cod/00100508.c

// InitZeroAndSetup_12E800
template <class Env>
bool f12E800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x18u), 0x0u);
    c.put32((self + 0x1Cu), 0x0u);
    c.put32((self + 0x20u), 0x0u);
    c.call(0x12ECF0u, 0x12E834u, {I(self)}); // ClearLinkedNodeList_12ECF0
done:
    return c.leave();
}

// ---- src/cod/0012e840.c

// ListOwner_updateFollowFocus
template <class Env>
bool f12E840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t n{};
    uint32_t pl{};
    uint32_t src{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    n = c.u32((self + 0x190u));
    once0 = 0u;
    for (;;)
    {
        if (!(n != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.callAt(c.u32((c.u32((n + 0x5Cu)) + 0x1Cu)), 0x12E878u, {I((n + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((n + 0x5Cu)) + 0x18u))))))});
            n = c.u32(n);
        }
    }
    if ((c.u32(0x747A34u) & 0x8000000u) != 0u)
    {
        c.call(0x2DB6B0u, 0x12E8A8u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        pl = t1;
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x138F88u, 0x12E8D4u, {I(0x463050u), I(16)}); // cCamManager_isCk_CamClass
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            if (c.u32(0x5CAFF0u) != 0x0u)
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
        }
        else
        {
            if (pl != 0x0u)
            {
                src = c.u32((pl + 0xF0u));
                d_2 = sp;
                s_2 = src;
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
        c.call(0x1325A0u, 0x12E940u, {I(self), I(sp)}); // func_001325A0
        n = c.u32((self + 0x190u));
        once1 = 0u;
        for (;;)
        {
            if (!(n != 0x0u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.callAt(c.u32((c.u32((n + 0x5Cu)) + 0x14u)), 0x12E968u, {I((n + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((n + 0x5Cu)) + 0x10u)))))), I(0), I(0)});
                n = c.u32(n);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0012e990.c

// func_0012E990
template <class Env>
bool f12E990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    int32_t flags{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t blob{};
    float f12{};
    float f13{};
    uint32_t q_{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t result{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    flags = static_cast<int32_t>(c.arg(2));
    v1 = static_cast<uint32_t>(c.arg(3));
    v2 = static_cast<uint32_t>(c.arg(4));
    blob = static_cast<uint32_t>(c.arg(5));
    f12 = c.argF(0);
    f13 = c.argF(1);
    if (obj != 0x0u)
    {
        if (c.u32((self + 0x190u)) != 0x0u)
        {
            q_ = c.u32((self + 0x190u));
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32(q_) != 0x0u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    q_ = c.u32(q_);
                }
            }
            c.call(0x30F550u, 0x12EA20u, {I(0x100u)}); // func_0030F550
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x12CF70u, 0x12EA44u, {I(t1), I(obj), I(flags), I(v1), I(v2), I(blob)}, {f12, f13}); // func_0012CF70
            t2 = static_cast<uint32_t>(c.v0());
            p = t2;
            c.put32(q_, p);
            if (p != 0x0u)
            {
                c.put32((self + 0x194u), (add(c.s32((self + 0x194u)), 1)));
                result = c.u32(q_);
                goto done;
            }
        }
        else
        {
            c.call(0x30F550u, 0x12EA68u, {I(0x100u)}); // func_0030F550
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x12CF70u, 0x12EA8Cu, {I(t3), I(obj), I(flags), I(v1), I(v2), I(blob)}, {f12, f13}); // func_0012CF70
            t4 = static_cast<uint32_t>(c.v0());
            p = t4;
            c.put32((self + 0x190u), p);
            if (p != 0x0u)
            {
                c.put32((self + 0x194u), (add(c.s32((self + 0x194u)), 1)));
                result = p;
                goto done;
            }
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012ead8.c

// func_0012EAD8
template <class Env>
bool f12EAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t mtx{};
    uint32_t v70{};
    uint32_t v90{};
    uint32_t extent{};
    uint32_t face0{};
    uint32_t face1{};
    uint32_t face2{};
    uint32_t face3{};
    uint32_t face4{};
    uint32_t face5{};
    uint32_t q_{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t result{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    v70 = static_cast<uint32_t>(c.arg(3));
    v90 = static_cast<uint32_t>(c.arg(4));
    extent = static_cast<uint32_t>(c.arg(5));
    face0 = static_cast<uint32_t>(c.arg(6));
    face1 = static_cast<uint32_t>(c.arg(7));
    face2 = c.u32(c.frame.entrySp);
    face3 = c.u32((c.frame.entrySp + 0x8u));
    face4 = c.u32((c.frame.entrySp + 0x10u));
    face5 = c.u32((c.frame.entrySp + 0x18u));
    if (obj != 0x0u)
    {
        if (c.u32((self + 0x190u)) != 0x0u)
        {
            q_ = c.u32((self + 0x190u));
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32(q_) != 0x0u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    q_ = c.u32(q_);
                }
            }
            c.call(0x30F550u, 0x12EB68u, {I(0x190u)}); // func_0030F550
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(sp, face2);
            c.put32((sp + 0x8u), face3);
            c.put32((sp + 0x10u), face4);
            c.put32((sp + 0x18u), face5);
            c.call(0x12D970u, 0x12EBA8u, {I(t1), I(obj), I(mtx), I(v70), I(v90), I(extent), I(face0), I(face1)}, {}, 4); // cHitRec_constructSixBlob
            t2 = static_cast<int32_t>(c.v0());
            p = static_cast<uint32_t>(t2);
            c.put32(q_, p);
            if (p != 0x0u)
            {
                c.put32((self + 0x194u), (add(c.s32((self + 0x194u)), 1)));
                result = c.u32(q_);
                goto done;
            }
        }
        else
        {
            c.call(0x30F550u, 0x12EBCCu, {I(0x190u)}); // func_0030F550
            t3 = static_cast<uint32_t>(c.v0());
            c.put32(sp, face2);
            c.put32((sp + 0x8u), face3);
            c.put32((sp + 0x10u), face4);
            c.put32((sp + 0x18u), face5);
            c.call(0x12D970u, 0x12EC0Cu, {I(t3), I(obj), I(mtx), I(v70), I(v90), I(extent), I(face0), I(face1)}, {}, 4); // cHitRec_constructSixBlob
            t4 = static_cast<int32_t>(c.v0());
            p = static_cast<uint32_t>(t4);
            c.put32((self + 0x190u), p);
            if (p != 0x0u)
            {
                c.put32((self + 0x194u), (add(c.s32((self + 0x194u)), 1)));
                result = p;
                goto done;
            }
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012ec58.c

// func_0012EC58
template <class Env>
bool f12EC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t body{};
    uint32_t prev{};
    uint32_t cur{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t dtor{};
    self = static_cast<uint32_t>(c.arg(0));
    body = static_cast<uint32_t>(c.arg(1));
    prev = 0x0u;
    cur = c.u32((self + 0x190u));
    once0 = 0u;
    for (;;)
    {
        if (!((cur != 0x0u) && (body != cur))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            prev = cur;
        }
        cur = c.u32(cur);
    }
    if (cur == 0x0u)
    {
        goto done;
    }
    if (cur != c.u32((self + 0x190u)))
    {
        c.put32(prev, c.u32(cur));
    }
    else
    {
        c.put32((self + 0x190u), c.u32(cur));
    }
    if (cur != 0x0u)
    {
        dtor = (c.u32((cur + 0x5Cu)) + 0x8u);
        c.callAt(c.u32((dtor + 0x4u)), 0x12ECD4u, {I((cur + static_cast<uint32_t>(static_cast<int32_t>(c.s16(dtor))))), I(3)});
    }
    c.put32((self + 0x194u), sub(c.s32((self + 0x194u)), 1));
done:
    return c.leave();
}

// ---- src/cod/0012cc00.c

// ClearLinkedNodeList_12ECF0
template <class Env>
bool f12ECF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t next{};
    uint32_t vt{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x190u)) != 0x0u)
    {
        for (;;)
        {
            {
                p = c.u32((self + 0x190u));
                next = c.u32(p);
                if (p != 0x0u)
                {
                    vt = c.u32((p + 0x5Cu));
                    c.callAt(c.u32((vt + 0xCu)), 0x12ED34u, {I((p + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x8u)))))), I(3)});
                }
                c.put32((self + 0x190u), next);
                c.put32((self + 0x194u), (sub(c.s32((self + 0x194u)), 1)));
            }
            if (!(next != 0x0u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0012ed60.cc

// func_0012ED60
template <class Env>
bool f12ED60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t from{};
    uint32_t to{};
    uint32_t hit{};
    uint32_t normal{};
    int32_t mask{};
    int32_t exclude{};
    uint32_t hitFaces{};
    int32_t room{};
    uint32_t count{};
    uint32_t ids{};
    uint32_t idMax{};
    uint32_t idCount{};
    uint8_t single{};
    int32_t result{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t s_{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t3{};
    uint32_t s__2{};
    uint32_t d_5{};
    uint32_t s_5{};
    float dx{};
    float dy{};
    float dz{};
    float d2{};
    int32_t t4{};
    uint32_t y{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t z{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t x{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t cell{};
    uint32_t list_{};
    uint32_t self_2{};
    uint32_t list__2{};
    uint32_t start{};
    uint32_t n{};
    uint32_t tri{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t list__3{};
    uint32_t start_2{};
    uint32_t n_2{};
    uint32_t tri_2{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t list__4{};
    uint32_t n_3{};
    uint32_t t9{};
    uint32_t self_4{};
    uint32_t list__5{};
    uint32_t start_3{};
    uint32_t n_4{};
    uint32_t tri_3{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_2{};
    float inv_2{};
    float t12{};
    uint32_t s__3{};
    uint32_t d_7{};
    uint32_t s_7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<uint32_t>(c.arg(1));
    to = static_cast<uint32_t>(c.arg(2));
    hit = static_cast<uint32_t>(c.arg(3));
    normal = static_cast<uint32_t>(c.arg(4));
    mask = static_cast<int32_t>(c.arg(5));
    exclude = static_cast<int32_t>(c.arg(6));
    hitFaces = static_cast<uint32_t>(c.arg(7));
    room = c.s32(c.frame.entrySp);
    count = c.u32((c.frame.entrySp + 0x8u));
    ids = c.u32((c.frame.entrySp + 0x10u));
    idMax = c.u32((c.frame.entrySp + 0x18u));
    idCount = c.u32((c.frame.entrySp + 0x20u));
    single = c.u8((c.frame.entrySp + 0x28u));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    d = (self + 0xE0u);
    s = from;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0xB0u);
    s_2 = (self + 0xE0u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (self + 0xF0u);
    s_3 = to;
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    d_4 = (self + 0xC0u);
    s_4 = (self + 0xF0u);
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    r = (sp + 0x10u);
    t1 = (self + 0xC0u);
    t2 = (self + 0xB0u);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    s_ = (sp + 0x20u);
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x10u), vf4);
    out = (sp + 0x30u);
    v = r;
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x12EE6Cu, {I(v)}); // Tramp_001F7DF8_00101E28
        t3 = c.f0();
        len = t3;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    s__2 = (sp + 0x30u);
    vf4 = c.quad(s__2);
    c.putQuad(sp, vf4);
    d_5 = (self + 0xD0u);
    s_5 = sp;
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    c.put32((self + 0x174u), mask);
    dx = (fsub(c.f32(from), c.f32(to)));
    dy = (fsub(c.f32((from + 0x4u)), c.f32((to + 0x4u))));
    dz = (fsub(c.f32((from + 0x8u)), c.f32((to + 0x8u))));
    d2 = (fadd((fadd((fmul(dx, dx)), (fmul(dy, dy)))), (fmul(dz, dz))));
    c.put32((self + 0x18Cu), hitFaces);
    c.put8((self + 0x181u), single);
    c.put32((self + 0x178u), exclude);
    c.put32((self + 0x17Cu), 0u);
    c.put8((self + 0x180u), 0u);
    c.put32((self + 0x140u), room);
    c.putF((self + 0x184u), d2);
    c.putF((self + 0x188u), d2);
    c.call(0x12F288u, 0x12EF60u, {I(self), I((self + 0xB0u)), I((self + 0xC0u))}); // func_0012F288
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x12F4C8u, 0x12EF90u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x6Cu)))), I(static_cast<uint32_t>(c.s32((self + 0x78u)))), I(static_cast<uint32_t>(c.s32((self + 0x70u)))), I(static_cast<uint32_t>(c.s32((self + 0x7Cu)))), I(static_cast<uint32_t>(c.s32((self + 0x74u)))), I(static_cast<uint32_t>(c.s32((self + 0x80u)))), I(c.s32((self + 0x174u)))}); // func_0012F4C8
    y = static_cast<uint32_t>(c.s32((self + 0x6Cu)));
    once0 = 0u;
    for (;;)
    {
        if (!(y <= static_cast<uint32_t>(c.s32((self + 0x78u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((sp + 0x40u), ((y * c.u32((self + 0x64u))) * c.u32((self + 0x68u))));
            z = static_cast<uint32_t>(c.s32((self + 0x70u)));
            once1 = 0u;
            for (;;)
            {
                if (!(z <= static_cast<uint32_t>(c.s32((self + 0x7Cu))))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32((sp + 0x44u), (z * c.u32((self + 0x68u))));
                    x = static_cast<uint32_t>(c.s32((self + 0x74u)));
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(x <= static_cast<uint32_t>(c.s32((self + 0x80u))))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            cell = (c.u32((self + 0x18u)) + ((c.u32((sp + 0x40u)) + c.u32((sp + 0x44u))) + x) * 8u);
                            if (c.u32(cell) == 0xFFFFFFFFu)
                            {
                                goto cont9;
                            }
                            list_ = (c.u32((self + 0x1Cu)) + c.u32(cell) * 2u);
                            if ((c.s32((self + 0x174u)) & 1) != 0)
                            {
                                self_2 = self;
                                list__2 = list_;
                                start = 0u;
                                n = static_cast<uint32_t>(c.u8((cell + 0x4u)));
                                {
                                    tri = (list__2 + start * 2u);
                                    once3 = 0u;
                                    for (;;)
                                    {
                                        t5 = n;
                                        n = t5 - 1u;
                                        if (!(t5 != 0u)) break;
                                        if (once3 != 0u) c.loop();
                                        once3 = 1u;
                                        {
                                            t6 = tri;
                                            tri = t6 + 2u;
                                            c.call(0x12F750u, 0x12F068u, {I(self_2), I(static_cast<int32_t>(c.u16(t6)))}); // func_0012F750
                                        }
                                    }
                                }
                            }
                            if ((c.s32((self + 0x174u)) & 2) != 0)
                            {
                                self_3 = self;
                                list__3 = list_;
                                start_2 = static_cast<uint32_t>(c.u8((cell + 0x4u)));
                                n_2 = static_cast<uint32_t>(c.u8((cell + 0x5u)));
                                {
                                    tri_2 = (list__3 + start_2 * 2u);
                                    once4 = 0u;
                                    for (;;)
                                    {
                                        t7 = n_2;
                                        n_2 = t7 - 1u;
                                        if (!(t7 != 0u)) break;
                                        if (once4 != 0u) c.loop();
                                        once4 = 1u;
                                        {
                                            t8 = tri_2;
                                            tri_2 = t8 + 2u;
                                            c.call(0x12F750u, 0x12F0B8u, {I(self_3), I(static_cast<int32_t>(c.u16(t8)))}); // func_0012F750
                                        }
                                    }
                                }
                            }
                            if ((c.s32((self + 0x174u)) & 4) != 0)
                            {
                                list__4 = list_;
                                n_3 = static_cast<uint32_t>(c.u8((cell + 0x4u)));
                                {
                                    t9 = (list__4 + n_3 * 2u);
                                    goto end12;
                                }
                            end12:;
                                self_4 = self;
                                list__5 = t9;
                                start_3 = static_cast<uint32_t>(c.u8((cell + 0x5u)));
                                n_4 = static_cast<uint32_t>(c.u8((cell + 0x6u)));
                                {
                                    tri_3 = (list__5 + start_3 * 2u);
                                    once5 = 0u;
                                    for (;;)
                                    {
                                        t10 = n_4;
                                        n_4 = t10 - 1u;
                                        if (!(t10 != 0u)) break;
                                        if (once5 != 0u) c.loop();
                                        once5 = 1u;
                                        {
                                            t11 = tri_3;
                                            tri_3 = t11 + 2u;
                                            c.call(0x12F750u, 0x12F110u, {I(self_4), I(static_cast<int32_t>(c.u16(t11)))}); // func_0012F750
                                        }
                                    }
                                }
                            }
                        }
                        cont9:;
                        x = x + 1u;
                    }
                }
                z = z + 1u;
            }
        }
        y = y + 1u;
    }
    c.call(0x130700u, 0x12F168u, {I(self), I(ids), I(idMax), I(idCount)}); // func_00130700
    if (c.u8((self + 0x180u)) != 0)
    {
        if (hit != 0)
        {
            d_6 = hit;
            s_6 = (self + 0x120u);
            {
                if (d_6 != s_6)
                {
                    c.putF(d_6, c.f32(s_6));
                    c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                    c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                }
            }
        }
        if (normal != 0)
        {
            out_2 = (sp + 0x60u);
            v_2 = (self + 0x130u);
            {
                c.putQuad(out_2, vf0);
                c.call(0x101E28u, 0x12F1B4u, {I(v_2)}); // Tramp_001F7DF8_00101E28
                t12 = c.f0();
                len_2 = t12;
                if (flt(0.0f, len_2))
                {
                    inv_2 = (fdiv(1.0f, len_2));
                    c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
                    c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
                    c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
                    c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
                }
            }
            s__3 = (sp + 0x60u);
            vf4 = c.quad(s__3);
            c.putQuad((sp + 0x50u), vf4);
            d_7 = normal;
            s_7 = (sp + 0x50u);
            {
                if (d_7 != s_7)
                {
                    c.putF(d_7, c.f32(s_7));
                    c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                    c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                }
            }
        }
        if (count != 0)
        {
            c.put32(count, c.u32((self + 0x17Cu)));
        }
    }
    result = static_cast<int32_t>(c.u8((self + 0x180u)));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012f288.c

// func_0012F288
template <class Env>
bool f12F288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t boxMin{};
    uint32_t boxMax{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    boxMin = static_cast<uint32_t>(c.arg(1));
    boxMax = static_cast<uint32_t>(c.arg(2));
    d = (self + 0x90u);
    s = boxMin;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0xA0u);
    s_2 = boxMax;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x133948u, 0x12F2F0u, {I(self), I((self + 0x90u)), I((self + 0xA0u))}); // func_00133948
    c.call(0x133408u, 0x12F308u, {I(self), I((self + 0x30u)), I((self + 0x40u)), I((self + 0x90u)), I((self + 0xA0u))}); // func_00133408
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x6Cu), toInt((fdiv((fsub(c.f32((self + 0x90u)), c.f32((self + 0x30u)))), c.f32((self + 0x50u))))));
    c.put32((self + 0x70u), toInt((fdiv((fsub(c.f32((self + 0x94u)), c.f32((self + 0x34u)))), c.f32((self + 0x54u))))));
    c.put32((self + 0x74u), toInt((fdiv((fsub(c.f32((self + 0x98u)), c.f32((self + 0x38u)))), c.f32((self + 0x58u))))));
    if (c.s32((self + 0x6Cu)) < 0)
    {
        c.put32((self + 0x6Cu), 0);
    }
    if (c.s32((self + 0x70u)) < 0)
    {
        c.put32((self + 0x70u), 0);
    }
    if (c.s32((self + 0x74u)) < 0)
    {
        c.put32((self + 0x74u), 0);
    }
    if ((((static_cast<uint32_t>(c.s32((self + 0x6Cu))) >= c.u32((self + 0x60u))) || (static_cast<uint32_t>(c.s32((self + 0x70u))) >= c.u32((self + 0x64u)))) || (static_cast<uint32_t>(c.s32((self + 0x74u))) >= c.u32((self + 0x68u)))))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x78u), toInt((fdiv((fsub(c.f32((self + 0xA0u)), c.f32((self + 0x30u)))), c.f32((self + 0x50u))))));
    c.put32((self + 0x7Cu), toInt((fdiv((fsub(c.f32((self + 0xA4u)), c.f32((self + 0x34u)))), c.f32((self + 0x54u))))));
    c.put32((self + 0x80u), toInt((fdiv((fsub(c.f32((self + 0xA8u)), c.f32((self + 0x38u)))), c.f32((self + 0x58u))))));
    if (static_cast<uint32_t>(c.s32((self + 0x78u))) > (c.u32((self + 0x60u)) - 1u))
    {
        c.put32((self + 0x78u), static_cast<int32_t>((c.u32((self + 0x60u)) - 1u)));
    }
    if (static_cast<uint32_t>(c.s32((self + 0x7Cu))) > (c.u32((self + 0x64u)) - 1u))
    {
        c.put32((self + 0x7Cu), static_cast<int32_t>((c.u32((self + 0x64u)) - 1u)));
    }
    if (static_cast<uint32_t>(c.s32((self + 0x80u))) > (c.u32((self + 0x68u)) - 1u))
    {
        c.put32((self + 0x80u), static_cast<int32_t>((c.u32((self + 0x68u)) - 1u)));
    }
    if ((((c.s32((self + 0x78u)) < 0) || (c.s32((self + 0x7Cu)) < 0)) || (c.s32((self + 0x80u)) < 0)))
    {
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012f4c8.c

// func_0012F4C8
template <class Env>
bool f12F4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t y0{};
    uint32_t y1{};
    uint32_t z0{};
    uint32_t z1{};
    uint32_t x0{};
    uint32_t x1{};
    int32_t arg{};
    uint32_t y{};
    uint32_t z{};
    uint32_t x{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    y0 = static_cast<uint32_t>(c.arg(1));
    y1 = static_cast<uint32_t>(c.arg(2));
    z0 = static_cast<uint32_t>(c.arg(3));
    z1 = static_cast<uint32_t>(c.arg(4));
    x0 = static_cast<uint32_t>(c.arg(5));
    x1 = static_cast<uint32_t>(c.arg(6));
    arg = static_cast<int32_t>(c.arg(7));
    y = y0;
    once0 = 0u;
    for (;;)
    {
        if (!(y <= y1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(sp, ((y * c.u32((self + 0x64u))) * c.u32((self + 0x68u))));
            z = z0;
            once1 = 0u;
            for (;;)
            {
                if (!(z <= z1)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32((sp + 0x4u), ((z * c.u32((self + 0x68u))) + c.u32(sp)));
                    x = x0;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(x <= x1)) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            p = (c.u32((self + 0x18u)) + (c.u32((sp + 0x4u)) + x) * 8u);
                            if (c.u32(p) != 0xFFFFFFFFu)
                            {
                                c.call(0x12F600u, 0x12F59Cu, {I(self), I(p), I(arg)}); // func_0012F600
                            }
                        }
                        x = x + 1u;
                    }
                }
                z = z + 1u;
            }
        }
        y = y + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/0012f600.c

// func_0012F600
template <class Env>
bool f12F600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t cell{};
    int32_t mask{};
    uint32_t base{};
    uint32_t q_{};
    uint32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t q__2{};
    uint32_t n_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t q__3{};
    uint32_t n_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    cell = static_cast<uint32_t>(c.arg(1));
    mask = static_cast<int32_t>(c.arg(2));
    base = (c.u32((self + 0x1Cu)) + c.u32(cell) * 2u);
    if ((mask & 1) != 0)
    {
        q_ = base;
        n = static_cast<uint32_t>(c.u8((cell + 0x4u)));
        once0 = 0u;
        for (;;)
        {
            t1 = n;
            n = t1 - 1u;
            if (!(t1 != 0u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t2 = q_;
                q_ = t2 + 2u;
                t3 = (c.u32((self + 0x14u)) + c.u16(t2) * 20u);
                c.put32((t3 + 0x10u), c.u32((t3 + 0x10u)) & 0xFFFFFFFBu);
            }
        }
    }
    if ((mask & 2) != 0)
    {
        q__2 = (base + static_cast<uint32_t>(static_cast<int32_t>(c.u8((cell + 0x4u)))) * 2u);
        n_2 = static_cast<uint32_t>(c.u8((cell + 0x5u)));
        once1 = 0u;
        for (;;)
        {
            t4 = n_2;
            n_2 = t4 - 1u;
            if (!(t4 != 0u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t5 = q__2;
                q__2 = t5 + 2u;
                t6 = (c.u32((self + 0x14u)) + c.u16(t5) * 20u);
                c.put32((t6 + 0x10u), c.u32((t6 + 0x10u)) & 0xFFFFFFFBu);
            }
        }
    }
    if ((mask & 4) != 0)
    {
        q__3 = ((base + static_cast<uint32_t>(static_cast<int32_t>(c.u8((cell + 0x4u)))) * 2u) + static_cast<uint32_t>(static_cast<int32_t>(c.u8((cell + 0x5u)))) * 2u);
        n_3 = static_cast<uint32_t>(c.u8((cell + 0x6u)));
        once2 = 0u;
        for (;;)
        {
            t7 = n_3;
            n_3 = t7 - 1u;
            if (!(t7 != 0u)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t8 = q__3;
                q__3 = t8 + 2u;
                t9 = (c.u32((self + 0x14u)) + c.u16(t8) * 20u);
                c.put32((t9 + 0x10u), c.u32((t9 + 0x10u)) & 0xFFFFFFFBu);
            }
        }
    }
done:
    return c.leave();
}
}

extern const Function kCode12[100] = {
    {"StepPlayerMode2ByPhase_122C48", 0x122C48u, &callEntry<&f122C48<kamite::native::RealEnv>>},
    {"func_00123160", 0x123160u, &callEntry<&f123160<kamite::native::RealEnv>>},
    {"func_001236E8", 0x1236E8u, &callEntry<&f1236E8<kamite::native::RealEnv>>},
    {"func_00123908", 0x123908u, &callEntry<&f123908<kamite::native::RealEnv>>},
    {"func_00123938", 0x123938u, &callEntry<&f123938<kamite::native::RealEnv>>},
    {"pl00_catchTarget", 0x124540u, &callEntry<&f124540<kamite::native::RealEnv>>},
    {"func_00124C30", 0x124C30u, &callEntry<&f124C30<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Fields_640_648_124E58", 0x124E58u, &leafEntry<&f124E58<kamite::native::RealEnv>>},
    {"InvokeVirtualAtField214AndForward_124E68", 0x124E68u, &callEntry<&f124E68<kamite::native::RealEnv>>},
    {"func_00124EC0", 0x124EC0u, &callEntry<&f124EC0<kamite::native::RealEnv>>},
    {"pl00_clearMotionCam", 0x124F60u, &callEntry<&f124F60<kamite::native::RealEnv>>},
    {"pl00_ckMotionCam", 0x124FC8u, &leafEntry<&f124FC8<kamite::native::RealEnv>>},
    {"cGameObj_isDownedEnemy", 0x124FD8u, &callEntry<&f124FD8<kamite::native::RealEnv>>},
    {"func_00125048", 0x125048u, &callEntry<&f125048<kamite::native::RealEnv>>},
    {"func_00125F38", 0x125F38u, &callEntry<&f125F38<kamite::native::RealEnv>>},
    {"func_00126770", 0x126770u, &callEntry<&f126770<kamite::native::RealEnv>>},
    {"FreeFieldObject_1267F8", 0x1267F8u, &callEntry<&f1267F8<kamite::native::RealEnv>>},
    {"SetFirstFreeSlot_Field_1644_1268B0", 0x1268B0u, &loopEntry<&f1268B0<kamite::native::RealEnv>>},
    {"func_001268F0", 0x1268F0u, &loopEntry<&f1268F0<kamite::native::RealEnv>>},
    {"ComboObj_startNext", 0x126918u, &callEntry<&f126918<kamite::native::RealEnv>>},
    {"func_001269E0", 0x1269E0u, &callEntry<&f1269E0<kamite::native::RealEnv>>},
    {"pl00_addComboHit", 0x129430u, &callEntry<&f129430<kamite::native::RealEnv>>},
    {"func_00129578", 0x129578u, &callEntry<&f129578<kamite::native::RealEnv>>},
    {"func_00129630", 0x129630u, &callEntry<&f129630<kamite::native::RealEnv>>},
    {"func_00129718", 0x129718u, &callEntry<&f129718<kamite::native::RealEnv>>},
    {"func_001299F0", 0x1299F0u, &callEntry<&f1299F0<kamite::native::RealEnv>>},
    {"Owner_spawnEffect", 0x129BA0u, &callEntry<&f129BA0<kamite::native::RealEnv>>},
    {"func_00129CC8", 0x129CC8u, &callEntry<&f129CC8<kamite::native::RealEnv>>},
    {"func_00129EB0", 0x129EB0u, &callEntry<&f129EB0<kamite::native::RealEnv>>},
    {"func_0012A108", 0x12A108u, &callEntry<&f12A108<kamite::native::RealEnv>>},
    {"cGameObj_findBurningPos", 0x12A2E0u, &callEntry<&f12A2E0<kamite::native::RealEnv>>},
    {"func_0012A3C0", 0x12A3C0u, &callEntry<&f12A3C0<kamite::native::RealEnv>>},
    {"func_0012A578", 0x12A578u, &leafEntry<&f12A578<kamite::native::RealEnv>>},
    {"func_0012A610", 0x12A610u, &callEntry<&f12A610<kamite::native::RealEnv>>},
    {"func_0012A8D8", 0x12A8D8u, &callEntry<&f12A8D8<kamite::native::RealEnv>>},
    {"CallWithAndClearField698_12AC28", 0x12AC28u, &callEntry<&f12AC28<kamite::native::RealEnv>>},
    {"pl00_DiscardWeapon", 0x12AC60u, &callEntry<&f12AC60<kamite::native::RealEnv>>},
    {"pl00_throwHeldWeapon", 0x12AC98u, &callEntry<&f12AC98<kamite::native::RealEnv>>},
    {"pl00_throwWeapon", 0x12AFE8u, &callEntry<&f12AFE8<kamite::native::RealEnv>>},
    {"WeaponCarrier_damageHeldWeapon", 0x12B2E0u, &callEntry<&f12B2E0<kamite::native::RealEnv>>},
    {"func_0012B328", 0x12B328u, &callEntry<&f12B328<kamite::native::RealEnv>>},
    {"cOm_attachThrown", 0x12B5C0u, &callEntry<&f12B5C0<kamite::native::RealEnv>>},
    {"func_0012B618", 0x12B618u, &callEntry<&f12B618<kamite::native::RealEnv>>},
    {"func_0012B928", 0x12B928u, &callEntry<&f12B928<kamite::native::RealEnv>>},
    {"pl00_DiscardThrowObj", 0x12B9F0u, &callEntry<&f12B9F0<kamite::native::RealEnv>>},
    {"pl00_CkSubScreen", 0x12BAB8u, &loopEntry<&f12BAB8<kamite::native::RealEnv>>},
    {"pl00_CkSubScreenOrForced", 0x12BAF0u, &loopEntry<&f12BAF0<kamite::native::RealEnv>>},
    {"FxObj_updateStateEffect", 0x12BB38u, &callEntry<&f12BB38<kamite::native::RealEnv>>},
    {"Tramp_func_0014EFA8_0012BBE0", 0x12BBE0u, &callEntry<&f12BBE0<kamite::native::RealEnv>>},
    {"func_0012BC00", 0x12BC00u, &callEntry<&f12BC00<kamite::native::RealEnv>>},
    {"pl00_ckAtkActBtnEnable", 0x12BF50u, &callEntry<&f12BF50<kamite::native::RealEnv>>},
    {"cEm00_startJumpSetup", 0x12BFB8u, &callEntry<&f12BFB8<kamite::native::RealEnv>>},
    {"func_0012C000", 0x12C000u, &callEntry<&f12C000<kamite::native::RealEnv>>},
    {"pl00_setEventWait", 0x12C0D8u, &leafEntry<&f12C0D8<kamite::native::RealEnv>>},
    {"func_0012C0F8", 0x12C0F8u, &callEntry<&f12C0F8<kamite::native::RealEnv>>},
    {"func_0012C348", 0x12C348u, &callEntry<&f12C348<kamite::native::RealEnv>>},
    {"pl00_reset", 0x12C418u, &callEntry<&f12C418<kamite::native::RealEnv>>},
    {"func_0012C4F0", 0x12C4F0u, &leafEntry<&f12C4F0<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_1000_12C530", 0x12C530u, &leafEntry<&f12C530<kamite::native::RealEnv>>},
    {"func_0012C540", 0x12C540u, &callEntry<&f12C540<kamite::native::RealEnv>>},
    {"func_0012C708", 0x12C708u, &callEntry<&f12C708<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_5FC_NE_Zero_12C748", 0x12C748u, &leafEntry<&f12C748<kamite::native::RealEnv>>},
    {"IsSpecialConditionMet_12C758", 0x12C758u, &callEntry<&f12C758<kamite::native::RealEnv>>},
    {"pl00_setSuspend", 0x12C7D0u, &callEntry<&f12C7D0<kamite::native::RealEnv>>},
    {"pl00_setPaper", 0x12C8D8u, &callEntry<&f12C8D8<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_100000_12CA48", 0x12CA48u, &leafEntry<&f12CA48<kamite::native::RealEnv>>},
    {"func_0012CA60", 0x12CA60u, &leafEntry<&f12CA60<kamite::native::RealEnv>>},
    {"cEm00_areaHitCheck", 0x12CAE0u, &callEntry<&f12CAE0<kamite::native::RealEnv>>},
    {"ClearLinkedTarget_12CC00", 0x12CC00u, &callEntry<&f12CC00<kamite::native::RealEnv>>},
    {"func_0012CC70", 0x12CC70u, &callEntry<&f12CC70<kamite::native::RealEnv>>},
    {"pl00_setJump", 0x12CD70u, &leafEntry<&f12CD70<kamite::native::RealEnv>>},
    {"pl00_setIgnition", 0x12CD90u, &leafEntry<&f12CD90<kamite::native::RealEnv>>},
    {"pl00_setPyramidIn", 0x12CDD0u, &leafEntry<&f12CDD0<kamite::native::RealEnv>>},
    {"StoreVec3Field_12CDF0", 0x12CDF0u, &leafEntry<&f12CDF0<kamite::native::RealEnv>>},
    {"pl00_lookCliff", 0x12CE20u, &leafEntry<&f12CE20<kamite::native::RealEnv>>},
    {"SetPositionMulti_12CE60", 0x12CE60u, &leafEntry<&f12CE60<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_1000000_12CED8", 0x12CED8u, &leafEntry<&f12CED8<kamite::native::RealEnv>>},
    {"Obj0000_Get_Byte_15F4_Bit7_12CEF0", 0x12CEF0u, &leafEntry<&f12CEF0<kamite::native::RealEnv>>},
    {"GetOrInit_785518_12CF08", 0x12CF08u, &callEntry<&f12CF08<kamite::native::RealEnv>>},
    {"func_0012CF70", 0x12CF70u, &callEntry<&f12CF70<kamite::native::RealEnv>>},
    {"SetField5CAndForward_12D178", 0x12D178u, &callEntry<&f12D178<kamite::native::RealEnv>>},
    {"func_0012D1A8", 0x12D1A8u, &callEntry<&f12D1A8<kamite::native::RealEnv>>},
    {"func_0012D3C8", 0x12D3C8u, &callEntry<&f12D3C8<kamite::native::RealEnv>>},
    {"cHitRec_constructSixBlob", 0x12D970u, &callEntry<&f12D970<kamite::native::RealEnv>>},
    {"SetField5CAndForwardAlt_12DC88", 0x12DC88u, &callEntry<&f12DC88<kamite::native::RealEnv>>},
    {"func_0012DCB8", 0x12DCB8u, &callEntry<&f12DCB8<kamite::native::RealEnv>>},
    {"func_0012DEF0", 0x12DEF0u, &callEntry<&f12DEF0<kamite::native::RealEnv>>},
    {"cCollisionScroll__ctor", 0x12E5C8u, &leafEntry<&f12E5C8<kamite::native::RealEnv>>},
    {"SetField198AndForward_12E640", 0x12E640u, &callEntry<&f12E640<kamite::native::RealEnv>>},
    {"func_0012E670", 0x12E670u, &callEntry<&f12E670<kamite::native::RealEnv>>},
    {"InitZeroAndSetup_12E800", 0x12E800u, &callEntry<&f12E800<kamite::native::RealEnv>>},
    {"ListOwner_updateFollowFocus", 0x12E840u, &callEntry<&f12E840<kamite::native::RealEnv>>},
    {"func_0012E990", 0x12E990u, &callEntry<&f12E990<kamite::native::RealEnv>>},
    {"func_0012EAD8", 0x12EAD8u, &callEntry<&f12EAD8<kamite::native::RealEnv>>},
    {"func_0012EC58", 0x12EC58u, &callEntry<&f12EC58<kamite::native::RealEnv>>},
    {"ClearLinkedNodeList_12ECF0", 0x12ECF0u, &callEntry<&f12ECF0<kamite::native::RealEnv>>},
    {"func_0012ED60", 0x12ED60u, &callEntry<&f12ED60<kamite::native::RealEnv>>},
    {"func_0012F288", 0x12F288u, &callEntry<&f12F288<kamite::native::RealEnv>>},
    {"func_0012F4C8", 0x12F4C8u, &callEntry<&f12F4C8<kamite::native::RealEnv>>},
    {"func_0012F600", 0x12F600u, &loopEntry<&f12F600<kamite::native::RealEnv>>},
};
}
