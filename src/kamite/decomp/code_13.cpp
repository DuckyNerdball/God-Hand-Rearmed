// Written by tools/decomp (decomp.h): the decomp's C at 0x130000 to 0x13FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cCollisionScroll.cpp

// func_001325A0
template <class Env>
bool f1325A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // line
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // line
    uint32_t self{};
    uint32_t pos{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t x{};
    uint32_t y{};
    uint32_t z{};
    uint32_t pCell{};
    uint32_t pList{};
    uint32_t num{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pInfo{};
    uint32_t color{};
    uint32_t pFace{};
    uint32_t no0{};
    uint32_t no1{};
    uint32_t no2{};
    uint32_t no3{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((91 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((91 & 31)) & 31u))))) != 0u);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    if ((((((flt(c.f32(pos), c.f32((self + 0x30u))) || flt(c.f32((pos + 0x4u)), c.f32((self + 0x34u)))) || flt(c.f32((pos + 0x8u)), c.f32((self + 0x38u)))) || flt(c.f32((self + 0x40u)), c.f32(pos))) || flt(c.f32((self + 0x44u)), c.f32((pos + 0x4u)))) || flt(c.f32((self + 0x48u)), c.f32((pos + 0x8u)))))
    {
        goto done;
    }
    self_2 = pos;
    o = (self + 0x30u);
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
    x = static_cast<uint32_t>(toInt((fdiv(c.f32(o0), c.f32((self + 0x50u))))));
    y = static_cast<uint32_t>(toInt((fdiv(c.f32((o0 + 0x4u)), c.f32((self + 0x54u))))));
    z = static_cast<uint32_t>(toInt((fdiv(c.f32((o0 + 0x8u)), c.f32((self + 0x58u))))));
    pCell = (c.u32((self + 0x18u)) + ((((x * c.u32((self + 0x64u))) + y) * c.u32((self + 0x68u))) + z) * 8u);
    if (c.u32(pCell) == 0xFFFFFFFFu)
    {
        goto done;
    }
    pList = (c.u32((self + 0x1Cu)) + c.u32(pCell) * 2u);
    num = static_cast<uint32_t>((add((add(static_cast<int32_t>(c.u8((pCell + 0x4u))), static_cast<int32_t>(c.u8((pCell + 0x5u))))), static_cast<int32_t>(c.u8((pCell + 0x6u))))));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pInfo = (c.u32((self + 0x8u)) + c.u16(((c.u32((self + 0x14u)) + c.u16(pList) * 20u) + 0xCu)) * 16u);
            color = 0x800000FFu;
            if ((static_cast<int32_t>(c.u16((pInfo + 0x2u))) & 2) != 0)
            {
                color = 0x80FFFFFFu;
            }
            else
            {
                if ((static_cast<int32_t>(c.u16((pInfo + 0x2u))) & 1) != 0)
                {
                    color = 0x80FF0000u;
                }
                else
                {
                    if ((static_cast<int32_t>(c.u16((pInfo + 0x2u))) & 4) != 0)
                    {
                        color = 0x8000FFFFu;
                    }
                }
            }
            pFace = (c.u32((self + 0x14u)) + c.u16(pList) * 20u);
            no0 = static_cast<uint32_t>(c.u16(pFace));
            no1 = static_cast<uint32_t>(c.u16((pFace + 0x2u)));
            no2 = static_cast<uint32_t>(c.u16((pFace + 0x4u)));
            no3 = static_cast<uint32_t>(c.u16((pFace + 0x6u)));
            if (!((c.u32((pFace + 0x10u)) & 1u) != 0))
            {
                c.unset(o2, 0x40u);
                t2 = o2;
                t3 = 3;
                for (;;)
                {
                    {
                        c.putQuad(t2, vf0);
                    }
                    t2 += 16u;
                    if (--t3 == -1) break;
                    c.loop();
                }
                c.putF(o2, c.f32((c.u32((self + 0xCu)) + no0 * 12u)));
                c.putF((o2 + 0x4u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x4u)));
                c.putF((o2 + 0x8u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x8u)));
                c.putF((o2 + 0x10u), c.f32((c.u32((self + 0xCu)) + no1 * 12u)));
                c.putF((o2 + 0x14u), c.f32(((c.u32((self + 0xCu)) + no1 * 12u) + 0x4u)));
                c.putF((o2 + 0x18u), c.f32(((c.u32((self + 0xCu)) + no1 * 12u) + 0x8u)));
                c.putF((o2 + 0x20u), c.f32((c.u32((self + 0xCu)) + no2 * 12u)));
                c.putF((o2 + 0x24u), c.f32(((c.u32((self + 0xCu)) + no2 * 12u) + 0x4u)));
                c.putF((o2 + 0x28u), c.f32(((c.u32((self + 0xCu)) + no2 * 12u) + 0x8u)));
                c.putF((o2 + 0x30u), c.f32((c.u32((self + 0xCu)) + no0 * 12u)));
                c.putF((o2 + 0x34u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x4u)));
                c.putF((o2 + 0x38u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x8u)));
                c.call(0x15EF10u, 0x1328A0u, {I(o2), I(4u), I(color), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
            }
            else
            {
                c.unset(o3, 0x50u);
                t4 = o3;
                t5 = 4;
                for (;;)
                {
                    {
                        c.putQuad(t4, vf0);
                    }
                    t4 += 16u;
                    if (--t5 == -1) break;
                    c.loop();
                }
                c.putF(o3, c.f32((c.u32((self + 0xCu)) + no0 * 12u)));
                c.putF((o3 + 0x4u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x4u)));
                c.putF((o3 + 0x8u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x8u)));
                c.putF((o3 + 0x10u), c.f32((c.u32((self + 0xCu)) + no1 * 12u)));
                c.putF((o3 + 0x14u), c.f32(((c.u32((self + 0xCu)) + no1 * 12u) + 0x4u)));
                c.putF((o3 + 0x18u), c.f32(((c.u32((self + 0xCu)) + no1 * 12u) + 0x8u)));
                c.putF((o3 + 0x20u), c.f32((c.u32((self + 0xCu)) + no2 * 12u)));
                c.putF((o3 + 0x24u), c.f32(((c.u32((self + 0xCu)) + no2 * 12u) + 0x4u)));
                c.putF((o3 + 0x28u), c.f32(((c.u32((self + 0xCu)) + no2 * 12u) + 0x8u)));
                c.putF((o3 + 0x30u), c.f32((c.u32((self + 0xCu)) + no3 * 12u)));
                c.putF((o3 + 0x34u), c.f32(((c.u32((self + 0xCu)) + no3 * 12u) + 0x4u)));
                c.putF((o3 + 0x38u), c.f32(((c.u32((self + 0xCu)) + no3 * 12u) + 0x8u)));
                c.putF((o3 + 0x40u), c.f32((c.u32((self + 0xCu)) + no0 * 12u)));
                c.putF((o3 + 0x44u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x4u)));
                c.putF((o3 + 0x48u), c.f32(((c.u32((self + 0xCu)) + no0 * 12u) + 0x8u)));
                c.call(0x15EF10u, 0x132984u, {I(o3), I(5u), I(color), I8(1u)}); // Draw_Line2__FPC4cVecUiUib
            }
            pList = pList + 2u;
        }
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001329c0.c

// func_001329C0
template <class Env>
bool f1329C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x170u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hit{};
    uint32_t normal{};
    uint32_t out{};
    float drop{};
    float len{};
    float dist{};
    float top{};
    int32_t useOut{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t v_4{};
    float t1{};
    float t2{};
    uint32_t out_2{};
    uint32_t v_5{};
    float len_2{};
    float inv{};
    float t3{};
    uint32_t d{};
    uint32_t s{};
    __m128i g4{};
    uint32_t t5{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v_6{};
    int32_t t6{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t s_{};
    uint32_t d_{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t s__2{};
    uint32_t d__2{};
    int32_t t7{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    hit = static_cast<uint32_t>(c.arg(1));
    normal = static_cast<uint32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    drop = c.argF(0);
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x40u);
    {
        c.putQuad(v_2, vf0);
    }
    v_3 = (sp + 0x50u);
    {
        c.putQuad(v_3, vf0);
    }
    a_ = c.u32((self + 0xF0u));
    b_ = (self + 0x490u);
    c.putQuad((sp + 0x70u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x70u), vf4);
    vf4 = c.quad((sp + 0x70u));
    c.putQuad((sp + 0x60u), vf4);
    c.putF((sp + 0x50u), c.f32((sp + 0x60u)));
    c.putF((sp + 0x58u), c.f32((sp + 0x68u)));
    c.putF((sp + 0x54u), 0.0f);
    v_4 = (sp + 0x50u);
    {
        c.call(0x1F7E28u, 0x132A74u, {I(v_4)}); // capVu0LengthSq
        t2 = c.f0();
        t1 = fsqrt(t2);
        goto end4;
    }
end4:;
    len = t1;
    out_2 = (sp + 0x70u);
    v_5 = (sp + 0x50u);
    {
        c.putQuad(out_2, vf0);
        c.call(0x101E28u, 0x132AA8u, {I(v_5)}); // Tramp_001F7DF8_00101E28
        t3 = c.f0();
        len_2 = t3;
        if (flt(0.0f, len_2))
        {
            inv = (fdiv(1.0f, len_2));
            c.putF(out_2, (fmul(c.f32(v_5), inv)));
            c.putF((out_2 + 0x4u), (fmul(c.f32((v_5 + 0x4u)), inv)));
            c.putF((out_2 + 0x8u), (fmul(c.f32((v_5 + 0x8u)), inv)));
            c.putF((out_2 + 0xCu), c.f32((v_5 + 0xCu)));
        }
    }
    vf4 = c.quad((sp + 0x70u));
    c.putQuad((sp + 0x60u), vf4);
    d = (sp + 0x50u);
    s = (sp + 0x60u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    if (fle(1.5f, len))
    {
        top = (fadd(c.f32((self + 0x494u)), 1.0f));
        dist = 1.5f;
        for (;;)
        {
            {
                vf4 = c.quad((sp + 0x50u));
                c.putQuad((sp + 0x80u), vf4);
                vf4 = c.quad((sp + 0x80u));
                g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(dist)));
                vf5 = hold(_mm_castsi128_ps(g4));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x80u), vf4);
                vf4 = c.quad((sp + 0x80u));
                c.putQuad((sp + 0x70u), vf4);
                t5 = (self + 0x490u);
                vf4 = c.quad(t5);
                c.putQuad((sp + 0x80u), vf4);
                vf4 = c.quad((sp + 0x80u));
                vf5 = c.quad((sp + 0x70u));
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((sp + 0x80u), vf4);
                vf4 = c.quad((sp + 0x80u));
                c.putQuad((sp + 0x60u), vf4);
                d_2 = (sp + 0x30u);
                s_2 = (sp + 0x60u);
                {
                    if (d_2 != s_2)
                    {
                        c.putF(d_2, c.f32(s_2));
                        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                    }
                }
                c.putF((sp + 0x34u), top);
                d_3 = (sp + 0x40u);
                s_3 = (sp + 0x30u);
                {
                    if (d_3 != s_3)
                    {
                        c.putF(d_3, c.f32(s_3));
                        c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                        c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                    }
                }
                c.putF((sp + 0x44u), fsub(c.f32((sp + 0x44u)), drop));
                v_6 = (sp + 0x60u);
                {
                    c.putQuad(v_6, vf0);
                }
                c.put32(sp, 0);
                c.put32((sp + 0x8u), 0x0u);
                c.put32((sp + 0x10u), 0x0u);
                c.put32((sp + 0x18u), 0u);
                c.put32((sp + 0x20u), 0x0u);
                c.put32((sp + 0x28u), 1u);
                c.call(0x12ED60u, 0x132C34u, {I(0x5CAE50u), I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x60u)), I(0x0u), I(2), I(1024), I(0x0u)}, {}, 6); // func_0012ED60
                t6 = static_cast<int32_t>(c.v0());
                if (t6 != 0)
                {
                    top = (fadd(c.f32((sp + 0x64u)), 1.0f));
                }
                dist = fadd(dist, 1.5f);
                if (fle(len, dist))
                {
                    break;
                }
            }
            c.loop();
        }
        d_4 = (sp + 0x40u);
        s_4 = c.u32((self + 0xF0u));
        {
            if (d_4 != s_4)
            {
                c.putF(d_4, c.f32(s_4));
                c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
        s_ = (sp + 0x40u);
        d_ = (sp + 0x30u);
        if (d_ != s_)
        {
            c.putF(d_, c.f32(s_));
            c.putF((d_ + 0x4u), c.f32((s_ + 0x4u)));
            c.putF((d_ + 0x8u), c.f32((s_ + 0x8u)));
        }
        c.putF((sp + 0x34u), top);
        c.putF((sp + 0x44u), fsub(c.f32((sp + 0x44u)), drop));
    }
    else
    {
        d_5 = (sp + 0x40u);
        s_5 = c.u32((self + 0xF0u));
        {
            if (d_5 != s_5)
            {
                c.putF(d_5, c.f32(s_5));
                c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
            }
        }
        s__2 = (sp + 0x40u);
        d__2 = (sp + 0x30u);
        if (d__2 != s__2)
        {
            c.putF(d__2, c.f32(s__2));
            c.putF((d__2 + 0x4u), c.f32((s__2 + 0x4u)));
            c.putF((d__2 + 0x8u), c.f32((s__2 + 0x8u)));
        }
        c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.0f));
        c.putF((sp + 0x44u), fsub(c.f32((sp + 0x44u)), drop));
    }
    useOut = 0;
    if (out != 0x0u)
    {
        useOut = 1;
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x132D4Cu, {I((sp + 0x30u)), I((sp + 0x40u)), I(hit), I(normal), I(2), I(1024), I(out), I(useOut)}, {}, 5); // ChkLine
    t7 = static_cast<int32_t>(c.v0());
    if (t7 != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionScroll.cpp

// ChkCollScrWall
template <class Env>
bool f132DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // move
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // hit
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // pos
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x90u; // back
    [[maybe_unused]] const uint32_t o15 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x40u; // a temporary
    uint32_t obj{};
    float radius{};
    uint32_t pHit{};
    uint32_t noMask{};
    uint32_t ppInfo{};
    uint32_t infoMax{};
    uint32_t pInfoNum{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t result{};
    float height{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t o_2{};
    uint32_t t3{};
    uint32_t t4{};
    float length{};
    float t5{};
    float rate{};
    uint32_t t6{};
    float half{};
    float s{};
    float s_2{};
    uint32_t t7{};
    float s_3{};
    __m128i g8{};
    uint32_t t9{};
    float s_4{};
    float s_5{};
    uint32_t t10{};
    float s_6{};
    __m128i g11{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t t14{};
    float length_2{};
    float t15{};
    float rate_2{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t o_3{};
    uint32_t t21{};
    int32_t t22{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    obj = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    pHit = static_cast<uint32_t>(c.arg(1));
    noMask = static_cast<uint32_t>(c.arg(2));
    ppInfo = static_cast<uint32_t>(c.arg(3));
    infoMax = static_cast<uint32_t>(c.arg(4));
    pInfoNum = static_cast<uint32_t>(c.arg(5));
    flag = c.u32((obj + 0x5A0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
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
    height = 0.8f;
    o = (obj + 0x490u);
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = o0;
    }
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), height));
    o_2 = c.u32((obj + 0xF0u));
    {
        if (o1 != o_2)
        {
            c.putF(o1, c.f32(o_2));
            c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t3 = o1;
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), height));
    {
        {
            c.putQuad(o7, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o7, vf4);
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o2 != o6)
        {
            c.putF(o2, c.f32(o6));
            c.putF((o2 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t4 = o2;
    }
    c.unset(o8, 0x10u);
    {
        {
            c.putQuad(o9, vf0);
        }
        c.call(0x101E28u, 0x132EE4u, {I(o2)}); // magnitude__C4cVec
        t5 = c.f0();
        length = t5;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o9, (fmul(c.f32(o2), rate)));
            c.putF((o9 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
            c.putF((o9 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
            c.putF((o9 + 0xCu), c.f32((o2 + 0xCu)));
        }
        {
            vf4 = c.quad(o9);
            c.putQuad(o8, vf4);
        }
    }
    {
        if (o3 != o8)
        {
            c.putF(o3, c.f32(o8));
            c.putF((o3 + 0x4u), c.f32((o8 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o8 + 0x8u)));
        }
        t6 = o3;
    }
    half = (fmul(radius, 0.5f));
    s = half;
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o11, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o11);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o11, vf4);
            }
            t7 = o11;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(o10, vf4);
        }
    }
    {
        {
            vf4 = c.quad(o0);
            vf5 = c.quad(o10);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o0, vf4);
        }
        t9 = o0;
    }
    s_4 = half;
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o13, vf4);
        }
        s_5 = s_4;
        {
            s_6 = s_5;
            {
                vf4 = c.quad(o13);
                g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                vf5 = hold(_mm_castsi128_ps(g11));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o13, vf4);
            }
            t10 = o13;
        }
        {
            vf4 = c.quad(t10);
            c.putQuad(o12, vf4);
        }
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o12);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t12 = o1;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x133008u, {I(o0), I(o1), I(o4), I(0x0u), I(1u), I(noMask), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
    t13 = static_cast<int32_t>(c.v0());
    if (t13 != 0)
    {
        {
            c.putQuad(o14, vf0);
        }
        {
            {
                c.putQuad(o16, vf0);
            }
            vf4 = c.quad(o0);
            vf5 = c.quad(o4);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o16, vf4);
            {
                vf4 = c.quad(o16);
                c.putQuad(o15, vf4);
            }
        }
        {
            if (o14 != o15)
            {
                c.putF(o14, c.f32(o15));
                c.putF((o14 + 0x4u), c.f32((o15 + 0x4u)));
                c.putF((o14 + 0x8u), c.f32((o15 + 0x8u)));
            }
            t14 = o14;
        }
        c.unset(o17, 0x10u);
        {
            {
                c.putQuad(o18, vf0);
            }
            c.call(0x101E28u, 0x133058u, {I(o14)}); // magnitude__C4cVec
            t15 = c.f0();
            length_2 = t15;
            if (flt(0.0f, length_2))
            {
                rate_2 = (fdiv(1.0f, length_2));
                c.putF(o18, (fmul(c.f32(o14), rate_2)));
                c.putF((o18 + 0x4u), (fmul(c.f32((o14 + 0x4u)), rate_2)));
                c.putF((o18 + 0x8u), (fmul(c.f32((o14 + 0x8u)), rate_2)));
                c.putF((o18 + 0xCu), c.f32((o14 + 0xCu)));
            }
            {
                vf4 = c.quad(o18);
                c.putQuad(o17, vf4);
            }
        }
        {
            if (o14 != o17)
            {
                c.putF(o14, c.f32(o17));
                c.putF((o14 + 0x4u), c.f32((o17 + 0x4u)));
                c.putF((o14 + 0x8u), c.f32((o17 + 0x8u)));
            }
            t16 = o14;
        }
        c.call(0x30A4E8u, 0x1330D4u, {I(o14), I(o14)}, {half}); // sceVu0ScaleVector
        {
            {
                vf4 = c.quad(o4);
                c.putQuad(o20, vf4);
            }
            {
                vf4 = c.quad(o20);
                vf5 = c.quad(o14);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o20, vf4);
                t19 = o20;
            }
            {
                vf4 = c.quad(t19);
                c.putQuad(o19, vf4);
            }
        }
        {
            if (o5 != o19)
            {
                c.putF(o5, c.f32(o19));
                c.putF((o5 + 0x4u), c.f32((o19 + 0x4u)));
                c.putF((o5 + 0x8u), c.f32((o19 + 0x8u)));
            }
            t20 = o5;
        }
    }
    else
    {
        o_3 = c.u32((obj + 0xF0u));
        {
            if (o5 != o_3)
            {
                c.putF(o5, c.f32(o_3));
                c.putF((o5 + 0x4u), c.f32((o_3 + 0x4u)));
                c.putF((o5 + 0x8u), c.f32((o_3 + 0x8u)));
            }
            t21 = o5;
        }
        c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), height));
    }
    c.put32(sp, pInfoNum);
    c.call(0x1321D8u, 0x133170u, {I(0x5CAE50u), I(obj), I(o5), I(pHit), I(1u), I(noMask), I(ppInfo), I(infoMax)}, {radius}, 1); // checkSphere__16cCollisionScrollP4cObjRC4cVecfP4cVecUiUiPP11AK_HIT_INFOUiPUi
    t22 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t22 != 0));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001331b8.c

// cCollisionScroll_SetCollEnableByName
template <class Env>
bool f1331B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t name{};
    int32_t on{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t s{};
    int64_t t1{};
    int64_t packed{};
    int32_t i_2{};
    uint32_t p{};
    uint32_t ly{};
    uint32_t n{};
    int32_t j{};
    int32_t first{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<int64_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((c.u32(self) + 0x20u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            s = ((c.u32((self + 0x4u)) + i * 20u) + 0xCu);
            {
                packed = INT64_C(0);
                i_2 = 0;
                if (static_cast<int32_t>(c.s8(s)) != 0)
                {
                    p = s;
                    for (;;)
                    {
                        {
                            packed = packed | (shl(static_cast<int64_t>(c.s8(p)), (static_cast<uint32_t>((mul(i_2, 8))) & 63u)));
                            i_2 = add(i_2, 1);
                            p = p + 1u;
                            if (i_2 >= 8)
                            {
                                break;
                            }
                        }
                        if (!(static_cast<int32_t>(c.s8(p)) != 0)) break;
                        c.loop();
                    }
                }
                t1 = packed;
                goto end2;
            }
        end2:;
            if (name == t1)
            {
                ly = ((i * 0x14u) + c.u32((self + 0x4u)));
                n = static_cast<uint32_t>(c.u16((ly + 0xAu)));
                j = 0;
                first = static_cast<int32_t>(c.u16((ly + 0x8u)));
                n = n - 1u;
                once2 = 0u;
                for (;;)
                {
                    if (!(n != 0xFFFFFFFFu)) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        if (on != 0)
                        {
                            t2 = (c.u32((self + 0x14u)) + static_cast<uint32_t>((add(first, j))) * 20u);
                            c.put32((t2 + 0x10u), c.u32((t2 + 0x10u)) & 0xFFFFFFFDu);
                        }
                        else
                        {
                            t3 = (c.u32((self + 0x14u)) + static_cast<uint32_t>((add(first, j))) * 20u);
                            c.put32((t3 + 0x10u), c.u32((t3 + 0x10u)) | 2u);
                        }
                    }
                    j = add(j, 1);
                    n = n - 1u;
                }
                goto done;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/cCollisionScroll.c

// cCollisionScroll_SetCollEnable
template <class Env>
bool f1332D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int64_t acc_{};
    int32_t i{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    acc_ = INT64_C(0);
    i = 0;
    if (static_cast<int32_t>(c.s8(a1)) != 0)
    {
        for (;;)
        {
            {
                acc_ = acc_ | (shl(static_cast<int64_t>(c.s8(a1)), (static_cast<uint32_t>((mul(i, 8))) & 63u)));
                i = add(i, 1);
                a1 = a1 + 1u;
                if (i >= 8)
                {
                    break;
                }
            }
            if (!(static_cast<int32_t>(c.s8(a1)) != 0)) break;
            c.loop();
        }
    }
    c.call(0x1331B8u, 0x133324u, {I(a0), I(acc_), I(a2)}); // cCollisionScroll_SetCollEnableByName
done:
    return c.leave();
}

// ---- src/cod/00133330.c

// cCollisionScroll_SetLayerCollEnable
template <class Env>
bool f133330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t kind{};
    int32_t on{};
    uint32_t i{};
    uint32_t e{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint8_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(c.u16((c.u32(self) + 0x28u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            e = ((i * 0x14u) + c.u32((self + 0x14u)));
            p = (static_cast<uint32_t>((shl(static_cast<int32_t>(c.u16((e + 0xCu))), 4))) + c.u32((self + 0x8u)));
            if (static_cast<int32_t>(c.u8((p + 0xDu))) == static_cast<int32_t>(kind))
            {
                if (on != 0)
                {
                    c.put32((e + 0x10u), c.u32((e + 0x10u)) & 0xFFFFFFFDu);
                }
                else
                {
                    c.put32((e + 0x10u), c.u32((e + 0x10u)) | 2u);
                }
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_Field_20_Plus_A1_Shifted3_1333B8
template <class Env>
bool f1333B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<uint16_t>(c.arg(1));
    result = (c.u32((self + 0x20u)) + i * 8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133408.c

// func_00133408
template <class Env>
bool f133408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t amin{};
    uint32_t amax{};
    uint32_t bmin{};
    uint32_t bmax{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    amin = static_cast<uint32_t>(c.arg(1));
    amax = static_cast<uint32_t>(c.arg(2));
    bmin = static_cast<uint32_t>(c.arg(3));
    bmax = static_cast<uint32_t>(c.arg(4));
    if ((flt(c.f32(amax), c.f32(bmin)) || flt(c.f32(bmax), c.f32(amin))))
    {
        result = 0;
        goto done;
    }
    if ((flt(c.f32((amax + 0x8u)), c.f32((bmin + 0x8u))) || flt(c.f32((bmax + 0x8u)), c.f32((amin + 0x8u)))))
    {
        result = 0;
        c.loop();
        goto done;
    }
    if ((flt(c.f32((amax + 0x4u)), c.f32((bmin + 0x4u))) || flt(c.f32((bmax + 0x4u)), c.f32((amin + 0x4u)))))
    {
        result = 0;
        c.loop();
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001334a8.c

// func_001334A8
template <class Env>
bool f1334A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pts{};
    int32_t quad{};
    int32_t color{};
    uint32_t n{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    pts = static_cast<uint32_t>(c.arg(0));
    quad = static_cast<int32_t>(c.arg(1));
    color = static_cast<int32_t>(c.arg(2));
    if (quad == 0)
    {
        c.call(0x30A538u, 0x1334E8u, {I(sp), I(pts)}); // sceVu0CopyVector
        c.call(0x30A538u, 0x1334F8u, {I((sp + 0x10u)), I((pts + 0x10u))}); // sceVu0CopyVector
        c.call(0x30A538u, 0x133504u, {I((sp + 0x20u)), I((pts + 0x20u))}); // sceVu0CopyVector
        n = 3u;
    }
    else
    {
        c.call(0x30A538u, 0x133518u, {I(sp), I(pts)}); // sceVu0CopyVector
        c.call(0x30A538u, 0x133528u, {I((sp + 0x10u)), I((pts + 0x10u))}); // sceVu0CopyVector
        c.call(0x30A538u, 0x133534u, {I((sp + 0x20u)), I((pts + 0x20u))}); // sceVu0CopyVector
        c.call(0x30A538u, 0x133540u, {I((sp + 0x30u)), I((pts + 0x30u))}); // sceVu0CopyVector
        n = 4u;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad((sp + 0x40u), vf0);
            c.call(0x30A2B0u, 0x13356Cu, {I((sp + 0x40u)), I(c.u32(0x5CAFF0u)), I((sp + i * 16u))}); // sceVu0ApplyMatrix
            if (feq(c.f32((sp + 0x4Cu)), 0.0f))
            {
                goto done;
            }
            c.putF((sp + 0x48u), c.f32((sp + 0x4Cu)));
            c.putF((sp + 0x40u), (fdiv(c.f32((sp + 0x40u)), c.f32((sp + 0x4Cu)))));
            c.putF((sp + 0x44u), (fdiv(c.f32((sp + 0x44u)), c.f32((sp + 0x4Cu)))));
            if (flt(c.f32((sp + 0x4Cu)), 0.0f))
            {
                goto done;
            }
            if (flt(c.f32((sp + 0x40u)), 0.0f))
            {
                goto done;
            }
            if (flt(c.f32((sp + 0x44u)), 0.0f))
            {
                goto done;
            }
            if (flt(4096.0f, c.f32((sp + 0x40u))))
            {
                goto done;
            }
            if (flt(4096.0f, c.f32((sp + 0x44u))))
            {
                goto done;
            }
        }
        i = i + 1u;
    }
    if (quad == 0)
    {
        c.call(0x15B4D8u, 0x133624u, {I(sp), I(color), I(0), I(2), I(2)}); // Gp_draw_poly3
    }
    else
    {
        c.call(0x15B880u, 0x133644u, {I(sp), I(color), I(0), I(0x0u), I(2), I(2)}); // Gp_draw_poly4
    }
done:
    return c.leave();
}

// ---- src/cod/00103760.c

// CornerTables_init
template <class Env>
bool f133670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t enable{};
    int32_t cut{};
    uint32_t cube{};
    uint32_t square{};
    enable = static_cast<int32_t>(c.arg(0));
    cut = static_cast<int32_t>(c.arg(1));
    if (((cut == 0xFFFF) && (enable != 0)))
    {
        cube = 0x462F40u;
        square = 0x462F00u;
        c.putF(cube, (-0.5f));
        c.putF((cube + 0x4u), 0.5f);
        c.putF((cube + 0x8u), (-0.5f));
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
        c.putF(square, (-0.5f));
        c.putF((square + 0x4u), 0.5f);
        c.putF((square + 0x8u), 0.0f);
        c.putF((square + 0xCu), 1.0f);
        square = square + 16u;
        c.putF(cube, 0.5f);
        c.putF((cube + 0x4u), 0.5f);
        c.putF((cube + 0x8u), (-0.5f));
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
        c.putF(square, 0.5f);
        c.putF((square + 0x4u), 0.5f);
        c.putF((square + 0x8u), 0.0f);
        c.putF((square + 0xCu), 1.0f);
        square = square + 16u;
        c.putF(cube, 0.5f);
        c.putF((cube + 0x4u), 0.5f);
        c.putF((cube + 0x8u), 0.5f);
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
        c.putF(square, 0.5f);
        c.putF((square + 0x4u), (-0.5f));
        c.putF((square + 0x8u), 0.0f);
        c.putF((square + 0xCu), 1.0f);
        square = square + 16u;
        c.putF(cube, (-0.5f));
        c.putF((cube + 0x4u), 0.5f);
        c.putF((cube + 0x8u), 0.5f);
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
        c.putF(square, (-0.5f));
        c.putF((square + 0x4u), (-0.5f));
        c.putF((square + 0x8u), 0.0f);
        c.putF((square + 0xCu), 1.0f);
        square = square + 16u;
        c.putF(cube, (-0.5f));
        c.putF((cube + 0x4u), (-0.5f));
        c.putF((cube + 0x8u), (-0.5f));
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
        c.putF(cube, 0.5f);
        c.putF((cube + 0x4u), (-0.5f));
        c.putF((cube + 0x8u), (-0.5f));
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
        c.putF(cube, 0.5f);
        c.putF((cube + 0x4u), (-0.5f));
        c.putF((cube + 0x8u), 0.5f);
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
        c.putF(cube, (-0.5f));
        c.putF((cube + 0x4u), (-0.5f));
        c.putF((cube + 0x8u), 0.5f);
        c.putF((cube + 0xCu), 1.0f);
        cube = cube + 16u;
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_a.c

// cCollisionScrollSolid__tf
template <class Env>
bool f1337A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D00u) == 0)
    {
        c.call(0x31EEC8u, 0x1337CCu, {I(0x460D00u), I(0x41D5D0u)}); // func_0031EEC8
    }
    result = 0x460D00u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001337e0.c

// cCollisionScrollSolid__dtor
template <class Env>
bool f1337E0(Env &env, R5900Context *ctx)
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
        c.call(0x30F5A0u, 0x133804u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00133810.c

// cCollisionScrollBoard__tf
template <class Env>
bool f133810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785528u) == 0)
    {
        if (c.s32(0x460D00u) == 0)
        {
            c.call(0x31EEC8u, 0x133858u, {I(0x460D00u), I(0x41D5D0u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x13386Cu, {I(0x785528u), I(0x41D5E8u), I(0x460D00u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785528u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionScrollBox__tf
template <class Env>
bool f133888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785538u) == 0)
    {
        if (c.s32(0x460D00u) == 0)
        {
            c.call(0x31EEC8u, 0x1338D0u, {I(0x460D00u), I(0x41D5D0u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x1338E4u, {I(0x785538u), I(0x41D600u), I(0x460D00u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785538u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133900.c

// GetOrInitSingleton_133900
template <class Env>
bool f133900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D08u) == 0)
    {
        c.call(0x31EEC8u, 0x13392Cu, {I(0x460D08u), I(0x41D618u)}); // func_0031EEC8
    }
    result = 0x460D08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133948.c

// func_00133948
template <class Env>
bool f133948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a1);
    vf5 = c.quad(a2);
    vf6 = PS2_VMIN(vf4, vf5);
    vf7 = PS2_VMAX(vf4, vf5);
    c.putQuad(a1, vf6);
    c.putQuad(a2, vf7);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/00133968.c

// Forward133670_133968
template <class Env>
bool f133968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x133670u, 0x13397Cu, {I(1), I(0xFFFF)}); // CornerTables_init
done:
    return c.leave();
}

// ---- src/cod/00133988.c

// cCollisionSolid
template <class Env>
bool f133988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x8u), 0u);
    c.put32((self + 0x30u), 0x41D808u);
    c.putQuad((self + 0x10u), vf0);
    c.putQuad((self + 0x20u), vf0);
    c.put32((self + 0x4u), 0);
    c.put32(self, 0x0u);
    c.put32((self + 0x8u), c.u32((self + 0x8u)) | 1u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001339c0.c

// cCollisionSolid__dtor
template <class Env>
bool f1339C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x30u), 0x41D808u);
    if ((flags & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1339E4u, {I(self)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00126820.c

// cCollisionSolid_constructSphere
template <class Env>
bool f1339F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t body{};
    uint32_t center{};
    float radius{};
    uint32_t dst{};
    uint32_t d{};
    uint32_t s{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    body = static_cast<uint32_t>(c.arg(1));
    center = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    c.call(0x133988u, 0x133A1Cu, {I(self)}); // cCollisionSolid
    dst = (self + 0x50u);
    c.put32((self + 0x30u), 0x41D7E0u);
    c.put32((self + 0x40u), body);
    c.putQuad((self + 0x50u), vf0);
    c.putQuad((self + 0x60u), vf0);
    c.put32((self + 0x4u), 1);
    d = dst;
    s = center;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((self + 0x70u), radius);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133a80.c

// cCollisionSolidSphere__dtor
template <class Env>
bool f133A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x30u), 0x41D7E0u);
    c.call(0x1339C0u, 0x133A9Cu, {I(self), I(flags)}); // cCollisionSolid__dtor
done:
    return c.leave();
}

// ---- src/cod/00133aa8.c

// cCollisionSolid_updateBounds
template <class Env>
bool f133AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float r{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x30A2B0u, 0x133AC8u, {I((self + 0x60u)), I(c.u32((self + 0x40u))), I((self + 0x50u))}); // sceVu0ApplyMatrix
    r = c.f32((self + 0x70u));
    c.putF((self + 0x10u), (fsub(c.f32((self + 0x60u)), r)));
    c.putF((self + 0x14u), (fsub(c.f32((self + 0x64u)), r)));
    c.putF((self + 0x18u), (fsub(c.f32((self + 0x68u)), r)));
    c.putF((self + 0x20u), (fadd(c.f32((self + 0x60u)), r)));
    c.putF((self + 0x24u), (fadd(c.f32((self + 0x64u)), r)));
    c.putF((self + 0x28u), (fadd(c.f32((self + 0x68u)), r)));
    c.put32((self + 0x8u), static_cast<uint32_t>((static_cast<int32_t>(c.u32((self + 0x8u))) & (-3))));
done:
    return c.leave();
}

// ---- src/cod/0012ce20.c

// Forward15F2A8_133B28
template <class Env>
bool f133B28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x15F2A8u, 0x133B44u, {I((a0 + 0x60u)), I(static_cast<uint32_t>(a1)), I(1), I(1)}, {c.f32((a0 + 0x70u))}); // Circle_line2
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// cCollisionSolidCapsule__dtor
template <class Env>
bool f133B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x30u), 0x41D7B8u);
    c.call(0x1339C0u, 0x133B74u, {I(self), I(flags)}); // cCollisionSolid__dtor
done:
    return c.leave();
}

// ---- src/cod/000000.c

// SetField_8_133B80
template <class Env>
bool f133B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x8u), (c.s32((a0 + 0x8u)) & (-3)));
done:
    return c.leave();
}

// NoOp_133B98
template <class Env>
bool f133B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00133ba0.c

// cCollisionSolidBox__dtor
template <class Env>
bool f133BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x30u), 0x41D790u);
    c.call(0x1339C0u, 0x133BBCu, {I(self), I(flags)}); // cCollisionSolid__dtor
done:
    return c.leave();
}

// ---- ntb/src/cCollisionSolid.cpp

// func_00133BC8
template <class Env>
bool f133BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // world
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // mtx
    uint32_t self{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t t5{};
    uint32_t self_5{};
    uint32_t t6{};
    uint32_t o{};
    uint32_t s{};
    uint32_t self_6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t o_2{};
    uint32_t t9{};
    uint32_t flag{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 vf9 = c.vf(9);
    __m128 vf10 = c.vf(10);
    __m128 vf11 = c.vf(11);
    __m128 vf12 = c.vf(12);
    __m128 vf13 = c.vf(13);
    __m128 vf14 = c.vf(14);
    __m128 vf15 = c.vf(15);
    __m128 acc = c.acc();
    self = static_cast<uint32_t>(c.arg(0));
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((o0 + 0x30u), vf4);
            c.putQuad((o0 + 0x20u), vf5);
            c.putQuad((o0 + 0x10u), vf6);
            c.putQuad(o0, vf7);
        }
    }
    c.putF((o0 + 0x30u), c.f32((self + 0x50u)));
    c.putF((o0 + 0x34u), c.f32((self + 0x54u)));
    c.putF((o0 + 0x38u), c.f32((self + 0x58u)));
    self_2 = c.u32((self + 0x40u));
    {
        vf4 = c.quad(self_2);
        vf5 = c.quad((self_2 + 0x10u));
        vf6 = c.quad((self_2 + 0x20u));
        vf7 = c.quad((self_2 + 0x30u));
        vf8 = c.quad(o0);
        vf9 = c.quad((o0 + 0x10u));
        vf10 = c.quad((o0 + 0x20u));
        vf11 = c.quad((o0 + 0x30u));
        acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(0, 0, 0, 0)));
        acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(1, 1, 1, 1)));
        acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(2, 2, 2, 2)));
        vf12 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(3, 3, 3, 3)));
        acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf9, vf9, _MM_SHUFFLE(0, 0, 0, 0)));
        acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf9, vf9, _MM_SHUFFLE(1, 1, 1, 1)));
        acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf9, vf9, _MM_SHUFFLE(2, 2, 2, 2)));
        vf13 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf9, vf9, _MM_SHUFFLE(3, 3, 3, 3)));
        acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf10, vf10, _MM_SHUFFLE(0, 0, 0, 0)));
        acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf10, vf10, _MM_SHUFFLE(1, 1, 1, 1)));
        acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf10, vf10, _MM_SHUFFLE(2, 2, 2, 2)));
        vf14 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf10, vf10, _MM_SHUFFLE(3, 3, 3, 3)));
        acc = PS2_VMUL(vf4, _mm_shuffle_ps(vf11, vf11, _MM_SHUFFLE(0, 0, 0, 0)));
        acc = PS2_VMADD(acc, vf5, _mm_shuffle_ps(vf11, vf11, _MM_SHUFFLE(1, 1, 1, 1)));
        acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf11, vf11, _MM_SHUFFLE(2, 2, 2, 2)));
        vf15 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf11, vf11, _MM_SHUFFLE(3, 3, 3, 3)));
        c.putQuad(o0, vf12);
        c.putQuad((o0 + 0x10u), vf13);
        c.putQuad((o0 + 0x20u), vf14);
        c.putQuad((o0 + 0x30u), vf15);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x30A2B0u, 0x133CBCu, {I(((self + static_cast<uint32_t>(i) * 16u) + 0xF0u)), I(o0), I(((self + static_cast<uint32_t>(i) * 16u) + 0x70u))}); // sceVu0ApplyMatrix
        }
        i = add(i, 1);
    }
    self_3 = (self + 0x180u);
    self_4 = c.u32((self + 0x40u));
    self_5 = (self + 0x50u);
    c.call(0x30A2B0u, 0x133CD8u, {I(self_3), I(self_4), I(self_5)}); // sceVu0ApplyMatrix
    o = c.u32((self + 0x40u));
    {
        s = o;
        {
            vf4 = c.quad(s);
            vf5 = c.quad((s + 0x10u));
            vf6 = c.quad((s + 0x20u));
            vf7 = c.quad((s + 0x30u));
            c.putQuad(o1, vf4);
            c.putQuad((o1 + 0x10u), vf5);
            c.putQuad((o1 + 0x20u), vf6);
            c.putQuad((o1 + 0x30u), vf7);
        }
    }
    self_6 = (self + 0x190u);
    c.call(0x30A548u, 0x133D08u, {I(self_6), I(o1)}); // sceVu0CopyMatrix
    self_7 = (self + 0x1D0u);
    o_2 = (self + 0x60u);
    {
        if (self_7 != o_2)
        {
            c.putF(self_7, c.f32(o_2));
            c.putF((self_7 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t9 = self_7;
    }
    c.putF((self + 0x10u), (fsub(c.f32((self + 0x180u)), c.f32((self + 0x170u)))));
    c.putF((self + 0x14u), (fsub(c.f32((self + 0x184u)), c.f32((self + 0x170u)))));
    c.putF((self + 0x18u), (fsub(c.f32((self + 0x188u)), c.f32((self + 0x170u)))));
    c.putF((self + 0x20u), (fadd(c.f32((self + 0x180u)), c.f32((self + 0x170u)))));
    c.putF((self + 0x24u), (fadd(c.f32((self + 0x184u)), c.f32((self + 0x170u)))));
    c.putF((self + 0x28u), (fadd(c.f32((self + 0x188u)), c.f32((self + 0x170u)))));
    flag = (self + 0x8u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 1)))));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.setVf(8, vf8);
    c.setVf(9, vf9);
    c.setVf(10, vf10);
    c.setVf(11, vf11);
    c.setVf(12, vf12);
    c.setVf(13, vf13);
    c.setVf(14, vf14);
    c.setVf(15, vf15);
    return c.leave();
}

// ---- src/cod/00133da0.c

// func_00133DA0
template <class Env>
bool f133DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t color{};
    uint32_t v{};
    int32_t i{};
    uint32_t v_2{};
    int32_t t1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t d_9{};
    uint32_t s_9{};
    uint32_t d_10{};
    uint32_t s_10{};
    uint32_t d_11{};
    uint32_t s_11{};
    uint32_t d_12{};
    uint32_t s_12{};
    uint32_t d_13{};
    uint32_t s_13{};
    uint32_t d_14{};
    uint32_t s_14{};
    uint32_t d_15{};
    uint32_t s_15{};
    uint32_t d_16{};
    uint32_t s_16{};
    uint32_t d_17{};
    uint32_t s_17{};
    uint32_t d_18{};
    uint32_t s_18{};
    uint32_t d_19{};
    uint32_t s_19{};
    uint32_t d_20{};
    uint32_t s_20{};
    uint32_t d_21{};
    uint32_t s_21{};
    uint32_t d_22{};
    uint32_t s_22{};
    uint32_t d_23{};
    uint32_t s_23{};
    uint32_t d_24{};
    uint32_t s_24{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    color = static_cast<uint32_t>(c.arg(1));
    v = sp;
    i = 1;
    for (;;)
    {
        {
            v_2 = v;
            {
                c.putQuad(v_2, vf0);
            }
            v = v + 16u;
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    d = sp;
    s = (self + 0xF0u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (sp + 0x10u);
    s_2 = (self + 0x100u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x133E60u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_3 = sp;
    s_3 = (self + 0x100u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    d_4 = (sp + 0x10u);
    s_4 = (self + 0x110u);
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x133EBCu, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_5 = sp;
    s_5 = (self + 0x110u);
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    d_6 = (sp + 0x10u);
    s_6 = (self + 0x120u);
    {
        if (d_6 != s_6)
        {
            c.putF(d_6, c.f32(s_6));
            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x133F18u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_7 = sp;
    s_7 = (self + 0x120u);
    {
        if (d_7 != s_7)
        {
            c.putF(d_7, c.f32(s_7));
            c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
            c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
        }
    }
    d_8 = (sp + 0x10u);
    s_8 = (self + 0xF0u);
    {
        if (d_8 != s_8)
        {
            c.putF(d_8, c.f32(s_8));
            c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
            c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x133F70u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_9 = sp;
    s_9 = (self + 0x130u);
    {
        if (d_9 != s_9)
        {
            c.putF(d_9, c.f32(s_9));
            c.putF((d_9 + 0x4u), c.f32((s_9 + 0x4u)));
            c.putF((d_9 + 0x8u), c.f32((s_9 + 0x8u)));
        }
    }
    d_10 = (sp + 0x10u);
    s_10 = (self + 0x140u);
    {
        if (d_10 != s_10)
        {
            c.putF(d_10, c.f32(s_10));
            c.putF((d_10 + 0x4u), c.f32((s_10 + 0x4u)));
            c.putF((d_10 + 0x8u), c.f32((s_10 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x133FD0u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_11 = sp;
    s_11 = (self + 0x140u);
    {
        if (d_11 != s_11)
        {
            c.putF(d_11, c.f32(s_11));
            c.putF((d_11 + 0x4u), c.f32((s_11 + 0x4u)));
            c.putF((d_11 + 0x8u), c.f32((s_11 + 0x8u)));
        }
    }
    d_12 = (sp + 0x10u);
    s_12 = (self + 0x150u);
    {
        if (d_12 != s_12)
        {
            c.putF(d_12, c.f32(s_12));
            c.putF((d_12 + 0x4u), c.f32((s_12 + 0x4u)));
            c.putF((d_12 + 0x8u), c.f32((s_12 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x13402Cu, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_13 = sp;
    s_13 = (self + 0x150u);
    {
        if (d_13 != s_13)
        {
            c.putF(d_13, c.f32(s_13));
            c.putF((d_13 + 0x4u), c.f32((s_13 + 0x4u)));
            c.putF((d_13 + 0x8u), c.f32((s_13 + 0x8u)));
        }
    }
    d_14 = (sp + 0x10u);
    s_14 = (self + 0x160u);
    {
        if (d_14 != s_14)
        {
            c.putF(d_14, c.f32(s_14));
            c.putF((d_14 + 0x4u), c.f32((s_14 + 0x4u)));
            c.putF((d_14 + 0x8u), c.f32((s_14 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x134088u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_15 = sp;
    s_15 = (self + 0x160u);
    {
        if (d_15 != s_15)
        {
            c.putF(d_15, c.f32(s_15));
            c.putF((d_15 + 0x4u), c.f32((s_15 + 0x4u)));
            c.putF((d_15 + 0x8u), c.f32((s_15 + 0x8u)));
        }
    }
    d_16 = (sp + 0x10u);
    s_16 = (self + 0x130u);
    {
        if (d_16 != s_16)
        {
            c.putF(d_16, c.f32(s_16));
            c.putF((d_16 + 0x4u), c.f32((s_16 + 0x4u)));
            c.putF((d_16 + 0x8u), c.f32((s_16 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x1340E0u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_17 = sp;
    s_17 = (self + 0xF0u);
    {
        if (d_17 != s_17)
        {
            c.putF(d_17, c.f32(s_17));
            c.putF((d_17 + 0x4u), c.f32((s_17 + 0x4u)));
            c.putF((d_17 + 0x8u), c.f32((s_17 + 0x8u)));
        }
    }
    d_18 = (sp + 0x10u);
    s_18 = (self + 0x130u);
    {
        if (d_18 != s_18)
        {
            c.putF(d_18, c.f32(s_18));
            c.putF((d_18 + 0x4u), c.f32((s_18 + 0x4u)));
            c.putF((d_18 + 0x8u), c.f32((s_18 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x134138u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_19 = sp;
    s_19 = (self + 0x100u);
    {
        if (d_19 != s_19)
        {
            c.putF(d_19, c.f32(s_19));
            c.putF((d_19 + 0x4u), c.f32((s_19 + 0x4u)));
            c.putF((d_19 + 0x8u), c.f32((s_19 + 0x8u)));
        }
    }
    d_20 = (sp + 0x10u);
    s_20 = (self + 0x140u);
    {
        if (d_20 != s_20)
        {
            c.putF(d_20, c.f32(s_20));
            c.putF((d_20 + 0x4u), c.f32((s_20 + 0x4u)));
            c.putF((d_20 + 0x8u), c.f32((s_20 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x134190u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_21 = sp;
    s_21 = (self + 0x110u);
    {
        if (d_21 != s_21)
        {
            c.putF(d_21, c.f32(s_21));
            c.putF((d_21 + 0x4u), c.f32((s_21 + 0x4u)));
            c.putF((d_21 + 0x8u), c.f32((s_21 + 0x8u)));
        }
    }
    d_22 = (sp + 0x10u);
    s_22 = (self + 0x150u);
    {
        if (d_22 != s_22)
        {
            c.putF(d_22, c.f32(s_22));
            c.putF((d_22 + 0x4u), c.f32((s_22 + 0x4u)));
            c.putF((d_22 + 0x8u), c.f32((s_22 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x1341E8u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
    d_23 = sp;
    s_23 = (self + 0x120u);
    {
        if (d_23 != s_23)
        {
            c.putF(d_23, c.f32(s_23));
            c.putF((d_23 + 0x4u), c.f32((s_23 + 0x4u)));
            c.putF((d_23 + 0x8u), c.f32((s_23 + 0x8u)));
        }
    }
    d_24 = (sp + 0x10u);
    s_24 = (self + 0x160u);
    {
        if (d_24 != s_24)
        {
            c.putF(d_24, c.f32(s_24));
            c.putF((d_24 + 0x4u), c.f32((s_24 + 0x4u)));
            c.putF((d_24 + 0x8u), c.f32((s_24 + 0x8u)));
        }
    }
    c.call(0x15EF10u, 0x134240u, {I(sp), I(2u), I(color), I(1)}); // Draw_Line2
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// cCollisionSolid__tf
template <class Env>
bool f134270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D10u) == 0)
    {
        c.call(0x31EEC8u, 0x13429Cu, {I(0x460D10u), I(0x41D830u)}); // func_0031EEC8
    }
    result = 0x460D10u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001342b8.c

// cCollisionSolidSphere__tf
template <class Env>
bool f1342B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785548u) == 0)
    {
        if (c.s32(0x460D10u) == 0)
        {
            c.call(0x31EEC8u, 0x134300u, {I(0x460D10u), I(0x41D830u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x134314u, {I(0x785548u), I(0x41D848u), I(0x460D10u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785548u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cCollisionSolidCapsule__tf
template <class Env>
bool f134330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785558u) == 0)
    {
        if (c.s32(0x460D10u) == 0)
        {
            c.call(0x31EEC8u, 0x134378u, {I(0x460D10u), I(0x41D830u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x13438Cu, {I(0x785558u), I(0x41D860u), I(0x460D10u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785558u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionSolidBox__tf
template <class Env>
bool f1343A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785568u) == 0)
    {
        if (c.s32(0x460D10u) == 0)
        {
            c.call(0x31EEC8u, 0x1343F0u, {I(0x460D10u), I(0x41D830u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x134404u, {I(0x785568u), I(0x41D880u), I(0x460D10u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785568u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00134430.c

// func_00134430
template <class Env>
bool f134430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    int32_t priority{};
    float share{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    priority = static_cast<int32_t>(c.arg(2));
    share = c.argF(0);
    c.putQuad((self + 0x20u), vf0);
    c.putQuad((self + 0x30u), vf0);
    c.put32(self, owner);
    c.put32((self + 0x8u), priority);
    c.putF((self + 0xCu), share);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00134458.c

// cCollisionSolidManageUnit__dtor
template <class Env>
bool f134458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.call(0x1344A0u, 0x134474u, {I(self)}); // cCollisionSolidManageUnit_clear
    if ((flags & 1) != 0)
    {
        c.call(0x30F5A0u, 0x134488u, {I(self)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/001344a0.c

// cCollisionSolidManageUnit_clear
template <class Env>
bool f1344A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t next{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x4u)) != 0x0u)
    {
        for (;;)
        {
            {
                node = c.u32((self + 0x4u));
                next = c.u32(node);
                if (node != 0x0u)
                {
                    c.callAt(c.u32((c.u32((node + 0x30u)) + 0xCu)), 0x1344E8u, {I((node + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((node + 0x30u)) + 0x8u)))))), I(3)});
                }
                c.put32((self + 0x4u), next);
                c.put32(0x460D18u, sub(c.s32(0x460D18u), 1));
            }
            if (!(c.u32((self + 0x4u)) != 0x0u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00134520.c

// func_00134520
template <class Env>
bool f134520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t body{};
    uint32_t center{};
    float radius{};
    uint32_t p{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    body = static_cast<uint32_t>(c.arg(1));
    center = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    if (c.u32(self) != 0x0u)
    {
        if (c.u32((self + 0x4u)) != 0x0u)
        {
            q_ = c.u32((self + 0x4u));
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
            c.call(0x30F550u, 0x134590u, {I(0x80u)}); // func_0030F550
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x1339F0u, 0x1345A4u, {I(t1), I(body), I(center)}, {radius}); // cCollisionSolid_constructSphere
            t2 = static_cast<uint32_t>(c.v0());
            p = t2;
            c.put32(q_, p);
        }
        else
        {
            c.call(0x30F550u, 0x1345B4u, {I(0x80u)}); // func_0030F550
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x1339F0u, 0x1345C8u, {I(t3), I(body), I(center)}, {radius}); // cCollisionSolid_constructSphere
            t4 = static_cast<uint32_t>(c.v0());
            p = t4;
            c.put32((self + 0x4u), p);
        }
        if (p != 0x0u)
        {
            c.put32(0x460D18u, (add(c.s32(0x460D18u), 1)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCollisionSolidManageUnit_setActive
template <class Env>
bool f134608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t active{};
    uint32_t solid{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    active = static_cast<int32_t>(c.arg(1));
    solid = c.u32((self + 0x4u));
    if (solid == 0x0u)
    {
        goto done;
    }
    for (;;)
    {
        {
            flags = static_cast<int32_t>(c.u32((solid + 0x8u)));
            if (active == 1)
            {
                flags = (flags | 1);
            }
            else
            {
                flags = (flags & (-2));
            }
            c.put32((solid + 0x8u), static_cast<uint32_t>(flags));
            solid = c.u32(solid);
        }
        if (!(solid != 0x0u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCollisionSolidManageUnit_setPriority
template <class Env>
bool f134648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t priority{};
    self = static_cast<uint32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x8u), priority);
done:
    return c.leave();
}

// ---- src/cod/00134650.c

// func_00134650
template <class Env>
bool f134650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    c.put32(this_, 0);
    p = (this_ + 0x8u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + i * 4u), 0);
        }
        i = i + 1u;
    }
    c.put32((this_ + 0x88u), 0);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00107e40.c

// func_00134690
template <class Env>
bool f134690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0);
    c.put32(0x460D18u, 0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + i * 4u) + 0x8u), 0x0u);
        }
        i = i + 1u;
    }
    c.put32((self + 0x88u), 0u);
done:
    return c.leave();
}

// ---- src/cod/001346c8.c

// func_001346C8
template <class Env>
bool f1346C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    uint32_t unit{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    if (owner == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    unit = c.u32(self);
    once0 = 0u;
    for (;;)
    {
        if (!(unit != 0x0u)) break;
        {
            if (c.u32(unit) == owner)
            {
                break;
            }
        }
        unit = c.u32((unit + 0x10u));
        c.loop();
    }
    result = unit;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001346f8.c

// cCollisionSolidManage_CreateUnit
template <class Env>
bool f1346F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    int32_t priority{};
    float share{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    priority = static_cast<int32_t>(c.arg(2));
    share = c.argF(0);
    if (owner != 0x0u)
    {
        c.call(0x1346C8u, 0x134730u, {I(self), I(owner)}); // func_001346C8
        t1 = static_cast<uint32_t>(c.v0());
        if (t1 == 0x0u)
        {
            if (c.u32(self) != 0x0u)
            {
                q_ = c.u32(self);
                once0 = 0u;
                for (;;)
                {
                    if (!(c.u32((q_ + 0x10u)) != 0x0u)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        q_ = c.u32((q_ + 0x10u));
                    }
                }
                c.call(0x30F550u, 0x134778u, {I(0x40u)}); // func_0030F550
                t2 = static_cast<uint32_t>(c.v0());
                c.call(0x134430u, 0x13478Cu, {I(t2), I(owner), I(priority)}, {share}); // func_00134430
                t3 = static_cast<uint32_t>(c.v0());
                p = t3;
                c.put32((q_ + 0x10u), p);
                if (p != 0x0u)
                {
                    c.put32((self + 0x4u), add(c.s32((self + 0x4u)), 1));
                }
            }
            else
            {
                c.call(0x30F550u, 0x13479Cu, {I(0x40u)}); // func_0030F550
                t4 = static_cast<uint32_t>(c.v0());
                c.call(0x134430u, 0x1347B0u, {I(t4), I(owner), I(priority)}, {share}); // func_00134430
                t5 = static_cast<uint32_t>(c.v0());
                p = t5;
                c.put32(self, p);
                if (p != 0x0u)
                {
                    c.put32((self + 0x4u), add(c.s32((self + 0x4u)), 1));
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001347e8.c

// cCollisionSolidManage_ReleaseUnit
template <class Env>
bool f1347E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    uint32_t node{};
    uint32_t prev{};
    uint32_t head{};
    uint32_t next{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    prev = 0x0u;
    if (owner == 0x0u)
    {
        goto done;
    }
    head = c.u32(self);
    node = head;
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        {
            if (c.u32(node) == owner)
            {
                break;
            }
            prev = node;
            node = c.u32((node + 0x10u));
        }
        c.loop();
    }
    if (node == 0x0u)
    {
        goto done;
    }
    next = c.u32((node + 0x10u));
    if (node != head)
    {
        c.put32((prev + 0x10u), next);
    }
    else
    {
        c.put32(self, next);
    }
    c.call(0x1344A0u, 0x13484Cu, {I(node)}); // cCollisionSolidManageUnit_clear
    if (node != 0x0u)
    {
        c.call(0x134458u, 0x13485Cu, {I(node), I(3)}); // cCollisionSolidManageUnit__dtor
    }
    c.put32((self + 0x4u), (sub(c.s32((self + 0x4u)), 1)));
done:
    return c.leave();
}

// ---- src/cod/00134880.c

// cCollisionSolidManage_CreateSphere
template <class Env>
bool f134880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    uint32_t body{};
    uint32_t center{};
    float radius{};
    uint32_t unit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    body = static_cast<uint32_t>(c.arg(2));
    center = static_cast<uint32_t>(c.arg(3));
    radius = c.argF(0);
    c.call(0x1346C8u, 0x1348A4u, {I(self), I(owner)}); // func_001346C8
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit != 0)
    {
        c.call(0x134520u, 0x1348BCu, {I(unit), I(body), I(center)}, {radius}); // func_00134520
    }
done:
    return c.leave();
}

// ---- edits/1348E8.c

// cCollisionSolidManage_ChkHit
template <class Env>
bool f1348E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t unit{};
    uint32_t other{};
    uint32_t a{};
    uint32_t b{};
    uint32_t i{};
    int32_t ret{};
    int32_t hit{};
    int64_t scr{};
    int64_t noScrColl{};
    int64_t suspended{};
    int32_t t1{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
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
    [[maybe_unused]] uint32_t once1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once2{};
    int64_t active{};
    [[maybe_unused]] uint32_t once3{};
    int64_t oscr{};
    int64_t osuspended{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once4{};
    int64_t bactive{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    scr = static_cast<int64_t>(static_cast<uint32_t>(c.s32((obj + 0x5A0u))));
    noScrColl = ((scr >> 2) & INT64_C(1));
    t1 = km_body_push(c, obj, c.s32(0x7476B0u));
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    ret = 0;
    if (noScrColl != INT64_C(0))
    {
        goto L1_out;
    }
    suspended = ((scr >> 3) & INT64_C(1));
    if (suspended != INT64_C(0))
    {
        goto L1_out;
    }
    ret = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + i * 4u) + 0x8u), 0x0u);
        }
        i = i + 1u;
    }
    c.put32((self + 0x88u), 0u);
    c.call(0x1346C8u, 0x134974u, {I(self), I(obj)}); // func_001346C8
    t2 = static_cast<uint32_t>(c.v0());
    unit = t2;
    if (unit == 0x0u)
    {
        c.loop();
        goto L1_out;
    }
    v = sp;
    x = 1e+04f;
    y = 1e+04f;
    z = 1e+04f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = (-1e+04f);
    y_2 = (-1e+04f);
    z_2 = (-1e+04f);
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    b = c.u32((unit + 0x4u));
    once1 = 0u;
    for (;;)
    {
        if (!(b != 0x0u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.callAt(c.u32((c.u32((b + 0x30u)) + 0x1Cu)), 0x1349E8u, {I((b + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((b + 0x30u)) + 0x18u))))))});
            if (flt(c.f32((b + 0x10u)), c.f32(sp)))
            {
                c.putF(sp, c.f32((b + 0x10u)));
            }
            if (flt(c.f32((b + 0x14u)), c.f32((sp + 0x4u))))
            {
                c.putF((sp + 0x4u), c.f32((b + 0x14u)));
            }
            if (flt(c.f32((b + 0x18u)), c.f32((sp + 0x8u))))
            {
                c.putF((sp + 0x8u), c.f32((b + 0x18u)));
            }
            if (flt(c.f32((sp + 0x10u)), c.f32((b + 0x20u))))
            {
                c.putF((sp + 0x10u), c.f32((b + 0x20u)));
            }
            if (flt(c.f32((sp + 0x14u)), c.f32((b + 0x24u))))
            {
                c.putF((sp + 0x14u), c.f32((b + 0x24u)));
            }
            if (flt(c.f32((sp + 0x18u)), c.f32((b + 0x28u))))
            {
                c.putF((sp + 0x18u), c.f32((b + 0x28u)));
            }
        }
        b = c.u32(b);
    }
    d = (unit + 0x20u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (unit + 0x30u);
    s_2 = (sp + 0x10u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    a = c.u32((unit + 0x4u));
    once2 = 0u;
    for (;;)
    {
        if (!(a != 0x0u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            active = static_cast<int64_t>(c.u32((a + 0x8u)));
            if ((active & INT64_C(1)) == INT64_C(0))
            {
                goto cont8;
            }
            other = c.u32(self);
            once3 = 0u;
            for (;;)
            {
                if (!(other != 0x0u)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (unit == other)
                    {
                        goto cont9;
                    }
                    oscr = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32(other) + 0x5A0u))));
                    osuspended = ((oscr >> 3) & INT64_C(1));
                    if (osuspended != INT64_C(0))
                    {
                        goto cont9;
                    }
                    c.call(0x135250u, 0x134B20u, {I(self), I((unit + 0x20u)), I((unit + 0x30u)), I((other + 0x20u)), I((other + 0x30u))}); // func_00135250
                    t3 = static_cast<int32_t>(c.v0());
                    if (t3 == 0)
                    {
                        goto cont9;
                    }
                    b = c.u32((other + 0x4u));
                    once4 = 0u;
                    for (;;)
                    {
                        if (!(b != 0x0u)) break;
                        if (once4 != 0u) c.loop();
                        once4 = 1u;
                        {
                            bactive = static_cast<int64_t>(c.u32((b + 0x8u)));
                            if ((bactive & INT64_C(1)) == INT64_C(0))
                            {
                                goto cont10;
                            }
                            hit = 0;
                            if (c.s32((a + 0x4u)) == 1)
                            {
                                if (c.s32((b + 0x4u)) == 1)
                                {
                                    c.call(0x134CB0u, 0x134B78u, {I(self), I(unit), I(a), I(other), I(b)}); // cCollisionSolidManage_pushSphereSphere
                                    t4 = static_cast<int32_t>(c.v0());
                                    if (t4 != 0)
                                    {
                                        hit = 1;
                                    }
                                }
                                else
                                {
                                    if (c.s32((b + 0x4u)) == 3)
                                    {
                                        c.call(0x134E18u, 0x134B9Cu, {I(self), I(unit), I(a), I(other), I(b), I(0)}); // func_00134E18
                                        t5 = static_cast<int32_t>(c.v0());
                                        if (t5 != 0)
                                        {
                                            hit = 1;
                                        }
                                    }
                                }
                            }
                            else
                            {
                                if (c.s32((a + 0x4u)) == 3)
                                {
                                    if (c.s32((b + 0x4u)) == 1)
                                    {
                                        c.call(0x134E18u, 0x134BD0u, {I(self), I(other), I(b), I(unit), I(a), I(1)}); // func_00134E18
                                        t6 = static_cast<int32_t>(c.v0());
                                        if (t6 != 0)
                                        {
                                            hit = 1;
                                        }
                                    }
                                    else
                                    {
                                        if (c.s32((b + 0x4u)) == 3)
                                        {
                                            c.call(0x135040u, 0x134BF4u, {I(self), I(unit), I(a), I(other), I(b)}); // cCollisionSolidManage_pushBoxBox
                                            t7 = static_cast<int32_t>(c.v0());
                                            if (t7 != 0)
                                            {
                                                hit = 1;
                                            }
                                        }
                                    }
                                }
                            }
                            if (hit == 0)
                            {
                                goto cont10;
                            }
                            if (((c.u32(other) != 0x0u) && (c.u32((self + 0x88u)) < 0x20u)))
                            {
                                c.put32(((self + c.u32((self + 0x88u)) * 4u) + 0x8u), c.u32(other));
                                c.put32((self + 0x88u), c.u32((self + 0x88u)) + 1u);
                            }
                            ret = 1;
                            c.put32((a + 0x8u), c.u32((a + 0x8u)) | 2u);
                            c.put32((b + 0x8u), c.u32((b + 0x8u)) | 2u);
                        }
                        cont10:;
                        b = c.u32(b);
                    }
                }
                cont9:;
                other = c.u32((other + 0x10u));
            }
        }
        cont8:;
        a = c.u32(a);
    }
    L1_out:;
    km_body_push_done(c);
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00134cb0.c

// cCollisionSolidManage_pushSphereSphere
template <class Env>
bool f134CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ua{};
    uint32_t a{};
    uint32_t ub{};
    uint32_t b{};
    uint32_t q_{};
    float dx{};
    float dz{};
    float reach{};
    float distSq{};
    float dist{};
    float depth{};
    float keep{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    float t3{};
    uint32_t t4{};
    uint32_t t5{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    ua = static_cast<uint32_t>(c.arg(1));
    a = static_cast<uint32_t>(c.arg(2));
    ub = static_cast<uint32_t>(c.arg(3));
    b = static_cast<uint32_t>(c.arg(4));
    t1 = (a + 0x60u);
    vf4 = c.quad(t1);
    c.putQuad(sp, vf4);
    t2 = (b + 0x60u);
    vf4 = c.quad(t2);
    c.putQuad((sp + 0x10u), vf4);
    q_ = (sp + 0x10u);
    dx = (fsub(c.f32((sp + 0x10u)), c.f32(sp)));
    dz = (fsub(c.f32((q_ + 0x8u)), c.f32((sp + 0x8u))));
    reach = (fadd(c.f32((a + 0x70u)), c.f32((b + 0x70u))));
    distSq = (fadd((fmul(dx, dx)), (fmul(dz, dz))));
    if (flt((fmul(reach, reach)), distSq))
    {
        result = 0;
        goto done;
    }
    t3 = fsqrt(distSq);
    dist = t3;
    depth = (fsub(reach, dist));
    if (c.s32((ua + 0x8u)) == 0)
    {
        result = 1;
        goto done;
    }
    if (c.s32((ua + 0x8u)) == c.s32((ub + 0x8u)))
    {
        keep = c.f32((ub + 0xCu));
    }
    else
    {
        if (c.s32((ub + 0x8u)) < c.s32((ua + 0x8u)))
        {
            keep = 1.0f;
        }
        else
        {
            keep = 0.0f;
        }
    }
    c.call(0x30A4B8u, 0x134D90u, {I((sp + 0x20u)), I(sp), I((sp + 0x10u))}); // sceVu0SubVector
    c.call(0x30A370u, 0x134D9Cu, {I((sp + 0x20u)), I((sp + 0x20u))}); // sceVu0Normalize
    c.call(0x30A4E8u, 0x134DACu, {I((sp + 0x20u)), I((sp + 0x20u))}, {depth}); // sceVu0ScaleVector
    t4 = c.u32((c.u32(ua) + 0xF0u));
    c.putF(t4, fadd(c.f32(t4), (fsub(c.f32((sp + 0x20u)), (fmul(c.f32((sp + 0x20u)), (fsub(1.0f, keep))))))));
    t5 = c.u32((c.u32(ua) + 0xF0u));
    c.putF((t5 + 0x8u), fadd(c.f32((t5 + 0x8u)), (fsub(c.f32((sp + 0x28u)), (fmul(c.f32((sp + 0x28u)), (fsub(1.0f, keep))))))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00134e18.c

// func_00134E18
template <class Env>
bool f134E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ua{};
    uint32_t a{};
    uint32_t ub{};
    uint32_t b{};
    int32_t swapped{};
    uint32_t box{};
    uint32_t q_{};
    float dx{};
    float dz{};
    float dist{};
    float depth{};
    float keep{};
    uint32_t t1{};
    float t2{};
    float t3{};
    int32_t result{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    ua = static_cast<uint32_t>(c.arg(1));
    a = static_cast<uint32_t>(c.arg(2));
    ub = static_cast<uint32_t>(c.arg(3));
    b = static_cast<uint32_t>(c.arg(4));
    swapped = static_cast<int32_t>(c.arg(5));
    t1 = (a + 0x60u);
    vf4 = c.quad(t1);
    c.putQuad(sp, vf4);
    box = (b + 0x180u);
    c.putQuad((sp + 0x10u), vf0);
    q_ = (sp + 0x10u);
    c.call(0x137670u, 0x134E74u, {I(sp), I(box), I(q_)}); // func_00137670
    dx = (fsub(c.f32(sp), c.f32((sp + 0x10u))));
    dz = (fsub(c.f32((sp + 0x8u)), c.f32((q_ + 0x8u))));
    t3 = (fadd((fmul(dx, dx)), (fmul(dz, dz))));
    t2 = fsqrt(t3);
    dist = t2;
    if (flt(c.f32((a + 0x70u)), dist))
    {
        result = 0;
        goto done;
    }
    if (swapped == 0)
    {
        if (c.s32((ua + 0x8u)) == 0)
        {
            result = 1;
            goto done;
        }
        depth = (fsub(c.f32((a + 0x70u)), dist));
        if (c.s32((ua + 0x8u)) == c.s32((ub + 0x8u)))
        {
            keep = c.f32((ub + 0xCu));
        }
        else
        {
            if (c.s32((ub + 0x8u)) < c.s32((ua + 0x8u)))
            {
                keep = 1.0f;
            }
            else
            {
                keep = 0.0f;
            }
        }
        c.call(0x30A4B8u, 0x134F14u, {I((sp + 0x20u)), I(sp), I((sp + 0x10u))}); // sceVu0SubVector
        c.call(0x30A370u, 0x134F20u, {I((sp + 0x20u)), I((sp + 0x20u))}); // sceVu0Normalize
        c.call(0x30A4E8u, 0x134F30u, {I((sp + 0x20u)), I((sp + 0x20u))}, {depth}); // sceVu0ScaleVector
        t4 = c.u32((c.u32(ua) + 0xF0u));
        c.putF(t4, fadd(c.f32(t4), (fsub(c.f32((sp + 0x20u)), (fmul(c.f32((sp + 0x20u)), (fsub(1.0f, keep))))))));
        t5 = c.u32((c.u32(ua) + 0xF0u));
        c.putF((t5 + 0x8u), fadd(c.f32((t5 + 0x8u)), (fsub(c.f32((sp + 0x28u)), (fmul(c.f32((sp + 0x28u)), (fsub(1.0f, keep))))))));
    }
    else
    {
        if (c.s32((ub + 0x8u)) == 0)
        {
            result = 1;
            goto done;
        }
        depth = (fsub(c.f32((a + 0x70u)), dist));
        if (c.s32((ua + 0x8u)) == c.s32((ub + 0x8u)))
        {
            keep = c.f32((ua + 0xCu));
        }
        else
        {
            if (c.s32((ua + 0x8u)) < c.s32((ub + 0x8u)))
            {
                keep = 1.0f;
            }
            else
            {
                keep = 0.0f;
            }
        }
        c.call(0x30A4B8u, 0x134FACu, {I((sp + 0x20u)), I((sp + 0x10u)), I(sp)}); // sceVu0SubVector
        c.call(0x30A370u, 0x134FB8u, {I((sp + 0x20u)), I((sp + 0x20u))}); // sceVu0Normalize
        c.call(0x30A4E8u, 0x134FC8u, {I((sp + 0x20u)), I((sp + 0x20u))}, {depth}); // sceVu0ScaleVector
        t6 = c.u32((c.u32(ub) + 0xF0u));
        c.putF(t6, fadd(c.f32(t6), (fsub(c.f32((sp + 0x20u)), (fmul(c.f32((sp + 0x20u)), (fsub(1.0f, keep))))))));
        t7 = c.u32((c.u32(ub) + 0xF0u));
        c.putF((t7 + 0x8u), fadd(c.f32((t7 + 0x8u)), (fsub(c.f32((sp + 0x28u)), (fmul(c.f32((sp + 0x28u)), (fsub(1.0f, keep))))))));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00135040.c

// cCollisionSolidManage_pushBoxBox
template <class Env>
bool f135040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ua{};
    uint32_t a{};
    uint32_t ub{};
    uint32_t b{};
    uint32_t pa{};
    uint32_t pb{};
    float dx{};
    float dy{};
    float dz{};
    float dist{};
    float depth{};
    float keep{};
    int32_t t1{};
    int32_t result{};
    float t2{};
    float t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    ua = static_cast<uint32_t>(c.arg(1));
    a = static_cast<uint32_t>(c.arg(2));
    ub = static_cast<uint32_t>(c.arg(3));
    b = static_cast<uint32_t>(c.arg(4));
    pa = (a + 0x180u);
    pb = (b + 0x180u);
    c.call(0x136A88u, 0x135090u, {I(pa), I(pb), I((sp + 0x10u))}); // func_00136A88
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    dx = (fsub(c.f32(pb), c.f32(pa)));
    dy = (fsub(c.f32((pb + 0x4u)), c.f32((pa + 0x4u))));
    dz = (fsub(c.f32((pb + 0x8u)), c.f32((pa + 0x8u))));
    t3 = (fadd((fadd((fmul(dx, dx)), (fmul(dy, dy)))), (fmul(dz, dz))));
    t2 = fsqrt(t3);
    dist = t2;
    depth = (fsub(c.f32((sp + 0x10u)), dist));
    if (fle(depth, 0.0f))
    {
        result = 0;
        goto done;
    }
    if (c.s32((ua + 0x8u)) == 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x30A4B8u, 0x135118u, {I(sp), I(pa), I(pb)}); // sceVu0SubVector
    c.call(0x30A370u, 0x135124u, {I(sp), I(sp)}); // sceVu0Normalize
    c.call(0x30A4E8u, 0x135134u, {I(sp), I(sp)}, {depth}); // sceVu0ScaleVector
    if (c.s32((ua + 0x8u)) == c.s32((ub + 0x8u)))
    {
        keep = c.f32((ub + 0xCu));
    }
    else
    {
        if (c.s32((ub + 0x8u)) < c.s32((ua + 0x8u)))
        {
            keep = 1.0f;
        }
        else
        {
            keep = 0.0f;
        }
    }
    t4 = c.u32((c.u32(ua) + 0xF0u));
    c.putF(t4, fadd(c.f32(t4), (fsub(c.f32(sp), (fmul(c.f32(sp), (fsub(1.0f, keep))))))));
    t5 = c.u32((c.u32(ua) + 0xF0u));
    c.putF((t5 + 0x8u), fadd(c.f32((t5 + 0x8u)), (fsub(c.f32((sp + 0x8u)), (fmul(c.f32((sp + 0x8u)), (fsub(1.0f, keep))))))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/ccollisionsolidmanage_setpriority.c

// cCollisionSolidManage_SetPriority
template <class Env>
bool f135210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    int32_t priority{};
    uint32_t unit{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    priority = static_cast<int32_t>(c.arg(2));
    c.call(0x1346C8u, 0x135224u, {I(self), I(owner)}); // func_001346C8
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    if (unit != 0)
    {
        c.call(0x134648u, 0x135234u, {I(unit), I(priority)}); // cCollisionSolidManageUnit_setPriority
    }
done:
    return c.leave();
}

// ---- src/cod/00133408.c

// func_00135250
template <class Env>
bool f135250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t amin{};
    uint32_t amax{};
    uint32_t bmin{};
    uint32_t bmax{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    amin = static_cast<uint32_t>(c.arg(1));
    amax = static_cast<uint32_t>(c.arg(2));
    bmin = static_cast<uint32_t>(c.arg(3));
    bmax = static_cast<uint32_t>(c.arg(4));
    if ((flt(c.f32(amax), c.f32(bmin)) || flt(c.f32(bmax), c.f32(amin))))
    {
        result = 0;
        goto done;
    }
    if ((flt(c.f32((amax + 0x8u)), c.f32((bmin + 0x8u))) || flt(c.f32((bmax + 0x8u)), c.f32((amin + 0x8u)))))
    {
        result = 0;
        c.loop();
        goto done;
    }
    if ((flt(c.f32((amax + 0x4u)), c.f32((bmin + 0x4u))) || flt(c.f32((bmax + 0x4u)), c.f32((amin + 0x4u)))))
    {
        result = 0;
        c.loop();
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1352F0
template <class Env>
bool f1352F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001352f8.c

// func_001352F8
template <class Env>
bool f1352F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x134650u, 0x13531Cu, {I(0x462FC0u)}); // func_00134650
    }
done:
    return c.leave();
}

// Forward1352F8_135328
template <class Env>
bool f135328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1352F8u, 0x13533Cu, {I(1), I(0xFFFF)}); // func_001352F8
done:
    return c.leave();
}

// ---- src/cod/00135b18.c

// SphereTriangle
template <class Env>
bool f135B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t center{};
    float radius{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t hit{};
    uint32_t tmp{};
    float da{};
    float db{};
    float dc{};
    float m{};
    float rr{};
    __m128i g1{};
    uint32_t a_2{};
    uint32_t b_2{};
    float t2{};
    uint32_t a_3{};
    uint32_t b_3{};
    float t3{};
    uint32_t a_4{};
    uint32_t b_4{};
    float t4{};
    float a_5{};
    float b_5{};
    float t5{};
    float a_6{};
    float b_6{};
    float t6{};
    uint32_t a_7{};
    uint32_t b_7{};
    float t7{};
    float t8{};
    int32_t result{};
    uint32_t a_8{};
    uint32_t b_8{};
    float t9{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    center = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint32_t>(c.arg(3));
    hit = static_cast<uint32_t>(c.arg(4));
    c.putQuad(sp, vf0);
    tmp = (sp + 0x40u);
    vf4 = c.quad(a);
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad(b);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad(c_);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad((sp + 0x20u));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.33333334f)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0x10u), vf4);
    a_2 = (sp + 0x10u);
    b_2 = a;
    {
        t2 = (fadd((fadd((fmul((fsub(c.f32(a_2), c.f32(b_2))), (fsub(c.f32(a_2), c.f32(b_2))))), (fmul((fsub(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x4u)))), (fsub(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x4u)))))))), (fmul((fsub(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x8u)))), (fsub(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x8u))))))));
        goto end1;
    }
end1:;
    da = t2;
    a_3 = (sp + 0x10u);
    b_3 = b;
    {
        t3 = (fadd((fadd((fmul((fsub(c.f32(a_3), c.f32(b_3))), (fsub(c.f32(a_3), c.f32(b_3))))), (fmul((fsub(c.f32((a_3 + 0x4u)), c.f32((b_3 + 0x4u)))), (fsub(c.f32((a_3 + 0x4u)), c.f32((b_3 + 0x4u)))))))), (fmul((fsub(c.f32((a_3 + 0x8u)), c.f32((b_3 + 0x8u)))), (fsub(c.f32((a_3 + 0x8u)), c.f32((b_3 + 0x8u))))))));
        goto end2;
    }
end2:;
    db = t3;
    a_4 = (sp + 0x10u);
    b_4 = c_;
    {
        t4 = (fadd((fadd((fmul((fsub(c.f32(a_4), c.f32(b_4))), (fsub(c.f32(a_4), c.f32(b_4))))), (fmul((fsub(c.f32((a_4 + 0x4u)), c.f32((b_4 + 0x4u)))), (fsub(c.f32((a_4 + 0x4u)), c.f32((b_4 + 0x4u)))))))), (fmul((fsub(c.f32((a_4 + 0x8u)), c.f32((b_4 + 0x8u)))), (fsub(c.f32((a_4 + 0x8u)), c.f32((b_4 + 0x8u))))))));
        goto end3;
    }
end3:;
    dc = t4;
    a_5 = db;
    b_5 = da;
    {
        t5 = (flt(a_5, b_5) ? b_5 : a_5);
        goto end4;
    }
end4:;
    m = t5;
    a_6 = m;
    b_6 = dc;
    {
        t6 = (flt(a_6, b_6) ? b_6 : a_6);
        goto end5;
    }
end5:;
    m = t6;
    rr = (fmul(radius, radius));
    t8 = (fadd(m, rr));
    a_7 = center;
    b_7 = (sp + 0x10u);
    {
        t7 = (fadd((fadd((fmul((fsub(c.f32(a_7), c.f32(b_7))), (fsub(c.f32(a_7), c.f32(b_7))))), (fmul((fsub(c.f32((a_7 + 0x4u)), c.f32((b_7 + 0x4u)))), (fsub(c.f32((a_7 + 0x4u)), c.f32((b_7 + 0x4u)))))))), (fmul((fsub(c.f32((a_7 + 0x8u)), c.f32((b_7 + 0x8u)))), (fsub(c.f32((a_7 + 0x8u)), c.f32((b_7 + 0x8u))))))));
        goto end6;
    }
end6:;
    if (flt(t8, t7))
    {
        result = 0;
        goto done;
    }
    c.call(0x135348u, 0x135CD0u, {I(sp), I(center), I(a), I(b), I(c_)}); // func_00135348
    a_8 = center;
    b_8 = sp;
    {
        t9 = (fadd((fadd((fmul((fsub(c.f32(a_8), c.f32(b_8))), (fsub(c.f32(a_8), c.f32(b_8))))), (fmul((fsub(c.f32((a_8 + 0x4u)), c.f32((b_8 + 0x4u)))), (fsub(c.f32((a_8 + 0x4u)), c.f32((b_8 + 0x4u)))))))), (fmul((fsub(c.f32((a_8 + 0x8u)), c.f32((b_8 + 0x8u)))), (fsub(c.f32((a_8 + 0x8u)), c.f32((b_8 + 0x8u))))))));
        goto end7;
    }
end7:;
    if (fle(t9, rr))
    {
        if (hit != 0x0u)
        {
            d = hit;
            s = sp;
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        result = 1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00135d50.c

// SphereSquare
template <class Env>
bool f135D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t center{};
    float radius{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    uint32_t d{};
    uint32_t hit{};
    float d1{};
    float d2{};
    uint32_t a_2{};
    uint32_t b_2{};
    float t1{};
    uint32_t a_3{};
    uint32_t b_3{};
    float t2{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t s_2{};
    int32_t result{};
    uint32_t d_4{};
    uint32_t s_3{};
    __m128 vf0 = c.vf(0);
    center = static_cast<uint32_t>(c.arg(0));
    radius = c.argF(0);
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c_ = static_cast<uint32_t>(c.arg(3));
    d = static_cast<uint32_t>(c.arg(4));
    hit = static_cast<uint32_t>(c.arg(5));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x135348u, 0x135DACu, {I(sp), I(center), I(a), I(b), I(d)}); // func_00135348
    c.call(0x135348u, 0x135DC4u, {I((sp + 0x10u)), I(center), I(b), I(c_), I(d)}); // func_00135348
    a_2 = center;
    b_2 = sp;
    {
        t1 = (fadd((fadd((fmul((fsub(c.f32(a_2), c.f32(b_2))), (fsub(c.f32(a_2), c.f32(b_2))))), (fmul((fsub(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x4u)))), (fsub(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x4u)))))))), (fmul((fsub(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x8u)))), (fsub(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x8u))))))));
        goto end1;
    }
end1:;
    d1 = t1;
    a_3 = center;
    b_3 = (sp + 0x10u);
    {
        t2 = (fadd((fadd((fmul((fsub(c.f32(a_3), c.f32(b_3))), (fsub(c.f32(a_3), c.f32(b_3))))), (fmul((fsub(c.f32((a_3 + 0x4u)), c.f32((b_3 + 0x4u)))), (fsub(c.f32((a_3 + 0x4u)), c.f32((b_3 + 0x4u)))))))), (fmul((fsub(c.f32((a_3 + 0x8u)), c.f32((b_3 + 0x8u)))), (fsub(c.f32((a_3 + 0x8u)), c.f32((b_3 + 0x8u))))))));
        goto end2;
    }
end2:;
    d2 = t2;
    if (fle(d1, d2))
    {
        d_2 = (sp + 0x20u);
        s = sp;
        {
            if (d_2 != s)
            {
                c.putF(d_2, c.f32(s));
                c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    else
    {
        d_3 = (sp + 0x20u);
        s_2 = (sp + 0x10u);
        {
            if (d_3 != s_2)
            {
                c.putF(d_3, c.f32(s_2));
                c.putF((d_3 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        d1 = d2;
    }
    if (!fle(d1, (fmul(radius, radius))))
    {
        result = 0;
        goto done;
    }
    if (hit != 0x0u)
    {
        d_4 = hit;
        s_3 = (sp + 0x20u);
        {
            if (d_4 != s_3)
            {
                c.putF(d_4, c.f32(s_3));
                c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00135ec8.c

// func_00135EC8
template <class Env>
bool f135EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t a4{};
    uint32_t s3{};
    uint32_t s2{};
    uint32_t p{};
    float t{};
    float d{};
    float t1{};
    float t2{};
    float t3{};
    uint32_t q_{};
    uint32_t r{};
    __m128i g4{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    a4 = static_cast<uint32_t>(c.arg(4));
    s3 = a0;
    s2 = a4;
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a1);
    vf5 = c.quad(s3);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    p = (sp + 0x10u);
    vf4 = c.quad(p);
    c.putQuad(sp, vf4);
    c.putQuad((sp + 0x10u), vf0);
    c.call(0x30A370u, 0x135F20u, {I(p), I(a2)}); // sceVu0Normalize
    c.call(0x30A348u, 0x135F2Cu, {I(p), I(a3)}); // sceVu0InnerProduct
    t1 = c.f0();
    t = t1;
    c.call(0x30A348u, 0x135F3Cu, {I(p), I(s3)}); // sceVu0InnerProduct
    t2 = c.f0();
    t = (fsub(t, t2));
    c.call(0x30A348u, 0x135F4Cu, {I(p), I(sp)}); // sceVu0InnerProduct
    t3 = c.f0();
    d = t3;
    if (!feq(d, 0.0f))
    {
        t = (fdiv(t, d));
        if (fle(0.0f, t))
        {
            if (fle(t, 1.0f))
            {
                if (s2 != 0x0u)
                {
                    q_ = (sp + 0x40u);
                    vf4 = c.quad(sp);
                    c.putQuad((sp + 0x40u), vf4);
                    vf4 = c.quad((sp + 0x40u));
                    g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t)));
                    vf5 = hold(_mm_castsi128_ps(g4));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad((sp + 0x40u), vf4);
                    vf4 = c.quad(q_);
                    c.putQuad((sp + 0x30u), vf4);
                    r = (sp + 0x30u);
                    vf4 = c.quad(s3);
                    c.putQuad((sp + 0x40u), vf4);
                    vf4 = c.quad((sp + 0x40u));
                    vf5 = c.quad(r);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((sp + 0x40u), vf4);
                    vf4 = c.quad(q_);
                    c.putQuad((sp + 0x20u), vf4);
                    if (s2 != (sp + 0x20u))
                    {
                        c.putF(s2, c.f32((sp + 0x20u)));
                        c.putF((s2 + 0x4u), c.f32((sp + 0x24u)));
                        c.putF((s2 + 0x8u), c.f32((sp + 0x28u)));
                    }
                }
                result = 1;
                goto done;
            }
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00136030.c

// func_00136030
template <class Env>
bool f136030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tri{};
    uint32_t pt{};
    float d{};
    float mag{};
    uint32_t s_{};
    uint32_t t1{};
    uint32_t s__2{};
    uint32_t t2{};
    uint32_t s__3{};
    uint32_t v{};
    uint32_t v_2{};
    float t3{};
    uint32_t v_3{};
    float t4{};
    int32_t result{};
    float t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    tri = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(tri);
    vf5 = c.quad(pt);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    s_ = (sp + 0x10u);
    vf4 = c.quad(s_);
    c.putQuad(sp, vf4);
    t1 = (tri + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(pt);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x20u), vf4);
    s__2 = (sp + 0x20u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x10u), vf4);
    t2 = (tri + 0x20u);
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(t2);
    vf5 = c.quad(pt);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    s__3 = (sp + 0x30u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x30A370u, 0x1360C0u, {I(sp), I(sp)}); // sceVu0Normalize
    c.call(0x30A370u, 0x1360CCu, {I((sp + 0x10u)), I((sp + 0x10u))}); // sceVu0Normalize
    c.call(0x30A370u, 0x1360D8u, {I((sp + 0x20u)), I((sp + 0x20u))}); // sceVu0Normalize
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x40u);
    {
        c.putQuad(v_2, vf0);
    }
    c.call(0x30A328u, 0x1360F4u, {I((sp + 0x30u)), I((sp + 0x10u)), I((sp + 0x20u))}); // sceVu0OuterProduct
    c.call(0x30A328u, 0x136108u, {I((sp + 0x40u)), I((sp + 0x20u)), I(sp)}); // sceVu0OuterProduct
    c.call(0x30A348u, 0x136114u, {I((sp + 0x30u)), I((sp + 0x40u))}); // sceVu0InnerProduct
    t3 = c.f0();
    d = t3;
    if (!flt(d, 0.0f))
    {
        v_3 = (sp + 0x50u);
        {
            c.putQuad(v_3, vf0);
        }
        c.call(0x30A328u, 0x13613Cu, {I((sp + 0x50u)), I(sp), I((sp + 0x10u))}); // sceVu0OuterProduct
        c.call(0x30A348u, 0x136148u, {I((sp + 0x30u)), I((sp + 0x50u))}); // sceVu0InnerProduct
        t4 = c.f0();
        d = t4;
        if (!flt(d, 0.0f))
        {
            result = 1;
            goto done;
        }
    }
    t5 = fabsF(d);
    mag = t5;
    result = static_cast<int32_t>(flt(mag, 1e-06f));
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00136458.c

// func_00136458
template <class Env>
bool f136458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p0{};
    uint32_t p1{};
    uint32_t tri{};
    uint32_t out{};
    uint32_t a_{};
    uint32_t r_{};
    uint32_t a__2{};
    uint32_t r__2{};
    uint32_t a__3{};
    uint32_t b_{};
    float t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p0 = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<uint32_t>(c.arg(1));
    tri = static_cast<uint32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    a_ = (tri + 0x10u);
    r_ = (sp + 0x20u);
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(tri);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad(r_, vf4);
    a__2 = (tri + 0x20u);
    r__2 = (sp + 0x30u);
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(a__2);
    vf5 = c.quad(tri);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    c.putQuad(r__2, vf4);
    c.call(0x30A328u, 0x1364ECu, {I(sp), I((sp + 0x20u)), I((sp + 0x30u))}); // sceVu0OuterProduct
    a__3 = p1;
    b_ = p0;
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(a__3);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x30A348u, 0x136514u, {I(sp), I((sp + 0x20u))}); // sceVu0InnerProduct
    t1 = c.f0();
    if (fle(0.0f, t1))
    {
        result = 0;
        goto done;
    }
    c.call(0x135EC8u, 0x136548u, {I(p0), I(p1), I(sp), I(tri), I((sp + 0x10u))}); // func_00135EC8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x136030u, 0x136558u, {I(tri), I((sp + 0x10u))}); // func_00136030
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        result = 0;
        goto done;
    }
    if (out != 0x0u)
    {
        d = out;
        s = (sp + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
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

// ---- src/cod/001365b8.c

// HitProbe_probeHitPoint
template <class Env>
bool f1365B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t shape{};
    uint32_t a3{};
    uint32_t out{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    shape = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    out = static_cast<uint32_t>(c.arg(4));
    c.putQuad(sp, vf0);
    c.call(0x135EC8u, 0x1365E4u, {I(a0), I(a1), I(a3), I(shape), I(sp)}); // func_00135EC8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1361A0u, 0x1365F4u, {I(shape), I(sp)}); // func_001361A0
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    if (((out != 0x0u) && (out != sp)))
    {
        c.putF(out, c.f32(sp));
        c.putF((out + 0x4u), c.f32((sp + 0x4u)));
        c.putF((out + 0x8u), c.f32((sp + 0x8u)));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/obb.cpp

// func_00136640
template <class Env>
bool f136640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // dir1
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // dir2
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // rate2
    [[maybe_unused]] const uint32_t o7 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x38u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x3Cu; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x38u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x3Cu; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x38u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x3Cu; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x38u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x3Cu; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x38u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x3Cu; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x0u; // a temporary
    uint32_t from1{};
    uint32_t to1{};
    uint32_t from2{};
    uint32_t to2{};
    uint32_t nearest1{};
    uint32_t nearest2{};
    uint32_t self{};
    uint32_t o{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t self_3{};
    uint32_t o_3{};
    float small_{};
    float sq1{};
    uint32_t t1{};
    uint32_t t2{};
    float t3{};
    float sq2{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    float ofs2{};
    uint32_t t7{};
    uint32_t t8{};
    float t9{};
    float rate1{};
    uint32_t self_4{};
    uint32_t o_4{};
    uint32_t t10{};
    uint32_t self_5{};
    uint32_t o_5{};
    uint32_t t11{};
    float t12{};
    float t13{};
    float t14{};
    float ofs1{};
    uint32_t t15{};
    uint32_t t16{};
    float t17{};
    float t18{};
    float t19{};
    float t20{};
    float dot{};
    uint32_t t21{};
    uint32_t t22{};
    float t23{};
    float area{};
    float t24{};
    float t25{};
    float t26{};
    float t27{};
    float t28{};
    float t29{};
    float t30{};
    float t31{};
    float t32{};
    float s{};
    float s_2{};
    uint32_t t33{};
    float s_3{};
    __m128i g34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    float s_4{};
    float s_5{};
    uint32_t t39{};
    float s_6{};
    __m128i g40{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t t44{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    from1 = static_cast<uint32_t>(c.arg(0));
    to1 = static_cast<uint32_t>(c.arg(1));
    from2 = static_cast<uint32_t>(c.arg(2));
    to2 = static_cast<uint32_t>(c.arg(3));
    nearest1 = static_cast<uint32_t>(c.arg(4));
    nearest2 = static_cast<uint32_t>(c.arg(5));
    self = to1;
    o = from1;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    self_2 = to2;
    o_2 = from2;
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    self_3 = from1;
    o_3 = from2;
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(self_3);
        vf5 = c.quad(o_3);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    small_ = 0.01f;
    c.call(0x30A348u, 0x136708u, {I(o0), I(o0)}); // sceVu0InnerProduct
    t3 = c.f0();
    sq1 = t3;
    c.call(0x30A348u, 0x13671Cu, {I(o2), I(o2)}); // sceVu0InnerProduct
    t6 = c.f0();
    sq2 = t6;
    c.call(0x30A348u, 0x13672Cu, {I(o2), I(o4)}); // sceVu0InnerProduct
    t9 = c.f0();
    ofs2 = t9;
    if ((fle(sq1, small_) && fle(sq2, 0.01f)))
    {
        self_4 = nearest1;
        o_4 = from1;
        {
            if (self_4 != o_4)
            {
                c.putF(self_4, c.f32(o_4));
                c.putF((self_4 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t10 = self_4;
        }
        self_5 = nearest2;
        o_5 = from2;
        {
            if (self_5 != o_5)
            {
                c.putF(self_5, c.f32(o_5));
                c.putF((self_5 + 0x4u), c.f32((o_5 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_5 + 0x8u)));
            }
            t11 = self_5;
        }
        goto done;
    }
    if (fle(sq1, small_))
    {
        rate1 = 0.0f;
        c.putF(o6, (fdiv(ofs2, sq2)));
        c.putF(o7, 0.0f);
        c.putF(o8, 1.0f);
        {
            {
                t13 = ((flt(c.f32(o7), c.f32(o6))) ? c.f32(o6) : c.f32(o7));
            }
            c.putF(o9, t13);
            {
                t14 = ((flt(c.f32(o9), c.f32(o8))) ? c.f32(o9) : c.f32(o8));
            }
        }
        c.putF(o6, t14);
    }
    else
    {
        c.call(0x30A348u, 0x1367F0u, {I(o0), I(o4)}); // sceVu0InnerProduct
        t17 = c.f0();
        ofs1 = t17;
        if (fle(sq2, small_))
        {
            c.putF(o6, 0.0f);
            c.putF(o10, (fdiv(fneg(ofs1), sq1)));
            c.putF(o11, 0.0f);
            c.putF(o12, 1.0f);
            {
                {
                    t19 = ((flt(c.f32(o11), c.f32(o10))) ? c.f32(o10) : c.f32(o11));
                }
                c.putF(o13, t19);
                {
                    t20 = ((flt(c.f32(o13), c.f32(o12))) ? c.f32(o13) : c.f32(o12));
                }
            }
            rate1 = t20;
        }
        else
        {
            c.call(0x30A348u, 0x136848u, {I(o0), I(o2)}); // sceVu0InnerProduct
            t23 = c.f0();
            dot = t23;
            area = (fsub((fmul(sq1, sq2)), (fmul(dot, dot))));
            if (!feq(area, 0.0f))
            {
                c.putF(o14, (fdiv((fsub((fmul(dot, ofs2)), (fmul(ofs1, sq2)))), area)));
                c.putF(o15, 0.0f);
                c.putF(o16, 1.0f);
                {
                    {
                        t25 = ((flt(c.f32(o15), c.f32(o14))) ? c.f32(o14) : c.f32(o15));
                    }
                    c.putF(o17, t25);
                    {
                        t26 = ((flt(c.f32(o17), c.f32(o16))) ? c.f32(o17) : c.f32(o16));
                    }
                }
                rate1 = t26;
            }
            else
            {
                rate1 = 0.0f;
            }
            c.putF(o6, (fdiv((fadd((fmul(dot, rate1)), ofs2)), sq2)));
            if (flt(c.f32(o6), 0.0f))
            {
                c.putF(o6, 0.0f);
                c.putF(o18, (fdiv(fneg(ofs1), sq1)));
                c.putF(o19, 0.0f);
                c.putF(o20, 1.0f);
                {
                    {
                        t28 = ((flt(c.f32(o19), c.f32(o18))) ? c.f32(o18) : c.f32(o19));
                    }
                    c.putF(o21, t28);
                    {
                        t29 = ((flt(c.f32(o21), c.f32(o20))) ? c.f32(o21) : c.f32(o20));
                    }
                }
                rate1 = t29;
            }
            else
            {
                if (flt(1.0f, c.f32(o6)))
                {
                    c.putF(o6, 1.0f);
                    c.putF(o22, (fdiv((fsub(dot, ofs1)), sq1)));
                    c.putF(o23, 0.0f);
                    c.putF(o24, 1.0f);
                    {
                        {
                            t31 = ((flt(c.f32(o23), c.f32(o22))) ? c.f32(o22) : c.f32(o23));
                        }
                        c.putF(o25, t31);
                        {
                            t32 = ((flt(c.f32(o25), c.f32(o24))) ? c.f32(o25) : c.f32(o24));
                        }
                    }
                    rate1 = t32;
                }
            }
        }
    }
    t37 = nearest1;
    t35 = from1;
    s = rate1;
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o28, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o28);
                g34 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g34));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o28, vf4);
            }
            t33 = o28;
        }
        {
            vf4 = c.quad(t33);
            c.putQuad(o27, vf4);
        }
    }
    {
        {
            vf4 = c.quad(t35);
            c.putQuad(o29, vf4);
        }
        {
            vf4 = c.quad(o29);
            vf5 = c.quad(o27);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o29, vf4);
            t36 = o29;
        }
        {
            vf4 = c.quad(t36);
            c.putQuad(o26, vf4);
        }
    }
    {
        if (t37 != o26)
        {
            c.putF(t37, c.f32(o26));
            c.putF((t37 + 0x4u), c.f32((o26 + 0x4u)));
            c.putF((t37 + 0x8u), c.f32((o26 + 0x8u)));
        }
        t38 = t37;
    }
    t43 = nearest2;
    t41 = from2;
    s_4 = c.f32(o6);
    {
        {
            vf4 = c.quad(o2);
            c.putQuad(o32, vf4);
        }
        s_5 = s_4;
        {
            s_6 = s_5;
            {
                vf4 = c.quad(o32);
                g40 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                vf5 = hold(_mm_castsi128_ps(g40));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o32, vf4);
            }
            t39 = o32;
        }
        {
            vf4 = c.quad(t39);
            c.putQuad(o31, vf4);
        }
    }
    {
        {
            vf4 = c.quad(t41);
            c.putQuad(o33, vf4);
        }
        {
            vf4 = c.quad(o33);
            vf5 = c.quad(o31);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o33, vf4);
            t42 = o33;
        }
        {
            vf4 = c.quad(t42);
            c.putQuad(o30, vf4);
        }
    }
    {
        if (t43 != o30)
        {
            c.putF(t43, c.f32(o30));
            c.putF((t43 + 0x4u), c.f32((o30 + 0x4u)));
            c.putF((t43 + 0x8u), c.f32((o30 + 0x8u)));
        }
        t44 = t43;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// func_00136A88
template <class Env>
bool f136A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x220u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rot
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // size
    [[maybe_unused]] const uint32_t o2 = sp + 0x80u; // axis
    [[maybe_unused]] const uint32_t o3 = sp + 0xB0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0xB0u; // dir
    [[maybe_unused]] const uint32_t o8 = sp + 0xC0u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0xD0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0xE0u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0xE0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0xF0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o16 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x80u; // dist
    [[maybe_unused]] const uint32_t o18 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x0u; // a temporary
    uint32_t a{};
    uint32_t b{};
    uint32_t pDist{};
    uint32_t t1{};
    int32_t t2{};
    float sizeA{};
    float sizeB{};
    float value{};
    float margin{};
    uint16_t i{};
    uint16_t j{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float length{};
    float t3{};
    float rate{};
    uint32_t t4{};
    uint32_t self_2{};
    float length_2{};
    float t5{};
    float rate_2{};
    uint32_t t6{};
    float t7{};
    uint32_t x{};
    float t8{};
    uint32_t self_3{};
    uint32_t o{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t self_4{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    uint32_t self_5{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    uint32_t t9{};
    float length_3{};
    float t10{};
    float rate_3{};
    uint32_t t11{};
    float t12{};
    uint32_t t13{};
    uint32_t self_6{};
    float length_4{};
    float t14{};
    float rate_4{};
    uint32_t t15{};
    float t16{};
    uint32_t t17{};
    uint32_t self_7{};
    float length_5{};
    float t18{};
    float rate_5{};
    uint32_t t19{};
    float t20{};
    uint32_t t21{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t x_2{};
    float t22{};
    uint8_t result{};
    uint32_t t23{};
    [[maybe_unused]] uint32_t once4{};
    float a_2{};
    float b_2{};
    float dist{};
    uint8_t t24{};
    float t25{};
    float t26{};
    uint32_t t27{};
    float a_3{};
    float b_3{};
    float dist_2{};
    uint8_t t28{};
    float t29{};
    float t30{};
    uint32_t t31{};
    float a_4{};
    float b_4{};
    float dist_3{};
    uint8_t t32{};
    float t33{};
    float t34{};
    uint32_t t35{};
    float a_5{};
    float b_5{};
    float dist_4{};
    uint8_t t36{};
    float t37{};
    float t38{};
    uint32_t t39{};
    float a_6{};
    float b_6{};
    float dist_5{};
    uint8_t t40{};
    float t41{};
    float t42{};
    uint32_t t43{};
    float a_7{};
    float b_7{};
    float dist_6{};
    uint8_t t44{};
    float t45{};
    float t46{};
    uint32_t t47{};
    float a_8{};
    float b_8{};
    float dist_7{};
    uint8_t t48{};
    float t49{};
    float t50{};
    uint32_t t51{};
    float a_9{};
    float b_9{};
    float dist_8{};
    uint8_t t52{};
    float t53{};
    float t54{};
    uint32_t t55{};
    float a_10{};
    float b_10{};
    float dist_9{};
    uint8_t t56{};
    float t57{};
    float t58{};
    uint32_t t59{};
    float a_11{};
    float b_11{};
    float dist_10{};
    uint8_t t60{};
    float t61{};
    float t62{};
    uint32_t t63{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    pDist = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x40u);
    c.unset(o1, 0x40u);
    c.unset(o2, 0x30u);
    t1 = o2;
    t2 = 2;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.putF(pDist, 0.0f);
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 3)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            j = 0u;
            once2 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(j) < 3)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    vx = c.f32(((a + i * 16u) + 0x10u));
                    vy = c.f32(((a + i * 16u) + 0x14u));
                    vz = c.f32(((a + i * 16u) + 0x18u));
                    {
                        c.putF(o2, vx);
                        c.putF((o2 + 0x4u), vy);
                        c.putF((o2 + 0x8u), vz);
                    }
                    self = (o2 + 0x10u);
                    vx_2 = c.f32(((b + j * 16u) + 0x10u));
                    vy_2 = c.f32(((b + j * 16u) + 0x14u));
                    vz_2 = c.f32(((b + j * 16u) + 0x18u));
                    {
                        c.putF(self, vx_2);
                        c.putF((self + 0x4u), vy_2);
                        c.putF((self + 0x8u), vz_2);
                    }
                    c.unset(o3, 0x10u);
                    {
                        {
                            c.putQuad(o4, vf0);
                        }
                        c.call(0x101E28u, 0x136C18u, {I(o2)}); // magnitude__C4cVec
                        t3 = c.f0();
                        length = t3;
                        if (flt(0.0f, length))
                        {
                            rate = (fdiv(1.0f, length));
                            c.putF(o4, (fmul(c.f32(o2), rate)));
                            c.putF((o4 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
                            c.putF((o4 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
                            c.putF((o4 + 0xCu), c.f32((o2 + 0xCu)));
                        }
                        {
                            vf4 = c.quad(o4);
                            c.putQuad(o3, vf4);
                        }
                    }
                    c.unset(o5, 0x10u);
                    self_2 = (o2 + 0x10u);
                    {
                        {
                            c.putQuad(o6, vf0);
                        }
                        c.call(0x101E28u, 0x136C74u, {I(self_2)}); // magnitude__C4cVec
                        t5 = c.f0();
                        length_2 = t5;
                        if (flt(0.0f, length_2))
                        {
                            rate_2 = (fdiv(1.0f, length_2));
                            c.putF(o6, (fmul(c.f32(self_2), rate_2)));
                            c.putF((o6 + 0x4u), (fmul(c.f32((self_2 + 0x4u)), rate_2)));
                            c.putF((o6 + 0x8u), (fmul(c.f32((self_2 + 0x8u)), rate_2)));
                            c.putF((o6 + 0xCu), c.f32((self_2 + 0xCu)));
                        }
                        {
                            vf4 = c.quad(o6);
                            c.putQuad(o5, vf4);
                        }
                    }
                    c.call(0x30A348u, 0x136CD0u, {I(o3), I(o5)}); // sceVu0InnerProduct
                    t7 = c.f0();
                    c.putF(((o0 + i * 16u) + j * 4u), t7);
                    x = ((o0 + i * 16u) + j * 4u);
                    {
                        t8 = ((flt(c.f32(x), 0.0f)) ? fneg(c.f32(x)) : c.f32(x));
                    }
                    value = t8;
                    margin = 0.001f;
                    value = fadd(value, margin);
                    c.putF(((o1 + i * 16u) + j * 4u), value);
                }
                j = static_cast<uint16_t>(j + 1);
            }
        }
        i = static_cast<uint16_t>(i + 1);
    }
    self_3 = b;
    o = a;
    {
        {
            c.putQuad(o8, vf0);
        }
        vf4 = c.quad(self_3);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o8, vf4);
        {
            vf4 = c.quad(o8);
            c.putQuad(o7, vf4);
        }
    }
    vx_3 = c.f32((a + 0x10u));
    vy_3 = c.f32((a + 0x14u));
    vz_3 = c.f32((a + 0x18u));
    {
        c.putF(o2, vx_3);
        c.putF((o2 + 0x4u), vy_3);
        c.putF((o2 + 0x8u), vz_3);
    }
    self_4 = (o2 + 0x10u);
    vx_4 = c.f32((a + 0x20u));
    vy_4 = c.f32((a + 0x24u));
    vz_4 = c.f32((a + 0x28u));
    {
        c.putF(self_4, vx_4);
        c.putF((self_4 + 0x4u), vy_4);
        c.putF((self_4 + 0x8u), vz_4);
    }
    self_5 = (o2 + 0x20u);
    vx_5 = c.f32((a + 0x30u));
    vy_5 = c.f32((a + 0x34u));
    vz_5 = c.f32((a + 0x38u));
    {
        c.putF(self_5, vx_5);
        c.putF((self_5 + 0x4u), vy_5);
        c.putF((self_5 + 0x8u), vz_5);
    }
    c.unset(o9, 0x10u);
    c.unset(o10, 0x10u);
    {
        {
            c.putQuad(o11, vf0);
        }
        c.call(0x101E28u, 0x136DA4u, {I(o2)}); // magnitude__C4cVec
        t10 = c.f0();
        length_3 = t10;
        if (flt(0.0f, length_3))
        {
            rate_3 = (fdiv(1.0f, length_3));
            c.putF(o11, (fmul(c.f32(o2), rate_3)));
            c.putF((o11 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate_3)));
            c.putF((o11 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate_3)));
            c.putF((o11 + 0xCu), c.f32((o2 + 0xCu)));
        }
        {
            vf4 = c.quad(o11);
            c.putQuad(o10, vf4);
        }
    }
    c.call(0x30A348u, 0x136E08u, {I(o7), I(o10)}); // sceVu0InnerProduct
    t12 = c.f0();
    c.unset(o12, 0x10u);
    self_6 = (o2 + 0x10u);
    {
        {
            c.putQuad(o13, vf0);
        }
        c.call(0x101E28u, 0x136E18u, {I(self_6)}); // magnitude__C4cVec
        t14 = c.f0();
        length_4 = t14;
        if (flt(0.0f, length_4))
        {
            rate_4 = (fdiv(1.0f, length_4));
            c.putF(o13, (fmul(c.f32(self_6), rate_4)));
            c.putF((o13 + 0x4u), (fmul(c.f32((self_6 + 0x4u)), rate_4)));
            c.putF((o13 + 0x8u), (fmul(c.f32((self_6 + 0x8u)), rate_4)));
            c.putF((o13 + 0xCu), c.f32((self_6 + 0xCu)));
        }
        {
            vf4 = c.quad(o13);
            c.putQuad(o12, vf4);
        }
    }
    c.call(0x30A348u, 0x136E7Cu, {I(o7), I(o12)}); // sceVu0InnerProduct
    t16 = c.f0();
    c.unset(o14, 0x10u);
    self_7 = (o2 + 0x20u);
    {
        {
            c.putQuad(o15, vf0);
        }
        c.call(0x101E28u, 0x136E8Cu, {I(self_7)}); // magnitude__C4cVec
        t18 = c.f0();
        length_5 = t18;
        if (flt(0.0f, length_5))
        {
            rate_5 = (fdiv(1.0f, length_5));
            c.putF(o15, (fmul(c.f32(self_7), rate_5)));
            c.putF((o15 + 0x4u), (fmul(c.f32((self_7 + 0x4u)), rate_5)));
            c.putF((o15 + 0x8u), (fmul(c.f32((self_7 + 0x8u)), rate_5)));
            c.putF((o15 + 0xCu), c.f32((self_7 + 0xCu)));
        }
        {
            vf4 = c.quad(o15);
            c.putQuad(o14, vf4);
        }
    }
    c.call(0x30A348u, 0x136EF0u, {I(o7), I(o14)}); // sceVu0InnerProduct
    t20 = c.f0();
    {
        c.putF(o9, t12);
        c.putF((o9 + 0x4u), t16);
        c.putF((o9 + 0x8u), t20);
        c.putF((o9 + 0xCu), 1.0f);
    }
    {
        if (o7 != o9)
        {
            c.putF(o7, c.f32(o9));
            c.putF((o7 + 0x4u), c.f32((o9 + 0x4u)));
            c.putF((o7 + 0x8u), c.f32((o9 + 0x8u)));
        }
        t21 = o7;
    }
    i = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 3)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            sizeA = c.f32(((a + i * 4u) + 0x50u));
            sizeB = (fadd((fadd((fmul(c.f32((b + 0x50u)), c.f32((o1 + i * 16u)))), (fmul(c.f32((b + 0x54u)), c.f32(((o1 + i * 16u) + 0x4u)))))), (fmul(c.f32((b + 0x58u)), c.f32(((o1 + i * 16u) + 0x8u))))));
            x_2 = (o7 + i * 4u);
            {
                t22 = ((flt(c.f32(x_2), 0.0f)) ? fneg(c.f32(x_2)) : c.f32(x_2));
            }
            if (flt((fadd(sizeA, sizeB)), t22))
            {
                result = 0u;
                goto done;
            }
            t23 = pDist;
            c.putF(o16, (fadd(sizeA, sizeB)));
            {
                if (flt(c.f32(t23), c.f32(o16)))
                {
                    c.putF(t23, c.f32(o16));
                }
            }
        }
        i = static_cast<uint16_t>(i + 1);
    }
    i = 0u;
    once4 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 3)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            sizeA = (fadd((fadd((fmul(c.f32((a + 0x50u)), c.f32((o1 + i * 4u)))), (fmul(c.f32((a + 0x54u)), c.f32(((o1 + i * 4u) + 0x10u)))))), (fmul(c.f32((a + 0x58u)), c.f32(((o1 + i * 4u) + 0x20u))))));
            sizeB = c.f32(((b + i * 4u) + 0x50u));
            a_2 = sizeA;
            b_2 = sizeB;
            dist = (fadd((fadd((fmul(c.f32(o7), c.f32((o0 + i * 4u)))), (fmul(c.f32((o7 + 0x4u)), c.f32(((o0 + i * 4u) + 0x10u)))))), (fmul(c.f32((o7 + 0x8u)), c.f32(((o0 + i * 4u) + 0x20u))))));
            c.putF(o17, dist);
            {
                t26 = (fadd(a_2, b_2));
                {
                    t25 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
                }
                t24 = static_cast<uint8_t>(flt(t26, t25));
            }
            if (t24 != 0)
            {
                result = 0u;
                goto done;
            }
            t27 = pDist;
            c.putF(o18, (fadd(sizeA, sizeB)));
            {
                if (flt(c.f32(t27), c.f32(o18)))
                {
                    c.putF(t27, c.f32(o18));
                }
            }
        }
        i = static_cast<uint16_t>(i + 1);
    }
    sizeA = (fadd((fmul(c.f32((a + 0x54u)), c.f32((o1 + 0x20u)))), (fmul(c.f32((a + 0x58u)), c.f32((o1 + 0x10u))))));
    sizeB = (fadd((fmul(c.f32((b + 0x54u)), c.f32((o1 + 0x8u)))), (fmul(c.f32((b + 0x58u)), c.f32((o1 + 0x4u))))));
    a_3 = sizeA;
    b_3 = sizeB;
    dist_2 = (fsub((fmul(c.f32((o7 + 0x8u)), c.f32((o0 + 0x10u)))), (fmul(c.f32((o7 + 0x4u)), c.f32((o0 + 0x20u))))));
    c.putF(o17, dist_2);
    {
        t30 = (fadd(a_3, b_3));
        {
            t29 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t28 = static_cast<uint8_t>(flt(t30, t29));
    }
    if (t28 != 0)
    {
        result = 0u;
        goto done;
    }
    t31 = pDist;
    c.putF(o19, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t31), c.f32(o19)))
        {
            c.putF(t31, c.f32(o19));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x54u)), c.f32((o1 + 0x24u)))), (fmul(c.f32((a + 0x58u)), c.f32((o1 + 0x14u))))));
    sizeB = (fadd((fmul(c.f32((b + 0x50u)), c.f32((o1 + 0x8u)))), (fmul(c.f32((b + 0x58u)), c.f32(o1)))));
    a_4 = sizeA;
    b_4 = sizeB;
    dist_3 = (fsub((fmul(c.f32((o7 + 0x8u)), c.f32((o0 + 0x14u)))), (fmul(c.f32((o7 + 0x4u)), c.f32((o0 + 0x24u))))));
    c.putF(o17, dist_3);
    {
        t34 = (fadd(a_4, b_4));
        {
            t33 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t32 = static_cast<uint8_t>(flt(t34, t33));
    }
    if (t32 != 0)
    {
        result = 0u;
        goto done;
    }
    t35 = pDist;
    c.putF(o20, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t35), c.f32(o20)))
        {
            c.putF(t35, c.f32(o20));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x54u)), c.f32((o1 + 0x28u)))), (fmul(c.f32((a + 0x58u)), c.f32((o1 + 0x18u))))));
    sizeB = (fadd((fmul(c.f32((b + 0x50u)), c.f32((o1 + 0x4u)))), (fmul(c.f32((b + 0x54u)), c.f32(o1)))));
    a_5 = sizeA;
    b_5 = sizeB;
    dist_4 = (fsub((fmul(c.f32((o7 + 0x8u)), c.f32((o0 + 0x18u)))), (fmul(c.f32((o7 + 0x4u)), c.f32((o0 + 0x28u))))));
    c.putF(o17, dist_4);
    {
        t38 = (fadd(a_5, b_5));
        {
            t37 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t36 = static_cast<uint8_t>(flt(t38, t37));
    }
    if (t36 != 0)
    {
        result = 0u;
        goto done;
    }
    t39 = pDist;
    c.putF(o21, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t39), c.f32(o21)))
        {
            c.putF(t39, c.f32(o21));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x50u)), c.f32((o1 + 0x20u)))), (fmul(c.f32((a + 0x58u)), c.f32(o1)))));
    sizeB = (fadd((fmul(c.f32((b + 0x54u)), c.f32((o1 + 0x18u)))), (fmul(c.f32((b + 0x58u)), c.f32((o1 + 0x14u))))));
    a_6 = sizeA;
    b_6 = sizeB;
    dist_5 = (fsub((fmul(c.f32(o7), c.f32((o0 + 0x20u)))), (fmul(c.f32((o7 + 0x8u)), c.f32(o0)))));
    c.putF(o17, dist_5);
    {
        t42 = (fadd(a_6, b_6));
        {
            t41 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t40 = static_cast<uint8_t>(flt(t42, t41));
    }
    if (t40 != 0)
    {
        result = 0u;
        goto done;
    }
    t43 = pDist;
    c.putF(o22, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t43), c.f32(o22)))
        {
            c.putF(t43, c.f32(o22));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x50u)), c.f32((o1 + 0x24u)))), (fmul(c.f32((a + 0x58u)), c.f32((o1 + 0x4u))))));
    sizeB = (fadd((fmul(c.f32((b + 0x50u)), c.f32((o1 + 0x18u)))), (fmul(c.f32((b + 0x58u)), c.f32((o1 + 0x10u))))));
    a_7 = sizeA;
    b_7 = sizeB;
    dist_6 = (fsub((fmul(c.f32(o7), c.f32((o0 + 0x24u)))), (fmul(c.f32((o7 + 0x8u)), c.f32((o0 + 0x4u))))));
    c.putF(o17, dist_6);
    {
        t46 = (fadd(a_7, b_7));
        {
            t45 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t44 = static_cast<uint8_t>(flt(t46, t45));
    }
    if (t44 != 0)
    {
        result = 0u;
        goto done;
    }
    t47 = pDist;
    c.putF(o23, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t47), c.f32(o23)))
        {
            c.putF(t47, c.f32(o23));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x50u)), c.f32((o1 + 0x28u)))), (fmul(c.f32((a + 0x58u)), c.f32((o1 + 0x8u))))));
    sizeB = (fadd((fmul(c.f32((b + 0x50u)), c.f32((o1 + 0x14u)))), (fmul(c.f32((b + 0x54u)), c.f32((o1 + 0x10u))))));
    a_8 = sizeA;
    b_8 = sizeB;
    dist_7 = (fsub((fmul(c.f32(o7), c.f32((o0 + 0x28u)))), (fmul(c.f32((o7 + 0x8u)), c.f32((o0 + 0x8u))))));
    c.putF(o17, dist_7);
    {
        t50 = (fadd(a_8, b_8));
        {
            t49 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t48 = static_cast<uint8_t>(flt(t50, t49));
    }
    if (t48 != 0)
    {
        result = 0u;
        goto done;
    }
    t51 = pDist;
    c.putF(o24, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t51), c.f32(o24)))
        {
            c.putF(t51, c.f32(o24));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x50u)), c.f32((o1 + 0x10u)))), (fmul(c.f32((a + 0x54u)), c.f32(o1)))));
    sizeB = (fadd((fmul(c.f32((b + 0x54u)), c.f32((o1 + 0x28u)))), (fmul(c.f32((b + 0x58u)), c.f32((o1 + 0x24u))))));
    a_9 = sizeA;
    b_9 = sizeB;
    dist_8 = (fsub((fmul(c.f32((o7 + 0x4u)), c.f32(o0))), (fmul(c.f32(o7), c.f32((o0 + 0x10u))))));
    c.putF(o17, dist_8);
    {
        t54 = (fadd(a_9, b_9));
        {
            t53 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t52 = static_cast<uint8_t>(flt(t54, t53));
    }
    if (t52 != 0)
    {
        result = 0u;
        goto done;
    }
    t55 = pDist;
    c.putF(o25, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t55), c.f32(o25)))
        {
            c.putF(t55, c.f32(o25));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x50u)), c.f32((o1 + 0x14u)))), (fmul(c.f32((a + 0x54u)), c.f32((o1 + 0x4u))))));
    sizeB = (fadd((fmul(c.f32((b + 0x50u)), c.f32((o1 + 0x28u)))), (fmul(c.f32((b + 0x58u)), c.f32((o1 + 0x20u))))));
    a_10 = sizeA;
    b_10 = sizeB;
    dist_9 = (fsub((fmul(c.f32((o7 + 0x4u)), c.f32((o0 + 0x4u)))), (fmul(c.f32(o7), c.f32((o0 + 0x14u))))));
    c.putF(o17, dist_9);
    {
        t58 = (fadd(a_10, b_10));
        {
            t57 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t56 = static_cast<uint8_t>(flt(t58, t57));
    }
    if (t56 != 0)
    {
        result = 0u;
        goto done;
    }
    t59 = pDist;
    c.putF(o26, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t59), c.f32(o26)))
        {
            c.putF(t59, c.f32(o26));
        }
    }
    sizeA = (fadd((fmul(c.f32((a + 0x50u)), c.f32((o1 + 0x18u)))), (fmul(c.f32((a + 0x54u)), c.f32((o1 + 0x8u))))));
    sizeB = (fadd((fmul(c.f32((b + 0x50u)), c.f32((o1 + 0x24u)))), (fmul(c.f32((b + 0x54u)), c.f32((o1 + 0x20u))))));
    a_11 = sizeA;
    b_11 = sizeB;
    dist_10 = (fsub((fmul(c.f32((o7 + 0x4u)), c.f32((o0 + 0x8u)))), (fmul(c.f32(o7), c.f32((o0 + 0x18u))))));
    c.putF(o17, dist_10);
    {
        t62 = (fadd(a_11, b_11));
        {
            t61 = ((flt(c.f32(o17), 0.0f)) ? fneg(c.f32(o17)) : c.f32(o17));
        }
        t60 = static_cast<uint8_t>(flt(t62, t61));
    }
    if (t60 != 0)
    {
        result = 0u;
        goto done;
    }
    t63 = pDist;
    c.putF(o27, (fadd(sizeA, sizeB)));
    {
        if (flt(c.f32(t63), c.f32(o27)))
        {
            c.putF(t63, c.f32(o27));
        }
    }
    result = 1u;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00137670.c

// func_00137670
template <class Env>
bool f137670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t box{};
    uint32_t out{};
    int32_t i{};
    uint32_t a_{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    float t{};
    float h{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    float t1{};
    float s_{};
    uint32_t t_{};
    uint32_t a__2{};
    __m128i g2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    box = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    a_ = p;
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(box);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    d = out;
    s = box;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = (sp + 0x10u);
            x = c.f32(((box + static_cast<uint32_t>(i) * 16u) + 0x10u));
            y = c.f32(((box + static_cast<uint32_t>(i) * 16u) + 0x14u));
            z = c.f32(((box + static_cast<uint32_t>(i) * 16u) + 0x18u));
            w = 1.0f;
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), w);
            }
            c.call(0x30A348u, 0x137738u, {I(sp), I((sp + 0x10u))}); // sceVu0InnerProduct
            t1 = c.f0();
            t = t1;
            h = c.f32(((box + static_cast<uint32_t>(i) * 4u) + 0x50u));
            if (flt(h, t))
            {
                t = h;
            }
            h = fneg(h);
            if (flt(t, h))
            {
                t = h;
            }
            s_ = t;
            t_ = (sp + 0x40u);
            a__2 = (sp + 0x10u);
            vf4 = c.quad(a__2);
            c.putQuad((sp + 0x40u), vf4);
            vf4 = c.quad((sp + 0x40u));
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x40u), vf4);
            vf4 = c.quad(t_);
            c.putQuad((sp + 0x30u), vf4);
            vf4 = c.quad(out);
            vf5 = c.quad((sp + 0x30u));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(out, vf4);
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/obb.cpp

// func_001377E8
template <class Env>
bool f1377E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    uint32_t from{};
    uint32_t to{};
    uint32_t pos{};
    float radius{};
    uint32_t pHit{};
    uint32_t self{};
    uint32_t o{};
    uint32_t self_2{};
    uint32_t o_2{};
    float length{};
    float t1{};
    float rate{};
    float dot{};
    uint32_t t2{};
    uint32_t t3{};
    float t4{};
    float height{};
    uint32_t t5{};
    uint32_t t6{};
    float t7{};
    int32_t result{};
    float area{};
    float length_2{};
    float x{};
    float t8{};
    float r{};
    float t9{};
    uint32_t a{};
    uint32_t b{};
    float t10{};
    float s{};
    float s_2{};
    uint32_t t11{};
    float s_3{};
    __m128i g12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t self_3{};
    uint32_t t15{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    from = static_cast<uint32_t>(c.arg(0));
    to = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    pHit = static_cast<uint32_t>(c.arg(3));
    self = from;
    o = pos;
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(self);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    c.unset(o2, 0x10u);
    self_2 = to;
    o_2 = from;
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    {
        {
            c.putQuad(o5, vf0);
        }
        c.call(0x101E28u, 0x137880u, {I(o3)}); // magnitude__C4cVec
        t1 = c.f0();
        length = t1;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o5, (fmul(c.f32(o3), rate)));
            c.putF((o5 + 0x4u), (fmul(c.f32((o3 + 0x4u)), rate)));
            c.putF((o5 + 0x8u), (fmul(c.f32((o3 + 0x8u)), rate)));
            c.putF((o5 + 0xCu), c.f32((o3 + 0xCu)));
        }
        {
            vf4 = c.quad(o5);
            c.putQuad(o2, vf4);
        }
    }
    c.call(0x30A348u, 0x1378E0u, {I(o0), I(o2)}); // sceVu0InnerProduct
    t4 = c.f0();
    dot = t4;
    c.call(0x30A348u, 0x1378F0u, {I(o0), I(o0)}); // sceVu0InnerProduct
    t7 = c.f0();
    height = (fsub(t7, (fmul(radius, radius))));
    if ((flt(0.0f, height) && flt(0.0f, dot)))
    {
        result = 0;
        goto done;
    }
    area = (fsub((fmul(dot, dot)), height));
    if (flt(area, 0.0f))
    {
        result = 0;
        goto done;
    }
    x = area;
    {
        t9 = fsqrt(x);
        r = t9;
        t8 = r;
    }
    length_2 = (fsub(fneg(dot), t8));
    a = to;
    b = from;
    {
        t10 = (fadd((fadd((fmul((fsub(c.f32(a), c.f32(b))), (fsub(c.f32(a), c.f32(b))))), (fmul((fsub(c.f32((a + 0x4u)), c.f32((b + 0x4u)))), (fsub(c.f32((a + 0x4u)), c.f32((b + 0x4u)))))))), (fmul((fsub(c.f32((a + 0x8u)), c.f32((b + 0x8u)))), (fsub(c.f32((a + 0x8u)), c.f32((b + 0x8u))))))));
    }
    if (flt(t10, (fmul(length_2, length_2))))
    {
        result = 0;
        goto done;
    }
    if (flt(length_2, 0.0f))
    {
        length_2 = 0.0f;
    }
    if (pHit != 0x0u)
    {
        t13 = from;
        s = length_2;
        {
            {
                vf4 = c.quad(o2);
                c.putQuad(o8, vf4);
            }
            s_2 = s;
            {
                s_3 = s_2;
                {
                    vf4 = c.quad(o8);
                    g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                    vf5 = hold(_mm_castsi128_ps(g12));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o8, vf4);
                }
                t11 = o8;
            }
            {
                vf4 = c.quad(t11);
                c.putQuad(o7, vf4);
            }
        }
        {
            {
                vf4 = c.quad(t13);
                c.putQuad(o9, vf4);
            }
            {
                vf4 = c.quad(o9);
                vf5 = c.quad(o7);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o9, vf4);
                t14 = o9;
            }
            {
                vf4 = c.quad(t14);
                c.putQuad(o6, vf4);
            }
        }
        self_3 = pHit;
        {
            if (self_3 != o6)
            {
                c.putF(self_3, c.f32(o6));
                c.putF((self_3 + 0x4u), c.f32((o6 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o6 + 0x8u)));
            }
            t15 = self_3;
        }
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00137a48.c

// func_00137A48
template <class Env>
bool f137A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x30u), 0);
    c.call(0x3A52F0u, 0x137A70u, {I((a0 + 0x4u)), I(0), I(0x2Cu)}); // func_003A52F0
    c.putF((a0 + 0x1Cu), 1.06f);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00137aa0.c

// InitStructDefaults_137AA0
template <class Env>
bool f137AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x30u), 0);
    c.call(0x3A52F0u, 0x137AC8u, {I((a0 + 0x4u)), I(0), I(44)}); // func_003A52F0
    c.putF((a0 + 0x1Cu), 1.06f);
done:
    return c.leave();
}

// ---- ntb/src/cAreaCamManager.cpp

// cAreaCamManager_SetData
template <class Env>
bool f137AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    if (data != 0)
    {
        c.copy((self + 0x4u), data, static_cast<uint32_t>(0x2Cu));
        if (c.u32((self + 0x4u)) == 0x444341u)
        {
            if (c.u32((self + 0x8u)) == 1u)
            {
                c.putF((self + 0x1Cu), 1.06f);
                c.put32(self, (data + 0x18u));
            }
            else
            {
                c.put32(self, (data + 0x2Cu));
            }
            result = 1;
            goto done;
        }
    }
    c.call(0x137AA0u, 0x137BA4u, {I(self)}); // clear__15cAreaCamManager
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAreaCamManager_selectArea
template <class Env>
bool f137BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t result{};
    uint32_t pHit{};
    uint8_t priority{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pArea{};
    uint32_t self_2{};
    uint32_t pos_2{};
    float scale{};
    uint8_t t1{};
    uint8_t t2{};
    uint32_t self_3{};
    uint32_t pos_3{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    pHit = 0x0u;
    priority = 0xFFu;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0xCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pArea = (c.u32(self) + i * 108u);
            if (pArea == c.u32((self + 0x30u)))
            {
                self_2 = pArea;
                pos_2 = pos;
                scale = c.f32((pArea + 0x30u));
                {
                    c.call(0x1F8438u, 0x137C30u, {I(self_2), I(pos_2)}, {scale}); // HitCheck__C5cAreaRC4cVecf
                    t2 = static_cast<uint8_t>(c.v0());
                }
                if (((t2 != 0) && (static_cast<int32_t>(c.u8((pArea + 0x3Eu))) < static_cast<int32_t>(priority))))
                {
                    pHit = pArea;
                    priority = c.u8((pArea + 0x3Eu));
                }
            }
            else
            {
                self_3 = pArea;
                pos_3 = pos;
                {
                    c.call(0x1F83E8u, 0x137C40u, {I(self_3), I(pos_3)}); // HitCheck__C5cAreaRC4cVec
                    t4 = static_cast<uint8_t>(c.v0());
                }
                if (((t4 != 0) && (static_cast<int32_t>(c.u8((pArea + 0x3Eu))) < static_cast<int32_t>(priority))))
                {
                    pHit = pArea;
                    priority = c.u8((pArea + 0x3Eu));
                }
            }
        }
        i = i + 1u;
    }
    if (pHit != 0)
    {
        c.put32((self + 0x30u), pHit);
        result = 1;
        goto done;
    }
    c.put32((self + 0x30u), 0x0u);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00137cb8.c

// cAreaCamManager_calcTurn
template <class Env>
bool f137CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t turn{};
    uint32_t dist{};
    uint32_t ref{};
    uint32_t target{};
    uint32_t rec{};
    uint8_t kind{};
    uint32_t dirB{};
    uint32_t tmp{};
    uint32_t delta{};
    int32_t left{};
    float ang{};
    float blend_{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    float t1{};
    float t2{};
    float t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    turn = static_cast<uint32_t>(c.arg(1));
    dist = static_cast<uint32_t>(c.arg(2));
    ref = static_cast<uint32_t>(c.arg(3));
    target = static_cast<uint32_t>(c.arg(4));
    rec = c.u32((self + 0x30u));
    kind = c.u8((rec + 0x3Fu));
    if (static_cast<int32_t>(kind) != 1)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.copy(sp, (rec + 0x50u), 0x10u);
    tmp = (sp + 0x20u);
    left = 0;
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(sp);
    vf5 = c.quad(ref);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    delta = (sp + 0x30u);
    vf4 = c.quad(delta);
    c.putQuad((sp + 0x20u), vf4);
    d = sp;
    s = (sp + 0x20u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    dirB = (sp + 0x10u);
    d_2 = (sp + 0x10u);
    s_2 = sp;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    if (flt(0.0f, c.f32((sp + 0x14u))))
    {
        left = 1;
    }
    c.putF((sp + 0x14u), 0.0f);
    c.call(0x30A370u, 0x137DC0u, {I(sp), I(sp)}); // sceVu0Normalize
    c.call(0x30A370u, 0x137DCCu, {I(dirB), I(dirB)}); // sceVu0Normalize
    c.call(0x30A348u, 0x137DD8u, {I(sp), I(dirB)}); // sceVu0InnerProduct
    t1 = c.f0();
    c.call(0x1F8140u, 0x137DE0u, {}, {t1}); // capVu0Acos
    t2 = c.f0();
    ang = t2;
    vf4 = c.quad(dirB);
    c.putQuad((sp + 0x20u), vf4);
    vf4 = c.quad(target);
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x137E70u, 0x137E04u, {I(self), I(tmp), I(delta)}); // func_00137E70
    t3 = c.f0();
    blend_ = t3;
    if (left == static_cast<int32_t>(kind))
    {
        c.putF(turn, (fmul(fneg(ang), blend_)));
    }
    else
    {
        c.putF(turn, (fmul(ang, blend_)));
    }
    c.putF(dist, (fadd((fmul((fsub(c.f32((rec + 0x38u)), c.f32((self + 0x10u)))), blend_)), c.f32((self + 0x10u)))));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00137e70.c

// func_00137E70
template <class Env>
bool f137E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t dir{};
    uint32_t rot{};
    uint32_t rec{};
    float ang{};
    uint32_t m{};
    uint32_t ang_2{};
    float t1{};
    float t2{};
    float result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    dir = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
    rec = c.u32((self + 0x30u));
    c.putQuad(sp, vf0);
    c.putF(sp, c.f32(0x3BD880u));
    c.putF((sp + 0x4u), c.f32(0x3BD884u));
    c.putF((sp + 0x8u), 1.0f);
    m = (sp + 0x10u);
    ang_2 = rot;
    {
        c.call(0x30A5A0u, 0x137EC0u, {I(m)}); // sceVu0UnitMatrix
        c.call(0x30A870u, 0x137ED0u, {I(m), I(m), I(ang_2)}); // sceVu0RotMatrix
    }
    c.call(0x30A2B0u, 0x137EE0u, {I(sp), I((sp + 0x10u)), I(sp)}); // sceVu0ApplyMatrix
    c.call(0x30A348u, 0x137EECu, {I(dir), I(sp)}); // sceVu0InnerProduct
    t1 = c.f0();
    c.call(0x1F8140u, 0x137EF4u, {}, {t1}); // capVu0Acos
    t2 = c.f0();
    ang = t2;
    if (flt(c.f32((rec + 0x60u)), ang))
    {
        result = 0.0f;
        goto done;
    }
    result = (fdiv((fsub(c.f32((rec + 0x60u)), ang)), c.f32((rec + 0x60u))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001380a8.c

// cCamera
template <class Env>
bool f1380A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t p_2{};
    uint32_t p_3{};
    uint32_t p_4{};
    uint32_t p_5{};
    uint32_t p_6{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x35Cu), 0x41D8B8u);
    c.putQuad((self + 0x1D0u), vf0);
    c.putQuad((self + 0x1E0u), vf0);
    c.putQuad((self + 0x200u), vf0);
    c.putQuad((self + 0x210u), vf0);
    c.putQuad((self + 0x220u), vf0);
    c.putQuad((self + 0x230u), vf0);
    c.putQuad((self + 0x240u), vf0);
    c.putQuad((self + 0x280u), vf0);
    c.putQuad((self + 0x290u), vf0);
    c.putQuad((self + 0x2A0u), vf0);
    c.putQuad((self + 0x300u), vf0);
    c.putQuad((self + 0x320u), vf0);
    c.putQuad((self + 0x330u), vf0);
    c.putQuad((self + 0x340u), vf0);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((self + 0x30u), vf4);
    c.putQuad((self + 0x20u), vf5);
    c.putQuad((self + 0x10u), vf6);
    c.putQuad(self, vf7);
    p = (self + 0x40u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((p + 0x30u), vf4);
    c.putQuad((p + 0x20u), vf5);
    c.putQuad((p + 0x10u), vf6);
    c.putQuad(p, vf7);
    p_2 = (self + 0x80u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((p_2 + 0x30u), vf4);
    c.putQuad((p_2 + 0x20u), vf5);
    c.putQuad((p_2 + 0x10u), vf6);
    c.putQuad(p_2, vf7);
    p_3 = (self + 0xC0u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((p_3 + 0x30u), vf4);
    c.putQuad((p_3 + 0x20u), vf5);
    c.putQuad((p_3 + 0x10u), vf6);
    c.putQuad(p_3, vf7);
    p_4 = (self + 0x100u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((p_4 + 0x30u), vf4);
    c.putQuad((p_4 + 0x20u), vf5);
    c.putQuad((p_4 + 0x10u), vf6);
    c.putQuad(p_4, vf7);
    p_5 = (self + 0x140u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((p_5 + 0x30u), vf4);
    c.putQuad((p_5 + 0x20u), vf5);
    c.putQuad((p_5 + 0x10u), vf6);
    c.putQuad(p_5, vf7);
    p_6 = (self + 0x180u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((p_6 + 0x30u), vf4);
    c.putQuad((p_6 + 0x20u), vf5);
    c.putQuad((p_6 + 0x10u), vf6);
    c.putQuad(p_6, vf7);
    c.call(0x138240u, 0x1381FCu, {I(self)}); // cCamera_reset
    result = self;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00102ee0.c

// ForwardVtableCall_138210
template <class Env>
bool f138210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t fn{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x35Cu));
    fn = static_cast<uint32_t>(c.s32((p + 0xCu)));
    c.callAt(fn, 0x13822Cu, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((p + 0x8u))))))});
done:
    return c.leave();
}

// ---- src/cod/camera/cCamera.c

// cCamera_setMode
template <class Env>
bool f138238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00138240.c

// cCamera_reset
template <class Env>
bool f138240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    d = (self + 0x200u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF(sp, 2.8f);
    c.putF((sp + 0x4u), 2.1f);
    c.putF((sp + 0x8u), 2.8f);
    c.putF((sp + 0xCu), 1.0f);
    d_2 = (self + 0x210u);
    s_2 = sp;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x138358u, 0x1382D4u, {I(sp), I(self), I((self + 0x210u)), I((self + 0x200u))}); // cCamera__calcRotation
    d_3 = (self + 0x220u);
    s_3 = sp;
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.call(0x147728u, 0x138300u, {I((sp + 0x10u)), I((self + 0x220u)), I8(4u)}); // MtxInitRotVec
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    d_4 = (self + 0x240u);
    s_4 = sp;
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    c.put32((self + 0x1C0u), 0);
    c.putF((self + 0x250u), 31.0f);
    c.call(0x138528u, 0x138344u, {I(self)}); // cCamera_resetVib
done:
    return c.leave();
}

// ---- src/cod/00138358.c

// cCamera__calcRotation
template <class Env>
bool f138358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t rot{};
    float dx{};
    float dy{};
    float dz{};
    uint32_t q_{};
    float t1{};
    float t2{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    out = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    a = static_cast<uint32_t>(c.arg(2));
    b = static_cast<uint32_t>(c.arg(3));
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(a);
    vf5 = c.quad(b);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    q_ = (sp + 0x10u);
    vf4 = c.quad(q_);
    c.putQuad(sp, vf4);
    c.putQuad((sp + 0x10u), vf0);
    rot = (sp + 0x10u);
    if ((feq(c.f32(sp), 0.0f) && feq(c.f32((sp + 0x8u)), 0.0f)))
    {
        c.putF((sp + 0x14u), 0.0f);
    }
    else
    {
        dx = c.f32(sp);
        dz = c.f32((sp + 0x8u));
        c.call(0x1F8180u, 0x1383D4u, {}, {dx, dz}); // capVu0Atan2
        t1 = c.f0();
        c.putF((sp + 0x14u), t1);
    }
    c.call(0x147988u, 0x1383ECu, {I((sp + 0x20u))}, {fneg(c.f32((sp + 0x14u)))}); // MtxInitRotY
    c.call(0x30A2B0u, 0x1383FCu, {I(sp), I((sp + 0x20u)), I(sp)}); // sceVu0ApplyMatrix
    if ((feq(c.f32((sp + 0x4u)), 0.0f) && feq(c.f32((sp + 0x8u)), 0.0f)))
    {
        c.putF((sp + 0x10u), 0.0f);
    }
    else
    {
        dy = c.f32((sp + 0x4u));
        dz = c.f32((sp + 0x8u));
        c.call(0x1F8180u, 0x138438u, {}, {dy, dz}); // capVu0Atan2
        t2 = c.f0();
        c.putF((sp + 0x10u), fneg(t2));
    }
    c.putF((sp + 0x18u), 0.0f);
    vf4 = c.quad(rot);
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

// ---- src/cod/00138470.c

// cCamera_getScreenPos
template <class Env>
bool f138470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t m0{};
    uint32_t v0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    out = static_cast<uint32_t>(c.arg(0));
    m0 = static_cast<uint32_t>(c.arg(1));
    v0 = static_cast<uint32_t>(c.arg(2));
    c.putQuad(sp, vf0);
    c.call(0x30A2B0u, 0x13848Cu, {I(sp), I(m0), I(v0)}); // sceVu0ApplyMatrix
    c.putF(sp, (fadd((fdiv(c.f32(sp), c.f32((sp + 0xCu)))), toFloat((sub((quotient(c.s32(0x3C1180u), 2)), 2048))))));
    c.putF((sp + 0x4u), (fadd((fdiv(c.f32((sp + 0x4u)), c.f32((sp + 0xCu)))), toFloat((sub((quotient(c.s32(0x3C118Cu), 2)), 2048))))));
    c.putF((sp + 0x8u), c.f32((sp + 0xCu)));
    vf4 = c.quad(sp);
    c.putQuad(out, vf4);
    result = out;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/camera/cCamera.c

// cCamera_resetVib
template <class Env>
bool f138528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x274u), 0.0f);
    c.putF((self + 0x268u), 0.0f);
    c.putF((self + 0x270u), 0.0f);
    c.putF((self + 0x26Cu), 0.0f);
    c.put8((self + 0x278u), 0u);
    c.putF((self + 0x260u), 0.0f);
    c.putF((self + 0x254u), 0.0f);
    c.putF((self + 0x25Cu), 0.0f);
    c.putF((self + 0x258u), 0.0f);
    c.put8((self + 0x264u), 0u);
done:
    return c.leave();
}

// ---- edits/138558.c

// cCamera_stepVib
template <class Env>
bool f138558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x278u))) != 0)
    {
        t1 = km_cam_shake_decay(c, 0, c.f32((self + 0x268u)), c.f32((self + 0x270u)), c.f32((self + 0x274u)), c.f32((self + 0x26Cu)), c.s32(0x7476B0u));
        c.putF((self + 0x268u), t1);
        t2 = km_cam_shake_phase(c, c.f32((self + 0x274u)), c.f32((self + 0x26Cu)));
        c.putF((self + 0x274u), t2);
        c.call(0x1F7D48u, 0x13859Cu, {}, {c.f32((self + 0x274u))}); // Adjust_theta
        t3 = c.f0();
        c.putF((self + 0x274u), t3);
        c.put8((self + 0x278u), static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((self + 0x278u))), 1))));
    }
    if (static_cast<int32_t>(c.u8((self + 0x264u))) != 0)
    {
        t4 = km_cam_shake_decay(c, 1, c.f32((self + 0x254u)), c.f32((self + 0x25Cu)), c.f32((self + 0x260u)), c.f32((self + 0x258u)), c.s32(0x7476B0u));
        c.putF((self + 0x254u), t4);
        t5 = km_cam_shake_phase(c, c.f32((self + 0x260u)), c.f32((self + 0x258u)));
        c.putF((self + 0x260u), t5);
        c.call(0x1F7D48u, 0x1385E0u, {}, {c.f32((self + 0x260u))}); // Adjust_theta
        t6 = c.f0();
        c.putF((self + 0x260u), t6);
        c.put8((self + 0x264u), static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((self + 0x264u))), 1))));
    }
done:
    return c.leave();
}

// ---- src/cod/00138600.c

// cCamera_move
template <class Env>
bool f138600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vt{};
    self = static_cast<uint32_t>(c.arg(0));
    vt = c.u32((self + 0x35Cu));
    c.callAt(c.u32((vt + 0x14u)), 0x138624u, {I((add(static_cast<int32_t>(self), static_cast<int32_t>(c.s16((vt + 0x10u))))))});
    c.call(0x138558u, 0x13862Cu, {I(self)}); // cCamera_stepVib
    c.call(0x138740u, 0x138634u, {I(self)}); // cCamera_update
done:
    return c.leave();
}

// ---- src/cod/00138648.c

// cCamera_calcViewMatrix
template <class Env>
bool f138648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    uint32_t ep{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, c.f32((self + 0x210u)));
    c.putF((sp + 0x4u), c.f32((self + 0x214u)));
    c.putF((sp + 0x8u), c.f32((self + 0x218u)));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x30A2B0u, 0x13869Cu, {I(sp), I((self + 0x180u)), I(sp)}); // sceVu0ApplyMatrix
    c.putQuad((sp + 0x10u), vf0);
    c.call(0x30A2B0u, 0x1386B4u, {I((sp + 0x10u)), I((self + 0x180u)), I((self + 0x200u))}); // sceVu0ApplyMatrix
    q_ = (sp + 0x30u);
    ep = (self + 0x210u);
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(ep);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad(q_);
    c.putQuad((sp + 0x20u), vf4);
    c.putF((sp + 0x30u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x34u), c.f32((sp + 0x24u)));
    c.putF((sp + 0x38u), c.f32((sp + 0x28u)));
    c.putF((sp + 0x40u), c.f32((self + 0x240u)));
    c.putF((sp + 0x44u), c.f32((self + 0x244u)));
    c.putF((sp + 0x48u), c.f32((self + 0x248u)));
    c.putF((sp + 0x3Cu), 1.0f);
    c.putF((sp + 0x4Cu), 1.0f);
    c.call(0x30A8C8u, 0x138720u, {I((self + 0x140u)), I(sp), I((sp + 0x30u)), I((sp + 0x40u))}); // sceVu0CameraMatrix
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/138740.c

// cCamera_update
template <class Env>
bool f138740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float amp0{};
    float amp1{};
    float t{};
    float zmax{};
    int32_t still{};
    int32_t t1{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    float t6{};
    uint32_t self_2{};
    uint32_t out{};
    uint32_t view{};
    float w{};
    float h{};
    float d{};
    float t7{};
    uint32_t self_3{};
    uint32_t out_2{};
    uint32_t view_2{};
    float w_2{};
    float h_2{};
    float d_2{};
    float t8{};
    uint32_t self_4{};
    uint32_t out_3{};
    uint32_t view_3{};
    float w_3{};
    float h_3{};
    float d_3{};
    float t9{};
    self = static_cast<uint32_t>(c.arg(0));
    amp0 = 0.0f;
    amp1 = 0.0f;
    t1 = km_cam_still(c, self);
    still = t1;
    if (still != 0)
    {
        amp0 = c.f32((self + 0x254u));
        amp1 = c.f32((self + 0x268u));
        c.putF((self + 0x254u), 0.0f);
        c.putF((self + 0x268u), 0.0f);
    }
    c.call(0x3A1AE8u, 0x1387DCu, {}, {(fdiv((fmul(c.f32((self + 0x250u)), 3.1415927f)), 3.6e+02f))}); // tanf
    t2 = c.f0();
    t = t2;
    zmax = (fdiv(2031585.0f, (fadd(c.f32((self + 0x250u)), c.f32((self + 0x250u))))));
    c.putF(sp, 6e+02f);
    c.call(0x30AA40u, 0x13886Cu, {I((self + 0x100u))}, {(fdiv((fmul((fdiv(c.f32(0x3C1190u), c.f32(0x586B88u))), 0.5f)), t)), (fdiv(toFloat(c.s32(0x3C1180u)), 6.4e+02f)), c.f32(0x586B88u), 2048.0f, 2048.0f, 1.0f, (fadd(zmax, zmax)), 0.1f}, 1); // func_0030AA40
    c.putF((self + 0x100u), fneg(c.f32((self + 0x100u))));
    c.putF((self + 0x114u), fneg(c.f32((self + 0x114u))));
    c.call(0x138648u, 0x13888Cu, {I(self)}); // cCamera_calcViewMatrix
    if (static_cast<int32_t>(c.u8((self + 0x278u))) != 0)
    {
        c.call(0x1F7EF0u, 0x1388A0u, {}, {c.f32((self + 0x274u))}); // capVu0Sin
        t3 = c.f0();
        t = t3;
        t4 = km_cam_shake_shown(c, 0, c.f32((self + 0x268u)), t, c.f32((self + 0x274u)), c.s32(0x7476B0u));
        c.putF((self + 0x174u), (fadd(c.f32((self + 0x174u)), t4)));
    }
    if (static_cast<int32_t>(c.u8((self + 0x264u))) != 0)
    {
        c.call(0x1F7EF0u, 0x1388C8u, {}, {c.f32((self + 0x260u))}); // capVu0Sin
        t5 = c.f0();
        t = t5;
        t6 = km_cam_shake_shown(c, 1, c.f32((self + 0x254u)), t, c.f32((self + 0x260u)), c.s32(0x7476B0u));
        c.putF((self + 0x170u), (fadd(c.f32((self + 0x170u)), t6)));
    }
    c.call(0x147548u, 0x1388F0u, {I(self), I((self + 0x100u)), I((self + 0x140u))}); // MtxMultiply
    km_cam_matrix(c, self);
    self_2 = self;
    out = (self + 0x40u);
    view = (sp + 0x10u);
    w = 51.2f;
    h = 44.8f;
    {
        c.call(0x147528u, 0x138908u, {I(view), I((self_2 + 0x140u))}); // MtxCopy
        c.call(0x3A1AE8u, 0x13895Cu, {}, {(fdiv((fmul(c.f32((self_2 + 0x250u)), 3.1415927f)), 3.6e+02f))}); // tanf
        t7 = c.f0();
        d = t7;
        d = (fdiv((fmul((fdiv(c.f32(0x3C1190u), c.f32(0x586B88u))), 0.5f)), d));
        w = (fdiv(w, d));
        h = (fdiv(h, d));
        c.call(0x30A5A0u, 0x138994u, {I(out)}); // sceVu0UnitMatrix
        c.putF((out + 0x28u), 1.0003333f);
        c.putF((out + 0x38u), (-0.20003334f));
        c.putF((out + 0x2Cu), 1.0f);
        c.putF((out + 0x3Cu), 0.0f);
        c.putF((out + 0x14u), fneg((fdiv(0.2f, (fadd(h, h))))));
        c.putF(out, fneg((fdiv(0.2f, (fadd(w, w))))));
        c.call(0x30A2E0u, 0x1389E4u, {I(out), I(out), I(view)}); // sceVu0MulMatrix
    }
    self_3 = self;
    out_2 = (self + 0x80u);
    view_2 = (sp + 0x10u);
    w_2 = 51.2f;
    h_2 = 44.8f;
    {
        c.call(0x147528u, 0x1389F0u, {I(view_2), I((self_3 + 0x140u))}); // MtxCopy
        c.call(0x3A1AE8u, 0x138A04u, {}, {(fdiv((fmul(c.f32((self_3 + 0x250u)), 3.1415927f)), 3.6e+02f))}); // tanf
        t8 = c.f0();
        d_2 = t8;
        d_2 = (fdiv((fmul((fdiv(c.f32(0x3C1190u), c.f32(0x586B88u))), 0.5f)), d_2));
        w_2 = (fdiv(w_2, d_2));
        h_2 = (fdiv(h_2, d_2));
        c.call(0x30A5A0u, 0x138A3Cu, {I(out_2)}); // sceVu0UnitMatrix
        c.putF((out_2 + 0x28u), 1.0003333f);
        c.putF((out_2 + 0x38u), (-0.20003334f));
        c.putF((out_2 + 0x2Cu), 1.0f);
        c.putF((out_2 + 0x3Cu), 0.0f);
        c.putF((out_2 + 0x14u), fneg((fdiv(0.2f, (fadd(h_2, h_2))))));
        c.putF(out_2, fneg((fdiv(0.2f, (fadd(w_2, w_2))))));
        c.call(0x30A2E0u, 0x138A8Cu, {I(out_2), I(out_2), I(view_2)}); // sceVu0MulMatrix
    }
    self_4 = self;
    out_3 = (self + 0xC0u);
    view_3 = (sp + 0x10u);
    w_3 = 1.6e+02f;
    h_3 = 1.6e+02f;
    {
        c.call(0x147528u, 0x138A98u, {I(view_3), I((self_4 + 0x140u))}); // MtxCopy
        c.call(0x3A1AE8u, 0x138AACu, {}, {(fdiv((fmul(c.f32((self_4 + 0x250u)), 3.1415927f)), 3.6e+02f))}); // tanf
        t9 = c.f0();
        d_3 = t9;
        d_3 = (fdiv((fmul((fdiv(c.f32(0x3C1190u), c.f32(0x586B88u))), 0.5f)), d_3));
        w_3 = (fdiv(w_3, d_3));
        h_3 = (fdiv(h_3, d_3));
        c.call(0x30A5A0u, 0x138AE4u, {I(out_3)}); // sceVu0UnitMatrix
        c.putF((out_3 + 0x28u), 1.0003333f);
        c.putF((out_3 + 0x38u), (-0.20003334f));
        c.putF((out_3 + 0x2Cu), 1.0f);
        c.putF((out_3 + 0x3Cu), 0.0f);
        c.putF((out_3 + 0x14u), fneg((fdiv(0.2f, (fadd(h_3, h_3))))));
        c.putF(out_3, fneg((fdiv(0.2f, (fadd(w_3, w_3))))));
        c.call(0x30A2E0u, 0x138B1Cu, {I(out_3), I(out_3), I(view_3)}); // sceVu0MulMatrix
    }
    if (still != 0)
    {
        c.putF((self + 0x254u), amp0);
        c.putF((self + 0x268u), amp1);
    }
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// cCamera__tf
template <class Env>
bool f138B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D20u) == 0)
    {
        c.call(0x31EEC8u, 0x138BA4u, {I(0x460D20u), I(0x41D8D8u)}); // func_0031EEC8
    }
    result = 0x460D20u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_138BB8
template <class Env>
bool f138BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00138be8.c

// func_00138BE8
template <class Env>
bool f138BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = (a0 + 0x530u);
    c.call(0x139BC8u, 0x138C00u, {I(a0)}); // cPlCamera
    c.call(0x1380A8u, 0x138C0Cu, {I(s1)}); // cCamera
    c.put32((s1 + 0x35Cu), 0x41D8F8u);
    c.putQuad((a0 + 0x8A0u), vf0);
    c.putQuad((a0 + 0x8B0u), vf0);
    c.putQuad((a0 + 0x8C0u), vf0);
    c.putQuad((a0 + 0x8E0u), vf0);
    c.putQuad((a0 + 0x8F0u), vf0);
    c.putQuad((a0 + 0x900u), vf0);
    c.call(0x1398D0u, 0x138C38u, {I((a0 + 0x920u))}); // InitObjectFields364_1398D0
    c.call(0x1380A8u, 0x138C40u, {I((a0 + 0xC90u))}); // cCamera
    c.call(0x137A48u, 0x138C48u, {I((a0 + 0xFF4u))}); // func_00137A48
    c.put32((a0 + 0xFF0u), 0);
    c.call(0x138C70u, 0x138C54u, {I(a0)}); // func_00138C70
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138c70.c

// func_00138C70
template <class Env>
bool f138C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x1028u), 1);
    c.call(0x139090u, 0x138C8Cu, {I(a0)}); // func_00139090
    c.put32(0x5CAFF0u, a0);
done:
    return c.leave();
}

// ---- src/cod/00138ca8.c

// func_00138CA8
template <class Env>
bool f138CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t dst{};
    uint32_t src{};
    uint8_t mask{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    mask = static_cast<uint8_t>(c.arg(3));
    if ((static_cast<int32_t>(mask) & 1) != 0)
    {
        d = (dst + 0x210u);
        s = (src + 0x210u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    if ((static_cast<int32_t>(mask) & 2) != 0)
    {
        d_2 = (dst + 0x200u);
        s_2 = (src + 0x200u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
    }
    if ((static_cast<int32_t>(mask) & 8) != 0)
    {
        c.copy(dst, src, 0x360u);
    }
done:
    return c.leave();
}

// ---- src/cod/camera/cCamManager.c

// cCamManager_setPlCamera
template <class Env>
bool f138D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t a1{};
    uint32_t a0{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    a0 = self;
    if (((c.s32((a0 + 0x1028u)) != 1) && (c.s32((a0 + 0x1028u)) != 16)))
    {
        if (a1 != 0)
        {
            c.call(0x138CA8u, 0x138D88u, {I(a0), I(a0), I(c.s32(0x5CAFF0u)), I(static_cast<int32_t>(a1))}); // func_00138CA8
        }
        c.put32((a0 + 0x102Cu), c.s32((a0 + 0x1028u)));
        c.put32((a0 + 0xFF0u), c.s32(0x5CAFF0u));
        c.put32(0x5CAFF0u, static_cast<int32_t>(a0));
        c.put32((a0 + 0x1028u), 1);
    }
done:
    return c.leave();
}

// cCamManager_setMotCamera
template <class Env>
bool f138DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    if (((c.s32((a0 + 0x1028u)) != 4) && (c.s32((a0 + 0x1028u)) != 16)))
    {
        if (a1 != 0)
        {
            c.call(0x138CA8u, 0x138E04u, {I(a0), I((a0 + 0x530u)), I(c.s32(0x5CAFF0u)), I(static_cast<int32_t>(a1))}); // func_00138CA8
        }
        c.put32((a0 + 0x102Cu), c.s32((a0 + 0x1028u)));
        c.put32((a0 + 0xFF0u), c.s32(0x5CAFF0u));
        c.put32(0x5CAFF0u, static_cast<int32_t>((a0 + 0x530u)));
        c.put32((a0 + 0x1028u), 4);
    }
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// cCamManager_setPartsCamera
template <class Env>
bool f138E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t a3{};
    int32_t v1{};
    uint32_t s2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    a3 = (a1 & 255);
    v1 = c.s32((s0 + 0x1028u));
    if (v1 == 64)
    {
        goto done;
    }
    if (v1 == 16)
    {
        goto done;
    }
    s2 = (s0 + 0x920u);
    if (a3 != 0)
    {
        c.call(0x138CA8u, 0x138E84u, {I(s0), I(s2), I(c.u32(0x5CAFF0u)), I(a3)}); // func_00138CA8
    }
    c.put32((s0 + 0x102Cu), c.s32((s0 + 0x1028u)));
    c.put32((s0 + 0xFF0u), c.u32(0x5CAFF0u));
    c.put32(0x5CAFF0u, s2);
    c.put32((s0 + 0x1028u), 64);
done:
    return c.leave();
}

// ---- src/cod/camera/cCamManager.c

// cCamManager_setSubScrCamera
template <class Env>
bool f138EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    if (((c.s32((a0 + 0x1028u)) != 128) && (c.s32((a0 + 0x1028u)) != 16)))
    {
        if (a1 != 0)
        {
            c.call(0x138CA8u, 0x138F04u, {I(a0), I((a0 + 0xC90u)), I(c.s32(0x5CAFF0u)), I(static_cast<int32_t>(a1))}); // func_00138CA8
        }
        c.put32((a0 + 0x102Cu), c.s32((a0 + 0x1028u)));
        c.put32((a0 + 0xFF0u), c.s32(0x5CAFF0u));
        c.put32(0x5CAFF0u, static_cast<int32_t>((a0 + 0xC90u)));
        c.call(0x138240u, 0x138F20u, {I((a0 + 0xC90u))}); // cCamera_reset
        c.put32((a0 + 0x1028u), 128);
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// AddToActiveList_138F40
template <class Env>
bool f138F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a2{};
    int32_t v1{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a2 = c.s32((a0 + 0x1028u));
    if (a2 == 16)
    {
        goto done;
    }
    v1 = c.s32((a0 + 0xFF0u));
    a3 = c.s32(0x5CAFF0u);
    if (v1 == 0)
    {
        c.put32((a0 + 0x1028u), 1);
        c.put32(0x5CAFF0u, static_cast<int32_t>(a0));
    }
    else
    {
        c.put32((a0 + 0x1028u), c.s32((a0 + 0x102Cu)));
        c.put32(0x5CAFF0u, v1);
    }
    c.put32((a0 + 0x102Cu), a2);
    c.put32((a0 + 0xFF0u), a3);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCamManager_isCk_CamClass
template <class Env>
bool f138F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = (a1 & c.s32((self + 0x1028u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001352f8.c

// func_00138F98
template <class Env>
bool f138F98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a0 + 0x1028u)) & 4) != 0)
    {
        c.call(0x138600u, 0x138FB8u, {I(c.u32(0x5CAFF0u))}); // cCamera_move
    }
done:
    return c.leave();
}

// ---- src/cod/00138fc8.c

// cCamManager_update
template <class Env>
bool f138FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x137F38u, 0x138FE4u, {I((self + 0xFF4u)), I(self)}); // cAreaCamManager_easeCamera
    if (!((c.s32((self + 0x1028u)) & 4) != 0))
    {
        c.call(0x138600u, 0x139000u, {I(c.u32(0x5CAFF0u))}); // cCamera_move
    }
done:
    return c.leave();
}

// ---- src/cod/001352f8.c

// func_00139010
template <class Env>
bool f139010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x138BE8u, 0x139034u, {I(0x463050u)}); // func_00138BE8
    }
done:
    return c.leave();
}

// Forward139010_139040
template <class Env>
bool f139040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x139010u, 0x139054u, {I(1), I(0xFFFF)}); // func_00139010
done:
    return c.leave();
}

// ---- src/cod/0012c758.c

// func_00139060
template <class Env>
bool f139060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x800000) == 0)
    {
        c.call(0x139180u, 0x139084u, {I(a0)}); // func_00139180
    }
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// cMotCamera_reset
template <class Env>
bool f139090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138240u, 0x1390A4u, {I(self)}); // cCamera_reset
    c.put32((self + 0x1C0u), 0);
done:
    return c.leave();
}

// ---- ntb/src/cMotCamera.cpp

// cMotCamera_setMotion
template <class Env>
bool f1390B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t data{};
    uint32_t pParts{};
    uint32_t pos{};
    float angY{};
    int32_t interp{};
    uint8_t leave{};
    uint32_t o{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    float vy{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    pParts = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    angY = c.argF(0);
    interp = static_cast<int32_t>(c.arg(4));
    leave = static_cast<uint8_t>(c.arg(5));
    c.put32((self + 0x3A4u), data);
    c.put32((self + 0x3ACu), pParts);
    c.putF((self + 0x3A8u), 0.0f);
    c.putF((self + 0x2B4u), 1.0f);
    c.unset(o0, 0x10u);
    if (pos != 0)
    {
        o = pos;
        {
            vf4 = c.quad(o);
            c.putQuad(o0, vf4);
        }
    }
    else
    {
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
    }
    self_2 = (self + 0x3B0u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.put16((self + 0x27Au), static_cast<int16_t>(interp));
    c.put32((self + 0x3E4u), 0u);
    self_3 = (self + 0x3C0u);
    vy = angY;
    {
        c.putF(self_3, 0.0f);
        c.putF((self_3 + 0x4u), vy);
        c.putF((self_3 + 0x8u), 0.0f);
    }
    c.call(0x138238u, 0x139150u, {I(self), I(3u)}); // setMode__7cCameraQ27cCamera5eMode
    if (leave != 0)
    {
        c.put32((self + 0x3E4u), c.u32((self + 0x3E4u)) | 1u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// func_00139180
template <class Env>
bool f139180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // eye
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // target
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x90u; // rollMtx
    [[maybe_unused]] const uint32_t o8 = sp + 0x70u; // up
    [[maybe_unused]] const uint32_t o9 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0xD0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o13 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t pMotion{};
    uint32_t pTrack{};
    uint32_t t1{};
    uint32_t t2{};
    float t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    uint32_t t7{};
    uint32_t t8{};
    float t9{};
    uint32_t t10{};
    uint32_t t11{};
    float t12{};
    uint32_t t13{};
    uint32_t t14{};
    float t15{};
    uint32_t t16{};
    uint32_t t17{};
    float t18{};
    float roll{};
    uint32_t t19{};
    uint32_t t20{};
    float t21{};
    float fov{};
    float t22{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t self_3{};
    uint32_t t23{};
    uint32_t m{};
    uint32_t t24{};
    uint32_t m_2{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    float length{};
    float t29{};
    float rate{};
    uint32_t t30{};
    float rate_2{};
    float old{};
    float length_2{};
    float t31{};
    float rate_3{};
    uint32_t t32{};
    uint32_t self_4{};
    uint32_t t33{};
    uint32_t self_5{};
    uint32_t t34{};
    uint32_t self_6{};
    uint32_t t35{};
    uint32_t self_7{};
    uint32_t t36{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pMotion = c.u32((self + 0x3A4u));
    pTrack = (pMotion + 0x8u);
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    t1 = c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u));
    t2 = pTrack;
    pTrack = t2 + 12u;
    c.callAt(t1, 0x1391FCu, {I(pMotion), I(t2)}, {c.f32((self + 0x3A8u))});
    t3 = c.f0();
    c.putF(o0, t3);
    t4 = c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u));
    t5 = pTrack;
    pTrack = t5 + 12u;
    c.callAt(t4, 0x139228u, {I(pMotion), I(t5)}, {c.f32((self + 0x3A8u))});
    t6 = c.f0();
    c.putF((o0 + 0x4u), t6);
    t7 = c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u));
    t8 = pTrack;
    pTrack = t8 + 12u;
    c.callAt(t7, 0x139254u, {I(pMotion), I(t8)}, {c.f32((self + 0x3A8u))});
    t9 = c.f0();
    c.putF((o0 + 0x8u), t9);
    t10 = c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u));
    t11 = pTrack;
    pTrack = t11 + 12u;
    c.callAt(t10, 0x139280u, {I(pMotion), I(t11)}, {c.f32((self + 0x3A8u))});
    t12 = c.f0();
    c.putF(o1, t12);
    t13 = c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u));
    t14 = pTrack;
    pTrack = t14 + 12u;
    c.callAt(t13, 0x1392ACu, {I(pMotion), I(t14)}, {c.f32((self + 0x3A8u))});
    t15 = c.f0();
    c.putF((o1 + 0x4u), t15);
    t16 = c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u));
    t17 = pTrack;
    pTrack = t17 + 12u;
    c.callAt(t16, 0x1392D8u, {I(pMotion), I(t17)}, {c.f32((self + 0x3A8u))});
    t18 = c.f0();
    c.putF((o1 + 0x8u), t18);
    t19 = c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u));
    t20 = pTrack;
    pTrack = t20 + 12u;
    c.callAt(t19, 0x139304u, {I(pMotion), I(t20)}, {c.f32((self + 0x3A8u))});
    t21 = c.f0();
    roll = t21;
    c.callAt(c.u32((0x3BD910u + static_cast<uint32_t>(c.bits(pTrack, 12u, 4u, 4u)) * 4u)), 0x13932Cu, {I(pMotion), I(pTrack)}, {c.f32((self + 0x3A8u))});
    t22 = c.f0();
    fov = t22;
    c.unset(o2, 0x40u);
    c.call(0x147728u, 0x139344u, {I(o2), I((self + 0x3C0u)), I8(0u)}); // MtxInitRotVec__FR7cMatrixRC4cVecUc
    if (((c.u32((self + 0x3ACu)) != 0) && ((c.u32((self + 0x3E4u)) & 4u) != 0)))
    {
        self_2 = c.u32((self + 0x3ACu));
        {
            vx = c.f32((self_2 + 0xB0u));
            vy = c.f32((self_2 + 0xB4u));
            vz = c.f32((self_2 + 0xB8u));
            {
                c.putF(o4, vx);
                c.putF((o4 + 0x4u), vy);
                c.putF((o4 + 0x8u), vz);
                c.putF((o4 + 0xCu), 1.0f);
            }
        }
        self_3 = (self + 0x3B0u);
        {
            {
                vf4 = c.quad(self_3);
                c.putQuad(o5, vf4);
            }
            {
                vf4 = c.quad(o5);
                vf5 = c.quad(o4);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o5, vf4);
                t23 = o5;
            }
            {
                vf4 = c.quad(t23);
                c.putQuad(o3, vf4);
            }
        }
        c.call(0x147C40u, 0x1393C0u, {I(o2), I(o3)}); // MtxSetTrans__FR7cMatrixRC4cVec
    }
    else
    {
        c.call(0x147C40u, 0x1393D0u, {I(o2), I((self + 0x3B0u))}); // MtxSetTrans__FR7cMatrixRC4cVec
    }
    if (((c.u32((self + 0x3ACu)) != 0) && (!((c.u32((self + 0x3E4u)) & 4u) != 0))))
    {
        m = (c.u32((self + 0x3ACu)) + 0x80u);
        {
            c.call(0x30A2B0u, 0x139408u, {I(o1), I(m), I(o1)}); // sceVu0ApplyMatrix
            t24 = o1;
        }
        m_2 = (c.u32((self + 0x3ACu)) + 0x80u);
        {
            c.call(0x30A2B0u, 0x13941Cu, {I(o0), I(m_2), I(o0)}); // sceVu0ApplyMatrix
            t25 = o0;
        }
    }
    {
        c.call(0x30A2B0u, 0x139434u, {I(o1), I(o2), I(o1)}); // sceVu0ApplyMatrix
        t26 = o1;
    }
    {
        c.call(0x30A2B0u, 0x139444u, {I(o0), I(o2), I(o0)}); // sceVu0ApplyMatrix
        t27 = o0;
    }
    c.unset(o6, 0x10u);
    c.call(0x138358u, 0x13945Cu, {I(o6), I(self), I(o0), I(o1)}); // calcRotation__C7cCameraRC4cVecT1
    c.unset(o7, 0x40u);
    c.call(0x1479C8u, 0x13946Cu, {I(o7)}, {roll}); // MtxInitRotZ__FR7cMatrixf
    c.unset(o8, 0x10u);
    {
        c.putF(o9, 0.0f);
        c.putF((o9 + 0x4u), 1.0f);
        c.putF((o9 + 0x8u), 0.0f);
        c.putF((o9 + 0xCu), 1.0f);
    }
    {
        {
            vf4 = c.quad(o9);
            c.putQuad(o10, vf4);
        }
        {
            c.call(0x30A2B0u, 0x139498u, {I(o10), I(o7), I(o10)}); // sceVu0ApplyMatrix
            t28 = o10;
        }
        {
            vf4 = c.quad(t28);
            c.putQuad(o8, vf4);
        }
    }
    c.call(0x150830u, 0x1394B4u, {I(o8), I(o8), I(o6), I8(0u)}); // VecRotVec__FR4cVecRC4cVecT1Uc
    c.unset(o11, 0x10u);
    {
        {
            c.putQuad(o12, vf0);
        }
        c.call(0x101E28u, 0x1394C4u, {I(o8)}); // magnitude__C4cVec
        t29 = c.f0();
        length = t29;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o12, (fmul(c.f32(o8), rate)));
            c.putF((o12 + 0x4u), (fmul(c.f32((o8 + 0x4u)), rate)));
            c.putF((o12 + 0x8u), (fmul(c.f32((o8 + 0x8u)), rate)));
            c.putF((o12 + 0xCu), c.f32((o8 + 0xCu)));
        }
        {
            vf4 = c.quad(o12);
            c.putQuad(o11, vf4);
        }
    }
    {
        if (o8 != o11)
        {
            c.putF(o8, c.f32(o11));
            c.putF((o8 + 0x4u), c.f32((o11 + 0x4u)));
            c.putF((o8 + 0x8u), c.f32((o11 + 0x8u)));
        }
        t30 = o8;
    }
    if (c.s16((self + 0x27Au)) != 0)
    {
        rate_2 = (fdiv(1.0f, toFloat((add(static_cast<int32_t>(c.s16((self + 0x27Au))), 1)))));
        old = (fsub(1.0f, rate_2));
        c.putF(o0, (fadd((fmul(rate_2, c.f32(o0))), (fmul(old, c.f32((self + 0x210u)))))));
        c.putF((o0 + 0x4u), (fadd((fmul(rate_2, c.f32((o0 + 0x4u)))), (fmul(old, c.f32((self + 0x214u)))))));
        c.putF((o0 + 0x8u), (fadd((fmul(rate_2, c.f32((o0 + 0x8u)))), (fmul(old, c.f32((self + 0x218u)))))));
        c.putF(o1, (fadd((fmul(rate_2, c.f32(o1))), (fmul(old, c.f32((self + 0x200u)))))));
        c.putF((o1 + 0x4u), (fadd((fmul(rate_2, c.f32((o1 + 0x4u)))), (fmul(old, c.f32((self + 0x204u)))))));
        c.putF((o1 + 0x8u), (fadd((fmul(rate_2, c.f32((o1 + 0x8u)))), (fmul(old, c.f32((self + 0x208u)))))));
        fov = (fadd((fmul(rate_2, fov)), (fmul(old, c.f32((self + 0x250u))))));
        c.putF(o8, (fadd((fmul(rate_2, c.f32(o8))), (fmul(old, c.f32((self + 0x3D0u)))))));
        c.putF((o8 + 0x4u), (fadd((fmul(rate_2, c.f32((o8 + 0x4u)))), (fmul(old, c.f32((self + 0x3D4u)))))));
        c.putF((o8 + 0x8u), (fadd((fmul(rate_2, c.f32((o8 + 0x8u)))), (fmul(old, c.f32((self + 0x3D8u)))))));
        c.unset(o13, 0x10u);
        {
            {
                c.putQuad(o14, vf0);
            }
            c.call(0x101E28u, 0x139638u, {I(o8)}); // magnitude__C4cVec
            t31 = c.f0();
            length_2 = t31;
            if (flt(0.0f, length_2))
            {
                rate_3 = (fdiv(1.0f, length_2));
                c.putF(o14, (fmul(c.f32(o8), rate_3)));
                c.putF((o14 + 0x4u), (fmul(c.f32((o8 + 0x4u)), rate_3)));
                c.putF((o14 + 0x8u), (fmul(c.f32((o8 + 0x8u)), rate_3)));
                c.putF((o14 + 0xCu), c.f32((o8 + 0xCu)));
            }
            {
                vf4 = c.quad(o14);
                c.putQuad(o13, vf4);
            }
        }
        {
            if (o8 != o13)
            {
                c.putF(o8, c.f32(o13));
                c.putF((o8 + 0x4u), c.f32((o13 + 0x4u)));
                c.putF((o8 + 0x8u), c.f32((o13 + 0x8u)));
            }
            t32 = o8;
        }
        c.put16((self + 0x27Au), static_cast<int16_t>(c.s16((self + 0x27Au)) - 1));
    }
    self_4 = (self + 0x220u);
    {
        if (self_4 != o6)
        {
            c.putF(self_4, c.f32(o6));
            c.putF((self_4 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t33 = self_4;
    }
    self_5 = (self + 0x210u);
    {
        if (self_5 != o0)
        {
            c.putF(self_5, c.f32(o0));
            c.putF((self_5 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t34 = self_5;
    }
    self_6 = (self + 0x200u);
    {
        if (self_6 != o1)
        {
            c.putF(self_6, c.f32(o1));
            c.putF((self_6 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t35 = self_6;
    }
    c.putF((self + 0x250u), fov);
    self_7 = (self + 0x240u);
    {
        if (self_7 != o8)
        {
            c.putF(self_7, c.f32(o8));
            c.putF((self_7 + 0x4u), c.f32((o8 + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((o8 + 0x8u)));
        }
        t36 = self_7;
    }
    c.call(0x138740u, 0x139734u, {I(self)}); // update__7cCamera
    c.put32((self + 0x3E4u), c.u32((self + 0x3E4u)) | 8u);
    c.putF((self + 0x3A8u), fadd(c.f32((self + 0x3A8u)), (fmul((fmul(c.f32((self + 0x2B4u)), toFloat(static_cast<int32_t>(c.u8(0x747A09u))))), 0.5f))));
    if (fle(toFloat(static_cast<int32_t>(c.u16((c.u32((self + 0x3A4u)) + 0x4u)))), c.f32((self + 0x3A8u))))
    {
        c.put32((self + 0x3E4u), c.u32((self + 0x3E4u)) | 2u);
        if ((c.u32((self + 0x3E4u)) & 1u) != 0)
        {
            c.call(0x138238u, 0x1397B4u, {I(self), I(0u)}); // setMode__7cCameraQ27cCamera5eMode
        }
        else
        {
            c.putF((self + 0x3A8u), fsub(c.f32((self + 0x3A8u)), (fmul((fmul(c.f32((self + 0x2B4u)), toFloat(static_cast<int32_t>(c.u8(0x747A09u))))), 0.5f))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00139820.c

// cMotCamera__tf
template <class Env>
bool f139820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785578u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x138B78u, 0x139844u, {}); // cCamera__tf
        c.call(0x31EEA8u, 0x13985Cu, {I(s0), I(0x41D920u), I(0x460D20u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_f.c

// InitObjVtableField35C_139878
template <class Env>
bool f139878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t flags{};
    obj = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((obj + 0x35Cu), 0x41D8F8u);
    if ((flags & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13989Cu, {I(obj)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// InitObjectFields364_1398D0
template <class Env>
bool f1398D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1380A8u, 0x1398E4u, {I(a0)}); // cCamera
    c.put32((a0 + 0x364u), 0);
    c.put32((a0 + 0x35Cu), static_cast<int32_t>(0x41D930u));
    c.put32((a0 + 0x368u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00139910.c

// cOmBase_copyTargetPositions
template <class Env>
bool f139910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t d_4{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    a = c.u32((self + 0x364u));
    if (((a != 0x0u) && (c.u32((self + 0x368u)) != 0x0u)))
    {
        d = sp;
        x = c.f32((a + 0xB0u));
        y = c.f32((a + 0xB4u));
        z = c.f32((a + 0xB8u));
        {
            c.putF(d, x);
            c.putF((d + 0x4u), y);
            c.putF((d + 0x8u), z);
            c.putF((d + 0xCu), 1.0f);
        }
        d_2 = (self + 0x210u);
        s = sp;
        {
            if (d_2 != s)
            {
                c.putF(d_2, c.f32(s));
                c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
            }
        }
        b = c.u32((self + 0x368u));
        d_3 = sp;
        x_2 = c.f32((b + 0xB0u));
        y_2 = c.f32((b + 0xB4u));
        z_2 = c.f32((b + 0xB8u));
        {
            c.putF(d_3, x_2);
            c.putF((d_3 + 0x4u), y_2);
            c.putF((d_3 + 0x8u), z_2);
            c.putF((d_3 + 0xCu), 1.0f);
        }
        d_4 = (self + 0x200u);
        s_2 = sp;
        {
            if (d_4 != s_2)
            {
                c.putF(d_4, c.f32(s_2));
                c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001399a0.c

// func_001399A0
template <class Env>
bool f1399A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t tgt{};
    uint32_t tmp{};
    uint32_t m{};
    uint32_t d{};
    float x{};
    float y{};
    float z{};
    uint32_t d_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t d_3{};
    uint32_t s{};
    uint32_t d_4{};
    uint32_t s_2{};
    float t1{};
    uint32_t t2{};
    uint32_t d_5{};
    uint32_t s_3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x800000) != 0)
    {
        goto done;
    }
    a = c.u32((self + 0x364u));
    if (a == 0x0u)
    {
        goto done;
    }
    b = c.u32((self + 0x368u));
    if (b == 0x0u)
    {
        goto done;
    }
    tgt = (sp + 0x10u);
    tmp = (sp + 0x30u);
    m = (c.u32((self + 0x360u)) + 0x80u);
    d = sp;
    x = c.f32((a + 0x30u));
    y = c.f32((a + 0x34u));
    z = c.f32((a + 0x38u));
    {
        c.putF(d, x);
        c.putF((d + 0x4u), y);
        c.putF((d + 0x8u), z);
        c.putF((d + 0xCu), 1.0f);
    }
    d_2 = (sp + 0x10u);
    x_2 = c.f32((b + 0x30u));
    y_2 = c.f32((b + 0x34u));
    z_2 = c.f32((b + 0x38u));
    {
        c.putF(d_2, x_2);
        c.putF((d_2 + 0x4u), y_2);
        c.putF((d_2 + 0x8u), z_2);
        c.putF((d_2 + 0xCu), 1.0f);
    }
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x30A2B0u, 0x139A54u, {I(tmp), I(m), I(tmp)}); // sceVu0ApplyMatrix
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0x20u), vf4);
    d_3 = (self + 0x210u);
    s = (sp + 0x20u);
    {
        if (d_3 != s)
        {
            c.putF(d_3, c.f32(s));
            c.putF((d_3 + 0x4u), c.f32((s + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s + 0x8u)));
        }
    }
    vf4 = c.quad(tgt);
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x30A2B0u, 0x139A98u, {I(tmp), I(m), I(tmp)}); // sceVu0ApplyMatrix
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0x20u), vf4);
    d_4 = (self + 0x200u);
    s_2 = (sp + 0x20u);
    {
        if (d_4 != s_2)
        {
            c.putF(d_4, c.f32(s_2));
            c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((self + 0x250u), (fmul(c.f32((c.u32((self + 0x364u)) + 0x104u)), 57.295776f)));
    t2 = (self + 0x240u);
    c.call(0x1F7D48u, 0x139AF0u, {}, {fneg(c.f32((c.u32((self + 0x368u)) + 0x104u)))}); // Adjust_theta
    t1 = c.f0();
    c.call(0x1F8080u, 0x139AFCu, {I(t2)}, {t1}); // func_001F8080
    c.call(0x30A2B0u, 0x139B0Cu, {I((self + 0x240u)), I(m), I((self + 0x240u))}); // sceVu0ApplyMatrix
    c.call(0x138358u, 0x139B20u, {I((sp + 0x20u)), I(self), I((self + 0x210u)), I((self + 0x200u))}); // cCamera__calcRotation
    d_5 = (self + 0x220u);
    s_3 = (sp + 0x20u);
    {
        if (d_5 != s_3)
        {
            c.putF(d_5, c.f32(s_3));
            c.putF((d_5 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/000000.c

// cPartsCamera_SetParts
template <class Env>
bool f139B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.put32((a0 + 0x360u), a1);
    c.put32((a0 + 0x364u), a2);
    c.put32((a0 + 0x368u), a3);
done:
    return c.leave();
}

// ---- src/cod/00139820.c

// cPartsCamera__tf
template <class Env>
bool f139B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785588u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x138B78u, 0x139B9Cu, {}); // cCamera__tf
        c.call(0x31EEA8u, 0x139BB4u, {I(s0), I(0x41D950u), I(0x460D20u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00139bc8.c

// cPlCamera
template <class Env>
bool f139BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1380A8u, 0x139BDCu, {I(self)}); // cCamera
    c.put32((self + 0x35Cu), 0x41D8F8u);
    c.putQuad((self + 0x370u), vf0);
    c.putQuad((self + 0x380u), vf0);
    c.putQuad((self + 0x390u), vf0);
    c.putQuad((self + 0x3B0u), vf0);
    c.putQuad((self + 0x3C0u), vf0);
    c.putQuad((self + 0x3D0u), vf0);
    c.put32((self + 0x35Cu), 0x41DBB0u);
    c.putQuad((self + 0x400u), vf0);
    c.putQuad((self + 0x410u), vf0);
    c.putQuad((self + 0x440u), vf0);
    c.putQuad((self + 0x450u), vf0);
    c.putQuad((self + 0x480u), vf0);
    c.putQuad((self + 0x490u), vf0);
    c.putQuad((self + 0x4C0u), vf0);
    c.putQuad((self + 0x4D0u), vf0);
    c.putQuad((self + 0x500u), vf0);
    c.put32((self + 0x528u), 0);
    c.put32((self + 0x520u), 0);
    c.put32((self + 0x524u), 0);
    c.putF((self + 0x510u), 0.0f);
    c.putF((self + 0x514u), 0.0f);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00139c58.c

// cPlCamera__dtor
template <class Env>
bool f139C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x35Cu), 0x41D8F8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x139C7Cu, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00139c88.c

// cCamera_stepState
template <class Env>
bool f139C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s1{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t sys{};
    int32_t base{};
    uint32_t d{};
    uint32_t s{};
    s1 = static_cast<uint32_t>(c.arg(0));
    sys = c.s32(0x747A78u);
    if (sys < 0)
    {
        goto done;
    }
    if ((sys & 0x800000) != 0)
    {
        goto done;
    }
    c.copy(sp, 0x41D970u, 0x10u);
    i8 = (mul(c.s32((s1 + 0x520u)), 8));
    e = (sp + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s1 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((sp + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((sp + static_cast<uint32_t>(c.s32((s1 + 0x520u))) * 8u)));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x139D68u, {I(static_cast<int32_t>((s1 + static_cast<uint32_t>(arg))))});
    c.call(0x138358u, 0x139D80u, {I((sp + 0x10u)), I(s1), I((s1 + 0x210u)), I((s1 + 0x200u))}); // cCamera__calcRotation
    d = (s1 + 0x220u);
    s = (sp + 0x10u);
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

// ---- src/cod/0010c930.c

// cPlCamera_SetNormalZoomOutMode
template <class Env>
bool f139DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    int32_t snap{};
    uint32_t d{};
    uint32_t e{};
    uint32_t m{};
    int32_t v{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t s_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d_4{};
    uint32_t s_3{};
    uint32_t d_5{};
    uint32_t s_4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    snap = static_cast<int32_t>(c.arg(2));
    if (src != 0x0u)
    {
        c.put32((self + 0x430u), c.u32(src));
        d_2 = (self + 0x440u);
        s = (src + 0x10u);
        {
            if (d_2 != s)
            {
                c.putF(d_2, c.f32(s));
                c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_3 = (self + 0x450u);
        s_2 = (src + 0x20u);
        {
            if (d_3 != s_2)
            {
                c.putF(d_3, c.f32(s_2));
                c.putF((d_3 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        c.putF((self + 0x460u), c.f32((src + 0x30u)));
    }
    else
    {
        if (static_cast<int32_t>(c.u16(0x747A50u)) != 260)
        {
            c.call(0x2DB6B0u, 0x139E50u, {}); // Getplayer
            t1 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x430u), t1);
            c.putF((self + 0x440u), (-0.2f));
            c.putF((self + 0x444u), 1.06f);
            c.putF((self + 0x450u), 0.07f);
            c.putF((self + 0x460u), 4.0f);
            c.putF((self + 0x448u), 0.0f);
            c.putF((self + 0x454u), 0.0f);
            c.putF((self + 0x458u), 0.0f);
        }
        else
        {
            c.call(0x2DB6B0u, 0x139E88u, {}); // Getplayer
            t2 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x430u), t2);
            c.putF((self + 0x440u), (-0.2f));
            c.putF((self + 0x444u), 1.16f);
            c.putF((self + 0x450u), 0.05f);
            c.putF((self + 0x460u), 4.0f);
            c.putF((self + 0x448u), 0.0f);
            c.putF((self + 0x454u), 0.0f);
            c.putF((self + 0x458u), 0.0f);
        }
    }
    d = (self + 0x3F0u);
    e = (self + 0x430u);
    c.put32(d, c.u32(e));
    d_4 = (d + 0x10u);
    s_3 = (e + 0x10u);
    {
        if (d_4 != s_3)
        {
            c.putF(d_4, c.f32(s_3));
            c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    d_5 = (d + 0x20u);
    s_4 = (e + 0x20u);
    {
        if (d_5 != s_4)
        {
            c.putF(d_5, c.f32(s_4));
            c.putF((d_5 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    c.putF((d + 0x30u), c.f32((e + 0x30u)));
    c.put32((self + 0x51Cu), 0);
    v = c.s32((self + 0x520u));
    c.put32((self + 0x520u), 0);
    c.put32((self + 0x524u), v);
    c.put32((self + 0x528u), 0);
    if (snap != 0)
    {
        c.call(0x13B9B8u, 0x139F5Cu, {I(self), I(1)}); // cPlCamera_setCamUpdate
    }
    else
    {
        c.call(0x13B9B8u, 0x139F70u, {I(self), I(0)}); // cPlCamera_setCamUpdate
    }
    m = (self + 0x180u);
    vf4 = blend<15>(vf4, vf0);
    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
    c.putQuad((m + 0x30u), vf4);
    c.putQuad((m + 0x20u), vf5);
    c.putQuad((m + 0x10u), vf6);
    c.putQuad(m, vf7);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- edits/139FA8.c

// cPlCamera_update
template <class Env>
bool f139FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    km_cam_hold_place(c);
    c.call(0x2DB6B0u, 0x139FBCu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    if (c.s32((t1 + 0x5D8u)) != 4)
    {
        c.call(0x139FF8u, 0x139FD4u, {I(self)}); // func_00139FF8
    }
    else
    {
        c.call(0x13AD90u, 0x139FE4u, {I(self)}); // func_0013AD90
    }
    km_cam_free_place(c);
done:
    return c.leave();
}

// ---- ours/139FF8.c

// func_00139FF8
template <class Env>
bool f139FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2B0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t up{};
    uint32_t pl{};
    uint32_t held{};
    uint32_t child{};
    float t{};
    float drop{};
    float len{};
    float s{};
    float x{};
    float y{};
    float z{};
    float fov{};
    float keep{};
    float raise{};
    float extra{};
    int32_t seed{};
    int32_t number{};
    int32_t i{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t t2{};
    float t3{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t t4{};
    uint32_t v_5{};
    uint32_t m{};
    uint32_t t5{};
    uint32_t s_{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t t10{};
    float t11{};
    uint32_t v_6{};
    uint32_t v_7{};
    float t12{};
    float t13{};
    uint32_t v_8{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w{};
    float t14{};
    float t15{};
    float t16{};
    float t17{};
    uint32_t v_9{};
    uint32_t v_10{};
    uint32_t v_11{};
    uint32_t s__2{};
    float t18{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t v_12{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t19{};
    uint32_t v_13{};
    uint32_t s__3{};
    uint32_t s__4{};
    uint32_t t20{};
    uint32_t t21{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t22{};
    uint32_t v_14{};
    float near_{};
    uint32_t at2{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t s__5{};
    float t25{};
    uint32_t t26{};
    float t27{};
    uint32_t t28{};
    uint32_t obj{};
    uint8_t t29{};
    int32_t t30{};
    uint32_t place{};
    uint32_t t31{};
    uint32_t self_2{};
    uint32_t t32{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    float t36{};
    uint32_t t37{};
    uint32_t self_4{};
    uint32_t t38{};
    uint32_t vt_2{};
    uint32_t self_5{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t t41{};
    uint32_t him{};
    uint32_t t42{};
    uint32_t him_2{};
    uint32_t t43{};
    float above{};
    uint32_t t44{};
    int32_t t45{};
    uint32_t t46{};
    int32_t t47{};
    int32_t t48{};
    uint32_t obj_2{};
    uint8_t t49{};
    int32_t t50{};
    int32_t t51{};
    int32_t t52{};
    int32_t t53{};
    uint32_t s__6{};
    uint32_t t54{};
    uint32_t t55{};
    int32_t t56{};
    uint32_t t57{};
    int32_t t58{};
    uint32_t t59{};
    uint32_t obj_3{};
    int32_t lo{};
    int32_t hi{};
    int64_t t60{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    int32_t t61{};
    int32_t t62{};
    int32_t t63{};
    int32_t t64{};
    int32_t t65{};
    int32_t t66{};
    uint32_t t67{};
    uint32_t t68{};
    int32_t t69{};
    uint32_t t70{};
    int32_t t71{};
    int32_t t72{};
    uint32_t t73{};
    int32_t t74{};
    int32_t t75{};
    uint32_t t76{};
    int32_t t77{};
    int32_t t78{};
    int32_t t79{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x13A038u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    v = (sp + 0x70u);
    {
        c.putQuad(v, vf0);
    }
    seed = c.s32(0x747B10u);
    if (c.s32((self + 0x518u)) != 0)
    {
        c.put32((self + 0x518u), sub(c.s32((self + 0x518u)), 1));
    }
    c.call(0x2DB6B0u, 0x13A058u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    t3 = km_cam_follow_keep(c, c.f32((t2 + 0x15F0u)), c.f32((self + 0x200u)), c.f32((self + 0x204u)), c.f32((self + 0x208u)));
    t = t3;
    v_2 = (sp + 0x80u);
    {
        c.putQuad(v_2, vf0);
    }
    c.call(0x147728u, 0x13A07Cu, {I((sp + 0x30u)), I((c.u32((self + 0x3F0u)) + 0x100u)), I8(0u)}); // MtxInitRotVec
    c.putF((sp + 0x60u), c.f32(c.u32((c.u32((self + 0x3F0u)) + 0xF0u))));
    c.putF((sp + 0x64u), c.f32((c.u32((c.u32((self + 0x3F0u)) + 0xF0u)) + 0x4u)));
    c.putF((sp + 0x68u), c.f32((c.u32((c.u32((self + 0x3F0u)) + 0xF0u)) + 0x8u)));
    c.call(0x30A2B0u, 0x13A0B4u, {I((sp + 0x80u)), I((sp + 0x30u)), I((self + 0x400u))}); // sceVu0ApplyMatrix
    c.putF((self + 0x200u), (fadd((fmul(c.f32((self + 0x200u)), t)), (fmul(c.f32((sp + 0x80u)), (fsub(1.0f, t)))))));
    c.putF((self + 0x204u), (fadd((fmul(c.f32((self + 0x204u)), t)), (fmul((fadd(c.f32((sp + 0x84u)), c.f32((self + 0x510u)))), (fsub(1.0f, t)))))));
    c.putF((self + 0x208u), (fadd((fmul(c.f32((self + 0x208u)), t)), (fmul(c.f32((sp + 0x88u)), (fsub(1.0f, t)))))));
    v_3 = (sp + 0x90u);
    {
        c.putQuad(v_3, vf0);
    }
    v_4 = (sp + 0xA0u);
    {
        c.putQuad(v_4, vf0);
    }
    c.putF((sp + 0x90u), 0.0f);
    c.putF((sp + 0x94u), 0.0f);
    c.putF((sp + 0x98u), 1.0f);
    drop = 0.0f;
    c.call(0x2DB6B0u, 0x13A120u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    v_5 = (sp + 0x90u);
    m = (t4 + 0x80u);
    {
        c.call(0x30A2B0u, 0x13A134u, {I(v_5), I(m), I(v_5)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x13A13Cu, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    c.putF((sp + 0x94u), (fadd(c.f32((c.u32((t5 + 0xF0u)) + 0x4u)), 1.0f)));
    c.call(0x2DB6B0u, 0x13A150u, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    s_ = c.u32((t6 + 0xF0u));
    if ((sp + 0xA0u) != s_)
    {
        c.putF((sp + 0xA0u), c.f32(s_));
        c.putF((sp + 0xA4u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0xA8u), c.f32((s_ + 0x8u)));
    }
    c.putF((sp + 0xA4u), fadd(c.f32((sp + 0xA4u)), 0.3f));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x13A1D4u, {I((sp + 0xA0u)), I((sp + 0x90u)), I((sp + 0x70u)), I(0x0u), I(1), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t7 = static_cast<int32_t>(c.v0());
    if (t7 != 1)
    {
        c.putF((sp + 0xA0u), c.f32((sp + 0x90u)));
        c.putF((sp + 0xA4u), c.f32((sp + 0x94u)));
        c.putF((sp + 0xA8u), c.f32((sp + 0x98u)));
        c.call(0x2DB6B0u, 0x13A1F4u, {}); // Getplayer
        t8 = static_cast<uint32_t>(c.v0());
        c.putF((sp + 0xA4u), (fsub(c.f32((c.u32((t8 + 0xF0u)) + 0x4u)), 1.0f)));
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x13A23Cu, {I((sp + 0x90u)), I((sp + 0xA0u)), I((sp + 0x70u)), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
        t9 = static_cast<int32_t>(c.v0());
        if (t9 == 1)
        {
            c.call(0x2DB6B0u, 0x13A24Cu, {}); // Getplayer
            t10 = static_cast<uint32_t>(c.v0());
            drop = (fsub(c.f32((sp + 0x74u)), c.f32((c.u32((t10 + 0xF0u)) + 0x4u))));
        }
        drop = fmul(drop, (-1.5f));
    }
    t11 = km_cam_ease(c, c.f32((self + 0x514u)), drop, 0.8f, 0.2f);
    c.putF((self + 0x514u), t11);
    v_6 = (sp + 0xB0u);
    {
        c.putQuad(v_6, vf0);
    }
    v_7 = (sp + 0xC0u);
    {
        c.putQuad(v_7, vf0);
    }
    t12 = km_cam_pitch(c, c.f32((self + 0x410u)), c.f32((self + 0x404u)), c.f32((self + 0x510u)));
    x = (fadd(c.f32((c.u32((self + 0x3F0u)) + 0x100u)), t12));
    y = c.f32((c.u32((self + 0x3F0u)) + 0x104u));
    t13 = km_cam_yaw(c, c.f32((self + 0x414u)), y);
    y = (fadd(y, t13));
    v_8 = (sp + 0xD0u);
    x_2 = x;
    y_2 = y;
    z_2 = c.f32((c.u32((self + 0x3F0u)) + 0x108u));
    w = 1.0f;
    {
        c.putF(v_8, x_2);
        c.putF((v_8 + 0x4u), y_2);
        c.putF((v_8 + 0x8u), z_2);
        c.putF((v_8 + 0xCu), w);
    }
    c.call(0x1F7DA0u, 0x13A2E4u, {I((sp + 0xD0u))}); // Adjust_theta_vec
    c.call(0x147728u, 0x13A2F4u, {I((sp + 0x30u)), I((sp + 0xD0u)), I8(0u)}); // MtxInitRotVec
    c.putF((sp + 0x60u), c.f32((sp + 0x80u)));
    c.putF((sp + 0x64u), c.f32((sp + 0x84u)));
    c.putF((sp + 0x68u), c.f32((sp + 0x88u)));
    c.putF((sp + 0xC0u), 0.0f);
    c.putF((sp + 0xC4u), 0.0f);
    t14 = km_cam_distance(c, c.f32((self + 0x420u)), c.f32((self + 0x250u)));
    c.putF((sp + 0xC8u), fneg(t14));
    c.call(0x30A2B0u, 0x13A330u, {I((sp + 0xB0u)), I((sp + 0x30u)), I((sp + 0xC0u))}); // sceVu0ApplyMatrix
    x = (fadd((fmul(c.f32((self + 0x210u)), t)), (fmul(c.f32((sp + 0xB0u)), (fsub(1.0f, t))))));
    y = (fadd((fmul(c.f32((self + 0x214u)), t)), (fmul((fsub((fadd(c.f32((sp + 0xB4u)), c.f32((self + 0x514u)))), (fmul(c.f32((self + 0x510u)), 0.6f)))), (fsub(1.0f, t))))));
    z = (fadd((fmul(c.f32((self + 0x218u)), t)), (fmul(c.f32((sp + 0xB8u)), (fsub(1.0f, t))))));
    t15 = km_cam_free_eye(c, 0, x, t, c.f32((sp + 0xB0u)), c.f32((sp + 0x80u)), c.f32((self + 0x210u)), c.s32(0x7476B0u));
    x = t15;
    t16 = km_cam_free_eye(c, 1, y, t, c.f32((sp + 0xB4u)), c.f32((sp + 0x84u)), c.f32((self + 0x214u)), c.s32(0x7476B0u));
    y = t16;
    t17 = km_cam_free_eye(c, 2, z, t, c.f32((sp + 0xB8u)), c.f32((sp + 0x88u)), c.f32((self + 0x218u)), c.s32(0x7476B0u));
    z = t17;
    c.putF((self + 0x210u), x);
    c.putF((self + 0x214u), y);
    c.putF((self + 0x218u), z);
    c.putF((self + 0x3D0u), c.f32(0x3BD8B0u));
    c.putF((self + 0x3D4u), c.f32(0x3BD8B4u));
    c.putF((self + 0x3D8u), c.f32(0x3BD8B8u));
    v_9 = (sp + 0xE0u);
    {
        c.putQuad(v_9, vf0);
    }
    v_10 = (sp + 0xF0u);
    {
        c.putQuad(v_10, vf0);
    }
    v_11 = (sp + 0x100u);
    {
        c.putQuad(v_11, vf0);
    }
    s__2 = c.u32((c.u32((self + 0x3F0u)) + 0xF0u));
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x110u), vf4);
    t18 = km_cam_look_height(c, c.f32((self + 0x404u)));
    c.putF((sp + 0x114u), fadd(c.f32((sp + 0x114u)), t18));
    a_ = (self + 0x210u);
    b_ = (self + 0x200u);
    c.putQuad((sp + 0x130u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x130u), vf4);
    vf4 = c.quad((sp + 0x130u));
    c.putQuad((sp + 0x120u), vf4);
    c.putF((sp + 0xF0u), c.f32((sp + 0x120u)));
    c.putF((sp + 0xF4u), c.f32((sp + 0x124u)));
    c.putF((sp + 0xF8u), c.f32((sp + 0x128u)));
    len = fsqrt((fadd((fadd((fmul(c.f32((sp + 0xF0u)), c.f32((sp + 0xF0u)))), (fmul(c.f32((sp + 0xF4u)), c.f32((sp + 0xF4u)))))), (fmul(c.f32((sp + 0xF8u)), c.f32((sp + 0xF8u)))))));
    s = (fdiv((fadd(len, c.f32(0x3BD530u))), len));
    c.putF((sp + 0xF0u), fmul(c.f32((sp + 0xF0u)), s));
    c.putF((sp + 0xF4u), fmul(c.f32((sp + 0xF4u)), s));
    c.putF((sp + 0xF8u), fmul(c.f32((sp + 0xF8u)), s));
    v_12 = (sp + 0x120u);
    {
        c.putQuad(v_12, vf0);
    }
    up = (sp + 0x140u);
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t19 = up;
            up = t19 + 16u;
            v_13 = t19;
            {
                c.putQuad(v_13, vf0);
            }
        }
        i = sub(i, 1);
    }
    s__3 = (self + 0x200u);
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x1B0u), vf4);
    vf4 = c.quad((sp + 0x1B0u));
    vf5 = c.quad((sp + 0xF0u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x1B0u), vf4);
    s__4 = (sp + 0x1B0u);
    vf4 = c.quad(s__4);
    c.putQuad((sp + 0x130u), vf4);
    c.putF((sp + 0x140u), c.f32((sp + 0x130u)));
    c.putF((sp + 0x144u), c.f32((sp + 0x134u)));
    c.putF((sp + 0x148u), c.f32((sp + 0x138u)));
    c.putF((sp + 0x120u), 0.0f);
    c.putF((sp + 0x124u), c.f32(0x3BD534u));
    c.putF((sp + 0x128u), 0.0f);
    c.call(0x147728u, 0x13A530u, {I((sp + 0x170u)), I((sp + 0x120u)), I8(0u)}); // MtxInitRotVec
    c.call(0x30A2B0u, 0x13A540u, {I((sp + 0x150u)), I((sp + 0x170u)), I((sp + 0xF0u))}); // sceVu0ApplyMatrix
    t20 = (self + 0x200u);
    vf4 = c.quad((sp + 0x150u));
    vf5 = c.quad(t20);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x150u), vf4);
    c.putF((sp + 0x120u), 0.0f);
    c.putF((sp + 0x124u), fneg(c.f32(0x3BD534u)));
    c.putF((sp + 0x128u), 0.0f);
    c.call(0x147728u, 0x13A578u, {I((sp + 0x170u)), I((sp + 0x120u)), I8(0u)}); // MtxInitRotVec
    c.call(0x30A2B0u, 0x13A588u, {I((sp + 0x160u)), I((sp + 0x170u)), I((sp + 0xF0u))}); // sceVu0ApplyMatrix
    t21 = (self + 0x200u);
    vf4 = c.quad((sp + 0x160u));
    vf5 = c.quad(t21);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x160u), vf4);
    up = (sp + 0x1C0u);
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t22 = up;
            up = t22 + 16u;
            v_14 = t22;
            {
                c.putQuad(v_14, vf0);
            }
        }
        i = sub(i, 1);
    }
    fov = (fadd((fmul(c.f32((self + 0x510u)), 15.0f)), 31.0f));
    if (flt(45.0f, fov))
    {
        fov = 45.0f;
    }
    if (((static_cast<uint32_t>(c.s32((self + 0x528u))) >> 1) & 1u) != 0)
    {
        c.call(0x2DB6B0u, 0x13A614u, {}); // Getplayer
        t23 = static_cast<uint32_t>(c.v0());
        at2 = c.u32((t23 + 0xF0u));
        t24 = (self + 0x210u);
        c.putQuad((sp + 0x130u), vf0);
        vf4 = c.quad(t24);
        vf5 = c.quad(at2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x130u), vf4);
        s__5 = (sp + 0x130u);
        vf4 = c.quad(s__5);
        c.putQuad((sp + 0x1B0u), vf4);
        near_ = (fdiv((fsub(fsqrt((fadd((fmul(c.f32((sp + 0x1B0u)), c.f32((sp + 0x1B0u)))), (fmul(c.f32((sp + 0x1B8u)), c.f32((sp + 0x1B8u))))))), c.f32(0x3BD538u))), (fsub(c.f32(0x3BD53Cu), c.f32(0x3BD538u)))));
        if (flt(near_, 31.0f))
        {
            near_ = 31.0f;
        }
        if (!flt(near_, 45.0f))
        {
            near_ = 45.0f;
        }
        if (flt(fov, near_))
        {
            fov = near_;
        }
    }
    t25 = km_cam_fov_ease(c, self, (fadd((fmul(c.f32((self + 0x250u)), 0.9f)), (fmul(fov, 0.1f)))), fov, 0);
    c.putF((self + 0x250u), t25);
    raise = 0.0f;
    keep = c.f32(0x3BD544u);
    c.call(0x2DB6B0u, 0x13A6F0u, {}); // Getplayer
    t26 = static_cast<uint32_t>(c.v0());
    held = c.u32((t26 + 0x640u));
    t27 = km_root(c, keep);
    keep = t27;
    t30 = held != 0x0u;
    if (t30 != 0)
    {
        c.call(0x2DB6B0u, 0x13A704u, {}); // Getplayer
        t28 = static_cast<uint32_t>(c.v0());
        obj = c.u32((t28 + 0x640u));
        {
            if ((static_cast<uint32_t>(c.s32((obj + 0x250u))) & 0xE0000000u) == 0u)
            {
                t29 = 1u;
                goto end17;
            }
            t29 = 0u;
            goto end17;
        }
    end17:;
        t30 = static_cast<int32_t>(t29) == 1;
    }
    if ((t30 != 0))
    {
        c.call(0x2DB6B0u, 0x13A734u, {}); // Getplayer
        t31 = static_cast<uint32_t>(c.v0());
        self_2 = c.u32((t31 + 0x640u));
        {
            self_3 = self_2;
            {
                t33 = c.u32((self_3 + 0x214u));
                goto end19;
            }
        end19:;
            vt = t33;
            c.callAt(c.u32((vt + 0x6Cu)), 0x13A74Cu, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
            t34 = static_cast<uint32_t>(c.v0());
            t32 = t34;
            goto end18;
        }
    end18:;
        place = t32;
        c.call(0x2DB6B0u, 0x13A754u, {}); // Getplayer
        t35 = static_cast<uint32_t>(c.v0());
        c.call(0x1F7EB0u, 0x13A760u, {I(place), I(c.u32((t35 + 0xF0u)))}); // capVu0MagnitudeSqXZ
        t36 = c.f0();
        if (flt(t36, 9.0f))
        {
            c.call(0x2DB6B0u, 0x13A784u, {}); // Getplayer
            t37 = static_cast<uint32_t>(c.v0());
            self_4 = c.u32((t37 + 0x640u));
            {
                self_5 = self_4;
                {
                    t39 = c.u32((self_5 + 0x214u));
                    goto end21;
                }
            end21:;
                vt_2 = t39;
                c.callAt(c.u32((vt_2 + 0x6Cu)), 0x13A79Cu, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
                t40 = static_cast<uint32_t>(c.v0());
                t38 = t40;
                goto end20;
            }
        end20:;
            place = t38;
            c.call(0x2DB6B0u, 0x13A7A4u, {}); // Getplayer
            t41 = static_cast<uint32_t>(c.v0());
            raise = (fmul((fsub(c.f32((place + 0x4u)), c.f32((c.u32((t41 + 0xF0u)) + 0x4u)))), 0.5f));
        }
    }
    c.call(0x2DB6B0u, 0x13A7C8u, {}); // Getplayer
    t42 = static_cast<uint32_t>(c.v0());
    him = t42;
    child = (static_cast<int32_t>(c.u8((him + 0x2B4u))) != 0 ? c.u32(c.u32((him + 0x278u))) : 0x0u);
    if (child != 0x0u)
    {
        c.call(0x2DB6B0u, 0x13A7F8u, {}); // Getplayer
        t43 = static_cast<uint32_t>(c.v0());
        him_2 = t43;
        above = (fsub((fsub(c.f32((c.u32((child + 0xF0u)) + 0x4u)), 1.5f)), c.f32((c.u32((him_2 + 0xF0u)) + 0x4u))));
        if (flt(raise, above))
        {
            raise = above;
        }
    }
    if (flt(raise, 0.0f))
    {
        raise = 0.0f;
    }
    if (flt(3.0f, raise))
    {
        raise = 3.0f;
    }
    c.putF((self + 0x510u), raise);
    c.call(0x2DB6B0u, 0x13A864u, {}); // Getplayer
    t44 = static_cast<uint32_t>(c.v0());
    c.call(0x10B5C8u, 0x13A86Cu, {I(t44)}); // IsStateVal6_10B5C8
    t45 = static_cast<int32_t>(c.v0());
    t48 = t45 != 0;
    if (t48 == 0)
    {
        c.call(0x2DB6B0u, 0x13A87Cu, {}); // Getplayer
        t46 = static_cast<uint32_t>(c.v0());
        c.call(0x10B5B8u, 0x13A884u, {I(t46)}); // Obj0000_Get_Byte_2F4_EQ_1_10B5B8
        t47 = static_cast<int32_t>(c.v0());
        t48 = t47 != 0;
    }
    if ((t48 != 0))
    {
        c.put32((self + 0x51Cu), 0);
        keep = 0.0f;
    }
    if (c.s32((self + 0x518u)) != 0)
    {
        c.put32((self + 0x51Cu), 0);
        keep = 0.0f;
    }
    t50 = c.u32((pl + 0x640u)) != 0x0u;
    if (t50 != 0)
    {
        obj_2 = c.u32((pl + 0x640u));
        {
            if ((static_cast<uint32_t>(c.s32((obj_2 + 0x250u))) & 0xE0000000u) == 0u)
            {
                t49 = 1u;
                goto end22;
            }
            t49 = 0u;
            goto end22;
        }
    end22:;
        t50 = static_cast<int32_t>(t49) == 1;
    }
    if ((t50 != 0))
    {
        if (c.s32((self + 0x51Cu)) == 0)
        {
            c.call(0x31CEF8u, 0x13A8F0u, {}); // Rnd
            t51 = static_cast<int32_t>(c.v0());
            number = t51;
            t52 = km_cam_roll_seed(c, c.s32(0x747B10u), seed, c.s32(0x7476B0u));
            c.put32(0x747B10u, t52);
            t53 = km_cam_roll(c, number, c.s32(0x7476B0u));
            c.put32(0x3BD540u, (t53 & 1));
        }
        c.put32((self + 0x51Cu), 15);
        if (c.u32((pl + 0x690u)) == 0x0u)
        {
            c.put32(0x3BD540u, 0);
        }
        else
        {
            s__6 = c.u32((pl + 0xF0u));
            vf4 = c.quad(s__6);
            c.putQuad((sp + 0x1B0u), vf4);
            c.call(0x291010u, 0x13A94Cu, {I(0x5864F0u), I((sp + 0x1B0u)), I(c.u32((pl + 0x690u))), I(0), I(0)}, {c.f32((pl + 0x104u)), 8.0f, 3.1415927f}); // func_00291010
            t54 = static_cast<uint32_t>(c.v0());
            if (((t54 != 0x0u) && (c.s32(0x3BD540u) == 0)))
            {
                c.put32(0x3BD540u, 1);
            }
        }
        c.call(0x2DB6B0u, 0x13A964u, {}); // Getplayer
        t55 = static_cast<uint32_t>(c.v0());
        c.call(0x10B648u, 0x13A96Cu, {I(t55)}); // IsStateVal17_10B648
        t56 = static_cast<int32_t>(c.v0());
        if (t56 != 0)
        {
            c.put32(0x3BD540u, 1);
        }
        c.call(0x2DB6B0u, 0x13A980u, {}); // Getplayer
        t57 = static_cast<uint32_t>(c.v0());
        c.call(0x10B648u, 0x13A988u, {I(t57)}); // IsStateVal17_10B648
        t58 = static_cast<int32_t>(c.v0());
        if (t58 != 0)
        {
            c.put32(0x3BD540u, 1);
        }
        if (flt(1.0f, c.f32((self + 0x510u))))
        {
            c.put32(0x3BD540u, 1);
        }
        c.call(0x2DB6B0u, 0x13A9C0u, {}); // Getplayer
        t59 = static_cast<uint32_t>(c.v0());
        held = c.u32((t59 + 0x640u));
        obj_3 = held;
        lo = 512;
        hi = 768;
        {
            id = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
            in = INT64_C(0);
            if (id >= lo)
            {
                below = static_cast<int32_t>(id < hi);
                in = static_cast<int64_t>(below);
            }
            t60 = in;
            goto end23;
        }
    end23:;
        if ((t60 & INT64_C(255)) != 0)
        {
            switch (c.s32((held + 0x564u)))
            {
                case 516:;
                case 517:;
                case 518:;
                case 519:;
                case 520:;
                case 521:;
                case 536:;
                case 543:;
                case 544:;
                case 545:;
                case 546:;
                case 548:;
                case 551:;
                case 552:;
                case 553:;
                case 554:;
                case 555:;
                case 556:;
                case 557:;
                case 558:;
                case 559:;
                case 577:;
                case 579:;
                case 580:;
                case 582:;
                case 583:;
                case 586:;
                case 587:;
                case 591:;
                case 592:;
                case 593:;
                case 629:;
                case 630:;
                case 632:;
                case 633:;
                c.put32(0x3BD540u, 2);
                break;
                case 608:;
                c.put32(0x3BD540u, 5);
                break;
                case 547:;
                c.put32(0x3BD540u, 6);
                break;
                case 612:;
                c.call(0x275D68u, 0x13AA34u, {I(held)}); // func_00275D68
                t61 = static_cast<int32_t>(c.v0());
                c.put32(0x3BD540u, (t61 != 0 ? 10 : 7));
                break;
                case 613:;
                c.put32(0x3BD540u, 11);
                break;
                case 618:;
                c.put32(0x3BD540u, 12);
                break;
            }
        }
        else
        {
            c.put32(0x3BD540u, 1);
        }
        c.call(0x12CA60u, 0x13AA5Cu, {I(pl)}); // func_0012CA60
        t62 = static_cast<int32_t>(c.v0());
        if (t62 != 0)
        {
            c.put32(0x3BD540u, 9);
            c.put32((self + 0x51Cu), 0);
        }
    }
    c.call(0x12CA48u, 0x13AA74u, {I(pl)}); // Obj0000_IsSet_Field_15F4_Bit_100000_12CA48
    t63 = static_cast<int32_t>(c.v0());
    if (t63 != 0)
    {
        c.put32(0x3BD540u, 8);
        c.put32((self + 0x51Cu), 15);
    }
    c.call(0x12CED8u, 0x13AA90u, {I(pl)}); // Obj0000_IsSet_Field_15F4_Bit_1000000_12CED8
    t64 = static_cast<int32_t>(c.v0());
    if (t64 != 0)
    {
        c.put32(0x3BD540u, 13);
        c.put32((self + 0x51Cu), 15);
    }
    c.call(0x12C530u, 0x13AAACu, {I(pl)}); // Obj0000_IsSet_Field_15F4_Bit_1000_12C530
    t65 = static_cast<int32_t>(c.v0());
    if (t65 != 0)
    {
        c.put32((self + 0x51Cu), 1);
        c.put32(0x3BD540u, 4);
    }
    if (static_cast<uint32_t>(c.s32(0x3BD540u)) >= 0xEu)
    {
        c.put32(0x3BD540u, 0);
    }
    if (c.s32((self + 0x51Cu)) != 0)
    {
        t66 = km_cam_hold(c, (sub(c.s32((self + 0x51Cu)), 1)), c.s32((c.u32(0x747A94u) + 0x15F4u)), c.s32(0x7476B0u));
        c.put32((self + 0x51Cu), t66);
        c.putF((self + 0x400u), (fadd((fmul(c.f32((self + 0x400u)), keep)), (fmul(c.f32((0x3BD548u + static_cast<uint32_t>(c.s32(0x3BD540u)) * 12u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x404u), (fadd((fmul(c.f32((self + 0x404u)), keep)), (fmul(c.f32(((0x3BD548u + static_cast<uint32_t>(c.s32(0x3BD540u)) * 12u) + 0x4u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x408u), (fadd((fmul(c.f32((self + 0x408u)), keep)), (fmul(c.f32(((0x3BD548u + static_cast<uint32_t>(c.s32(0x3BD540u)) * 12u) + 0x8u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x410u), (fadd((fmul(c.f32((self + 0x410u)), keep)), (fmul(c.f32((0x3BD5F0u + static_cast<uint32_t>(c.s32(0x3BD540u)) * 12u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x414u), (fadd((fmul(c.f32((self + 0x414u)), keep)), (fmul(c.f32(((0x3BD5F0u + static_cast<uint32_t>(c.s32(0x3BD540u)) * 12u) + 0x4u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x418u), (fadd((fmul(c.f32((self + 0x418u)), keep)), (fmul(c.f32(((0x3BD5F0u + static_cast<uint32_t>(c.s32(0x3BD540u)) * 12u) + 0x8u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x420u), (fadd((fmul(c.f32((self + 0x420u)), keep)), (fmul(c.f32((0x3BD698u + static_cast<uint32_t>(c.s32(0x3BD540u)) * 4u)), (fsub(1.0f, keep)))))));
    }
    else
    {
        c.putF((self + 0x400u), (fadd((fmul(c.f32((self + 0x400u)), keep)), (fmul(c.f32((self + 0x440u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x404u), (fadd((fmul(c.f32((self + 0x404u)), keep)), (fmul(c.f32((self + 0x444u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x408u), (fadd((fmul(c.f32((self + 0x408u)), keep)), (fmul(c.f32((self + 0x448u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x410u), (fadd((fmul(c.f32((self + 0x410u)), keep)), (fmul(c.f32((self + 0x450u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x418u), (fadd((fmul(c.f32((self + 0x418u)), keep)), (fmul(c.f32((self + 0x458u)), (fsub(1.0f, keep)))))));
        c.putF((self + 0x420u), (fadd((fmul(c.f32((self + 0x420u)), keep)), (fmul(c.f32((self + 0x460u)), (fsub(1.0f, keep)))))));
        extra = c.f32(0x3BD6D0u);
        c.call(0x2DB6B0u, 0x13ACB0u, {}); // Getplayer
        t67 = static_cast<uint32_t>(c.v0());
        t79 = c.u32((t67 + 0x690u)) != 0x0u;
        if (t79 != 0)
        {
            c.call(0x2DB6B0u, 0x13ACC4u, {}); // Getplayer
            t68 = static_cast<uint32_t>(c.v0());
            c.call(0x10B5F0u, 0x13ACCCu, {I(t68)}); // IsStateByteIdle_10B5F0
            t69 = static_cast<int32_t>(c.v0());
            t72 = t69 != 0;
            if (t72 == 0)
            {
                c.call(0x2DB6B0u, 0x13ACDCu, {}); // Getplayer
                t70 = static_cast<uint32_t>(c.v0());
                c.call(0x10B620u, 0x13ACE4u, {I(t70)}); // IsStateVal3_10B620
                t71 = static_cast<int32_t>(c.v0());
                t72 = t71 != 0;
            }
            t75 = (t72 != 0);
            if (t75 == 0)
            {
                c.call(0x2DB6B0u, 0x13ACF4u, {}); // Getplayer
                t73 = static_cast<uint32_t>(c.v0());
                c.call(0x10B5C8u, 0x13ACFCu, {I(t73)}); // IsStateVal6_10B5C8
                t74 = static_cast<int32_t>(c.v0());
                t75 = t74 != 0;
            }
            t78 = (t75 != 0);
            if (t78 == 0)
            {
                c.call(0x2DB6B0u, 0x13AD0Cu, {}); // Getplayer
                t76 = static_cast<uint32_t>(c.v0());
                c.call(0x10B5B8u, 0x13AD14u, {I(t76)}); // Obj0000_Get_Byte_2F4_EQ_1_10B5B8
                t77 = static_cast<int32_t>(c.v0());
                t78 = t77 != 0;
            }
            t79 = (t78 != 0);
        }
        if ((t79 != 0))
        {
            extra = c.f32(0x3BD6D4u);
        }
        c.putF((self + 0x414u), (fadd((fmul(c.f32((self + 0x414u)), keep)), (fmul((fadd(c.f32((self + 0x454u)), extra)), (fsub(1.0f, keep)))))));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- edits/13AD90.c

// func_0013AD90
template <class Env>
bool f13AD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t{};
    float drop{};
    uint32_t pl{};
    float len{};
    float s{};
    float fov{};
    uint32_t v{};
    uint32_t t1{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t t2{};
    uint32_t v_5{};
    uint32_t m{};
    uint32_t t3{};
    uint32_t s_{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t v_6{};
    uint32_t v_7{};
    uint32_t v_8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t obj{};
    uint8_t t11{};
    int32_t t12{};
    float t13{};
    float t14{};
    int32_t keys{};
    uint32_t t15{};
    uint32_t theta{};
    float t16{};
    float t17{};
    float t18{};
    float t19{};
    uint32_t v_9{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s_2{};
    uint32_t v_10{};
    uint32_t s__2{};
    float t20{};
    uint32_t a_{};
    uint32_t b_{};
    float t21{};
    float t22{};
    float t23{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    v = (sp + 0x70u);
    {
        c.putQuad(v, vf0);
    }
    if (c.s32((self + 0x518u)) != 0)
    {
        c.put32((self + 0x518u), sub(c.s32((self + 0x518u)), 1));
    }
    c.call(0x2DB6B0u, 0x13ADD8u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    t = c.f32((t1 + 0x15F0u));
    v_2 = (sp + 0x80u);
    {
        c.putQuad(v_2, vf0);
    }
    c.call(0x147728u, 0x13ADFCu, {I((sp + 0x30u)), I((c.u32((self + 0x3F0u)) + 0x100u)), I8(0u)}); // MtxInitRotVec
    c.putF((sp + 0x60u), c.f32(c.u32((c.u32((self + 0x3F0u)) + 0xF0u))));
    c.putF((sp + 0x64u), c.f32((c.u32((c.u32((self + 0x3F0u)) + 0xF0u)) + 0x4u)));
    c.putF((sp + 0x68u), c.f32((c.u32((c.u32((self + 0x3F0u)) + 0xF0u)) + 0x8u)));
    c.call(0x30A2B0u, 0x13AE34u, {I((sp + 0x80u)), I((sp + 0x30u)), I((self + 0x400u))}); // sceVu0ApplyMatrix
    c.putF((self + 0x200u), (fadd((fmul(c.f32((self + 0x200u)), t)), (fmul(c.f32((sp + 0x80u)), (fsub(1.0f, t)))))));
    c.putF((self + 0x204u), (fadd((fmul(c.f32((self + 0x204u)), t)), (fmul((fadd(c.f32((sp + 0x84u)), c.f32((self + 0x510u)))), (fsub(1.0f, t)))))));
    c.putF((self + 0x208u), (fadd((fmul(c.f32((self + 0x208u)), t)), (fmul(c.f32((sp + 0x88u)), (fsub(1.0f, t)))))));
    v_3 = (sp + 0x90u);
    {
        c.putQuad(v_3, vf0);
    }
    v_4 = (sp + 0xA0u);
    {
        c.putQuad(v_4, vf0);
    }
    c.putF((sp + 0x90u), 0.0f);
    c.putF((sp + 0x94u), 0.0f);
    c.putF((sp + 0x98u), 1.0f);
    c.call(0x2DB6B0u, 0x13AEA0u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    pl = t2;
    drop = 0.0f;
    v_5 = (sp + 0x90u);
    m = (pl + 0x80u);
    {
        c.call(0x30A2B0u, 0x13AEB4u, {I(v_5), I(m), I(v_5)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x13AEBCu, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    c.putF((sp + 0x94u), (fadd(c.f32((c.u32((t3 + 0xF0u)) + 0x4u)), 1.0f)));
    c.call(0x2DB6B0u, 0x13AED0u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    s_ = c.u32((t4 + 0xF0u));
    if ((sp + 0xA0u) != s_)
    {
        c.putF((sp + 0xA0u), c.f32(s_));
        c.putF((sp + 0xA4u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0xA8u), c.f32((s_ + 0x8u)));
    }
    c.putF((sp + 0xA4u), fadd(c.f32((sp + 0xA4u)), 1.0f));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0x0u);
    c.put32((sp + 0x18u), 0u);
    c.put32((sp + 0x20u), 0x0u);
    c.put32((sp + 0x28u), 1u);
    c.call(0x12ED60u, 0x13AF50u, {I(0x5CAE50u), I((sp + 0xA0u)), I((sp + 0x90u)), I((sp + 0x70u)), I(0x0u), I(1), I(0), I(0x0u)}, {}, 6); // func_0012ED60
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 1)
    {
        c.putF((sp + 0xA0u), c.f32((sp + 0x90u)));
        c.putF((sp + 0xA4u), c.f32((sp + 0x94u)));
        c.putF((sp + 0xA8u), c.f32((sp + 0x98u)));
        c.call(0x2DB6B0u, 0x13AF70u, {}); // Getplayer
        t6 = static_cast<uint32_t>(c.v0());
        c.putF((sp + 0xA4u), (fsub(c.f32((c.u32((t6 + 0xF0u)) + 0x4u)), 1.0f)));
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x13AFB8u, {I((sp + 0x90u)), I((sp + 0xA0u)), I((sp + 0x70u)), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
        t7 = static_cast<int32_t>(c.v0());
        if (t7 == 1)
        {
            c.call(0x2DB6B0u, 0x13AFC8u, {}); // Getplayer
            t8 = static_cast<uint32_t>(c.v0());
            drop = (fsub(c.f32((sp + 0x74u)), c.f32((c.u32((t8 + 0xF0u)) + 0x4u))));
        }
        drop = fmul(drop, (-1.5f));
    }
    c.putF((self + 0x514u), (fadd((fmul(c.f32((self + 0x514u)), 0.8f)), (fmul(drop, 0.2f)))));
    v_6 = (sp + 0xB0u);
    {
        c.putQuad(v_6, vf0);
    }
    v_7 = (sp + 0xC0u);
    {
        c.putQuad(v_7, vf0);
    }
    v_8 = (sp + 0xD0u);
    {
        c.putQuad(v_8, vf0);
    }
    c.call(0x2DB6B0u, 0x13B028u, {}); // Getplayer
    t9 = static_cast<uint32_t>(c.v0());
    t12 = c.u32((t9 + 0x640u)) != 0x0u;
    if (t12 != 0)
    {
        c.call(0x2DB6B0u, 0x13B03Cu, {}); // Getplayer
        t10 = static_cast<uint32_t>(c.v0());
        obj = c.u32((t10 + 0x640u));
        {
            if ((static_cast<uint32_t>(c.s32((obj + 0x250u))) & 0xE0000000u) == 0u)
            {
                t11 = 1u;
                goto end9;
            }
            t11 = 0u;
            goto end9;
        }
    end9:;
        t12 = static_cast<int32_t>(t11) == 1;
    }
    if ((t12 != 0))
    {
        c.call(0x1F7D48u, 0x13B080u, {}, {(fadd(c.f32((c.u32((self + 0x3F0u)) + 0x104u)), c.f32((self + 0x414u))))}); // Adjust_theta
        t13 = c.f0();
        c.call(0x2DA1F8u, 0x13B098u, {}, {c.f32(0x3BD6DCu), t13, 0.049087387f}); // Turn_dest_dir
        t14 = c.f0();
        c.putF(0x3BD6DCu, fadd(c.f32(0x3BD6DCu), t14));
    }
    else
    {
        keys = c.s32(0x7474A0u);
        if ((keys & 8) != 0)
        {
            c.putF(0x3BD6DCu, fadd(c.f32(0x3BD6DCu), 0.08726646f));
        }
        if ((keys & 4) != 0)
        {
            c.putF(0x3BD6DCu, fsub(c.f32(0x3BD6DCu), 0.08726646f));
        }
        if ((c.s32(0x7474A8u) & 1024) != 0)
        {
            c.call(0x2DB6B0u, 0x13B114u, {}); // Getplayer
            t15 = static_cast<uint32_t>(c.v0());
            c.putF(0x3BD6DCu, c.f32((t15 + 0x104u)));
        }
    }
    theta = 0x3BD6DCu;
    {
        c.call(0x1F7D48u, 0x13B124u, {}, {c.f32(theta)}); // Adjust_theta
        t16 = c.f0();
        c.putF(theta, t16);
    }
    t17 = km_cam_pitch(c, c.f32((self + 0x410u)), c.f32((self + 0x404u)), c.f32((self + 0x510u)));
    c.call(0x1F7D48u, 0x13B13Cu, {}, {(fadd(c.f32((c.u32((self + 0x3F0u)) + 0x100u)), t17))}); // Adjust_theta
    t18 = c.f0();
    c.putF((sp + 0xD0u), t18);
    c.putF((sp + 0xD4u), c.f32(0x3BD6DCu));
    c.putF((sp + 0xD8u), 0.0f);
    c.call(0x147728u, 0x13B15Cu, {I((sp + 0x30u)), I((sp + 0xD0u)), I8(0u)}); // MtxInitRotVec
    c.putF((sp + 0x60u), c.f32((sp + 0x80u)));
    c.putF((sp + 0x64u), c.f32((sp + 0x84u)));
    c.putF((sp + 0x68u), c.f32((sp + 0x88u)));
    c.putF((sp + 0xC0u), 0.0f);
    c.putF((sp + 0xC4u), 0.0f);
    t19 = km_cam_distance(c, c.f32((self + 0x420u)), c.f32((self + 0x250u)));
    c.putF((sp + 0xC8u), fneg(t19));
    c.call(0x30A2B0u, 0x13B198u, {I((sp + 0xB0u)), I((sp + 0x30u)), I((sp + 0xC0u))}); // sceVu0ApplyMatrix
    c.putF((self + 0x210u), (fadd((fmul(c.f32((self + 0x210u)), t)), (fmul(c.f32((sp + 0xB0u)), (fsub(1.0f, t)))))));
    c.putF((self + 0x214u), (fadd((fmul(c.f32((self + 0x214u)), t)), (fmul((fsub((fadd(c.f32((sp + 0xB4u)), c.f32((self + 0x514u)))), (fmul(c.f32((self + 0x510u)), 0.6f)))), (fsub(1.0f, t)))))));
    c.putF((self + 0x218u), (fadd((fmul(c.f32((self + 0x218u)), t)), (fmul(c.f32((sp + 0xB8u)), (fsub(1.0f, t)))))));
    v_9 = (sp + 0xE0u);
    x = 0.0f;
    y = 1.0f;
    z = 0.0f;
    w = 1.0f;
    {
        c.putF(v_9, x);
        c.putF((v_9 + 0x4u), y);
        c.putF((v_9 + 0x8u), z);
        c.putF((v_9 + 0xCu), w);
    }
    d = (self + 0x3D0u);
    s_2 = (sp + 0xE0u);
    {
        if (d != s_2)
        {
            c.putF(d, c.f32(s_2));
            c.putF((d + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    v_10 = (sp + 0xE0u);
    {
        c.putQuad(v_10, vf0);
    }
    s__2 = c.u32((c.u32((self + 0x3F0u)) + 0xF0u));
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0xF0u), vf4);
    t20 = km_cam_look_height(c, c.f32((self + 0x404u)));
    c.putF((sp + 0xF4u), fadd(c.f32((sp + 0xF4u)), t20));
    a_ = (self + 0x210u);
    b_ = (self + 0x200u);
    c.putQuad((sp + 0x110u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x110u), vf4);
    vf4 = c.quad((sp + 0x110u));
    c.putQuad((sp + 0x100u), vf4);
    c.putF((sp + 0xE0u), c.f32((sp + 0x100u)));
    c.putF((sp + 0xE4u), c.f32((sp + 0x104u)));
    c.putF((sp + 0xE8u), c.f32((sp + 0x108u)));
    t22 = (fadd((fadd((fmul(c.f32((sp + 0xE0u)), c.f32((sp + 0xE0u)))), (fmul(c.f32((sp + 0xE4u)), c.f32((sp + 0xE4u)))))), (fmul(c.f32((sp + 0xE8u)), c.f32((sp + 0xE8u))))));
    t21 = fsqrt(t22);
    len = t21;
    s = (fdiv((fadd(len, c.f32(0x3BD6D8u))), len));
    c.putF((sp + 0xE0u), fmul(c.f32((sp + 0xE0u)), s));
    c.putF((sp + 0xE4u), fmul(c.f32((sp + 0xE4u)), s));
    c.putF((sp + 0xE8u), fmul(c.f32((sp + 0xE8u)), s));
    fov = (fadd((fmul(c.f32((self + 0x510u)), 15.0f)), 31.0f));
    if (flt(45.0f, fov))
    {
        fov = 45.0f;
    }
    t23 = km_cam_fov_ease(c, self, (fadd((fmul(c.f32((self + 0x250u)), 0.9f)), (fmul(fov, 0.1f)))), fov, 1);
    c.putF((self + 0x250u), t23);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00138240.c

// cPlCamera_callFollow
template <class Env>
bool f13B388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s2{};
    uint32_t pm{};
    uint32_t vt{};
    uint32_t fn{};
    int64_t ve{};
    int32_t ix{};
    int32_t off8{};
    uint32_t q4{};
    uint32_t new_var{};
    uint32_t pm3{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    s2 = self;
    c.copy(sp, 0x41DBA0u, 0x10u);
    pm = (sp + static_cast<uint32_t>(c.s32((self + 0x4F0u))) * 8u);
    ix = static_cast<int32_t>(c.s16((pm + 0x2u)));
    if (ix >= 0)
    {
        vt = c.u32((s2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((pm + 0x4u))))));
        ve = c.s64((vt + static_cast<uint32_t>((mul((sub(ix, 1)), 8)))));
        fn = static_cast<uint32_t>(static_cast<int32_t>((ve >> 32)));
    }
    else
    {
        q4 = (sp + 0x4u);
        off8 = (mul(c.s32((self + 0x4F0u)), 8));
        fn = c.u32((q4 + static_cast<uint32_t>(off8)));
    }
    t1 = (sp + static_cast<uint32_t>(c.s32((self + 0x4F0u))) * 8u);
    pm3 = t1;
    c.put32((sp + 0x10u), static_cast<int32_t>(c.s16(t1)));
    new_var = (sp + 0x10u);
    c.put32((sp + 0x10u), (ix >= 0 ? (add(static_cast<int32_t>(static_cast<int16_t>(ve)), c.s32(new_var))) : c.s32((sp + 0x10u))));
    c.callAt(fn, 0x13B444u, {I((s2 + static_cast<uint32_t>(c.s32((sp + 0x10u)))))});
done:
    return c.leave();
}

// ---- src/cod/0013b450.c

// cPlCamera_followEnd
template <class Env>
bool f13B450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float dx{};
    float dy{};
    float dz{};
    float ex{};
    float ey{};
    float ez{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x13B464u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        goto done;
    }
    d = (self + 0x500u);
    s = c.u32((c.u32((self + 0x470u)) + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x147728u, 0x13B4ACu, {I(sp), I((c.u32((self + 0x470u)) + 0x100u)), I8(0u)}); // MtxInitRotVec
    c.putF((sp + 0x30u), c.f32(c.u32((c.u32((self + 0x470u)) + 0xF0u))));
    c.putF((sp + 0x34u), c.f32((c.u32((c.u32((self + 0x470u)) + 0xF0u)) + 0x4u)));
    c.putF((sp + 0x38u), c.f32((c.u32((c.u32((self + 0x470u)) + 0xF0u)) + 0x8u)));
    c.call(0x30A2B0u, 0x13B4E4u, {I((sp + 0x40u)), I(sp), I((self + 0x480u))}); // sceVu0ApplyMatrix
    dx = (fsub(c.f32((sp + 0x40u)), c.f32((self + 0x210u))));
    dy = (fsub(c.f32((sp + 0x44u)), c.f32((self + 0x214u))));
    dz = (fsub(c.f32((sp + 0x48u)), c.f32((self + 0x218u))));
    c.putF((self + 0x210u), (fadd(c.f32((self + 0x210u)), (fmul(dx, 0.25f)))));
    c.putF((self + 0x214u), (fadd(c.f32((self + 0x214u)), (fmul(dy, 0.25f)))));
    c.putF((self + 0x218u), (fadd(c.f32((self + 0x218u)), (fmul(dz, 0.25f)))));
    c.call(0x147728u, 0x13B548u, {I(sp), I((c.u32((self + 0x470u)) + 0x100u)), I8(0u)}); // MtxInitRotVec
    ex = c.f32((sp + 0x20u));
    ey = c.f32((sp + 0x24u));
    ez = c.f32((sp + 0x28u));
    c.putF((self + 0x200u), (fadd(ex, c.f32((self + 0x210u)))));
    c.putF((self + 0x204u), (fadd(ey, c.f32((self + 0x214u)))));
    c.putF((self + 0x208u), (fadd(ez, c.f32((self + 0x218u)))));
    v = (sp + 0x50u);
    x = 0.0f;
    y = 1.0f;
    z = 0.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    d_2 = (self + 0x3D0u);
    s_2 = (sp + 0x50u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    if (c.s32((self + 0x52Cu)) != 0)
    {
        c.put32((self + 0x52Cu), (sub(c.s32((self + 0x52Cu)), 1)));
    }
    else
    {
        c.put32((self + 0x528u), c.s32((self + 0x528u)) & (-2));
        c.put32((self + 0x4F0u), 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0013b5f0.c

// func_0013B5F0
template <class Env>
bool f13B5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    float ax{};
    float ay{};
    float dx{};
    float dy{};
    float fy{};
    uint32_t t1{};
    uint32_t s_{};
    uint32_t self_2{};
    uint32_t pos{};
    float step{};
    float t2{};
    uint32_t self_3{};
    uint32_t pos_2{};
    float step_2{};
    float t3{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t4{};
    float t5{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x13B608u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    if (pl == 0x0u)
    {
        goto done;
    }
    if (((static_cast<int32_t>(c.u8((pl + 0x2F4u))) != 0) || (static_cast<int32_t>(c.u8((pl + 0x2F5u))) != 0)))
    {
        s_ = c.u32((c.u32((self + 0x470u)) + 0xF0u));
        vf4 = c.quad(s_);
        c.putQuad((sp + 0x40u), vf4);
        if (((static_cast<int32_t>(c.u8((pl + 0x2F4u))) != 0) || (static_cast<int32_t>(c.u8((pl + 0x2F5u))) != 2)))
        {
            self_2 = self;
            pos = (sp + 0x40u);
            step = 0.31415927f;
            {
                c.putF((self_2 + 0x4A0u), fadd(c.f32((self_2 + 0x4A0u)), step));
                if (flt(3.1415927f, c.f32((self_2 + 0x4A0u))))
                {
                    c.putF((self_2 + 0x4A0u), fsub(c.f32((self_2 + 0x4A0u)), 3.1415927f));
                }
                c.call(0x1F7EF0u, 0x13B6A4u, {}, {c.f32((self_2 + 0x4A0u))}); // capVu0Sin
                t2 = c.f0();
                c.putF((pos + 0x4u), fadd(c.f32((pos + 0x4u)), (fmul(t2, 0.05f))));
            }
        }
        else
        {
            self_3 = self;
            pos_2 = (sp + 0x40u);
            step_2 = 0.20943952f;
            {
                c.putF((self_3 + 0x4A0u), fadd(c.f32((self_3 + 0x4A0u)), step_2));
                if (flt(3.1415927f, c.f32((self_3 + 0x4A0u))))
                {
                    c.putF((self_3 + 0x4A0u), fsub(c.f32((self_3 + 0x4A0u)), 3.1415927f));
                }
                c.call(0x1F7EF0u, 0x13B6A4u, {}, {c.f32((self_3 + 0x4A0u))}); // capVu0Sin
                t3 = c.f0();
                c.putF((pos_2 + 0x4u), fadd(c.f32((pos_2 + 0x4u)), (fmul(t3, 0.05f))));
            }
        }
        d = (self + 0x500u);
        s = (sp + 0x40u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.call(0x147728u, 0x13B6F8u, {I(sp), I((c.u32((self + 0x470u)) + 0x100u)), I8(0u)}); // MtxInitRotVec
        c.putF((sp + 0x30u), c.f32((sp + 0x40u)));
        c.putF((sp + 0x34u), c.f32((sp + 0x44u)));
        c.putF((sp + 0x38u), c.f32((sp + 0x48u)));
        c.call(0x30A2B0u, 0x13B720u, {I((self + 0x210u)), I(sp), I((self + 0x480u))}); // sceVu0ApplyMatrix
    }
    else
    {
        c.call(0x147728u, 0x13B738u, {I(sp), I((c.u32((self + 0x470u)) + 0x100u)), I8(0u)}); // MtxInitRotVec
        c.putF((sp + 0x30u), c.f32((self + 0x500u)));
        c.putF((sp + 0x34u), c.f32((self + 0x504u)));
        c.putF((sp + 0x38u), c.f32((self + 0x508u)));
        c.call(0x30A2B0u, 0x13B760u, {I((self + 0x210u)), I(sp), I((self + 0x480u))}); // sceVu0ApplyMatrix
    }
    ax = toFloat(static_cast<int32_t>(c.s8(0x747692u)));
    fy = toFloat(static_cast<int32_t>(c.s8(0x747693u)));
    dx = 0.0f;
    dy = 0.0f;
    ax = (flt(ax, 0.0f) ? fneg(ax) : ax);
    ay = (flt(fy, 0.0f) ? fneg(fy) : fy);
    if (flt(6e+01f, ax))
    {
        dx = (fdiv((fsub(ax, 6e+01f)), 68.0f));
    }
    if (flt(6e+01f, ay))
    {
        dy = (fdiv((fsub(ay, 6e+01f)), 68.0f));
    }
    if (static_cast<int32_t>(c.s8(0x747692u)) > 60)
    {
        c.putF((self + 0x494u), fadd(c.f32((self + 0x494u)), (fmul(dx, (-0.04363323f)))));
        if (flt(c.f32((self + 0x494u)), (-0.87266463f)))
        {
            c.putF((self + 0x494u), (-0.87266463f));
        }
    }
    else
    {
        if (static_cast<int32_t>(c.s8(0x747692u)) < (-60))
        {
            c.putF((self + 0x494u), fadd(c.f32((self + 0x494u)), (fmul(dx, 0.04363323f))));
            if (flt(0.87266463f, c.f32((self + 0x494u))))
            {
                c.putF((self + 0x494u), 0.87266463f);
            }
        }
    }
    if (static_cast<int32_t>(c.s8(0x747693u)) > 60)
    {
        c.putF((self + 0x490u), fadd(c.f32((self + 0x490u)), (fmul(dy, (-0.04363323f)))));
        if (flt(c.f32((self + 0x490u)), (-0.6981317f)))
        {
            c.putF((self + 0x490u), (-0.6981317f));
        }
    }
    else
    {
        if (static_cast<int32_t>(c.s8(0x747693u)) < (-60))
        {
            c.putF((self + 0x490u), fadd(c.f32((self + 0x490u)), (fmul(dy, 0.04363323f))));
            if (flt(0.6981317f, c.f32((self + 0x490u))))
            {
                c.putF((self + 0x490u), 0.6981317f);
            }
        }
    }
    t4 = (self + 0x490u);
    vf4 = c.quad(t4);
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x1F7D48u, 0x13B924u, {}, {(fadd(c.f32((sp + 0x44u)), c.f32((c.u32((self + 0x470u)) + 0x104u))))}); // Adjust_theta
    t5 = c.f0();
    c.putF((sp + 0x44u), t5);
    c.call(0x147728u, 0x13B938u, {I(sp), I((sp + 0x40u)), I8(0u)}); // MtxInitRotVec
    c.putF((self + 0x200u), (fadd(c.f32((sp + 0x20u)), c.f32((self + 0x210u)))));
    c.putF((self + 0x204u), (fadd(c.f32((sp + 0x24u)), c.f32((self + 0x214u)))));
    c.putF((self + 0x208u), (fadd(c.f32((sp + 0x28u)), c.f32((self + 0x218u)))));
    v = (sp + 0x50u);
    x = 0.0f;
    y = 1.0f;
    z = 0.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    d_2 = (self + 0x3D0u);
    s_2 = (sp + 0x50u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- edits/13B9B8.c

// cPlCamera_setCamUpdate
template <class Env>
bool f13B9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t snap{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    float t1{};
    uint32_t d_3{};
    uint32_t s_3{};
    float t2{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    float t3{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t d_5{};
    uint32_t s_5{};
    float t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    snap = static_cast<int32_t>(c.arg(1));
    if (c.s32(0x5CAFF0u) == 0)
    {
        goto done;
    }
    c.put32((self + 0x51Cu), 0);
    if (snap != 0)
    {
        d = (self + 0x210u);
        s = (static_cast<uint32_t>(c.s32(0x5CAFF0u)) + 0x210u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_2 = (self + 0x200u);
        s_2 = (static_cast<uint32_t>(c.s32(0x5CAFF0u)) + 0x200u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        t1 = km_cam_fov_reset(c, c.f32((static_cast<uint32_t>(c.s32(0x5CAFF0u)) + 0x250u)));
        c.putF((self + 0x250u), t1);
        goto done;
    }
    c.putQuad((sp + 0x40u), vf0);
    c.call(0x147728u, 0x13BA60u, {I(sp), I((c.u32((self + 0x3F0u)) + 0x100u)), I8(0u)}); // MtxInitRotVec
    c.putF((sp + 0x30u), c.f32(c.u32((c.u32((self + 0x3F0u)) + 0xF0u))));
    c.putF((sp + 0x34u), c.f32((c.u32((c.u32((self + 0x3F0u)) + 0xF0u)) + 0x4u)));
    c.putF((sp + 0x38u), c.f32((c.u32((c.u32((self + 0x3F0u)) + 0xF0u)) + 0x8u)));
    c.call(0x30A2B0u, 0x13BA9Cu, {I((sp + 0x40u)), I(sp), I((self + 0x400u))}); // sceVu0ApplyMatrix
    d_3 = (self + 0x200u);
    s_3 = (sp + 0x40u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    t2 = km_cam_pitch(c, c.f32((self + 0x410u)), c.f32((self + 0x404u)), c.f32((self + 0x510u)));
    v = (sp + 0x70u);
    x = (fadd(c.f32((c.u32((self + 0x3F0u)) + 0x100u)), t2));
    y = (fadd(c.f32((c.u32((self + 0x3F0u)) + 0x104u)), c.f32((self + 0x414u))));
    z = c.f32((c.u32((self + 0x3F0u)) + 0x108u));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    c.call(0x1F7DA0u, 0x13BB08u, {I((sp + 0x70u))}); // Adjust_theta_vec
    c.call(0x147728u, 0x13BB18u, {I(sp), I((sp + 0x70u)), I8(0u)}); // MtxInitRotVec
    c.putF((sp + 0x30u), c.f32((sp + 0x40u)));
    c.putF((sp + 0x34u), c.f32((sp + 0x44u)));
    c.putF((sp + 0x38u), c.f32((sp + 0x48u)));
    c.putF((sp + 0x60u), 0.0f);
    c.putF((sp + 0x64u), 0.0f);
    t3 = km_cam_distance(c, c.f32((self + 0x420u)), c.f32((self + 0x250u)));
    c.putF((sp + 0x68u), fneg(t3));
    c.call(0x30A2B0u, 0x13BB58u, {I((sp + 0x50u)), I(sp), I((sp + 0x60u))}); // sceVu0ApplyMatrix
    d_4 = (self + 0x210u);
    s_4 = (sp + 0x50u);
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    v_2 = (sp + 0x80u);
    x_2 = 0.0f;
    y_2 = 1.0f;
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    d_5 = (self + 0x3D0u);
    s_5 = (sp + 0x80u);
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    t4 = km_cam_fov_reset(c, 31.0f);
    c.putF((self + 0x250u), t4);
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cPlCamera__tf
template <class Env>
bool f13BBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785598u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x139820u, 0x13BBFCu, {}); // func_00139820
        c.call(0x31EEA8u, 0x13BC14u, {I(s0), I(0x41DBD8u), I(0x785578u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013bc28.c

// func_0013BC28
template <class Env>
bool f13BC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x90u), 0);
    c.call(0x2A9EA0u, 0x13BC58u, {I(self), I(1), I(4)}); // cIDBase_initialize
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2AA410u, 0x13BC68u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0xB0u), t1);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 13)) break;
        c.loop();
    }
    c.putF((self + 0xA0u), c.f32((c.u32((self + 0xB0u)) + 0x38u)));
    c.putF((self + 0xA4u), c.f32((c.u32((self + 0xB0u)) + 0x3Cu)));
    c.put32((self + 0xE4u), (-1));
done:
    return c.leave();
}

// ---- src/cod/0013bcc0.c

// cCockActButton_refillEntries
template <class Env>
bool f13BCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    c.put32((self + 0x90u), 0);
    c.call(0x2ABBE8u, 0x13BCE8u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    for (;;)
    {
        {
            c.call(0x2AA410u, 0x13BD00u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0xB0u), t1);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 13)) break;
        c.loop();
    }
    c.put8((self + 0x94u), 0u);
    c.put8((self + 0x95u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00139c58.c

// ForwardIfField94FlagSet_13C168
template <class Env>
bool f13C168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.u8((a0 + 0x94u));
    if (((static_cast<int32_t>(x) ^ 1) & 1) == 0)
    {
        c.call(0x2AAC28u, 0x13C18Cu, {}); // cIDBase_trans
    }
done:
    return c.leave();
}

// SetField80DCC8AndForward_13C198
template <class Env>
bool f13C198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13C1BCu, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockActButton__tf
template <class Env>
bool f13C1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7855A8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x13C758u, 0x13C1ECu, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13C204u, {I(s0), I(0x41DC58u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001342b8.c

// func_0013C220
template <class Env>
bool f13C220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x90u), 0);
    c.call(0x2A9EA0u, 0x13C250u, {I(self), I(1), I(10)}); // cIDBase_initialize
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2AA410u, 0x13C260u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x98u), t1);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 4)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0013c298.c

// cCockAlert_refillEntries
template <class Env>
bool f13C298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    c.put32((self + 0x90u), 0);
    c.call(0x2ABBE8u, 0x13C2C0u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    for (;;)
    {
        {
            c.call(0x2AA410u, 0x13C2D8u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x98u), t1);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 4)) break;
        c.loop();
    }
    c.put32((self + 0x94u), 0);
done:
    return c.leave();
}

// ---- src/cod/0013c318.c

// func_0013C318
template <class Env>
bool f13C318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    int32_t i{};
    uint32_t ent{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t ent_2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    int32_t i_2{};
    uint32_t ent_3{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t ent_4{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t self_4{};
    int32_t i_3{};
    uint32_t ent_5{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t ent_6{};
    int32_t t11{};
    uint32_t t12{};
    uint32_t self_5{};
    int32_t i_4{};
    uint32_t ent_7{};
    int32_t t13{};
    uint32_t t14{};
    uint32_t ent_8{};
    int32_t t15{};
    uint32_t t16{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = self;
    i = 0;
    {
        ent = c.u32(((self_2 + static_cast<uint32_t>(i) * 4u) + 0x98u));
        {
            t1 = (c.s32((ent + 0x2Cu)) & 0x8000000);
            goto end2;
        }
    end2:;
        if (((t1 != 0) && ((static_cast<uint32_t>(c.s32((self_2 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i) & 31u))) != 0)))
        {
            t2 = c.u32(((self_2 + static_cast<uint32_t>(i) * 4u) + 0x98u));
            c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) & (-134217729));
        }
        else
        {
            ent_2 = c.u32(((self_2 + static_cast<uint32_t>(i) * 4u) + 0x98u));
            {
                t3 = (c.s32((ent_2 + 0x2Cu)) & 0x8000000);
                goto end3;
            }
        end3:;
            if (((!(t3 != 0)) && (!((static_cast<uint32_t>(c.s32((self_2 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i) & 31u))) != 0))))
            {
                t4 = c.u32(((self_2 + static_cast<uint32_t>(i) * 4u) + 0x98u));
                c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 0x8000000);
            }
        }
    }
    self_3 = self;
    i_2 = 1;
    {
        ent_3 = c.u32(((self_3 + static_cast<uint32_t>(i_2) * 4u) + 0x98u));
        {
            t5 = (c.s32((ent_3 + 0x2Cu)) & 0x8000000);
            goto end5;
        }
    end5:;
        if (((t5 != 0) && ((static_cast<uint32_t>(c.s32((self_3 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i_2) & 31u))) != 0)))
        {
            t6 = c.u32(((self_3 + static_cast<uint32_t>(i_2) * 4u) + 0x98u));
            c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) & (-134217729));
        }
        else
        {
            ent_4 = c.u32(((self_3 + static_cast<uint32_t>(i_2) * 4u) + 0x98u));
            {
                t7 = (c.s32((ent_4 + 0x2Cu)) & 0x8000000);
                goto end6;
            }
        end6:;
            if (((!(t7 != 0)) && (!((static_cast<uint32_t>(c.s32((self_3 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i_2) & 31u))) != 0))))
            {
                t8 = c.u32(((self_3 + static_cast<uint32_t>(i_2) * 4u) + 0x98u));
                c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) | 0x8000000);
            }
        }
    }
    self_4 = self;
    i_3 = 2;
    {
        ent_5 = c.u32(((self_4 + static_cast<uint32_t>(i_3) * 4u) + 0x98u));
        {
            t9 = (c.s32((ent_5 + 0x2Cu)) & 0x8000000);
            goto end8;
        }
    end8:;
        if (((t9 != 0) && ((static_cast<uint32_t>(c.s32((self_4 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i_3) & 31u))) != 0)))
        {
            t10 = c.u32(((self_4 + static_cast<uint32_t>(i_3) * 4u) + 0x98u));
            c.put32((t10 + 0x2Cu), c.s32((t10 + 0x2Cu)) & (-134217729));
        }
        else
        {
            ent_6 = c.u32(((self_4 + static_cast<uint32_t>(i_3) * 4u) + 0x98u));
            {
                t11 = (c.s32((ent_6 + 0x2Cu)) & 0x8000000);
                goto end9;
            }
        end9:;
            if (((!(t11 != 0)) && (!((static_cast<uint32_t>(c.s32((self_4 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i_3) & 31u))) != 0))))
            {
                t12 = c.u32(((self_4 + static_cast<uint32_t>(i_3) * 4u) + 0x98u));
                c.put32((t12 + 0x2Cu), c.s32((t12 + 0x2Cu)) | 0x8000000);
            }
        }
    }
    self_5 = self;
    i_4 = 3;
    {
        ent_7 = c.u32(((self_5 + static_cast<uint32_t>(i_4) * 4u) + 0x98u));
        {
            t13 = (c.s32((ent_7 + 0x2Cu)) & 0x8000000);
            goto end11;
        }
    end11:;
        if (((t13 != 0) && ((static_cast<uint32_t>(c.s32((self_5 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i_4) & 31u))) != 0)))
        {
            t14 = c.u32(((self_5 + static_cast<uint32_t>(i_4) * 4u) + 0x98u));
            c.put32((t14 + 0x2Cu), c.s32((t14 + 0x2Cu)) & (-134217729));
        }
        else
        {
            ent_8 = c.u32(((self_5 + static_cast<uint32_t>(i_4) * 4u) + 0x98u));
            {
                t15 = (c.s32((ent_8 + 0x2Cu)) & 0x8000000);
                goto end12;
            }
        end12:;
            if (((!(t15 != 0)) && (!((static_cast<uint32_t>(c.s32((self_5 + 0x94u))) & (0x80000000u >> (static_cast<uint32_t>(i_4) & 31u))) != 0))))
            {
                t16 = c.u32(((self_5 + static_cast<uint32_t>(i_4) * 4u) + 0x98u));
                c.put32((t16 + 0x2Cu), c.s32((t16 + 0x2Cu)) | 0x8000000);
            }
        }
    }
    c.put32((self + 0x94u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x94u))) & 0x7FFFFFFFu));
    c.put32((self + 0x94u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x94u))) & 0xBFFFFFFFu));
    c.put32((self + 0x94u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x94u))) & 0xDFFFFFFFu));
    c.put32((self + 0x94u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x94u))) & 0xEFFFFFFFu));
    c.call(0x2AAA40u, 0x13C4F8u, {I(self)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/0013bcc0.c

// Tramp_func_002AAC28_0013C508
template <class Env>
bool f13C508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x13C518u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/00139c58.c

// InitVtableAndForwardField_13C528
template <class Env>
bool f13C528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13C54Cu, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockAlert__tf
template <class Env>
bool f13C558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7855B8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x13C758u, 0x13C57Cu, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13C594u, {I(s0), I(0x41DCB8u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Clear_Fields_50_To_7C_13C5C8
template <class Env>
bool f13C5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32((p + 0x50u), 0);
    c.put32((p + 0x54u), 0);
    c.put32((p + 0x58u), 0);
    c.put32((p + 0x5Cu), 0);
    c.put32((p + 0x60u), 0);
    c.put32((p + 0x64u), 0);
    c.put32((p + 0x68u), 0);
    c.put32((p + 0x6Cu), 0);
    c.put16((p + 0x70u), 0);
    c.put16((p + 0x72u), 0);
    c.put8((p + 0x74u), 0);
    c.put8((p + 0x75u), 0);
    c.put8((p + 0x76u), 0);
    c.put8((p + 0x77u), 0);
    c.put8((p + 0x78u), 0);
    c.put8((p + 0x79u), 0);
    c.put8((p + 0x7Au), 0);
    c.put8((p + 0x7Bu), 0);
    c.put8((p + 0x7Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// ClearBytesAt74And79To7C_13C618
template <class Env>
bool f13C618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x74u), 0);
    c.put8((a0 + 0x79u), 0);
    c.put8((a0 + 0x7Au), 0);
    c.put8((a0 + 0x7Bu), 0);
    c.put8((a0 + 0x7Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/0013c630.c

// func_0013C630
template <class Env>
bool f13C630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t s0{};
    uint32_t p{};
    float r{};
    int32_t t{};
    int32_t t_2{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    s0 = arg;
    if (static_cast<int32_t>(c.u8((s0 + 0x74u))) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((s0 + 0x75u))) == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((s0 + 0x76u))) != 0)
    {
        t = static_cast<int32_t>(c.u16((s0 + 0x72u)));
        t = (add(t, 1));
        c.put16((s0 + 0x72u), static_cast<int16_t>(t));
        if (static_cast<int32_t>(c.s16((s0 + 0x70u))) < static_cast<int32_t>(static_cast<int16_t>(t)))
        {
            c.put16((s0 + 0x72u), static_cast<int16_t>(c.u16((s0 + 0x70u))));
            c.put8((s0 + 0x75u), 0u);
        }
    }
    else
    {
        t_2 = static_cast<int32_t>(c.u16((s0 + 0x72u)));
        t_2 = (sub(t_2, 1));
        c.put16((s0 + 0x72u), static_cast<int16_t>(t_2));
        if (static_cast<int32_t>(static_cast<int16_t>(t_2)) < 0)
        {
            c.put16((s0 + 0x72u), 0);
            c.put8((s0 + 0x75u), 0u);
        }
    }
    r = (fdiv(toFloat(static_cast<int32_t>(c.s16((s0 + 0x72u)))), toFloat(static_cast<int32_t>(c.s16((s0 + 0x70u))))));
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), (fsub(c.f32((s0 + 0x58u)), c.f32((s0 + 0x50u)))));
    c.putF((sp + 0x14u), (fsub(c.f32((s0 + 0x5Cu)), c.f32((s0 + 0x54u)))));
    c.putF((sp + 0x18u), 0.0f);
    p = (sp + 0x10u);
    c.putF((p + 0xCu), 1.0f);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x2E1468u, 0x13C730u, {I((sp + 0x30u)), I((sp + 0x20u)), I(sp), I(p)}, {r, 0.0f, 0.0f}); // Hermite3_interpolate
    c.putF((s0 + 0x60u), c.f32((sp + 0x20u)));
    c.putF((s0 + 0x64u), c.f32((sp + 0x24u)));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_13C750
template <class Env>
bool f13C750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00133900.c

// GetOrInitSingletonC_13C758
template <class Env>
bool f13C758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D28u) == 0)
    {
        c.call(0x31EEC8u, 0x13C784u, {I(0x460D28u), I(0x41DD00u)}); // func_0031EEC8
    }
    result = 0x460D28u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00139c58.c

// InitVtableAndForwardField2_13C798
template <class Env>
bool f13C798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13C7BCu, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Clear_Fields_94_9C_13C808
template <class Env>
bool f13C808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x94u), 0);
    c.put32((a0 + 0x9Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/casino/cCockBossBar.c

// cCockBossBar_roomInit
template <class Env>
bool f13C818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x94u)) == 0x0u)
    {
        c.call(0x2ACFA8u, 0x13C858u, {I(c.u32(0x3C2388u)), I(sp), I(0x41DD20u), I8((-1))}); // cIDManager_getLocalFileName
        c.call(0x200CB0u, 0x13C888u, {I(0x583F20u), I(sp), I((self + 0x94u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x98u), t1);
        c.call(0x201160u, 0x13C898u, {I(0x583F20u), I(c.s32((self + 0x98u)))}); // cDvd_CheckWait
        c.call(0x2ACCF8u, 0x13C8B0u, {I(c.u32(c.u32(0x3C2384u))), I(3), I(c.u32((self + 0x94u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x13C8C0u, {I(self), I(3), I(0)}); // cIDBase_initialize
    }
    c.call(0x2ABBE8u, 0x13C8CCu, {I(self)}); // cIDBase_restartAnim
    c.put32((self + 0xA0u), 0x20000000u);
    c.putF((self + 0xA4u), 1.0f);
    c.put16((self + 0xB4u), 0);
    c.put32((self + 0xB8u), 0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x13C8F8u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0xBCu), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0013c930.c

// ResetBlendFields_13C930
template <class Env>
bool f13C930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.putF((a0 + 0xA4u), 1.0f);
    c.put32((a0 + 0x94u), 0);
    c.put32((a0 + 0x9Cu), 0);
    c.put32((a0 + 0xA0u), 0);
    c.put32((a0 + 0xB8u), 0);
done:
    return c.leave();
}

// ---- edits/13CF20.c

// IdDrawObj_transIfShown
template <class Env>
bool f13CF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t w{};
    int32_t b{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x94u)) == 0x0u)
    {
        goto done;
    }
    if (c.u32((self + 0x9Cu)) == 0x0u)
    {
        goto done;
    }
    w = static_cast<uint64_t>(c.s32(0x747A24u));
    b = 3;
    {
        if (static_cast<uint32_t>(b) >= 0x20u)
        {
            t1 = 0u;
            goto end1;
        }
        t1 = static_cast<uint8_t>(((w >> (static_cast<uint32_t>(b) & 63u)) & UINT64_C(0x1)));
        goto end1;
    }
end1:;
    if (t1 != 0)
    {
        goto done;
    }
    if ((static_cast<uint32_t>(c.s32(0x747A2Cu)) & 0x80000000u) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((c.u32((self + 0x9Cu)) + 0x548u))) == 0)
    {
        goto done;
    }
    if ((c.u32((self + 0xA0u)) & 0x20000000u) == 0u)
    {
        goto done;
    }
    c.call(0x1FC708u, 0x13CF90u, {I(0x569B70u)}); // cCoreSave_getStateBit0
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x2AAC28u, 0x13CFA0u, {I(self)}); // cIDBase_trans
    t3 = km_boss_gauge(c, self);
    if (t3 != 0)
    {
        km_call(c, 0x2AAC28u, self);
        km_boss_gauge_done(c);
    }
done:
    return c.leave();
}

// ---- src/cod/0013cfb0.c

// SetField80AndForward_13CFB0
template <class Env>
bool f13CFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13CFD4u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockBossBar__tf
template <class Env>
bool f13CFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7855C8u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x13C758u, 0x13D004u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13D01Cu, {I(s0), I(0x41DE80u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001342b8.c

// func_0013D048
template <class Env>
bool f13D048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x13D064u, {I(self), I(1), I(6)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x13D074u, {I((self + 0x140u)), I(1), I(7)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x13D084u, {I((self + 0x190u)), I(1), I(8)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x13D094u, {I((self + 0xA0u)), I(1), I(27)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x13D0A4u, {I((self + 0xF0u)), I(1), I(28)}); // cIDBase_initialize
done:
    return c.leave();
}

// ---- src/cod/00138600.c

// InitFiveSubstructs2ABA78_13D0B8
template <class Env>
bool f13D0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2ABA78u, 0x13D0CCu, {I(a0)}); // cIDBase_resetAnim
    c.call(0x2ABA78u, 0x13D0D4u, {I((a0 + 0x140u))}); // cIDBase_resetAnim
    c.call(0x2ABA78u, 0x13D0DCu, {I((a0 + 0x190u))}); // cIDBase_resetAnim
    c.call(0x2ABA78u, 0x13D0E4u, {I((a0 + 0xA0u))}); // cIDBase_resetAnim
    c.call(0x2ABA78u, 0x13D0ECu, {I((a0 + 0xF0u))}); // cIDBase_resetAnim
done:
    return c.leave();
}

// InitFiveSubstructs2AABA0_13D100
template <class Env>
bool f13D100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AABA0u, 0x13D114u, {I(a0)}); // cIDBase_stepJitter
    c.call(0x2AABA0u, 0x13D11Cu, {I((a0 + 0x140u))}); // cIDBase_stepJitter
    c.call(0x2AABA0u, 0x13D124u, {I((a0 + 0x190u))}); // cIDBase_stepJitter
    c.call(0x2AABA0u, 0x13D12Cu, {I((a0 + 0xA0u))}); // cIDBase_stepJitter
    c.call(0x2AABA0u, 0x13D134u, {I((a0 + 0xF0u))}); // cIDBase_stepJitter
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_13D148
template <class Env>
bool f13D148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0013cfb0.c

// SetField80AndForwardAlt_13D150
template <class Env>
bool f13D150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13D174u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockEmBar__tf
template <class Env>
bool f13D180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7855D8u;
    if (c.s32(s0) == 0)
    {
        c.call(0x13C758u, 0x13D1A4u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13D1BCu, {I(s0), I(0x41DEC8u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// InitFieldsAt90_13D1D0
template <class Env>
bool f13D1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x93u), 0);
    c.put16((a0 + 0x90u), 6);
    c.put8((a0 + 0x92u), 0);
done:
    return c.leave();
}

// InitFieldsAt90_13D1E8
template <class Env>
bool f13D1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x93u), 0);
    c.put16((a0 + 0x90u), 6);
    c.put8((a0 + 0x92u), 0);
done:
    return c.leave();
}

// ---- src/cod/00133330.c

// func_0013D200
template <class Env>
bool f13D200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t g{};
    int32_t w{};
    int32_t s{};
    a0 = static_cast<uint32_t>(c.arg(0));
    g = 0x7474A0u;
    if (static_cast<int32_t>(c.u16((g + 0x5B0u))) == 32)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((a0 + 0x93u))) != 0)
    {
        goto done;
    }
    if ((c.s32((g + 0x5E4u)) & 0x40000000) != 0)
    {
        c.put16((a0 + 0x90u), static_cast<int16_t>((sub(static_cast<int32_t>(c.u16((a0 + 0x90u))), 1))));
    }
    else
    {
        if (static_cast<int32_t>(c.u8((a0 + 0x92u))) != 0)
        {
            c.put16((a0 + 0x90u), static_cast<int16_t>((sub(static_cast<int32_t>(c.u16((a0 + 0x90u))), 1))));
        }
        else
        {
            c.put16((a0 + 0x90u), static_cast<int16_t>((add(static_cast<int32_t>(c.u16((a0 + 0x90u))), 1))));
        }
    }
    s = static_cast<int32_t>(c.s16((a0 + 0x90u)));
    w = static_cast<int32_t>(c.u16((a0 + 0x90u)));
    if (s < 0)
    {
        goto L1_zero;
    }
    if (s >= 7)
    {
        w = 6;
        goto L2_store;
    }
    c.put16((a0 + 0x90u), static_cast<int16_t>(w));
    goto done;
    L1_zero:;
    w = 0;
    L2_store:;
    c.put16((a0 + 0x90u), static_cast<int16_t>(w));
done:
    return c.leave();
}

// ---- src/cod/0013d288.c

// func_0013D288
template <class Env>
bool f13D288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((!((c.s32(0x747A84u) & 0x8000000) != 0)) && (static_cast<int32_t>(c.u16(0x747A50u)) != 32)))
    {
        c.call(0x2C54E8u, 0x13D2D8u, {I(c.u32(0x3C2FB0u))}); // cScrSpriteDraw_drawInit
        c.call(0x2C6590u, 0x13D2F8u, {I(c.u32(0x3C2FB0u)), I(0u)}, {0.0f, 0.0f, 512.0f, 4.0f}); // cScrSpriteDraw_drawPolyF
        c.call(0x2C6590u, 0x13D320u, {I(c.u32(0x3C2FB0u)), I(0u)}, {0.0f, 445.0f, 512.0f, 3.0f}); // cScrSpriteDraw_drawPolyF
    }
done:
    return c.leave();
}

// ---- src/cod/0012c758.c

// SetVtable80AndForwardNeg20_13D338
template <class Env>
bool f13D338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13D35Cu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockEventEdge__tf
template <class Env>
bool f13D368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7855E8u;
    if (c.s32(s0) == 0)
    {
        c.call(0x13C758u, 0x13D38Cu, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13D3A4u, {I(s0), I(0x41DF10u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133900.c

// SetupFields10And14_13D3C0
template <class Env>
bool f13D3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x13D3DCu, {I(self), I(1), I(3)}); // cIDBase_initialize
    c.call(0x2A9EA0u, 0x13D3ECu, {I((self + 0xD0u)), I(1), I(32)}); // cIDBase_initialize
    c.put16((self + 0x92u), 0u);
done:
    return c.leave();
}

// ---- src/cod/0013d400.c

// cCockGameOver_roomInit
template <class Env>
bool f13D400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint16_t i{};
    int32_t j{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once2{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put16((obj + 0x92u), 0u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 11)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA3D8u, 0x13D438u, {I(obj), I(static_cast<int32_t>(i))}); // cIDBase_initIDWork
            c.call(0x2AA410u, 0x13D444u, {I(obj), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((obj + i * 4u) + 0x94u), t1);
            c.call(0x2AC9B8u, 0x13D460u, {I(obj), I(c.u32(((obj + i * 4u) + 0x94u))), I16(0u)}); // func_002AC9B8
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.call(0x2ABBE8u, 0x13D480u, {I(obj)}); // cIDBase_restartAnim
    c.put8((obj + 0x90u), 1u);
    c.putF((c.u32((obj + 0xA4u)) + 0x78u), 0.0f);
    c.putF((c.u32((obj + 0xA4u)) + 0x40u), 0.0f);
    c.call(0x2AAA40u, 0x13D4ACu, {I(obj)}); // cIDBase_move
    c.call(0x2ABBE8u, 0x13D4B4u, {I((obj + 0xD0u))}); // cIDBase_restartAnim
    j = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(j < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t3 = ((obj + static_cast<uint32_t>(j) * 124u) + 0x120u);
            c.call(0x2AA410u, 0x13D4C4u, {I((obj + 0xD0u)), I(j)}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x13D4D4u, {I(t3), I(t2)}); // CustomIDWork_Initialize
            c.call(0x2D6490u, 0x13D4E0u, {I(((obj + static_cast<uint32_t>(j) * 124u) + 0x120u)), I(0)}); // CustomIDWork_SetDisp
        }
        j = add(j, 1);
    }
    k = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(k < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x2D5DE0u, 0x13D504u, {I(((obj + static_cast<uint32_t>(k) * 124u) + 0x120u))}); // CustomIDWork_Main
        }
        k = add(k, 1);
    }
    c.call(0x2AAA40u, 0x13D518u, {I((obj + 0xD0u))}); // cIDBase_move
    c.put8((obj + 0x38Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/0013d540.c

// func_0013D540
template <class Env>
bool f13D540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t base{};
    uint32_t o{};
    uint16_t i{};
    int32_t j{};
    uint32_t pD0{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once1{};
    this_ = static_cast<uint32_t>(c.arg(0));
    base = this_;
    o = this_;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 11)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x13D570u, {I(o), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((o + i * 4u) + 0x94u), t1);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    switch (static_cast<int32_t>(c.u16((o + 0x92u))))
    {
        case 0:;
        c.call(0x13D698u, 0x13D5D0u, {I(o)}); // IconScreen_stepGrow
        break;
        case 1:;
        c.call(0x13D7B0u, 0x13D5E0u, {I(o)}); // func_0013D7B0
        break;
        case 2:;
        c.call(0x13DA98u, 0x13D5F0u, {I(o)}); // IconScreen_waitChildDone
        break;
    }
    if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0u)
    {
        t2 = c.u32((o + 0x98u));
        c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) | 0x8000000);
        t3 = c.u32((o + 0xA4u));
        c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) | 0x8000000);
        t4 = c.u32((o + 0x94u));
        c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 0x8000000);
        c.call(0x13DB50u, 0x13D644u, {I(o)}); // cCockGameOver_flashIntro
    }
    pD0 = (o + 0xD0u);
    p = (base + 0x120u);
    j = 4;
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D5DE0u, 0x13D65Cu, {I(p)}); // CustomIDWork_Main
            p = p + static_cast<uint32_t>(124);
        }
        j = sub(j, 1);
    }
    c.call(0x2AAA40u, 0x13D670u, {I(pD0)}); // cIDBase_move
    c.call(0x2AAA40u, 0x13D678u, {I(this_)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/0013d7b0.c

// func_0013D7B0
template <class Env>
bool f13D7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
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
    self = static_cast<uint32_t>(c.arg(0));
    if ((((c.s64(0x747640u) & INT64_C(2251799880794112)) != 0) && (static_cast<int32_t>(c.u8((self + 0x90u))) == 1)))
    {
        t1 = c.u32((self + 0xA0u));
        c.put32((t1 + 0x2Cu), c.s32((t1 + 0x2Cu)) & (-134217729));
        c.call(0x2AC9B8u, 0x13D820u, {I(self), I(c.u32((self + 0xA0u))), I16(0u)}); // func_002AC9B8
        t2 = c.u32((self + 0x9Cu));
        c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) | 0x8000000);
        c.put8((self + 0x90u), 0u);
        c.call(0x2CB8A0u, 0x13D85Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
    }
    else
    {
        if ((((c.s64(0x747640u) & INT64_C(1125900041060352)) != 0) && (static_cast<int32_t>(c.u8((self + 0x90u))) == 0)))
        {
            t3 = c.u32((self + 0x9Cu));
            c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) & (-134217729));
            c.call(0x2AC9B8u, 0x13D8BCu, {I(self), I(c.u32((self + 0x9Cu))), I16(0u)}); // func_002AC9B8
            t4 = c.u32((self + 0xA0u));
            c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 0x8000000);
            c.put8((self + 0x90u), 1u);
            c.call(0x2CB8A0u, 0x13D8FCu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
    }
    if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
    {
        c.put8((self + 0x1Cu), 1u);
        c.call(0x2CB8A0u, 0x13D93Cu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        if (static_cast<int32_t>(c.u8((self + 0x90u))) == 1)
        {
            c.call(0x1FBF18u, 0x13D958u, {I(0x569B70u)}); // cCoreSave_addContinueNum
            c.put32(0x5CAC94u, add(c.s32(0x5CAC94u), 1));
            t5 = c.u32((self + 0xA8u));
            c.put32((t5 + 0x2Cu), c.s32((t5 + 0x2Cu)) & (-134217729));
            c.call(0x2AC9B8u, 0x13D994u, {I(self), I(c.u32((self + 0xA8u))), I16(0u)}); // func_002AC9B8
            t6 = c.u32((self + 0x9Cu));
            c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) | 0x8000000);
        }
        else
        {
            t7 = c.u32((self + 0xACu));
            c.put32((t7 + 0x2Cu), c.s32((t7 + 0x2Cu)) & (-134217729));
            c.call(0x2AC9B8u, 0x13D9C0u, {I(self), I(c.u32((self + 0xACu))), I16(0u)}); // func_002AC9B8
            t8 = c.u32((self + 0xA0u));
            c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) | 0x8000000);
        }
        t9 = c.u32((self + 0x94u));
        c.put32((t9 + 0x2Cu), c.s32((t9 + 0x2Cu)) & (-134217729));
        t10 = c.u32((self + 0xB8u));
        c.put32((t10 + 0x2Cu), c.s32((t10 + 0x2Cu)) & (-268435457));
        c.call(0x2AC9B8u, 0x13DA14u, {I(self), I(c.u32((self + 0xB8u))), I16(0u)}); // func_002AC9B8
        c.call(0x2AC9B8u, 0x13DA24u, {I(self), I(c.u32((self + 0x94u))), I16(0u)}); // func_002AC9B8
        c.call(0x2AAA40u, 0x13DA2Cu, {I(self)}); // cIDBase_move
        c.put16((self + 0x92u), static_cast<uint16_t>(c.u16((self + 0x92u)) + 1));
    }
    if (((static_cast<int32_t>(c.u16((c.u32((self + 0x98u)) + 0xA8u))) >= 16) && (!((c.s32((c.u32((self + 0x98u)) + 0x2Cu)) & 0x8000000) != 0))))
    {
        t11 = c.u32((self + 0xB4u));
        c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) & (-134217729));
        c.call(0x2AAA40u, 0x13DA80u, {I(self)}); // cIDBase_move
    }
done:
    return c.leave();
}

// ---- src/cod/0013da98.c

// IconScreen_waitChildDone
template <class Env>
bool f13DA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((c.u32((self + 0x94u)) + 0x2Cu)) & 1024) != 0)
    {
        c.call(0x2AAA40u, 0x13DAC4u, {I(self)}); // cIDBase_move
        c.put16((self + 0x92u), static_cast<uint16_t>(c.u16((self + 0x92u)) + 1));
    }
done:
    return c.leave();
}

// ---- src/cod/0013dae0.c

// func_0013DAE0
template <class Env>
bool f13DAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.s32(0x747A84u);
    if ((v1 & 0x8000000) != 0)
    {
        goto done;
    }
    if ((v1 & 0x2000000) != 0)
    {
        goto done;
    }
    if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0u)
    {
        c.call(0x2AAC28u, 0x13DB38u, {I((a0 + 0xD0u))}); // cIDBase_trans
    }
    c.call(0x2AAC28u, 0x13DB40u, {I(a0)}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/0013db50.c

// cCockGameOver_flashIntro
template <class Env>
bool f13DB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[80]{};
    c.own = own;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x38Cu))))
    {
        case 0:;
        c.put32((self + 0x390u), 8);
        c.put8((self + 0x38Cu), static_cast<int8_t>(c.s8((self + 0x38Cu)) + 1));
        break;
        case 1:;
        if (c.s32((self + 0x390u)) == 0)
        {
            c.putBits(sp, 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits(sp, 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits(sp, 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits(sp, 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
            t1 = (self + 0x310u);
            c.put32(0xE0000000u, c.u32(sp));
            c.call(0x2D6898u, 0x13DC04u, {I(t1), I(c.u32(0xE0000000u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
            c.call(0x2D6490u, 0x13DC10u, {I((self + 0x310u)), I(1)}); // CustomIDWork_SetDisp
            c.put8((self + 0x38Cu), static_cast<int8_t>(c.s8((self + 0x38Cu)) + 1));
        }
        else
        {
            c.put32((self + 0x390u), sub(c.s32((self + 0x390u)), 1));
        }
        break;
        case 2:;
        c.put32((self + 0x390u), 20);
        c.call(0x2D6490u, 0x13DC2Cu, {I((self + 0x120u)), I(1)}); // CustomIDWork_SetDisp
        c.call(0x2D6490u, 0x13DC3Cu, {I((self + 0x218u)), I(1)}); // CustomIDWork_SetDisp
        c.call(0x2D69A8u, 0x13DC54u, {I((self + 0x218u)), I16(static_cast<uint16_t>(c.s32((self + 0x390u))))}, {1.0f, 0.0f}); // func_002D69A8
        c.put8((self + 0x38Cu), static_cast<int8_t>(c.s8((self + 0x38Cu)) + 1));
        break;
        case 3:;
        if (c.s32((self + 0x390u)) == 0)
        {
            c.putBits((sp + 0x10u), 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x10u), 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x10u), 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x10u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x20u), 0u, 8u, 4u, static_cast<uint64_t>(0xD0u));
            c.putBits((sp + 0x20u), 8u, 8u, 4u, static_cast<uint64_t>(0xD0u));
            c.putBits((sp + 0x20u), 16u, 8u, 4u, static_cast<uint64_t>(0xD0u));
            c.putBits((sp + 0x20u), 24u, 8u, 4u, static_cast<uint64_t>(0u));
            t2 = (self + 0x310u);
            c.put32(0xE0000008u, c.u32((sp + 0x10u)));
            c.put32(0xE0000010u, c.u32((sp + 0x20u)));
            c.call(0x2D68D8u, 0x13DCD8u, {I(t2), I(c.u32(0xE0000008u)), I(c.u32(0xE0000010u)), I16(0xFu)}); // CustomIDWork_SetColorAnimNormal_2D68D8
            c.call(0x2D6490u, 0x13DCE8u, {I((self + 0x19Cu)), I(1)}); // CustomIDWork_SetDisp
            c.putBits((sp + 0x30u), 0u, 8u, 4u, static_cast<uint64_t>(0u));
            c.putBits((sp + 0x30u), 8u, 8u, 4u, static_cast<uint64_t>(0u));
            c.putBits((sp + 0x30u), 16u, 8u, 4u, static_cast<uint64_t>(0u));
            c.putBits((sp + 0x30u), 24u, 8u, 4u, static_cast<uint64_t>(0u));
            c.putBits((sp + 0x40u), 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x40u), 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x40u), 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x40u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
            t3 = (self + 0x19Cu);
            c.put32(0xE0000018u, c.u32((sp + 0x30u)));
            c.put32(0xE0000020u, c.u32((sp + 0x40u)));
            c.call(0x2D68D8u, 0x13DD1Cu, {I(t3), I(c.u32(0xE0000018u)), I(c.u32(0xE0000020u)), I16(6u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
            c.put32((self + 0x390u), 6);
            c.put8((self + 0x38Cu), static_cast<int8_t>(c.s8((self + 0x38Cu)) + 1));
        }
        else
        {
            c.put32((self + 0x390u), sub(c.s32((self + 0x390u)), 1));
        }
        break;
        case 4:;
        if (c.s32((self + 0x390u)) == 0)
        {
            c.putBits((sp + 0x50u), 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x50u), 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x50u), 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x50u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x60u), 0u, 8u, 4u, static_cast<uint64_t>(0xD0u));
            c.putBits((sp + 0x60u), 8u, 8u, 4u, static_cast<uint64_t>(0xD0u));
            c.putBits((sp + 0x60u), 16u, 8u, 4u, static_cast<uint64_t>(0xD0u));
            c.putBits((sp + 0x60u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
            t4 = (self + 0x19Cu);
            c.put32(0xE0000028u, c.u32((sp + 0x50u)));
            c.put32(0xE0000030u, c.u32((sp + 0x60u)));
            c.call(0x2D6910u, 0x13DDACu, {I(t4), I(c.u32(0xE0000028u)), I(c.u32(0xE0000030u)), I16(6u)}); // CustomIDWork_SetColorAnimSin
            c.put8((self + 0x38Cu), static_cast<int8_t>(c.s8((self + 0x38Cu)) + 1));
        }
        else
        {
            c.put32((self + 0x390u), sub(c.s32((self + 0x390u)), 1));
        }
        break;
        case 5:;
        if (static_cast<int32_t>(c.u16((self + 0x92u))) == 2)
        {
            c.put8((self + 0x38Cu), static_cast<int8_t>(c.s8((self + 0x38Cu)) + 1));
        }
        break;
        case 6:;
        c.call(0x2D6490u, 0x13DDE4u, {I((self + 0x294u)), I(1)}); // CustomIDWork_SetDisp
        c.putBits((sp + 0x70u), 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits((sp + 0x70u), 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits((sp + 0x70u), 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits((sp + 0x70u), 24u, 8u, 4u, static_cast<uint64_t>(0u));
        c.putBits((sp + 0x80u), 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits((sp + 0x80u), 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits((sp + 0x80u), 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
        c.putBits((sp + 0x80u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
        t5 = (self + 0x294u);
        c.put32(0xE0000038u, c.u32((sp + 0x70u)));
        c.put32(0xE0000040u, c.u32((sp + 0x80u)));
        c.call(0x2D68D8u, 0x13DE50u, {I(t5), I(c.u32(0xE0000038u)), I(c.u32(0xE0000040u)), I16(0x1Eu)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.put8((self + 0x38Cu), static_cast<int8_t>(c.s8((self + 0x38Cu)) + 1));
        break;
        case 7:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013de90.c

// IdBank_dtor
template <class Env>
bool f13DE90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t p{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    if ((self + 0x120u) != 0x0u)
    {
        p = (self + 0x38Cu);
        if ((self + 0x120u) != p)
        {
            for (;;)
            {
                {
                    p = p - 124u;
                    c.call(0x2D5D80u, 0x13DEDCu, {I(p), I(0)}); // CustomIDWork__dtor
                }
                if (!((self + 0x120u) != p)) break;
                c.loop();
            }
        }
    }
    c.put32((self + 0x80u), 0x41DCC8u);
    if ((flags & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13DF00u, {I(self)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockGameOver__tf
template <class Env>
bool f13DF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x7855F8u;
    if (c.s32(s0) == 0)
    {
        c.call(0x13C758u, 0x13DF44u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13DF5Cu, {I(s0), I(0x41DF98u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013df70.c

// IconSlots_initialize
template <class Env>
bool f13DF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    int32_t off{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            off = (mul(static_cast<int32_t>(i), 80));
            c.call(0x2A9EA0u, 0x13DFC8u, {I((self + static_cast<uint32_t>((add(off, 144))))), I(1), I(18)}); // cIDBase_initialize
            c.putF(static_cast<uint32_t>((add((add(off, static_cast<int32_t>(self))), 208))), 0.00724635f);
            off = add(off, 1);
            off = sub(off, 1);
            c.put16(static_cast<uint32_t>((add((add(off, static_cast<int32_t>(self))), 212))), 1);
        }
        i = static_cast<uint16_t>(i + 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0013e010.c

// cCockGetPoint_roomInit
template <class Env>
bool f13E010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t i{};
    uint16_t j{};
    int32_t off{};
    uint32_t b{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            off = (mul(static_cast<int32_t>(i), 80));
            c.call(0x2ABBE8u, 0x13E050u, {I((a0 + static_cast<uint32_t>((add(off, 144)))))}); // cIDBase_restartAnim
            c.put8(static_cast<uint32_t>((add((add(off, static_cast<int32_t>(a0))), 172))), 1);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    b = (a0 + 0x33Cu);
    j = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(j) < 8)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put8((b + j), (-1));
        }
        j = static_cast<uint16_t>(j + 1);
    }
done:
    return c.leave();
}

// ---- src/cod/casino/cCockGetPoint.c

// cCockGetPoint_setData
template <class Env>
bool f13E2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint16_t point{};
    int16_t kind{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    point = static_cast<uint16_t>(c.arg(2));
    kind = static_cast<int16_t>(c.arg(3));
done:
    return c.leave();
}

// ---- src/cod/0012c758.c

// SetVtable80AndMaybeForwardNeg20_13E300
template <class Env>
bool f13E300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13E324u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockGetPoint__tf
template <class Env>
bool f13E330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785608u;
    if (c.s32(s0) == 0)
    {
        c.call(0x13C758u, 0x13E354u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13E36Cu, {I(s0), I(0x41DFE8u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e380.c

// InitTwoIdWorks
template <class Env>
bool f13E380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x13E3ACu, {I(self), I(1), I(31)}); // cIDBase_initialize
    i = 0u;
    for (;;)
    {
        {
            c.call(0x2AA410u, 0x13E3B8u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x9Cu), t1);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 2)) break;
        c.loop();
    }
    c.put32((self + 0x90u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// SetField_104_13E3F8
template <class Env>
bool f13E3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put8((arg0 + 0x104u), 0);
done:
    return c.leave();
}

// ---- src/cod/0013e400.c

// ClearField90_13E400
template <class Env>
bool f13E400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x90u)) != 0)
    {
        c.put32((a0 + 0x90u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/casino/cCockItem.c

// cCockItem_LoadTicket
template <class Env>
bool f13E418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t r{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x90u)) != 0x0u)
    {
        goto done;
    }
    c.call(0x2ACFA8u, 0x13E458u, {I(c.u32(0x3C2388u)), I(sp), I(0x41E030u), I8((-1))}); // cIDManager_getLocalFileName
    id = (self + 0xB0u);
    c.call(0x200CB0u, 0x13E48Cu, {I(0x583F20u), I(sp), I((self + 0x90u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32((self + 0x94u), r);
    c.call(0x201160u, 0x13E49Cu, {I(0x583F20u), I(r)}); // cDvd_CheckWait
    c.call(0x2ACCF8u, 0x13E4B4u, {I(c.u32(c.u32(0x3C2384u))), I(25), I(c.u32((self + 0x90u)))}); // cIDManager_setIDData
    c.call(0x2A9EA0u, 0x13E4C4u, {I(id), I(25), I(0)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x13E4CCu, {I(id)}); // cIDBase_restartAnim
    c.put8((id + 0x1Cu), 1u);
done:
    return c.leave();
}

// ---- src/cod/0013e4f0.c

// func_0013E4F0
template <class Env>
bool f13E4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    uint64_t fl{};
    uint64_t bit{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    self = static_cast<uint32_t>(c.arg(0));
    fl = static_cast<uint64_t>(c.s32(0x747A24u));
    bit = ((fl >> 3) & UINT64_C(0x1));
    if (bit != 0)
    {
        goto done;
    }
    g = 0x747A24u;
    if (c.s32((g + 0x8u)) < 0)
    {
        goto done;
    }
    if (c.u32((self + 0x9Cu)) == 0x0u)
    {
        goto done;
    }
    c.call(0x1FA950u, 0x13E548u, {I(0x569B70u)}); // cCoreSave_getKeyCardNum
    t1 = static_cast<int32_t>(c.v0());
    if (t1 > 0)
    {
        t2 = c.u32((self + 0x9Cu));
        c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) & (-134217729));
        c.call(0x1FA950u, 0x13E570u, {I(0x569B70u)}); // cCoreSave_getKeyCardNum
        t3 = static_cast<int32_t>(c.v0());
        c.put32((c.u32((self + 0x9Cu)) + 0x84u), static_cast<uint32_t>(t3));
    }
    else
    {
        t4 = c.u32((self + 0x9Cu));
        c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 0x8000000);
    }
    c.call(0x1FAA00u, 0x13E598u, {I(0x569B70u)}); // cCoreSave_getKeyNum
    t5 = static_cast<int32_t>(c.v0());
    if (t5 > 0)
    {
        t6 = c.u32((self + 0xA0u));
        c.put32((t6 + 0x2Cu), c.s32((t6 + 0x2Cu)) & (-134217729));
        c.call(0x1FAA00u, 0x13E5C0u, {I(0x569B70u)}); // cCoreSave_getKeyNum
        t7 = static_cast<int32_t>(c.v0());
        c.put32((c.u32((self + 0xA0u)) + 0x84u), static_cast<uint32_t>(t7));
    }
    else
    {
        t8 = c.u32((self + 0xA0u));
        c.put32((t8 + 0x2Cu), c.s32((t8 + 0x2Cu)) | 0x8000000);
    }
    c.call(0x2AAA40u, 0x13E5E4u, {I(self)}); // cIDBase_move
    if (c.u32((self + 0x90u)) == 0x0u)
    {
        goto done;
    }
    if (c.s32((self + 0x100u)) != 0)
    {
        c.call(0x2AA410u, 0x13E60Cu, {I((self + 0xB0u)), I(0)}); // cIDBase_getIDWork
        t9 = static_cast<uint32_t>(c.v0());
        c.put32((t9 + 0x2Cu), c.s32((t9 + 0x2Cu)) & (-134217729));
        c.call(0x2AA410u, 0x13E62Cu, {I((self + 0xB0u)), I(0)}); // cIDBase_getIDWork
        t10 = static_cast<uint32_t>(c.v0());
        c.put32((t10 + 0x84u), static_cast<uint32_t>(c.s32((self + 0x100u))));
    }
    else
    {
        c.call(0x2AA410u, 0x13E64Cu, {I((self + 0xB0u)), I(0)}); // cIDBase_getIDWork
        t11 = static_cast<uint32_t>(c.v0());
        c.put32((t11 + 0x2Cu), c.s32((t11 + 0x2Cu)) | 0x8000000);
    }
    c.call(0x2AAA40u, 0x13E664u, {I((self + 0xB0u))}); // cIDBase_move
    if (static_cast<int32_t>(c.u8((self + 0x104u))) == 1)
    {
        c.call(0x2AA410u, 0x13E67Cu, {I((self + 0xB0u)), I(1)}); // cIDBase_getIDWork
        t12 = static_cast<uint32_t>(c.v0());
        c.put32((t12 + 0x2Cu), c.s32((t12 + 0x2Cu)) & (-134217729));
        c.call(0x2AA410u, 0x13E69Cu, {I((self + 0xB0u)), I(1)}); // cIDBase_getIDWork
        t13 = static_cast<uint32_t>(c.v0());
        c.put32((t13 + 0x84u), static_cast<uint32_t>(c.s32((self + 0x100u))));
    }
    else
    {
        c.call(0x2AA410u, 0x13E6B0u, {I((self + 0xB0u)), I(1)}); // cIDBase_getIDWork
        t14 = static_cast<uint32_t>(c.v0());
        c.put32((t14 + 0x2Cu), c.s32((t14 + 0x2Cu)) | 0x8000000);
    }
    c.call(0x2AAA40u, 0x13E6C8u, {I((self + 0xB0u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/0013e6e0.c

// Ui_transIdBases
template <class Env>
bool f13E6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t w{};
    int32_t b{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    w = static_cast<uint64_t>(c.s32(0x747A24u));
    b = 3;
    {
        if (static_cast<uint32_t>(b) >= 0x20u)
        {
            t1 = 0u;
            goto end1;
        }
        t1 = static_cast<uint8_t>(((w >> (static_cast<uint32_t>(b) & 63u)) & UINT64_C(0x1)));
        goto end1;
    }
end1:;
    if (t1 != 0)
    {
        goto done;
    }
    if ((static_cast<uint32_t>(c.s32(0x747A2Cu)) & 0x80000000u) != 0)
    {
        goto done;
    }
    if (c.u8(0x747A51u) != 0)
    {
        c.call(0x2AAC28u, 0x13E728u, {I(self)}); // cIDBase_trans
    }
    if (c.s32((self + 0x90u)) != 0)
    {
        c.call(0x2AAC28u, 0x13E73Cu, {I((self + 0xB0u))}); // cIDBase_trans
    }
done:
    return c.leave();
}

// ---- src/cod/0012c758.c

// InitVtable80ConditionalForward_13E750
template <class Env>
bool f13E750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13E774u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockItem__tf
template <class Env>
bool f13E780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785618u;
    if (c.s32(s0) == 0)
    {
        c.call(0x13C758u, 0x13E7A4u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13E7BCu, {I(s0), I(0x41E070u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// ClearFields94And9C_13E7D8
template <class Env>
bool f13E7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x94u), 0);
    c.put32((a0 + 0x9Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/casino/cCockLastBossBar.c

// cCockLastBossBar_roomInit
template <class Env>
bool f13E7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x94u)) == 0x0u)
    {
        c.call(0x2ACFA8u, 0x13E828u, {I(c.u32(0x3C2388u)), I(sp), I(0x41E090u), I8((-1))}); // cIDManager_getLocalFileName
        c.call(0x200CB0u, 0x13E858u, {I(0x583F20u), I(sp), I((self + 0x94u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x98u), t1);
        c.call(0x201160u, 0x13E868u, {I(0x583F20u), I(c.s32((self + 0x98u)))}); // cDvd_CheckWait
        c.call(0x2ACCF8u, 0x13E880u, {I(c.u32(c.u32(0x3C2384u))), I(28), I(c.u32((self + 0x94u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x13E890u, {I(self), I(28), I(0)}); // cIDBase_initialize
    }
    c.call(0x2ABBE8u, 0x13E89Cu, {I(self)}); // cIDBase_restartAnim
    c.put32((self + 0xA0u), 0x20000000u);
    c.putF((self + 0xA4u), 1.0f);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2AA410u, 0x13E8C0u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0xC0u), t2);
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.put8((self + 0x79u), 0u);
    c.put8((self + 0x7Au), 0u);
    c.put8((self + 0x7Bu), 0u);
    c.put8((self + 0x7Cu), 0u);
done:
    return c.leave();
}

// ---- src/cod/0013e908.c

// IdHolder_releaseAnim
template <class Env>
bool f13E908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x94u)) != 0)
    {
        c.call(0x2AA078u, 0x13E92Cu, {I(self)}); // cIDBase_release
        self_2 = self;
        {
            c.put32((self_2 + 0x94u), 0);
            c.putF((self_2 + 0xA4u), 1.0f);
            c.put32((self_2 + 0x9Cu), 0);
            c.put32((self_2 + 0xA0u), 0);
        }
    }
    self_3 = self;
    {
        c.put32((self_3 + 0x94u), 0);
        c.putF((self_3 + 0xA4u), 1.0f);
        c.put32((self_3 + 0x9Cu), 0);
        c.put32((self_3 + 0xA0u), 0);
    }
done:
    return c.leave();
}

// ---- edits/13EBA0.c

// func_0013EBA0
template <class Env>
bool f13EBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t boss{};
    uint64_t w{};
    int32_t b{};
    uint8_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x94u)) == 0x0u)
    {
        goto done;
    }
    boss = c.u32((self + 0x9Cu));
    if (boss == 0x0u)
    {
        goto done;
    }
    w = static_cast<uint64_t>(c.s32(0x747A24u));
    b = 3;
    {
        if (static_cast<uint32_t>(b) >= 0x20u)
        {
            t1 = 0u;
            goto end1;
        }
        t1 = static_cast<uint8_t>(((w >> (static_cast<uint32_t>(b) & 63u)) & UINT64_C(0x1)));
        goto end1;
    }
end1:;
    if (t1 != 0)
    {
        goto done;
    }
    if ((static_cast<uint32_t>(c.s32(0x747A2Cu)) & 0x80000000u) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((boss + 0x548u))) == 0)
    {
        goto done;
    }
    if ((c.u32((self + 0xA0u)) & 0x20000000u) == 0u)
    {
        goto done;
    }
    c.call(0x1FC708u, 0x13EC14u, {I(0x569B70u)}); // cCoreSave_getStateBit0
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    if ((c.s32(0x747A84u) & 0x80000) != 0)
    {
        goto done;
    }
    c.call(0x2AAC28u, 0x13EC38u, {I(self)}); // cIDBase_trans
    t3 = km_last_boss_gauge(c, self);
    if (t3 != 0)
    {
        km_call(c, 0x2AAC28u, self);
        km_boss_gauge_done(c);
    }
done:
    return c.leave();
}

// ---- src/cod/0012c758.c

// SetField80VtableAndForward_13EC50
template <class Env>
bool f13EC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13EC74u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockLastBossBar__tf
template <class Env>
bool f13EC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785628u;
    if (c.s32(s0) == 0)
    {
        c.call(0x13C758u, 0x13ECA4u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13ECBCu, {I(s0), I(0x41E0D8u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013ecf0.c

// func_0013ECF0
template <class Env>
bool f13ECF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result_{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x13ED0Cu, {I(self), I(1), I(2)}); // cIDBase_initialize
    t1 = static_cast<int32_t>(c.v0());
    result_ = t1;
    c.put16((self + 0xBEu), (-1));
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013ed28.c

// cCockLoading_setup
template <class Env>
bool f13ED28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t barEnt{};
    uint16_t i{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA3D8u, 0x13ED44u, {I(self), I(0)}); // cIDBase_initIDWork
    c.call(0x2AA3D8u, 0x13ED50u, {I(self), I(1)}); // cIDBase_initIDWork
    c.call(0x2AA3D8u, 0x13ED5Cu, {I(self), I(2)}); // cIDBase_initIDWork
    c.call(0x2AA3D8u, 0x13ED68u, {I(self), I(3)}); // cIDBase_initIDWork
    c.call(0x2ABBE8u, 0x13ED70u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    c.call(0x2AA410u, 0x13ED84u, {I(self), I(0)}); // cIDBase_getIDWork
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(sp, t1);
    c.call(0x2AA410u, 0x13ED94u, {I(self), I(1)}); // cIDBase_getIDWork
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((sp + 0x4u), t2);
    c.call(0x2AA410u, 0x13EDA4u, {I(self), I(2)}); // cIDBase_getIDWork
    t3 = static_cast<uint32_t>(c.v0());
    barEnt = t3;
    c.call(0x2AA410u, 0x13EDB4u, {I(self), I(3)}); // cIDBase_getIDWork
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((sp + 0x8u), t4);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((self + i * 16u) + 0x94u), 1.0f);
            c.putF(((self + i * 16u) + 0x90u), 2.0f);
            c.putF(((self + i * 16u) + 0x98u), c.f32((c.u32((sp + i * 4u)) + 0x74u)));
            c.putF(((self + i * 16u) + 0x9Cu), c.f32((c.u32((sp + i * 4u)) + 0x7Cu)));
        }
        i = static_cast<uint16_t>(i + 1);
    }
    c.putF((self + 0xB4u), c.f32((barEnt + 0x38u)));
    c.putF((self + 0xB8u), 256.0f);
    c.put32((self + 0xB0u), 0);
    c.put8((self + 0xBCu), 0u);
done:
    return c.leave();
}

// ---- src/cod/0013f070.c

// Forward2AAC28_13F070
template <class Env>
bool f13F070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x13F080u, {I(self)}); // cIDBase_trans
done:
    return c.leave();
}

// SetVtable80WithConditionalForward_13F090
template <class Env>
bool f13F090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x80u), 0x41DCC8u);
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13F0B4u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockLoading__tf
template <class Env>
bool f13F0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785638u;
    if (c.s32(p) == 0)
    {
        c.call(0x13C758u, 0x13F0E4u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13F0FCu, {I(p), I(0x41E128u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001342b8.c

// func_0013F118
template <class Env>
bool f13F118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x13F134u, {I(self), I(1), I(17)}); // cIDBase_initialize
    c.put32((self + 0x9Cu), 0xFFFF);
done:
    return c.leave();
}

// ---- src/cod/0013c298.c

// cCockMess_refillEntries
template <class Env>
bool f13F150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t i{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    c.call(0x2ABBE8u, 0x13F170u, {I(self)}); // cIDBase_restartAnim
    c.put8((self + 0x1Cu), 1u);
    for (;;)
    {
        {
            c.call(0x2AA410u, 0x13F188u, {I(self), I(static_cast<int32_t>(i))}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((self + i * 4u) + 0x90u), t1);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 3)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0013f070.c

// UpdateLinkedFieldsAndMove_13F1C0
template <class Env>
bool f13F1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x9Cu)) != 0xFFFF)
    {
        c.put16(static_cast<uint32_t>((add(c.s32((a0 + 0x90u)), 144))), static_cast<int16_t>(c.u16((a0 + 0x9Cu))));
        c.put16(static_cast<uint32_t>((add(c.s32((a0 + 0x94u)), 144))), static_cast<int16_t>(c.u16((a0 + 0x9Cu))));
    }
    c.call(0x2AAA40u, 0x13F1FCu, {I(a0)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/0013f208.c

// ForwardIdBaseTransIfValid_13F208
template <class Env>
bool f13F208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x9Cu)) != 0xFFFF)
    {
        c.call(0x2AAC28u, 0x13F228u, {I(a0)}); // cIDBase_trans
    }
done:
    return c.leave();
}

// ---- src/cod/00107ec8.c

// cCockMess_SetMessNo
template <class Env>
bool f13F238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t a2{};
    float x{};
    float y{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<uint8_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    if (c.s32((self + 0x9Cu)) == 0xFFFF)
    {
        c.put32((self + 0x9Cu), static_cast<int32_t>(no));
        c.putF((c.u32((self + 0x90u)) + 0x38u), x);
        c.putF((c.u32((self + 0x90u)) + 0x3Cu), y);
        c.put8((c.u32((self + 0x98u)) + 0x4Fu), a2);
    }
done:
    return c.leave();
}

// ---- src/cod/0013cfb0.c

// SetField80AddrAndForward_13F270
template <class Env>
bool f13F270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x80u), static_cast<int32_t>(0x41DCC8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x13F294u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013bbd8.c

// cCockMess__tf
template <class Env>
bool f13F2A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785648u;
    if (c.s32(p) == 0)
    {
        c.call(0x13C758u, 0x13F2C4u, {}); // GetOrInitSingletonC_13C758
        c.call(0x31EEA8u, 0x13F2DCu, {I(p), I(0x41E170u), I(0x460D28u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// ClearFields_A0_250_358_13F2F8
template <class Env>
bool f13F2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a2{};
    uint16_t i{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a2 = (a0 + 0x250u);
    c.put32((a0 + 0xA0u), 0);
    i = 0u;
    for (;;)
    {
        {
            c.put32((a2 + static_cast<uint32_t>((shl(static_cast<int32_t>(i), 2)))), 0);
            i = static_cast<uint16_t>((add(static_cast<int32_t>(i), 1)));
        }
        if (!(static_cast<int32_t>(i) < 5)) break;
        c.loop();
    }
    c.put8((a0 + 0x358u), 0);
done:
    return c.leave();
}

// ---- src/cod/00114e28.c

// cCockMiddleBoss_roomInit
template <class Env>
bool f13F330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    uint16_t i{};
    int32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t id{};
    uint32_t w{};
    uint32_t t3{};
    uint32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.u32((a0 + 0xA0u)) == 0x0u)
            {
                c.call(0x2ACFA8u, 0x13F388u, {I(c.u32(0x3C2388u)), I(sp), I(0x41E190u), I8((-1))}); // cIDManager_getLocalFileName
                c.call(0x200CB0u, 0x13F3C4u, {I(0x583F20u), I(sp), I((a0 + 0xA0u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
                t1 = static_cast<int32_t>(c.v0());
                r = t1;
                c.put32((a0 + 0xA4u), r);
                c.call(0x201160u, 0x13F3DCu, {I(0x583F20u), I(r)}); // cDvd_CheckWait
                c.call(0x2ACCF8u, 0x13F404u, {I(c.u32(c.u32(0x3C2384u))), I(13), I(c.u32((a0 + 0xA0u)))}); // cIDManager_setIDData
                c.call(0x2A9EA0u, 0x13F414u, {I(a0), I(13), I(0)}); // cIDBase_initialize
                c.call(0x2ABA78u, 0x13F41Cu, {I(a0)}); // cIDBase_resetAnim
                c.call(0x2AA410u, 0x13F428u, {I(a0), I(0)}); // cIDBase_getIDWork
                t2 = static_cast<uint32_t>(c.v0());
                c.putF((t2 + 0x38u), (-1e+02f));
                c.put32((a0 + 0x90u), 0);
                i = 0u;
                once0 = 0u;
                for (;;)
                {
                    if (!(static_cast<int32_t>(i) < 5)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        id = ((a0 + i * 80u) + 0xC0u);
                        c.call(0x2A9EA0u, 0x13F460u, {I(id), I(13), I(1)}); // cIDBase_initialize
                        c.call(0x2ABA78u, 0x13F468u, {I(id)}); // cIDBase_resetAnim
                        c.putF(((a0 + i * 4u) + 0x2C0u), 1.0f);
                        c.putF(((a0 + i * 4u) + 0x2D4u), 1.0f);
                        c.putF(((a0 + i * 4u) + 0x2E8u), 1.0f);
                        c.put16(((a0 + i * 2u) + 0x2FCu), 0);
                        c.put32(((a0 + i * 4u) + 0x370u), 0);
                        c.put32(((a0 + i * 4u) + 0xA8u), 0);
                        c.call(0x2AA410u, 0x13F4ACu, {I(id), I(0)}); // cIDBase_getIDWork
                        t3 = static_cast<uint32_t>(c.v0());
                        w = t3;
                        c.call(0x2AA410u, 0x13F4BCu, {I(a0), I(0)}); // cIDBase_getIDWork
                        t4 = static_cast<uint32_t>(c.v0());
                        c.putF((w + 0x3Cu), c.f32((t4 + 0x3Cu)));
                    }
                    i = static_cast<uint16_t>(i + 1);
                }
            }
        }
        break;
    }
    c.put32((a0 + 0x90u), INT32_MIN);
done:
    return c.leave();
}

// ---- src/cod/00107ec8.c

// ResetAnimSlotArray_13F510
template <class Env>
bool f13F510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int16_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v1 = ((a0 - static_cast<uint32_t>((mul((sub(4, static_cast<int32_t>(i))), 4)))) + 0xB8u);
            c.put32((v1 + 0x1A8u), 0);
            c.putF((v1 + 0x218u), 1.0f);
            c.put32(v1, 0);
        }
        i = static_cast<int16_t>(i - 1);
    }
    c.put32((a0 + 0xA0u), 0);
    c.put8((a0 + 0x358u), 0);
    c.put8((a0 + 0x384u), 0);
done:
    return c.leave();
}

// ---- src/cod/0013f558.c

// func_0013F558
template <class Env>
bool f13F558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t n{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    if ((((c.u32(0x747A84u) & 0x20000000u) == 0u) && ((c.u32((obj + 0x2F0u)) & 0x1000u) == 0u)))
    {
        n = static_cast<uint32_t>(c.u8((self + 0x358u)));
        if (n < 5u)
        {
            for (;;)
            {
                {
                    c.put32(((self + n * 4u) + 0x250u), obj);
                    c.put32(((self + n * 4u) + 0x35Cu), ((self + n * 80u) + 0xC0u));
                    c.put32(((self + n * 4u) + 0xA8u), 0);
                    c.put8((self + 0x358u), static_cast<uint8_t>(c.u8((self + 0x358u)) + 1));
                }
                break;
            }
        }
    }
done:
    return c.leave();
}
}

extern const Function kCode13[198] = {
    {"func_001325A0", 0x1325A0u, &callEntry<&f1325A0<kamite::native::RealEnv>>},
    {"func_001329C0", 0x1329C0u, &callEntry<&f1329C0<kamite::native::RealEnv>>},
    {"ChkCollScrWall", 0x132DA0u, &callEntry<&f132DA0<kamite::native::RealEnv>>},
    {"cCollisionScroll_SetCollEnableByName", 0x1331B8u, &loopEntry<&f1331B8<kamite::native::RealEnv>>},
    {"cCollisionScroll_SetCollEnable", 0x1332D0u, &callEntry<&f1332D0<kamite::native::RealEnv>>},
    {"cCollisionScroll_SetLayerCollEnable", 0x133330u, &loopEntry<&f133330<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_20_Plus_A1_Shifted3_1333B8", 0x1333B8u, &leafEntry<&f1333B8<kamite::native::RealEnv>>},
    {"func_00133408", 0x133408u, &loopEntry<&f133408<kamite::native::RealEnv>>},
    {"func_001334A8", 0x1334A8u, &callEntry<&f1334A8<kamite::native::RealEnv>>},
    {"CornerTables_init", 0x133670u, &leafEntry<&f133670<kamite::native::RealEnv>>},
    {"cCollisionScrollSolid__tf", 0x1337A0u, &callEntry<&f1337A0<kamite::native::RealEnv>>},
    {"cCollisionScrollSolid__dtor", 0x1337E0u, &callEntry<&f1337E0<kamite::native::RealEnv>>},
    {"cCollisionScrollBoard__tf", 0x133810u, &callEntry<&f133810<kamite::native::RealEnv>>},
    {"cCollisionScrollBox__tf", 0x133888u, &callEntry<&f133888<kamite::native::RealEnv>>},
    {"GetOrInitSingleton_133900", 0x133900u, &callEntry<&f133900<kamite::native::RealEnv>>},
    {"func_00133948", 0x133948u, &leafEntry<&f133948<kamite::native::RealEnv>>},
    {"Forward133670_133968", 0x133968u, &callEntry<&f133968<kamite::native::RealEnv>>},
    {"cCollisionSolid", 0x133988u, &leafEntry<&f133988<kamite::native::RealEnv>>},
    {"cCollisionSolid__dtor", 0x1339C0u, &callEntry<&f1339C0<kamite::native::RealEnv>>},
    {"cCollisionSolid_constructSphere", 0x1339F0u, &callEntry<&f1339F0<kamite::native::RealEnv>>},
    {"cCollisionSolidSphere__dtor", 0x133A80u, &callEntry<&f133A80<kamite::native::RealEnv>>},
    {"cCollisionSolid_updateBounds", 0x133AA8u, &callEntry<&f133AA8<kamite::native::RealEnv>>},
    {"Forward15F2A8_133B28", 0x133B28u, &callEntry<&f133B28<kamite::native::RealEnv>>},
    {"cCollisionSolidCapsule__dtor", 0x133B58u, &callEntry<&f133B58<kamite::native::RealEnv>>},
    {"SetField_8_133B80", 0x133B80u, &leafEntry<&f133B80<kamite::native::RealEnv>>},
    {"NoOp_133B98", 0x133B98u, &leafEntry<&f133B98<kamite::native::RealEnv>>},
    {"cCollisionSolidBox__dtor", 0x133BA0u, &callEntry<&f133BA0<kamite::native::RealEnv>>},
    {"func_00133BC8", 0x133BC8u, &callEntry<&f133BC8<kamite::native::RealEnv>>},
    {"func_00133DA0", 0x133DA0u, &callEntry<&f133DA0<kamite::native::RealEnv>>},
    {"cCollisionSolid__tf", 0x134270u, &callEntry<&f134270<kamite::native::RealEnv>>},
    {"cCollisionSolidSphere__tf", 0x1342B8u, &callEntry<&f1342B8<kamite::native::RealEnv>>},
    {"cCollisionSolidCapsule__tf", 0x134330u, &callEntry<&f134330<kamite::native::RealEnv>>},
    {"cCollisionSolidBox__tf", 0x1343A8u, &callEntry<&f1343A8<kamite::native::RealEnv>>},
    {"func_00134430", 0x134430u, &leafEntry<&f134430<kamite::native::RealEnv>>},
    {"cCollisionSolidManageUnit__dtor", 0x134458u, &callEntry<&f134458<kamite::native::RealEnv>>},
    {"cCollisionSolidManageUnit_clear", 0x1344A0u, &callEntry<&f1344A0<kamite::native::RealEnv>>},
    {"func_00134520", 0x134520u, &callEntry<&f134520<kamite::native::RealEnv>>},
    {"cCollisionSolidManageUnit_setActive", 0x134608u, &loopEntry<&f134608<kamite::native::RealEnv>>},
    {"cCollisionSolidManageUnit_setPriority", 0x134648u, &leafEntry<&f134648<kamite::native::RealEnv>>},
    {"func_00134650", 0x134650u, &loopEntry<&f134650<kamite::native::RealEnv>>},
    {"func_00134690", 0x134690u, &loopEntry<&f134690<kamite::native::RealEnv>>},
    {"func_001346C8", 0x1346C8u, &loopEntry<&f1346C8<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_CreateUnit", 0x1346F8u, &callEntry<&f1346F8<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit", 0x1347E8u, &callEntry<&f1347E8<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_CreateSphere", 0x134880u, &callEntry<&f134880<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ChkHit", 0x1348E8u, &callEntry<&f1348E8<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_pushSphereSphere", 0x134CB0u, &callEntry<&f134CB0<kamite::native::RealEnv>>},
    {"func_00134E18", 0x134E18u, &callEntry<&f134E18<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_pushBoxBox", 0x135040u, &callEntry<&f135040<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_SetPriority", 0x135210u, &callEntry<&f135210<kamite::native::RealEnv>>},
    {"func_00135250", 0x135250u, &loopEntry<&f135250<kamite::native::RealEnv>>},
    {"NoOp_1352F0", 0x1352F0u, &leafEntry<&f1352F0<kamite::native::RealEnv>>},
    {"func_001352F8", 0x1352F8u, &callEntry<&f1352F8<kamite::native::RealEnv>>},
    {"Forward1352F8_135328", 0x135328u, &callEntry<&f135328<kamite::native::RealEnv>>},
    {"SphereTriangle", 0x135B18u, &callEntry<&f135B18<kamite::native::RealEnv>>},
    {"SphereSquare", 0x135D50u, &callEntry<&f135D50<kamite::native::RealEnv>>},
    {"func_00135EC8", 0x135EC8u, &callEntry<&f135EC8<kamite::native::RealEnv>>},
    {"func_00136030", 0x136030u, &callEntry<&f136030<kamite::native::RealEnv>>},
    {"func_00136458", 0x136458u, &callEntry<&f136458<kamite::native::RealEnv>>},
    {"HitProbe_probeHitPoint", 0x1365B8u, &callEntry<&f1365B8<kamite::native::RealEnv>>},
    {"func_00136640", 0x136640u, &callEntry<&f136640<kamite::native::RealEnv>>},
    {"func_00136A88", 0x136A88u, &callEntry<&f136A88<kamite::native::RealEnv>>},
    {"func_00137670", 0x137670u, &callEntry<&f137670<kamite::native::RealEnv>>},
    {"func_001377E8", 0x1377E8u, &callEntry<&f1377E8<kamite::native::RealEnv>>},
    {"func_00137A48", 0x137A48u, &callEntry<&f137A48<kamite::native::RealEnv>>},
    {"InitStructDefaults_137AA0", 0x137AA0u, &callEntry<&f137AA0<kamite::native::RealEnv>>},
    {"cAreaCamManager_SetData", 0x137AE8u, &callEntry<&f137AE8<kamite::native::RealEnv>>},
    {"cAreaCamManager_selectArea", 0x137BB8u, &callEntry<&f137BB8<kamite::native::RealEnv>>},
    {"cAreaCamManager_calcTurn", 0x137CB8u, &callEntry<&f137CB8<kamite::native::RealEnv>>},
    {"func_00137E70", 0x137E70u, &callEntry<&f137E70<kamite::native::RealEnv>>},
    {"cCamera", 0x1380A8u, &callEntry<&f1380A8<kamite::native::RealEnv>>},
    {"ForwardVtableCall_138210", 0x138210u, &callEntry<&f138210<kamite::native::RealEnv>>},
    {"cCamera_setMode", 0x138238u, &leafEntry<&f138238<kamite::native::RealEnv>>},
    {"cCamera_reset", 0x138240u, &callEntry<&f138240<kamite::native::RealEnv>>},
    {"cCamera__calcRotation", 0x138358u, &callEntry<&f138358<kamite::native::RealEnv>>},
    {"cCamera_getScreenPos", 0x138470u, &callEntry<&f138470<kamite::native::RealEnv>>},
    {"cCamera_resetVib", 0x138528u, &leafEntry<&f138528<kamite::native::RealEnv>>},
    {"cCamera_stepVib", 0x138558u, &callEntry<&f138558<kamite::native::RealEnv>>},
    {"cCamera_move", 0x138600u, &callEntry<&f138600<kamite::native::RealEnv>>},
    {"cCamera_calcViewMatrix", 0x138648u, &callEntry<&f138648<kamite::native::RealEnv>>},
    {"cCamera_update", 0x138740u, &callEntry<&f138740<kamite::native::RealEnv>>},
    {"cCamera__tf", 0x138B78u, &callEntry<&f138B78<kamite::native::RealEnv>>},
    {"NoOp_138BB8", 0x138BB8u, &leafEntry<&f138BB8<kamite::native::RealEnv>>},
    {"func_00138BE8", 0x138BE8u, &callEntry<&f138BE8<kamite::native::RealEnv>>},
    {"func_00138C70", 0x138C70u, &callEntry<&f138C70<kamite::native::RealEnv>>},
    {"func_00138CA8", 0x138CA8u, &loopEntry<&f138CA8<kamite::native::RealEnv>>},
    {"cCamManager_setPlCamera", 0x138D40u, &callEntry<&f138D40<kamite::native::RealEnv>>},
    {"cCamManager_setMotCamera", 0x138DB8u, &callEntry<&f138DB8<kamite::native::RealEnv>>},
    {"cCamManager_setPartsCamera", 0x138E38u, &callEntry<&f138E38<kamite::native::RealEnv>>},
    {"cCamManager_setSubScrCamera", 0x138EB8u, &callEntry<&f138EB8<kamite::native::RealEnv>>},
    {"AddToActiveList_138F40", 0x138F40u, &leafEntry<&f138F40<kamite::native::RealEnv>>},
    {"cCamManager_isCk_CamClass", 0x138F88u, &leafEntry<&f138F88<kamite::native::RealEnv>>},
    {"func_00138F98", 0x138F98u, &callEntry<&f138F98<kamite::native::RealEnv>>},
    {"cCamManager_update", 0x138FC8u, &callEntry<&f138FC8<kamite::native::RealEnv>>},
    {"func_00139010", 0x139010u, &callEntry<&f139010<kamite::native::RealEnv>>},
    {"Forward139010_139040", 0x139040u, &callEntry<&f139040<kamite::native::RealEnv>>},
    {"func_00139060", 0x139060u, &callEntry<&f139060<kamite::native::RealEnv>>},
    {"cMotCamera_reset", 0x139090u, &callEntry<&f139090<kamite::native::RealEnv>>},
    {"cMotCamera_setMotion", 0x1390B8u, &callEntry<&f1390B8<kamite::native::RealEnv>>},
    {"func_00139180", 0x139180u, &callEntry<&f139180<kamite::native::RealEnv>>},
    {"cMotCamera__tf", 0x139820u, &callEntry<&f139820<kamite::native::RealEnv>>},
    {"InitObjVtableField35C_139878", 0x139878u, &callEntry<&f139878<kamite::native::RealEnv>>},
    {"InitObjectFields364_1398D0", 0x1398D0u, &callEntry<&f1398D0<kamite::native::RealEnv>>},
    {"cOmBase_copyTargetPositions", 0x139910u, &leafEntry<&f139910<kamite::native::RealEnv>>},
    {"func_001399A0", 0x1399A0u, &callEntry<&f1399A0<kamite::native::RealEnv>>},
    {"cPartsCamera_SetParts", 0x139B68u, &leafEntry<&f139B68<kamite::native::RealEnv>>},
    {"cPartsCamera__tf", 0x139B78u, &callEntry<&f139B78<kamite::native::RealEnv>>},
    {"cPlCamera", 0x139BC8u, &callEntry<&f139BC8<kamite::native::RealEnv>>},
    {"cPlCamera__dtor", 0x139C58u, &callEntry<&f139C58<kamite::native::RealEnv>>},
    {"cCamera_stepState", 0x139C88u, &callEntry<&f139C88<kamite::native::RealEnv>>},
    {"cPlCamera_SetNormalZoomOutMode", 0x139DB8u, &callEntry<&f139DB8<kamite::native::RealEnv>>},
    {"cPlCamera_update", 0x139FA8u, &callEntry<&f139FA8<kamite::native::RealEnv>>},
    {"func_00139FF8", 0x139FF8u, &callEntry<&f139FF8<kamite::native::RealEnv>>},
    {"func_0013AD90", 0x13AD90u, &callEntry<&f13AD90<kamite::native::RealEnv>>},
    {"cPlCamera_callFollow", 0x13B388u, &callEntry<&f13B388<kamite::native::RealEnv>>},
    {"cPlCamera_followEnd", 0x13B450u, &callEntry<&f13B450<kamite::native::RealEnv>>},
    {"func_0013B5F0", 0x13B5F0u, &callEntry<&f13B5F0<kamite::native::RealEnv>>},
    {"cPlCamera_setCamUpdate", 0x13B9B8u, &callEntry<&f13B9B8<kamite::native::RealEnv>>},
    {"cPlCamera__tf", 0x13BBD8u, &callEntry<&f13BBD8<kamite::native::RealEnv>>},
    {"func_0013BC28", 0x13BC28u, &callEntry<&f13BC28<kamite::native::RealEnv>>},
    {"cCockActButton_refillEntries", 0x13BCC0u, &callEntry<&f13BCC0<kamite::native::RealEnv>>},
    {"ForwardIfField94FlagSet_13C168", 0x13C168u, &callEntry<&f13C168<kamite::native::RealEnv>>},
    {"SetField80DCC8AndForward_13C198", 0x13C198u, &callEntry<&f13C198<kamite::native::RealEnv>>},
    {"cCockActButton__tf", 0x13C1C8u, &callEntry<&f13C1C8<kamite::native::RealEnv>>},
    {"func_0013C220", 0x13C220u, &callEntry<&f13C220<kamite::native::RealEnv>>},
    {"cCockAlert_refillEntries", 0x13C298u, &callEntry<&f13C298<kamite::native::RealEnv>>},
    {"func_0013C318", 0x13C318u, &callEntry<&f13C318<kamite::native::RealEnv>>},
    {"Tramp_func_002AAC28_0013C508", 0x13C508u, &callEntry<&f13C508<kamite::native::RealEnv>>},
    {"InitVtableAndForwardField_13C528", 0x13C528u, &callEntry<&f13C528<kamite::native::RealEnv>>},
    {"cCockAlert__tf", 0x13C558u, &callEntry<&f13C558<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Fields_50_To_7C_13C5C8", 0x13C5C8u, &leafEntry<&f13C5C8<kamite::native::RealEnv>>},
    {"ClearBytesAt74And79To7C_13C618", 0x13C618u, &leafEntry<&f13C618<kamite::native::RealEnv>>},
    {"func_0013C630", 0x13C630u, &callEntry<&f13C630<kamite::native::RealEnv>>},
    {"NoOp_13C750", 0x13C750u, &leafEntry<&f13C750<kamite::native::RealEnv>>},
    {"GetOrInitSingletonC_13C758", 0x13C758u, &callEntry<&f13C758<kamite::native::RealEnv>>},
    {"InitVtableAndForwardField2_13C798", 0x13C798u, &callEntry<&f13C798<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Fields_94_9C_13C808", 0x13C808u, &leafEntry<&f13C808<kamite::native::RealEnv>>},
    {"cCockBossBar_roomInit", 0x13C818u, &callEntry<&f13C818<kamite::native::RealEnv>>},
    {"ResetBlendFields_13C930", 0x13C930u, &leafEntry<&f13C930<kamite::native::RealEnv>>},
    {"IdDrawObj_transIfShown", 0x13CF20u, &callEntry<&f13CF20<kamite::native::RealEnv>>},
    {"SetField80AndForward_13CFB0", 0x13CFB0u, &callEntry<&f13CFB0<kamite::native::RealEnv>>},
    {"cCockBossBar__tf", 0x13CFE0u, &callEntry<&f13CFE0<kamite::native::RealEnv>>},
    {"func_0013D048", 0x13D048u, &callEntry<&f13D048<kamite::native::RealEnv>>},
    {"InitFiveSubstructs2ABA78_13D0B8", 0x13D0B8u, &callEntry<&f13D0B8<kamite::native::RealEnv>>},
    {"InitFiveSubstructs2AABA0_13D100", 0x13D100u, &callEntry<&f13D100<kamite::native::RealEnv>>},
    {"NoOp_13D148", 0x13D148u, &leafEntry<&f13D148<kamite::native::RealEnv>>},
    {"SetField80AndForwardAlt_13D150", 0x13D150u, &callEntry<&f13D150<kamite::native::RealEnv>>},
    {"cCockEmBar__tf", 0x13D180u, &callEntry<&f13D180<kamite::native::RealEnv>>},
    {"InitFieldsAt90_13D1D0", 0x13D1D0u, &leafEntry<&f13D1D0<kamite::native::RealEnv>>},
    {"InitFieldsAt90_13D1E8", 0x13D1E8u, &leafEntry<&f13D1E8<kamite::native::RealEnv>>},
    {"func_0013D200", 0x13D200u, &leafEntry<&f13D200<kamite::native::RealEnv>>},
    {"func_0013D288", 0x13D288u, &callEntry<&f13D288<kamite::native::RealEnv>>},
    {"SetVtable80AndForwardNeg20_13D338", 0x13D338u, &callEntry<&f13D338<kamite::native::RealEnv>>},
    {"cCockEventEdge__tf", 0x13D368u, &callEntry<&f13D368<kamite::native::RealEnv>>},
    {"SetupFields10And14_13D3C0", 0x13D3C0u, &callEntry<&f13D3C0<kamite::native::RealEnv>>},
    {"cCockGameOver_roomInit", 0x13D400u, &callEntry<&f13D400<kamite::native::RealEnv>>},
    {"func_0013D540", 0x13D540u, &callEntry<&f13D540<kamite::native::RealEnv>>},
    {"func_0013D7B0", 0x13D7B0u, &callEntry<&f13D7B0<kamite::native::RealEnv>>},
    {"IconScreen_waitChildDone", 0x13DA98u, &callEntry<&f13DA98<kamite::native::RealEnv>>},
    {"func_0013DAE0", 0x13DAE0u, &callEntry<&f13DAE0<kamite::native::RealEnv>>},
    {"cCockGameOver_flashIntro", 0x13DB50u, &callEntry<&f13DB50<kamite::native::RealEnv>>},
    {"IdBank_dtor", 0x13DE90u, &callEntry<&f13DE90<kamite::native::RealEnv>>},
    {"cCockGameOver__tf", 0x13DF20u, &callEntry<&f13DF20<kamite::native::RealEnv>>},
    {"IconSlots_initialize", 0x13DF70u, &callEntry<&f13DF70<kamite::native::RealEnv>>},
    {"cCockGetPoint_roomInit", 0x13E010u, &callEntry<&f13E010<kamite::native::RealEnv>>},
    {"cCockGetPoint_setData", 0x13E2F8u, &leafEntry<&f13E2F8<kamite::native::RealEnv>>},
    {"SetVtable80AndMaybeForwardNeg20_13E300", 0x13E300u, &callEntry<&f13E300<kamite::native::RealEnv>>},
    {"cCockGetPoint__tf", 0x13E330u, &callEntry<&f13E330<kamite::native::RealEnv>>},
    {"InitTwoIdWorks", 0x13E380u, &callEntry<&f13E380<kamite::native::RealEnv>>},
    {"SetField_104_13E3F8", 0x13E3F8u, &leafEntry<&f13E3F8<kamite::native::RealEnv>>},
    {"ClearField90_13E400", 0x13E400u, &leafEntry<&f13E400<kamite::native::RealEnv>>},
    {"cCockItem_LoadTicket", 0x13E418u, &callEntry<&f13E418<kamite::native::RealEnv>>},
    {"func_0013E4F0", 0x13E4F0u, &callEntry<&f13E4F0<kamite::native::RealEnv>>},
    {"Ui_transIdBases", 0x13E6E0u, &callEntry<&f13E6E0<kamite::native::RealEnv>>},
    {"InitVtable80ConditionalForward_13E750", 0x13E750u, &callEntry<&f13E750<kamite::native::RealEnv>>},
    {"cCockItem__tf", 0x13E780u, &callEntry<&f13E780<kamite::native::RealEnv>>},
    {"ClearFields94And9C_13E7D8", 0x13E7D8u, &leafEntry<&f13E7D8<kamite::native::RealEnv>>},
    {"cCockLastBossBar_roomInit", 0x13E7E8u, &callEntry<&f13E7E8<kamite::native::RealEnv>>},
    {"IdHolder_releaseAnim", 0x13E908u, &callEntry<&f13E908<kamite::native::RealEnv>>},
    {"func_0013EBA0", 0x13EBA0u, &callEntry<&f13EBA0<kamite::native::RealEnv>>},
    {"SetField80VtableAndForward_13EC50", 0x13EC50u, &callEntry<&f13EC50<kamite::native::RealEnv>>},
    {"cCockLastBossBar__tf", 0x13EC80u, &callEntry<&f13EC80<kamite::native::RealEnv>>},
    {"func_0013ECF0", 0x13ECF0u, &callEntry<&f13ECF0<kamite::native::RealEnv>>},
    {"cCockLoading_setup", 0x13ED28u, &callEntry<&f13ED28<kamite::native::RealEnv>>},
    {"Forward2AAC28_13F070", 0x13F070u, &callEntry<&f13F070<kamite::native::RealEnv>>},
    {"SetVtable80WithConditionalForward_13F090", 0x13F090u, &callEntry<&f13F090<kamite::native::RealEnv>>},
    {"cCockLoading__tf", 0x13F0C0u, &callEntry<&f13F0C0<kamite::native::RealEnv>>},
    {"func_0013F118", 0x13F118u, &callEntry<&f13F118<kamite::native::RealEnv>>},
    {"cCockMess_refillEntries", 0x13F150u, &callEntry<&f13F150<kamite::native::RealEnv>>},
    {"UpdateLinkedFieldsAndMove_13F1C0", 0x13F1C0u, &callEntry<&f13F1C0<kamite::native::RealEnv>>},
    {"ForwardIdBaseTransIfValid_13F208", 0x13F208u, &callEntry<&f13F208<kamite::native::RealEnv>>},
    {"cCockMess_SetMessNo", 0x13F238u, &leafEntry<&f13F238<kamite::native::RealEnv>>},
    {"SetField80AddrAndForward_13F270", 0x13F270u, &callEntry<&f13F270<kamite::native::RealEnv>>},
    {"cCockMess__tf", 0x13F2A0u, &callEntry<&f13F2A0<kamite::native::RealEnv>>},
    {"ClearFields_A0_250_358_13F2F8", 0x13F2F8u, &loopEntry<&f13F2F8<kamite::native::RealEnv>>},
    {"cCockMiddleBoss_roomInit", 0x13F330u, &callEntry<&f13F330<kamite::native::RealEnv>>},
    {"ResetAnimSlotArray_13F510", 0x13F510u, &loopEntry<&f13F510<kamite::native::RealEnv>>},
    {"func_0013F558", 0x13F558u, &leafEntry<&f13F558<kamite::native::RealEnv>>},
};
}
