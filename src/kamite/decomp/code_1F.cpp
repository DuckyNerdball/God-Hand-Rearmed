// Written by tools/decomp (decomp.h): the decomp's C at 0x1F0000 to 0x1FFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/ColiseumBattle.cpp

// func_001F00E8
template <class Env>
bool f1F00E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // to
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x70u; // hit
    [[maybe_unused]] const uint32_t o9 = sp + 0x80u; // dist
    [[maybe_unused]] const uint32_t o10 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x90u; // hitDir
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // r
    uint32_t self{};
    uint32_t pObj{};
    float range{};
    uint32_t t1{};
    uint32_t t2{};
    float length{};
    float t3{};
    float rate{};
    uint32_t t4{};
    uint32_t t5{};
    float s{};
    __m128i g6{};
    uint32_t t7{};
    int32_t t8{};
    float length_2{};
    uint32_t t9{};
    float t10{};
    float hitRange{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    range = c.argF(0);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.unset(o1, 0x10u);
    t1 = c.u32((pObj + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x1F0154u, {I(pObj + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    {
        vf4 = c.quad(t2);
        c.putQuad(o1, vf4);
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 1.0f));
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
            c.putQuad(o2, vf4);
        }
    }
    c.unset(o4, 0x10u);
    {
        {
            c.putQuad(o5, vf0);
        }
        c.call(0x101E28u, 0x1F01ACu, {I(o2)}); // magnitude__C4cVec
        t3 = c.f0();
        length = t3;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o5, (fmul(c.f32(o2), rate)));
            c.putF((o5 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
            c.putF((o5 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
            c.putF((o5 + 0xCu), c.f32((o2 + 0xCu)));
        }
        {
            vf4 = c.quad(o5);
            c.putQuad(o4, vf4);
        }
    }
    {
        if (o2 != o4)
        {
            c.putF(o2, c.f32(o4));
            c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t4 = o2;
    }
    {
        s = 15.0f;
        {
            vf4 = c.quad(o2);
            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g6));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o2, vf4);
        }
        t5 = o2;
    }
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o7, vf4);
        }
        {
            vf4 = c.quad(o7);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o7, vf4);
            t7 = o7;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(o6, vf4);
        }
    }
    {
        c.putQuad(o8, vf0);
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x1F0290u, {I(o0), I(o6), I(o8), I(0x0u), I(1u), I(0x24u), I(0x0u), I(0u)}, {}, 5); // ChkLine__FRC4cVecT0P4cVecT2UiUiPP11AK_HIT_INFOUiPUiPP8cGameObjUiT8b
    t8 = static_cast<int32_t>(c.v0());
    if (t8 != 0)
    {
        {
            {
                c.putQuad(o10, vf0);
            }
            vf4 = c.quad(o8);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o10, vf4);
            {
                vf4 = c.quad(o10);
                c.putQuad(o9, vf4);
            }
        }
        c.putF((o9 + 0x4u), 0.0f);
        c.call(0x1F7E28u, 0x1F02C0u, {I(o9)}); // capVu0LengthSq__FPCf
        t10 = c.f0();
        length_2 = t10;
        hitRange = (fadd(range, 0.1f));
        if (fle(length_2, (fmul(hitRange, hitRange))))
        {
            {
                {
                    c.putQuad(o12, vf0);
                }
                vf4 = c.quad(o0);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o12, vf4);
                {
                    vf4 = c.quad(o12);
                    c.putQuad(o11, vf4);
                }
            }
            if (!flt(0.0f, c.f32((pObj + 0x54Cu))))
            {
                c.call(0x1EFED0u, 0x1F0328u, {I(self), I(o8), I(o11)}); // SetFenceHit__14ColiseumBattleRC4cVecT1
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001365b8.c

// NamedHit_applyLevel
template <class Env>
bool f1F0360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    uint32_t rec{};
    int32_t t1{};
    owner = static_cast<uint32_t>(c.arg(0));
    rec = static_cast<uint32_t>(c.arg(1));
    if (((rec != 0x0u) && (static_cast<int32_t>(c.s16((rec + 0x54Au))) > 0)))
    {
        c.call(0x3A5678u, 0x1F0394u, {I(0x42BE90u), I(c.s32((rec + 0x4ACu)))}); // func_003A5678
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.call(0x1F00E8u, 0x1F03B8u, {I(owner), I(rec)}, {(fadd(c.f32((rec + 0x16CCu)), 0.1f))}); // func_001F00E8
        }
        else
        {
            c.call(0x1F00E8u, 0x1F03D0u, {I(owner), I(rec)}, {0.5f}); // func_001F00E8
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00138648.c

// ColiseumBattle_findNearEnemy
template <class Env>
bool f1F03E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t em{};
    int64_t ok{};
    int32_t k{};
    int32_t t{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xBC8u), 0);
    if (static_cast<int32_t>(c.u8(0x5CB010u)) == 0)
    {
        c.call(0x2DB6B0u, 0x1F0418u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x1F0360u, 0x1F0424u, {I(self), I(t1)}); // NamedHit_applyLevel
    }
    node = c.u32(0x5869F0u);
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            em = c.u32((node + 0x8u));
            if (em != 0x0u)
            {
                k = static_cast<int32_t>(c.u16((em + 0x2FEu)));
                ok = INT64_C(0);
                if (k >= 512)
                {
                    t = static_cast<int32_t>(k < 768);
                    ok = static_cast<int64_t>(t);
                }
                if ((ok & INT64_C(255)) != 0)
                {
                    c.call(0x1F0360u, 0x1F046Cu, {I(self), I(em)}); // NamedHit_applyLevel
                }
            }
            node = c.u32((node + 0x4u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F0490
template <class Env>
bool f1F0490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f0498.c

// func_001F0498
template <class Env>
bool f1F0498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    float a3{};
    float f20{};
    uint32_t s1{};
    uint32_t s0{};
    uint32_t t1{};
    uint32_t v1{};
    uint32_t fn{};
    int16_t off{};
    uint32_t dst{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = c.argF(0);
    f20 = a3;
    s1 = a2;
    c.call(0x30FA98u, 0x1F04C0u, {I(a1), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    s0 = t1;
    if (s0 != 0x0u)
    {
        v1 = c.u32((s0 + 0x214u));
        fn = c.u32((v1 + 0x44u));
        off = c.s16((v1 + 0x40u));
        c.callAt(fn, 0x1F04E0u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        dst = c.u32((s0 + 0xF0u));
        if (dst != s1)
        {
            c.putF(dst, c.f32(s1));
            c.putF((dst + 0x4u), c.f32((s1 + 0x4u)));
            c.putF((dst + 0x8u), c.f32((s1 + 0x8u)));
        }
        c.putF((s0 + 0x104u), f20);
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// NoOp_1F0530
template <class Env>
bool f1F0530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F05F0
template <class Env>
bool f1F05F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001731b8.c

// ColiseumBattle_spawnWave
template <class Env>
bool f1F05F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.put8(0x586AA5u, 0);
        c.put8(sp, 0);
        c.call(0x295CE8u, 0x1F0638u, {I(sp)}); // cEmWrap_StartAction
        c.put8((sp + 0x10u), 1);
        c.call(0x295CE8u, 0x1F0688u, {I((sp + 0x10u))}); // cEmWrap_StartAction
        c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0xB88u)) >= 2)
        {
            c.put8(sp, 2);
            c.call(0x295CE8u, 0x1F0664u, {I(sp)}); // cEmWrap_StartAction
            c.put8((sp + 0x20u), 3);
            c.call(0x295CE8u, 0x1F0674u, {I((sp + 0x20u))}); // cEmWrap_StartAction
            c.put8((sp + 0x30u), 4);
            c.call(0x295CE8u, 0x1F0688u, {I((sp + 0x30u))}); // cEmWrap_StartAction
            c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle_throwConfetti
template <class Env>
bool f1F06A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float x{};
    float t1{};
    float z{};
    float t2{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 19;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x31D050u, 0x1F06F8u, {}, {(-1e+01f), 1e+01f}); // frand
            t1 = c.f0();
            x = t1;
            c.call(0x31D050u, 0x1F070Cu, {}, {(-1e+01f), 1e+01f}); // frand
            t2 = c.f0();
            z = t2;
            c.putF(sp, x);
            c.putF((sp + 0x4u), 0.0f);
            c.putF((sp + 0x8u), z);
            c.putF((sp + 0xCu), 1.0f);
            c.call(0x31D050u, 0x1F0738u, {}, {(-3.14f), 3.14f}); // frand
            t3 = c.f0();
            c.call(0x1F0498u, 0x1F074Cu, {I(self), I(896), I(sp)}, {t3}); // func_001F0498
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001f0778.c

// func_001F0778
template <class Env>
bool f1F0778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.s32(static_cast<uint32_t>((add(a0, 2964)))) == 0)
    {
        c.call(0x1EF978u, 0x1F079Cu, {}); // ColiseumBattle_DefeatAllEnemies
        c.put32(static_cast<uint32_t>((add(a0, 2964))), (add(c.s32(static_cast<uint32_t>((add(a0, 2964)))), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F07B8
template <class Env>
bool f1F07B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_1F0870
template <class Env>
bool f1F0870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f0778.c

// func_001F0878
template <class Env>
bool f1F0878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.s32(static_cast<uint32_t>((add(a0, 2964)))) == 0)
    {
        c.call(0x1EF978u, 0x1F089Cu, {}); // ColiseumBattle_DefeatAllEnemies
        c.put32(static_cast<uint32_t>((add(a0, 2964))), (add(c.s32(static_cast<uint32_t>((add(a0, 2964)))), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/0017b010.c

// func_001F08B8
template <class Env>
bool f1F08B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float zero{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 5.0f);
    c.putF((sp + 0xCu), 1.0f);
    zero = c.f32(sp);
    c.call(0x1F0498u, 0x1F0904u, {I(self), I(1005), I(sp)}, {zero}); // func_001F0498
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC64u), t1);
    c.putF(sp, zero);
    c.putF((sp + 0x4u), zero);
    c.putF((sp + 0x8u), zero);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1F0498u, 0x1F092Cu, {I(self), I(1005), I(sp)}, {zero}); // func_001F0498
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC68u), t2);
    c.putF(sp, zero);
    c.putF((sp + 0x4u), zero);
    c.putF((sp + 0x8u), (-5.0f));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1F0498u, 0x1F095Cu, {I(self), I(1005), I(sp)}, {zero}); // func_001F0498
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC6Cu), t3);
done:
    return c.leave();
}

// ---- src/cod/001df890.c

// ColiseumBattle_stepEntryWait
template <class Env>
bool f1F0978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F09ACu, {I(self)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0xC64u)) != 0)
        {
            c.call(0x1C2490u, 0x1F09CCu, {I(c.s32((self + 0xC64u)))}); // IsEntryActive_1C2490
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                c.put32((self + 0xC64u), 0);
            }
        }
        if (c.s32((self + 0xC68u)) != 0)
        {
            c.call(0x1C2490u, 0x1F09E8u, {I(c.s32((self + 0xC68u)))}); // IsEntryActive_1C2490
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                c.put32((self + 0xC68u), 0);
            }
        }
        if (c.s32((self + 0xC6Cu)) != 0)
        {
            c.call(0x1C2490u, 0x1F0A04u, {I(c.s32((self + 0xC6Cu)))}); // IsEntryActive_1C2490
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                c.put32((self + 0xC6Cu), 0);
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F0A20
template <class Env>
bool f1F0A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f0bf8.c

// Obj_spawnThreePieces
template <class Env>
bool f1F0BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float zero{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((sp + 0x4u), 0.0f);
    zero = c.f32((sp + 0x4u));
    c.putF(sp, 2.9f);
    c.putF((sp + 0x8u), 5.4f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1F0498u, 0x1F0C54u, {I(self), I(1004), I(sp)}, {zero}); // func_001F0498
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC64u), t1);
    c.putF(sp, 3.0f);
    c.putF((sp + 0x4u), zero);
    c.putF((sp + 0x8u), (-4.55f));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1F0498u, 0x1F0C90u, {I(self), I(1004), I(sp)}, {zero}); // func_001F0498
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC68u), t2);
    c.putF(sp, (-5.4f));
    c.putF((sp + 0x4u), zero);
    c.putF((sp + 0x8u), (-1.0f));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1F0498u, 0x1F0CCCu, {I(self), I(1004), I(sp)}, {zero}); // func_001F0498
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC6Cu), t3);
done:
    return c.leave();
}

// ---- src/cod/001a4430.c

// ColiseumBattle_spawnWaitingEnemies
template <class Env>
bool f1F0CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F0D1Cu, {I(self)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        break;
        case 1:;
        t2 = c.s32((self + 0xC64u)) != 0;
        if (t2 != 0)
        {
            c.call(0x1C2490u, 0x1F0D3Cu, {I(c.s32((self + 0xC64u)))}); // IsEntryActive_1C2490
            t1 = static_cast<int32_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            c.put8(sp, 0);
            c.call(0x2952D0u, 0x1F0D54u, {I(0x586AB0u), I(0)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F0D5Cu, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC64u), 0);
        }
        t4 = c.s32((self + 0xC68u)) != 0;
        if (t4 != 0)
        {
            c.call(0x1C2490u, 0x1F0D80u, {I(c.s32((self + 0xC68u)))}); // IsEntryActive_1C2490
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            c.put8(sp, 1);
            c.call(0x2952D0u, 0x1F0D9Cu, {I(0x586AB0u), I(1)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F0DA4u, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC68u), 0);
        }
        t6 = c.s32((self + 0xC6Cu)) != 0;
        if (t6 != 0)
        {
            c.call(0x1C2490u, 0x1F0DC8u, {I(c.s32((self + 0xC6Cu)))}); // IsEntryActive_1C2490
            t5 = static_cast<int32_t>(c.v0());
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            c.put8(sp, 2);
            c.call(0x2952D0u, 0x1F0DE4u, {I(0x586AB0u), I(2)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F0DECu, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC6Cu), 0);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F0E10
template <class Env>
bool f1F0E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f1038.c

// cEmWrap_setGroupVitalFraction
template <class Env>
bool f1F1038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    c.put8(sp, 0u);
    c.put8((sp + 0x10u), 1u);
    c.put8((sp + 0x20u), 2u);
    c.call(0x295E00u, 0x1F1064u, {I(sp)}); // cEmWrap_GetVitalMax
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x295D30u, 0x1F1090u, {I(sp), I(toInt((fmul(toFloat(t1), 0.15f))))}); // cEmWrap_SetVital
    c.call(0x295E00u, 0x1F109Cu, {I((sp + 0x10u))}); // cEmWrap_GetVitalMax
    t2 = static_cast<int32_t>(c.v0());
    c.call(0x295D30u, 0x1F10BCu, {I((sp + 0x10u)), I(toInt((fmul(toFloat(t2), 0.15f))))}); // cEmWrap_SetVital
    c.call(0x295E00u, 0x1F10C8u, {I((sp + 0x20u))}); // cEmWrap_GetVitalMax
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x295D30u, 0x1F10E8u, {I((sp + 0x20u)), I(toInt((fmul(toFloat(t3), 0.15f))))}); // cEmWrap_SetVital
done:
    return c.leave();
}

// ---- src/cod/001f0778.c

// func_001F1100
template <class Env>
bool f1F1100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.s32(static_cast<uint32_t>((add(a0, 2964)))) == 0)
    {
        c.call(0x1EF978u, 0x1F1124u, {}); // ColiseumBattle_DefeatAllEnemies
        c.put32(static_cast<uint32_t>((add(a0, 2964))), (add(c.s32(static_cast<uint32_t>((add(a0, 2964)))), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F1140
template <class Env>
bool f1F1140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f1148.c

// func_001F1148
template <class Env>
bool f1F1148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t dead{};
    uint32_t em{};
    int32_t entryNo{};
    uint32_t em_2{};
    int32_t entryNo_2{};
    uint32_t em_3{};
    int32_t entryNo_3{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    int32_t t15{};
    self = static_cast<uint32_t>(c.arg(0));
    em = sp;
    entryNo = 0;
    {
        c.put8(em, static_cast<uint8_t>(entryNo));
    }
    em_2 = (sp + 0x10u);
    entryNo_2 = 1;
    {
        c.put8(em_2, static_cast<uint8_t>(entryNo_2));
    }
    em_3 = (sp + 0x20u);
    entryNo_3 = 2;
    {
        c.put8(em_3, static_cast<uint8_t>(entryNo_3));
    }
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x295E00u, 0x1F11A4u, {I(sp)}); // cEmWrap_GetVitalMax
        t1 = static_cast<int32_t>(c.v0());
        c.call(0x295D88u, 0x1F11C4u, {I(sp), I(toInt((fmul(toFloat(t1), 0.01f))))}); // cEmWrap_SetVitalMax
        c.call(0x295E00u, 0x1F11D0u, {I((sp + 0x10u))}); // cEmWrap_GetVitalMax
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x295D88u, 0x1F11F0u, {I((sp + 0x10u)), I(toInt((fmul(toFloat(t2), 0.01f))))}); // cEmWrap_SetVitalMax
        c.call(0x295E00u, 0x1F11FCu, {I((sp + 0x20u))}); // cEmWrap_GetVitalMax
        t3 = static_cast<int32_t>(c.v0());
        c.call(0x295D88u, 0x1F121Cu, {I((sp + 0x20u)), I(toInt((fmul(toFloat(t3), 0.01f))))}); // cEmWrap_SetVitalMax
        c.call(0x295E00u, 0x1F1224u, {I(sp)}); // cEmWrap_GetVitalMax
        t4 = static_cast<int32_t>(c.v0());
        c.call(0x295D30u, 0x1F1230u, {I(sp), I(t4)}); // cEmWrap_SetVital
        c.call(0x295E00u, 0x1F1238u, {I((sp + 0x10u))}); // cEmWrap_GetVitalMax
        t5 = static_cast<int32_t>(c.v0());
        c.call(0x295D30u, 0x1F1244u, {I((sp + 0x10u)), I(t5)}); // cEmWrap_SetVital
        c.call(0x295E00u, 0x1F124Cu, {I((sp + 0x20u))}); // cEmWrap_GetVitalMax
        t6 = static_cast<int32_t>(c.v0());
        c.call(0x295D30u, 0x1F1258u, {I((sp + 0x20u)), I(t6)}); // cEmWrap_SetVital
        c.call(0x290868u, 0x1F126Cu, {I(0x5864F0u), I8(c.u8(sp))}); // cEmManage_GetEm
        t7 = static_cast<uint32_t>(c.v0());
        c.call(0x2755E0u, 0x1F1274u, {I(t7)}); // cEm00_setDevilFlag
        c.call(0x290868u, 0x1F1280u, {I(0x5864F0u), I8(c.u8((sp + 0x10u)))}); // cEmManage_GetEm
        t8 = static_cast<uint32_t>(c.v0());
        c.call(0x2755E0u, 0x1F1288u, {I(t8)}); // cEm00_setDevilFlag
        c.call(0x290868u, 0x1F1294u, {I(0x5864F0u), I8(c.u8((sp + 0x20u)))}); // cEmManage_GetEm
        t9 = static_cast<uint32_t>(c.v0());
        c.call(0x2755E0u, 0x1F129Cu, {I(t9)}); // cEm00_setDevilFlag
        c.call(0x1EF978u, 0x1F12A4u, {I(self)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((self + 0xBACu), 0u);
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        dead = static_cast<int64_t>(c.u32((self + 0xBACu)));
        t11 = (dead & INT64_C(1)) == INT64_C(0);
        if (t11 != 0)
        {
            c.call(0x295CA8u, 0x1F12D0u, {I(sp)}); // cEmWrap_isDead
            t10 = static_cast<int32_t>(c.v0());
            t11 = t10 != 0;
        }
        if ((t11 != 0))
        {
            c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            c.put32((self + 0xBACu), c.u32((self + 0xBACu)) | 1u);
        }
        dead = static_cast<int64_t>(c.u32((self + 0xBACu)));
        t13 = ((dead >> 1) & INT64_C(1)) == INT64_C(0);
        if (t13 != 0)
        {
            c.call(0x295CA8u, 0x1F130Cu, {I((sp + 0x10u))}); // cEmWrap_isDead
            t12 = static_cast<int32_t>(c.v0());
            t13 = t12 != 0;
        }
        if ((t13 != 0))
        {
            c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            c.put32((self + 0xBACu), c.u32((self + 0xBACu)) | 2u);
        }
        dead = static_cast<int64_t>(c.u32((self + 0xBACu)));
        t15 = ((dead >> 2) & INT64_C(1)) == INT64_C(0);
        if (t15 != 0)
        {
            c.call(0x295CA8u, 0x1F1348u, {I((sp + 0x20u))}); // cEmWrap_isDead
            t14 = static_cast<int32_t>(c.v0());
            t15 = t14 != 0;
        }
        if ((t15 != 0))
        {
            c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            c.put32((self + 0xBACu), c.u32((self + 0xBACu)) | 4u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001ddf08.c

// ColiseumBattle_throwConfettiMixed
template <class Env>
bool f1F1388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t slot{};
    float t1{};
    float x{};
    float t2{};
    float z{};
    float t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    q_ = (sp + 0x20u);
    c.copy(sp, 0x42BEE0u, 0x14u);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x31D050u, 0x1F1424u, {}, {0.0f, 5.0f}); // frand
            t1 = c.f0();
            slot = (sp + static_cast<uint32_t>(toInt(t1)) * 4u);
            c.call(0x31D050u, 0x1F1440u, {}, {(-1e+01f), 1e+01f}); // frand
            t2 = c.f0();
            x = t2;
            c.call(0x31D050u, 0x1F1450u, {}, {(-1e+01f), 1e+01f}); // frand
            t3 = c.f0();
            z = t3;
            c.putF((sp + 0x20u), x);
            c.putF((sp + 0x24u), 0.0f);
            c.putF((sp + 0x28u), z);
            c.putF((q_ + 0xCu), 1.0f);
            c.call(0x31D050u, 0x1F147Cu, {}, {(-3.14f), 3.14f}); // frand
            t4 = c.f0();
            c.call(0x1F0498u, 0x1F1490u, {I(self), I(c.s32(slot)), I(q_)}, {t4}); // func_001F0498
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0012c7d0.c

// ColiseumBattle_stepEnemyWaves
template <class Env>
bool f1F14C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F1500u, {I(self)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0xB8Cu)) < static_cast<int32_t>(c.s16((self + 0xB6Au))))
        {
            c.call(0x1EF8B8u, 0x1F1524u, {I(self)}); // ColiseumBattle_CountLiveEnemies
            t1 = static_cast<int32_t>(c.v0());
            if (t1 < 5)
            {
                c.put32((self + 0xB90u), (add(c.s32((self + 0xB90u)), 1)));
                if (c.s32((self + 0xB90u)) >= 12)
                {
                    c.put32((self + 0xB90u), 0);
                }
                c.call(0x2BF078u, 0x1F1558u, {I(0x5E8658u), I(c.s32((self + 0xB90u)))}); // cRoomSave_clearEmDeadFlag
                c.put8(sp, static_cast<int8_t>(c.s32((self + 0xB90u))));
                c.call(0x2952D0u, 0x1F1570u, {I(0x586AB0u), I(static_cast<int32_t>(static_cast<uint8_t>(c.s8(sp))))}); // cEmSetParam_setEm
                c.call(0x295D88u, 0x1F157Cu, {I(sp), I(25)}); // cEmWrap_SetVitalMax
                c.call(0x295D30u, 0x1F1588u, {I(sp), I(25)}); // cEmWrap_SetVital
                c.call(0x295CE8u, 0x1F1590u, {I(sp)}); // cEmWrap_StartAction
                c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            }
        }
        else
        {
            c.put32((self + 0xB94u), 2);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F15B8
template <class Env>
bool f1F15B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f16d8.c

// Ring_spawnPiecesB
template <class Env>
bool f1F16D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float a{};
    float t1{};
    float x{};
    float t2{};
    float z{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1F7D48u, 0x1F1754u, {}, {(fmul((fmul(toFloat(i), 72.0f)), 0.017453292f))}); // Adjust_theta
            t1 = c.f0();
            a = t1;
            c.call(0x1F7EF0u, 0x1F1760u, {}, {a}); // capVu0Sin
            t2 = c.f0();
            x = (fmul(t2, 8.0f));
            c.call(0x1F7FB8u, 0x1F176Cu, {}, {a}); // capVu0Cos
            t3 = c.f0();
            z = (fmul(t3, 8.0f));
            c.putF(sp, x);
            c.putF((sp + 0x4u), 0.0f);
            c.putF((sp + 0x8u), z);
            c.putF((sp + 0xCu), 1.0f);
            c.call(0x1F0498u, 0x1F1794u, {I(self), I(1005), I(sp)}, {0.0f}); // func_001F0498
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001f0778.c

// func_001F17D0
template <class Env>
bool f1F17D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.s32(static_cast<uint32_t>((add(a0, 2964)))) == 0)
    {
        c.call(0x1EF978u, 0x1F17F4u, {}); // ColiseumBattle_DefeatAllEnemies
        c.put32(static_cast<uint32_t>((add(a0, 2964))), (add(c.s32(static_cast<uint32_t>((add(a0, 2964)))), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/001f16d8.c

// Ring_spawnSixPieces
template <class Env>
bool f1F1810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float a{};
    float t1{};
    float x{};
    float t2{};
    float z{};
    float t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1F7D48u, 0x1F1894u, {}, {(fmul((fmul(toFloat(i), 6e+01f)), 0.017453292f))}); // Adjust_theta
            t1 = c.f0();
            a = t1;
            c.call(0x1F7EF0u, 0x1F18A0u, {}, {a}); // capVu0Sin
            t2 = c.f0();
            x = (fmul(t2, 8.0f));
            c.call(0x1F7FB8u, 0x1F18ACu, {}, {a}); // capVu0Cos
            t3 = c.f0();
            z = (fmul(t3, 8.0f));
            c.putF(sp, x);
            c.putF((sp + 0x4u), 0.0f);
            c.putF((sp + 0x8u), z);
            c.putF((sp + 0xCu), 1.0f);
            c.call(0x1F0498u, 0x1F18D4u, {I(self), I(1004), I(sp)}, {0.0f}); // func_001F0498
            t4 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xC64u), t4);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001f1918.c

// func_001F1918
template <class Env>
bool f1F1918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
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
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F194Cu, {I(self)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        break;
        case 1:;
        t2 = c.s32((self + 0xC64u)) != 0;
        if (t2 != 0)
        {
            c.call(0x1C2490u, 0x1F196Cu, {I(c.s32((self + 0xC64u)))}); // IsEntryActive_1C2490
            t1 = static_cast<int32_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            c.put8(sp, 2);
            c.call(0x2952D0u, 0x1F1988u, {I(0x586AB0u), I(2)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F1990u, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC64u), 0);
        }
        t4 = c.s32((self + 0xC68u)) != 0;
        if (t4 != 0)
        {
            c.call(0x1C2490u, 0x1F19B4u, {I(c.s32((self + 0xC68u)))}); // IsEntryActive_1C2490
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            c.put8(sp, 3);
            c.call(0x2952D0u, 0x1F19D0u, {I(0x586AB0u), I(3)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F19D8u, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC68u), 0);
        }
        t6 = c.s32((self + 0xC6Cu)) != 0;
        if (t6 != 0)
        {
            c.call(0x1C2490u, 0x1F19FCu, {I(c.s32((self + 0xC6Cu)))}); // IsEntryActive_1C2490
            t5 = static_cast<int32_t>(c.v0());
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            c.put8(sp, 4);
            c.call(0x2952D0u, 0x1F1A18u, {I(0x586AB0u), I(4)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F1A20u, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC6Cu), 0);
        }
        t8 = c.s32((self + 0xC70u)) != 0;
        if (t8 != 0)
        {
            c.call(0x1C2490u, 0x1F1A44u, {I(c.s32((self + 0xC70u)))}); // IsEntryActive_1C2490
            t7 = static_cast<int32_t>(c.v0());
            t8 = t7 != 0;
        }
        if ((t8 != 0))
        {
            c.put8(sp, 5);
            c.call(0x2952D0u, 0x1F1A60u, {I(0x586AB0u), I(5)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F1A68u, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC70u), 0);
        }
        t10 = c.s32((self + 0xC74u)) != 0;
        if (t10 != 0)
        {
            c.call(0x1C2490u, 0x1F1A8Cu, {I(c.s32((self + 0xC74u)))}); // IsEntryActive_1C2490
            t9 = static_cast<int32_t>(c.v0());
            t10 = t9 != 0;
        }
        if ((t10 != 0))
        {
            c.put8(sp, 6);
            c.call(0x2952D0u, 0x1F1AA8u, {I(0x586AB0u), I(6)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F1AB0u, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC74u), 0);
        }
        t12 = c.s32((self + 0xC78u)) != 0;
        if (t12 != 0)
        {
            c.call(0x1C2490u, 0x1F1AD4u, {I(c.s32((self + 0xC78u)))}); // IsEntryActive_1C2490
            t11 = static_cast<int32_t>(c.v0());
            t12 = t11 != 0;
        }
        if ((t12 != 0))
        {
            c.put8(sp, 7);
            c.call(0x2952D0u, 0x1F1AF0u, {I(0x586AB0u), I(7)}); // cEmSetParam_setEm
            c.call(0x295CE8u, 0x1F1AF8u, {I(sp)}); // cEmWrap_StartAction
            c.put32((self + 0xB8Cu), (add(c.s32((self + 0xB8Cu)), 1)));
            c.put32((self + 0xC78u), 0);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F1B18
template <class Env>
bool f1F1B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_1F1C48
template <class Env>
bool f1F1C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00160c48.c

// Ring_spawnPieces
template <class Env>
bool f1F1D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float a{};
    float t1{};
    float x{};
    float t2{};
    float z{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1F7D48u, 0x1F1D7Cu, {}, {(fmul((fmul(toFloat(i), 72.0f)), 0.017453292f))}); // Adjust_theta
            t1 = c.f0();
            a = t1;
            c.call(0x1F7EF0u, 0x1F1D88u, {}, {a}); // capVu0Sin
            t2 = c.f0();
            x = (fmul(t2, 8.0f));
            c.call(0x1F7FB8u, 0x1F1D94u, {}, {a}); // capVu0Cos
            t3 = c.f0();
            z = (fmul(t3, 8.0f));
            c.putF(sp, x);
            c.putF((sp + 0x4u), 0.0f);
            c.putF((sp + 0x8u), z);
            c.putF((sp + 0xCu), 1.0f);
            c.call(0x1F0498u, 0x1F1DBCu, {I(self), I(1005), I(sp)}, {0.0f}); // func_001F0498
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0014e5d0.c

// ColiseumBattle_stepEntryWait5
template <class Env>
bool f1F1DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F1E2Cu, {I(self)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0xC64u)) != 0)
        {
            c.call(0x1C2490u, 0x1F1E4Cu, {I(c.s32((self + 0xC64u)))}); // IsEntryActive_1C2490
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                c.put32((self + 0xC64u), 0);
            }
        }
        if (c.s32((self + 0xC68u)) != 0)
        {
            c.call(0x1C2490u, 0x1F1E68u, {I(c.s32((self + 0xC68u)))}); // IsEntryActive_1C2490
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                c.put32((self + 0xC68u), 0);
            }
        }
        if (c.s32((self + 0xC6Cu)) != 0)
        {
            c.call(0x1C2490u, 0x1F1E84u, {I(c.s32((self + 0xC6Cu)))}); // IsEntryActive_1C2490
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                c.put32((self + 0xC6Cu), 0);
            }
        }
        if (c.s32((self + 0xC70u)) != 0)
        {
            c.call(0x1C2490u, 0x1F1EA0u, {I(c.s32((self + 0xC70u)))}); // IsEntryActive_1C2490
            t4 = static_cast<int32_t>(c.v0());
            if (t4 != 0)
            {
                c.put32((self + 0xC70u), 0);
            }
        }
        if (c.s32((self + 0xC74u)) != 0)
        {
            c.call(0x1C2490u, 0x1F1EBCu, {I(c.s32((self + 0xC74u)))}); // IsEntryActive_1C2490
            t5 = static_cast<int32_t>(c.v0());
            if (t5 != 0)
            {
                c.put32((self + 0xC74u), 0);
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F1ED8
template <class Env>
bool f1F1ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f20.c

// Obj1F20_NoOp_20F0
template <class Env>
bool f1F20F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// Obj1F20_NoOp_2420
template <class Env>
bool f1F2420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0012cc70.c

// func_001F2428
template <class Env>
bool f1F2428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t st{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    st = c.s32((s0 + 0xB94u));
    switch (st)
    {
        case 0:;
        c.call(0x1EF978u, 0x1F2484u, {I(s0)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((s0 + 0xB94u), (add(c.s32((s0 + 0xB94u)), 1)));
        break;
        case 1:;
        c.call(0x1EF8B8u, 0x1F249Cu, {I(s0)}); // ColiseumBattle_CountLiveEnemies
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            break;
        }
        c.put8(sp, static_cast<int8_t>(st));
        c.call(0x2952D0u, 0x1F2504u, {I(0x586AB0u), I(1)}); // cEmSetParam_setEm
        c.call(0x295CE8u, 0x1F250Cu, {I(sp)}); // cEmWrap_StartAction
        c.put32((s0 + 0xB8Cu), (add(c.s32((s0 + 0xB8Cu)), 1)));
        c.put32((s0 + 0xB94u), (add(c.s32((s0 + 0xB94u)), 1)));
        break;
        case 2:;
        c.call(0x1EF8B8u, 0x1F24C0u, {I(s0)}); // ColiseumBattle_CountLiveEnemies
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            break;
        }
        c.put8(sp, static_cast<int8_t>(st));
        c.call(0x2952D0u, 0x1F2504u, {I(0x586AB0u), I(2)}); // cEmSetParam_setEm
        c.call(0x295CE8u, 0x1F250Cu, {I(sp)}); // cEmWrap_StartAction
        c.put32((s0 + 0xB8Cu), (add(c.s32((s0 + 0xB8Cu)), 1)));
        c.put32((s0 + 0xB94u), (add(c.s32((s0 + 0xB94u)), 1)));
        break;
        case 3:;
        c.call(0x1EF8B8u, 0x1F24E4u, {I(s0)}); // ColiseumBattle_CountLiveEnemies
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            break;
        }
        c.put8(sp, static_cast<int8_t>(st));
        c.call(0x2952D0u, 0x1F2504u, {I(0x586AB0u), I(3)}); // cEmSetParam_setEm
        c.call(0x295CE8u, 0x1F250Cu, {I(sp)}); // cEmWrap_StartAction
        c.put32((s0 + 0xB8Cu), (add(c.s32((s0 + 0xB8Cu)), 1)));
        c.put32((s0 + 0xB94u), (add(c.s32((s0 + 0xB94u)), 1)));
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001f20.c

// Obj1F20_NoOp_2538
template <class Env>
bool f1F2538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// Obj1F20_NoOp_2648
template <class Env>
bool f1F2648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f0778.c

// func_001F2650
template <class Env>
bool f1F2650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.s32(static_cast<uint32_t>((add(a0, 2964)))) == 0)
    {
        c.call(0x1EF978u, 0x1F2674u, {}); // ColiseumBattle_DefeatAllEnemies
        c.put32(static_cast<uint32_t>((add(a0, 2964))), (add(c.s32(static_cast<uint32_t>((add(a0, 2964)))), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/001f20.c

// Obj1F20_NoOp_2690
template <class Env>
bool f1F2690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ArenaEm_stepIntro
template <class Env>
bool f1F2698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F26D0u, {I(self)}); // ColiseumBattle_DefeatAllEnemies
        c.put32((self + 0xB94u), (add(c.s32((self + 0xB94u)), 1)));
        break;
        case 1:;
        c.put32((self + 0xB94u), 2);
        break;
    }
done:
    return c.leave();
}

// func_001F2708
template <class Env>
bool f1F2708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2A9DC0u, 0x1F273Cu, {I((self + 0x10u))}); // cIDBase
    p = (self + 0x60u);
    i = 17;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1F274Cu, {I(p)}); // CustomIDWork__ctor
            p = p + 124u;
        }
        i = sub(i, 1);
    }
    c.call(0x2A9DC0u, 0x1F2764u, {I((self + 0x930u))}); // cIDBase
    p = (self + 0x980u);
    i = 2;
    once1 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D5D60u, 0x1F277Cu, {I(p)}); // CustomIDWork__ctor
            p = p + 124u;
        }
        i = sub(i, 1);
    }
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// IdUi_initWorks
template <class Env>
bool f1F27B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    uint32_t t4{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1F27ECu, {I((p + 0x10u)), I(21), I(1)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1F27F4u, {I((p + 0x10u))}); // cIDBase_restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 18)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((p + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1F2804u, {I((p + 0x10u)), I(i)}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1F2814u, {I(t2), I(t1)}); // CustomIDWork_Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1F29C0u, 0x1F2834u, {I(p), I(18), I(0)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x2A9EA0u, 0x1F284Cu, {I((p + 0x930u)), I(21), I(2)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1F285Cu, {I((p + 0x930u))}); // cIDBase_restartAnim
    j = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(j < 3)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t4 = ((p + static_cast<uint32_t>(j) * 124u) + 0x980u);
            c.call(0x2AA410u, 0x1F286Cu, {I((p + 0x930u)), I(j)}); // cIDBase_getIDWork
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1F287Cu, {I(t4), I(t3)}); // CustomIDWork_Initialize
        }
        j = add(j, 1);
    }
    c.call(0x2D6560u, 0x1F2894u, {I((p + 0xA78u)), I(0x300F)}); // CustomIDWork_SetMessNo
    c.call(0x1F3488u, 0x1F28A0u, {I(p), I(0)}); // CustomIDOwner_setPanelState
done:
    return c.leave();
}

// ---- src/cod/001f28c0.c

// func_001F28C0
template <class Env>
bool f1F28C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1F28D8u, {I((self + 0x930u))}); // cIDBase_release
    c.call(0x2AA078u, 0x1F28E0u, {I((self + 0x10u))}); // cIDBase_release
done:
    return c.leave();
}

// ---- src/cod/001f28f0.c

// func_001F28F0
template <class Env>
bool f1F28F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t work{};
    uint32_t id2{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F2D60u, 0x1F2910u, {I(self)}); // func_001F2D60
    c.call(0x1F3118u, 0x1F291Cu, {I(self)}); // func_001F3118
    c.call(0x1F32A0u, 0x1F2924u, {I(self)}); // func_001F32A0
    work = (self + 0x60u);
    i = 17;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1F2934u, {I(work)}); // CustomIDWork_Main
            work = work + 124u;
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1F2950u, {I((self + 0x10u))}); // cIDBase_move
    id2 = (self + 0x930u);
    work = (self + 0x980u);
    j = 2;
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D5DE0u, 0x1F2964u, {I(work)}); // CustomIDWork_Main
            work = work + 124u;
        }
        j = sub(j, 1);
    }
    c.call(0x2AAA40u, 0x1F2978u, {I(id2)}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001f2990.c

// func_001F2990
template <class Env>
bool f1F2990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1F29A8u, {I((self + 0x10u))}); // cIDBase_trans
    c.call(0x2AAC28u, 0x1F29B0u, {I((self + 0x930u))}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001f29c0.c

// SetCustomIDDispOneOrAll_1F29C0
template <class Env>
bool f1F29C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        if (a1 == 18)
        {
            p = (a0 + 0x60u);
            i = 17;
            once0 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1F29FCu, {I(p), I(1)}); // CustomIDWork_SetDisp
                    p = p + static_cast<uint32_t>(124);
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F2A24u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(1)}); // CustomIDWork_SetDisp
        }
    }
    else
    {
        if (a1 == 18)
        {
            p = (a0 + 0x60u);
            i = 17;
            once1 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1F2A4Cu, {I(p), I(0)}); // CustomIDWork_SetDisp
                    p = p + static_cast<uint32_t>(124);
                }
                i = sub(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F2A74u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(0)}); // CustomIDWork_SetDisp
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00139910.c

// CustomID_showDisplays
template <class Env>
bool f1F2A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t full{};
    self = static_cast<uint32_t>(c.arg(0));
    full = static_cast<int32_t>(c.arg(1));
    c.call(0x1F29C0u, 0x1F2AACu, {I(self), I(18), I(0)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2ABCu, {I(self), I(5), I(1)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2ACCu, {I(self), I(6), I(1)}); // SetCustomIDDispOneOrAll_1F29C0
    if (full != 0)
    {
        c.call(0x1F29C0u, 0x1F2AE0u, {I(self), I(7), I(1)}); // SetCustomIDDispOneOrAll_1F29C0
        c.call(0x1F29C0u, 0x1F2AF0u, {I(self), I(8), I(1)}); // SetCustomIDDispOneOrAll_1F29C0
        c.call(0x1F29C0u, 0x1F2B00u, {I(self), I(9), I(1)}); // SetCustomIDDispOneOrAll_1F29C0
        c.call(0x1F29C0u, 0x1F2B10u, {I(self), I(10), I(1)}); // SetCustomIDDispOneOrAll_1F29C0
    }
done:
    return c.leave();
}

// ---- src/cod/0012b5c0.c

// CustomID_setNumberAndShow
template <class Env>
bool f1F2B28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    c.call(0x2D6548u, 0x1F2B48u, {I((self + 0x348u)), I(number)}); // CustomIDWork_SetNumber
    c.call(0x1F29C0u, 0x1F2B58u, {I(self), I(6), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2B68u, {I(self), I(5), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
done:
    return c.leave();
}

// ---- src/cod/001bd780.c

// IdNumbers_setAndTint
template <class Env>
bool f1F2B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t p{};
    int32_t show{};
    int32_t n0{};
    int32_t n1{};
    int32_t n2{};
    int32_t flag{};
    int32_t color{};
    uint32_t wa{};
    uint32_t wb{};
    uint32_t wc{};
    uint32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    show = static_cast<int32_t>(c.arg(1));
    n0 = static_cast<int32_t>(c.arg(2));
    n1 = static_cast<int32_t>(c.arg(3));
    n2 = static_cast<int32_t>(c.arg(4));
    flag = static_cast<int32_t>(c.arg(5));
    wa = (p + 0x3C4u);
    c.call(0x2D6548u, 0x1F2BD4u, {I(wa), I(n0)}); // CustomIDWork_SetNumber
    wb = (p + 0x440u);
    c.call(0x2D6548u, 0x1F2BE4u, {I(wb), I(n1)}); // CustomIDWork_SetNumber
    wc = (p + 0x4BCu);
    c.call(0x2D6548u, 0x1F2BF4u, {I(wc), I(n2)}); // CustomIDWork_SetNumber
    c.call(0x1F29C0u, 0x1F2C04u, {I(p), I(7), I(show)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2C14u, {I(p), I(8), I(show)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2C24u, {I(p), I(9), I(show)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2C34u, {I(p), I(10), I(show)}); // SetCustomIDDispOneOrAll_1F29C0
    if ((((flag != 0) && (n0 == 0)) && (n1 < 10)))
    {
        color = (((((c.s32(sp) & (-256)) | 138) & (-65281)) | 0x2600) & 0x268A);
        color = color | 0x410000;
        color = static_cast<int32_t>(static_cast<uint32_t>(color) | 0x80000000u);
        c.put32(0xE0000000u, static_cast<uint32_t>(color));
        c.call(0x2D6898u, 0x1F2C90u, {I(wa), I(c.u32(0xE0000000u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
        c.put32(0xE0000008u, static_cast<uint32_t>(color));
        c.call(0x2D6898u, 0x1F2CA0u, {I(wb), I(c.u32(0xE0000008u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
        c.put32(0xE0000010u, static_cast<uint32_t>(color));
        c.call(0x2D6898u, 0x1F2CB0u, {I(wc), I(c.u32(0xE0000010u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
        t1 = (p + 0x538u);
        c.put32(0xE0000018u, static_cast<uint32_t>(color));
        c.call(0x2D6898u, 0x1F2CC0u, {I(t1), I(c.u32(0xE0000018u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
    }
done:
    return c.leave();
}

// ---- src/cod/00159fc8.c

// CustomIDOwner_hideAll
template <class Env>
bool f1F2CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F29C0u, 0x1F2D0Cu, {I(self), I(0), I(0)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2D1Cu, {I(self), I(1), I(0)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2D2Cu, {I(self), I(11), I(0)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F2D3Cu, {I(self), I(12), I(0)}); // SetCustomIDDispOneOrAll_1F29C0
    c.put32((self + 0x918u), 0);
    c.put32((self + 0x91Cu), 0);
    c.put32(self, c.s32(self) | 1);
done:
    return c.leave();
}

// ---- src/cod/0017c3a0.c

// CustomIDOwner_setShown
template <class Env>
bool f1F30B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.call(0x1F29C0u, 0x1F30DCu, {I(self), I(2), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
    c.put32((self + 0x920u), 0);
    c.put32((self + 0x924u), 0);
    if (on != 0)
    {
        c.put32(self, c.s32(self) | 2);
    }
    else
    {
        c.put32(self, c.s32(self) & (-3));
    }
done:
    return c.leave();
}

// ---- src/cod/00145410.c

// func_001F3260
template <class Env>
bool f1F3260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F29C0u, 0x1F327Cu, {I(a0), I(4), I(0)}); // SetCustomIDDispOneOrAll_1F29C0
    c.put32(a0, c.s32(a0) | 4);
    c.put32((a0 + 0x92Cu), 0);
    c.put32((a0 + 0x928u), 0);
done:
    return c.leave();
}

// ---- src/cod/0013bc28.c

// DigitDisplay_setNumber
template <class Env>
bool f1F33F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    int32_t value{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    value = static_cast<int32_t>(c.arg(2));
    c.call(0x1F29C0u, 0x1F3424u, {I(self), I(13), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F3434u, {I(self), I(14), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F3444u, {I(self), I(15), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F3454u, {I(self), I(16), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x1F29C0u, 0x1F3464u, {I(self), I(17), I(on)}); // SetCustomIDDispOneOrAll_1F29C0
    c.call(0x2D6548u, 0x1F3470u, {I((self + 0x728u)), I(value)}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001ddf08.c

// CustomIDOwner_setPanelState
template <class Env>
bool f1F3488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    uint16_t mode{};
    uint32_t work{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        default:;
        case 0:;
        work = (self + 0x980u);
        c.call(0x2D66D0u, 0x1F34CCu, {I(work), I(600)}); // CustomIDWork_SetOffsetPosX
        c.call(0x2D6948u, 0x1F34D4u, {I(work)}); // CustomIDWork_ResetColorAnim
        c.call(0x2D64D0u, 0x1F34E0u, {I(work), I(1)}); // CustomIDWork_SetNoDisp
        c.call(0x2D6510u, 0x1F34ECu, {I(work), I(1)}); // CustomIDWork_SetChildNoDisp
        break;
        case 1:;
        work = (self + 0x980u);
        c.call(0x2D66D0u, 0x1F3504u, {I(work), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x2D6948u, 0x1F350Cu, {I(work)}); // CustomIDWork_ResetColorAnim
        c.call(0x2D64D0u, 0x1F3534u, {I(work), I(0)}); // CustomIDWork_SetNoDisp
        c.call(0x2D6510u, 0x1F3540u, {I(work), I(0)}); // CustomIDWork_SetChildNoDisp
        break;
        case 2:;
        work = (self + 0x980u);
        c.call(0x2D6768u, 0x1F3528u, {I(work), I(600), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x2D64D0u, 0x1F3534u, {I(work), I(0)}); // CustomIDWork_SetNoDisp
        c.call(0x2D6510u, 0x1F3540u, {I(work), I(0)}); // CustomIDWork_SetChildNoDisp
        break;
        case 3:;
        work = (self + 0x980u);
        c.put32(0xE0000000u, 0x80000000u);
        c.call(0x2D6898u, 0x1F3554u, {I(work), I(c.u32(0xE0000000u)), I16(8u)}); // CustomIDWork_SetColorAnimNormal_2D6898
        c.call(0x2D64D0u, 0x1F3560u, {I(work), I(0)}); // CustomIDWork_SetNoDisp
        c.call(0x2D6510u, 0x1F356Cu, {I(work), I(0)}); // CustomIDWork_SetChildNoDisp
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// ColiseumEmSelect
template <class Env>
bool f1F3580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x1F359Cu, {I(a0), I(0), I(84)}); // func_003A52F0
    c.put32(static_cast<uint32_t>((add(a0, 84))), 0);
    c.call(0x1F45D8u, 0x1F35A8u, {I((add(a0, 96)))}); // func_001F45D8
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b0b70.c

// ColiseumEmSelect__Initialize
template <class Env>
bool f1F35C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hd{};
    int32_t r{};
    int16_t a{};
    int16_t b{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    hd = 0x568240u;
    c.put32((self + 0x54u), 0);
    a = c.s16((hd + 0x10u));
    b = c.s16((hd + 0x12u));
    c.put16((self + 0x37D0u), a);
    c.put16((self + 0x37D4u), b);
    c.put16((self + 0x37D2u), static_cast<int16_t>((sub(static_cast<int32_t>(a), static_cast<int32_t>(b)))));
    c.copy((self + 0x37A8u), (0x3BE8B0u + static_cast<uint32_t>(a) * 40u), 0x28u);
    c.call(0x2ACFA8u, 0x1F3698u, {I(c.u32(0x3C2388u)), I(sp), I(0x42BF40u), I8((-1))}); // cIDManager_getLocalFileName
    c.call(0x200CB0u, 0x1F36C8u, {I(0x583F20u), I(sp), I((self + 0x37D8u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x201160u, 0x1F36D4u, {I(0x583F20u), I(r)}); // cDvd_CheckWait
    c.call(0x2ACCF8u, 0x1F36ECu, {I(c.u32(c.u32(0x3C2384u))), I(21), I(c.u32((self + 0x37D8u)))}); // cIDManager_setIDData
    c.call(0x1F4648u, 0x1F36F4u, {I((self + 0x60u))}); // InitUiIdWorksAndShowAll
    t3 = (self + 0x60u);
    c.call(0x1FA710u, 0x1F36FCu, {I(0x569B70u)}); // cCoreSave_getGold
    t2 = static_cast<int32_t>(c.v0());
    c.call(0x1F4B78u, 0x1F3708u, {I(t3), I(t2)}); // func_001F4B78
    c.call(0x1F4840u, 0x1F3710u, {I((self + 0x60u))}); // DispMenu_open
    c.call(0x1F4068u, 0x1F372Cu, {I(self), I(0), I((0x3BE8B0u + static_cast<uint32_t>(c.s16((self + 0x37D4u))) * 40u)), I(1)}); // func_001F4068
    c.call(0x1F4068u, 0x1F374Cu, {I(self), I(1), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 1))) * 40u)), I(1)}); // func_001F4068
    c.call(0x1F4068u, 0x1F376Cu, {I(self), I(2), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 2))) * 40u)), I(1)}); // func_001F4068
    c.call(0x1F4068u, 0x1F378Cu, {I(self), I(3), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 3))) * 40u)), I(1)}); // func_001F4068
    c.call(0x1F4068u, 0x1F37ACu, {I(self), I(4), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 4))) * 40u)), I(1)}); // func_001F4068
    c.call(0x1F4068u, 0x1F37CCu, {I(self), I(5), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 5))) * 40u)), I(1)}); // func_001F4068
    c.call(0x1F4068u, 0x1F37ECu, {I(self), I(6), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 6))) * 40u)), I(1)}); // func_001F4068
    c.call(0x1F4248u, 0x1F37F8u, {I(self), I(1)}); // func_001F4248
    c.call(0x1F52A0u, 0x1F3808u, {I((self + 0x60u)), I16(static_cast<uint16_t>(c.s16((self + 0x37D2u)))), I(1)}); // CustomIDWork_placeByIndex
    if ((c.s32(0x747A2Cu) & 512) != 0)
    {
        t4 = c.u32(0x569B70u);
        c.put32((t4 + 0x14u), c.u32((t4 + 0x14u)) | 0x800000u);
    }
    if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x800000u) != 0)
    {
        c.put16((self + 0x37D6u), 51);
    }
    else
    {
        c.put16((self + 0x37D6u), 50);
    }
    c.call(0x1F5510u, 0x1F3860u, {I((self + 0x60u)), I(static_cast<int32_t>(c.s16((self + 0x37D6u)))), I(7)}); // func_001F5510
    c.call(0x1F53A8u, 0x1F386Cu, {I((self + 0x60u)), I(1)}); // MarkObj_setPulse
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0xCu), 0);
done:
    return c.leave();
}

// ---- src/cod/001f38a0.c

// ColiseumEmSelect_close
template <class Env>
bool f1F38A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F46E0u, 0x1F38B8u, {I((self + 0x60u))}); // func_001F46E0
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0xACu), 0x0u);
    c.put32((mgr + 0xA8u), 0x0u);
    if (c.u32((self + 0x37D8u)) != 0x0u)
    {
        p = c.u32((self + 0x37D8u));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x1F38E0u, {I(t1), I(c.u32((self + 0x37D8u)))}); // cHeap_free
    }
done:
    return c.leave();
}

// ---- src/cod/casino/ColiseumEmSelect.c

// ColiseumEmSelect_Main
template <class Env>
bool f1F38F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x4u));
    off = c.s16((0x3BF0A8u + static_cast<uint32_t>((mul(i, 8)))));
    fn = c.u32(((0x3BF0A8u + static_cast<uint32_t>((mul(i, 8)))) + 0x4u));
    c.callAt(fn, 0x1F3920u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(off))))});
done:
    return c.leave();
}

// ---- src/cod/001f3930.c

// func_001F3930
template <class Env>
bool f1F3930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    int64_t pad{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x1F4428u, 0x1F3984u, {I(self), I(0)}); // ColiseumUi_StartFade
        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        break;
        case 1:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.call(0x1F44E0u, 0x1F39ACu, {I(self)}); // func_001F44E0
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        }
        break;
        case 2:;
        g = 0x7474A0u;
        pad = c.s64((g + 0x1B0u));
        if ((pad & INT64_C(897201538596864)) != 0)
        {
            if ((pad & INT64_C(299067179532288)) != 0)
            {
                c.put16((self + 0x37D0u), static_cast<int16_t>(c.s16((self + 0x37D0u)) - 1));
                if (static_cast<int32_t>(c.s16((self + 0x37D0u))) < 0)
                {
                    c.put16((self + 0x37D0u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x37D6u))), 1))));
                }
                if (static_cast<int32_t>(c.s16((self + 0x37D0u))) != (sub(static_cast<int32_t>(c.s16((self + 0x37D6u))), 1)))
                {
                    c.put16((self + 0x37D2u), static_cast<int16_t>(c.s16((self + 0x37D2u)) - 1));
                    if (static_cast<int32_t>(c.s16((self + 0x37D2u))) < 0)
                    {
                        c.put16((self + 0x37D4u), c.s16((self + 0x37D0u)));
                        c.put16((self + 0x37D2u), 0);
                    }
                }
                else
                {
                    c.put16((self + 0x37D2u), 6);
                    c.put16((self + 0x37D4u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x37D6u))), 7))));
                }
            }
            else
            {
                if ((pad & INT64_C(598134359064576)) != 0)
                {
                    c.put16((self + 0x37D0u), static_cast<int16_t>(c.s16((self + 0x37D0u)) + 1));
                    if (static_cast<int32_t>(c.s16((self + 0x37D0u))) >= static_cast<int32_t>(c.s16((self + 0x37D6u))))
                    {
                        c.put16((self + 0x37D0u), 0);
                    }
                    if (static_cast<int32_t>(c.s16((self + 0x37D0u))) != 0)
                    {
                        c.put16((self + 0x37D2u), static_cast<int16_t>(c.s16((self + 0x37D2u)) + 1));
                        if (static_cast<int32_t>(c.s16((self + 0x37D2u))) >= 7)
                        {
                            c.put16((self + 0x37D2u), 6);
                            c.put16((self + 0x37D4u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x37D0u))), 6))));
                        }
                    }
                    else
                    {
                        c.put16((self + 0x37D2u), 0);
                        c.put16((self + 0x37D4u), 0);
                    }
                }
            }
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 7)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x1F4068u, 0x1F3B18u, {I(self), I16(static_cast<uint16_t>(i)), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), i))) * 40u)), I(1)}); // func_001F4068
                }
                i = add(i, 1);
            }
            c.copy((self + 0x37A8u), (0x3BE8B0u + static_cast<uint32_t>(c.s16((self + 0x37D0u))) * 40u), 0x28u);
            c.call(0x1F4248u, 0x1F3B98u, {I(self), I(1)}); // func_001F4248
            c.call(0x1F52A0u, 0x1F3BA8u, {I((self + 0x60u)), I16(static_cast<uint16_t>(c.s16((self + 0x37D2u)))), I(1)}); // CustomIDWork_placeByIndex
            c.call(0x1F55C0u, 0x1F3BBCu, {I((self + 0x60u)), I(static_cast<int32_t>(c.s16((self + 0x37D6u)))), I(7), I(static_cast<int32_t>(c.s16((self + 0x37D4u))))}); // func_001F55C0
            c.call(0x2CB8A0u, 0x1F3BE0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            if ((c.s64((g + 0x1A0u)) & INT64_C(536870912)) != 0)
            {
                c.call(0x1F4428u, 0x1F3C00u, {I(self), I(1)}); // ColiseumUi_StartFade
                c.call(0x2CB8A0u, 0x1F3C24u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
            }
            else
            {
                if ((c.s64((g + 0x1A0u)) & INT64_C(268435456)) != 0)
                {
                    c.call(0x1F4530u, 0x1F3C50u, {I(self), I(static_cast<int32_t>(c.s16((self + 0x37A8u)))), I(static_cast<int32_t>(c.u16((self + 0x37ACu))))}); // func_001F4530
                    t1 = static_cast<int32_t>(c.v0());
                    if (t1 != 0)
                    {
                        c.call(0x1FC518u, 0x1F3C64u, {I(0x569B70u), I(static_cast<int32_t>(c.s16((self + 0x37D0u))))}); // cCoreSave_setBonus
                        c.put8(0x586AA4u, c.u8((self + 0x37AEu)));
                        c.call(0x1F53A8u, 0x1F3C7Cu, {I((self + 0x60u)), I(0)}); // MarkObj_setPulse
                        c.call(0x1F4428u, 0x1F3C88u, {I(self), I(1)}); // ColiseumUi_StartFade
                        c.call(0x2CB8A0u, 0x1F3CACu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                        c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 2)));
                    }
                }
            }
        }
        break;
        case 3:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32((self + 0x8u), 0);
            c.put32((self + 0x4u), 1);
            c.put32((self + 0xCu), 0);
        }
        break;
        case 4:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put32((self + 0x8u), 0);
            c.put32((self + 0x4u), 2);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
    c.call(0x1F4700u, 0x1F3D0Cu, {I((self + 0x60u))}); // func_001F4700
    c.call(0x1F4758u, 0x1F3D14u, {I((self + 0x60u))}); // func_001F4758
done:
    return c.leave();
}

// ---- src/cod/001df890.c

// ColiseumBattle_stepEmSelectStart
template <class Env>
bool f1F3D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.call(0x1F38A0u, 0x1F3D88u, {}); // ColiseumEmSelect_close
            c.call(0x1F4428u, 0x1F3D94u, {I(self), I(0)}); // ColiseumUi_StartFade
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        }
        break;
        case 1:;
        if (((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0)
        {
            c.put16(0x568250u, 0);
            c.put16(0x568252u, 0);
            c.put32((self + 0x54u), c.u32((self + 0x54u)) | 1u);
            c.call(0x1F44E0u, 0x1F3DD4u, {I(self)}); // func_001F44E0
            c.put32((self + 0x8u), (add(c.s32((self + 0x8u)), 1)));
        }
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001f3df0.c

// ColiseumEmSelect_startRoomJump
template <class Env>
bool f1F3DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t rank{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x8u)) != 0)
    {
        goto done;
    }
    if (!(((static_cast<int32_t>(c.u8(0x74748Cu)) >> 2) & 1) != 0))
    {
        goto done;
    }
    rank = static_cast<int32_t>(c.s16((self + 0x37D0u)));
    c.put16(0x568250u, static_cast<int16_t>(rank));
    rank = static_cast<int32_t>(c.s16((self + 0x37D4u)));
    c.put16(0x568252u, static_cast<int16_t>(rank));
    c.call(0x1F38A0u, 0x1F3E48u, {I(self)}); // ColiseumEmSelect_close
    c.call(0x2C3C10u, 0x1F3E50u, {I(c.u32(0x3C2F84u))}); // cScenario__endSoftEvent
    c.copy(0x568258u, (self + 0x37A8u), 0x28u);
    switch (static_cast<int32_t>(c.u16((self + 0x37AAu))))
    {
        case 79:;
        default:;
        c.putF(sp, 3.6f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.6f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x2C4548u, 0x1F3F24u, {I(c.u32(0x3C2F84u)), I(79), I(sp), I(0), I(0x80000000u), I(1)}, {(-1.5882496f)}); // cScenario_beginRoomJump_2C4548
        break;
        case 64:;
        c.putF(sp, 0.3f);
        c.putF((sp + 0x4u), 1.0f);
        c.putF((sp + 0x8u), 3.8f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x2C4548u, 0x1F3F84u, {I(c.u32(0x3C2F84u)), I(64), I(sp), I(0), I(0x80000000u), I(1)}, {(-3.1415927f)}); // cScenario_beginRoomJump_2C4548
        break;
        case 65:;
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 1.0f);
        c.putF((sp + 0x8u), 3.5f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x2C4548u, 0x1F3FE4u, {I(c.u32(0x3C2F84u)), I(65), I(sp), I(0), I(0x80000000u), I(1)}, {3.1415927f}); // cScenario_beginRoomJump_2C4548
        break;
        case 66:;
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 1.0f);
        c.putF((sp + 0x8u), 3.5f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x2C4548u, 0x1F3FE4u, {I(c.u32(0x3C2F84u)), I(66), I(sp), I(0), I(0x80000000u), I(1)}, {3.1415927f}); // cScenario_beginRoomJump_2C4548
        break;
        case 78:;
        c.putF(sp, (-3.0f));
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 8.4f);
        c.putF((sp + 0xCu), 1.0f);
        c.call(0x2C4548u, 0x1F4040u, {I(c.u32(0x3C2F84u)), I(78), I(sp), I(0), I(0x80000000u), I(1)}, {(-3.1415927f)}); // cScenario_beginRoomJump_2C4548
        break;
    }
    c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
done:
    return c.leave();
}

// ---- src/cod/001e4010.c

// func_001F4068
template <class Env>
bool f1F4068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint16_t a1{};
    uint32_t a2{};
    int32_t a3{};
    uint32_t s2{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(a1) < 7)
    {
        s2 = (a0 + 0x60u);
        c.call(0x1F4C40u, 0x1F40B0u, {I(s2), I(static_cast<int32_t>(a1)), I(static_cast<int32_t>(c.s16(a2))), I(a3)}); // SetCustomIDSlotNumber_1F4C40
        c.call(0x1F4530u, 0x1F40C0u, {I(a0), I(static_cast<int32_t>(c.s16(a2))), I(static_cast<int32_t>(c.u16((a2 + 0x4u))))}); // func_001F4530
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x1FC4D0u, 0x1F40D8u, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(a2)))}); // cCoreSave_ckFightingRingClear
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x1F4B98u, 0x1F40ECu, {I(s2), I16(a1), I(t2), I(a3)}); // Panel_showSlotMark
            c.call(0x1F4CA8u, 0x1F4100u, {I(s2), I16(a1), I(static_cast<int32_t>(c.s16((a2 + 0x8u)))), I(a3)}); // func_001F4CA8
            c.call(0x1F4FF0u, 0x1F4114u, {I(s2), I16(a1), I(static_cast<int32_t>(c.s16((a2 + 0xAu)))), I(a3)}); // CustomIDOwner_setColumnNumber
            c.call(0x1F5098u, 0x1F4128u, {I(s2), I(static_cast<int32_t>(a1)), I(0), I(a3)}); // NoOp_1F5098
            c.call(0x1F50A0u, 0x1F413Cu, {I(s2), I16(a1), I(c.s32((a2 + 0xCu))), I(a3)}); // CustomIDOwner_setTimeRow
            t4 = static_cast<int32_t>(a1);
            c.call(0x1FC4D0u, 0x1F4148u, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(a2)))}); // cCoreSave_ckFightingRingClear
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x1F5210u, 0x1F4164u, {I(s2), I(t4), I((t3 != 0 ? 0 : c.s32((a2 + 0x10u)))), I(a3)}); // SetCustomIDSlotNumberAlt_1F5210
            c.call(0x1F5278u, 0x1F4174u, {I(s2), I16(a1), I(0)}); // func_001F5278
        }
        else
        {
            c.call(0x1FC4D0u, 0x1F418Cu, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(a2)))}); // cCoreSave_ckFightingRingClear
            t5 = static_cast<int32_t>(c.v0());
            c.call(0x1F4B98u, 0x1F41A0u, {I(s2), I16(a1), I(t5), I(0)}); // Panel_showSlotMark
            c.call(0x1F4CA8u, 0x1F41B4u, {I(s2), I16(a1), I(static_cast<int32_t>(c.s16((a2 + 0x8u)))), I(0)}); // func_001F4CA8
            c.call(0x1F4FF0u, 0x1F41C8u, {I(s2), I16(a1), I(static_cast<int32_t>(c.s16((a2 + 0xAu)))), I(0)}); // CustomIDOwner_setColumnNumber
            c.call(0x1F5098u, 0x1F41DCu, {I(s2), I(static_cast<int32_t>(a1)), I(0), I(0)}); // NoOp_1F5098
            c.call(0x1F50A0u, 0x1F41F0u, {I(s2), I16(a1), I(c.s32((a2 + 0xCu))), I(0)}); // CustomIDOwner_setTimeRow
            t7 = static_cast<int32_t>(a1);
            c.call(0x1FC4D0u, 0x1F41FCu, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(a2)))}); // cCoreSave_ckFightingRingClear
            t6 = static_cast<int32_t>(c.v0());
            c.call(0x1F5210u, 0x1F4218u, {I(s2), I(t7), I((t6 != 0 ? 0 : c.s32((a2 + 0x10u)))), I(0)}); // SetCustomIDSlotNumberAlt_1F5210
            c.call(0x1F5278u, 0x1F4228u, {I(s2), I16(a1), I(a3)}); // func_001F5278
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001f4248.c

// func_001F4248
template <class Env>
bool f1F4248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg1{};
    int16_t vitalMax{};
    int16_t vital{};
    int16_t heatMax{};
    int16_t heat{};
    int16_t num{};
    int16_t god{};
    int32_t t1{};
    float pct{};
    int32_t t2{};
    float pct_2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1F4530u, 0x1F4274u, {I(self), I(static_cast<int32_t>(c.s16((self + 0x37A8u)))), I(static_cast<int32_t>(c.u16((self + 0x37ACu))))}); // func_001F4530
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        if (static_cast<int32_t>(c.s16((self + 0x37BCu))) != (-1))
        {
            vitalMax = static_cast<int16_t>((add((mul(static_cast<int32_t>(c.s16((self + 0x37BCu))), 20)), 100)));
            vital = c.s16((self + 0x37BEu));
        }
        else
        {
            c.call(0x1FAC80u, 0x1F42ACu, {I(0x569B70u)}); // cCoreSave_getVitalMax
            t2 = static_cast<int32_t>(c.v0());
            vitalMax = static_cast<int16_t>(t2);
            pct = toFloat(static_cast<int32_t>(c.s16((self + 0x37BEu))));
            if (flt(1e+02f, pct))
            {
                pct = 1e+02f;
            }
            vital = static_cast<int16_t>(toInt((fmul((fdiv(pct, 1e+02f)), toFloat(static_cast<int32_t>(vitalMax))))));
        }
        if (static_cast<int32_t>(c.s16((self + 0x37C0u))) != (-1))
        {
            heatMax = static_cast<int16_t>((add((mul(static_cast<int32_t>(c.s16((self + 0x37C0u))), 30)), 120)));
            heat = static_cast<int16_t>(toInt(c.f32((self + 0x37C4u))));
        }
        else
        {
            heatMax = static_cast<int16_t>(toInt(c.f32(0x5CB000u)));
            pct_2 = c.f32((self + 0x37C4u));
            if (flt(1e+02f, pct_2))
            {
                pct_2 = 1e+02f;
            }
            heat = static_cast<int16_t>(toInt((fmul((fdiv(pct_2, 1e+02f)), toFloat(static_cast<int32_t>(heatMax))))));
        }
        if (static_cast<int32_t>(c.s16((self + 0x37C8u))) != (-1))
        {
            num = c.s16((self + 0x37C8u));
            god = static_cast<int16_t>(c.u8((self + 0x37CAu)));
        }
        else
        {
            c.call(0x1FAEE0u, 0x1F43B8u, {I(0x569B70u)}); // cCoreSave_getReelItem
            t3 = static_cast<uint8_t>(c.v0());
            num = static_cast<int16_t>(t3);
            god = static_cast<int16_t>(c.u8((self + 0x37CAu)));
        }
        c.call(0x1F5650u, 0x1F43DCu, {I((self + 0x60u)), I8(2u), I16(vitalMax), I16(vital), I16(heatMax), I16(heat), I16(num), I16(god)}); // func_001F5650
    }
    else
    {
        c.call(0x1F5650u, 0x1F4408u, {I((self + 0x60u)), I8(1u), I16(0), I16(0), I16(0), I16(0), I16(0), I16(0)}); // func_001F5650
    }
done:
    return c.leave();
}

// ---- src/cod/00180fd0.c

// ColiseumUi_StartFade
template <class Env>
bool f1F4428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    int64_t t{};
    uint32_t f{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    t = static_cast<int64_t>(c.u32((self + 0x54u)));
    if ((remainder((t >> 1), INT64_C(2))) != INT64_C(0))
    {
        c.call(0x3076E0u, 0x1F4460u, {I(0x747470u)}); // classFADE_kill
        c.put32((self + 0x54u), static_cast<uint32_t>((static_cast<int32_t>(c.u32((self + 0x54u))) & (-3))));
    }
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        default:;
        c.call(0x307208u, 0x1F44B8u, {I(0x747470u), I(0), I(10), I(0), I(0xFF000000u), I(0u), I(15)}); // classFADE_start
        break;
        case 1:;
        c.call(0x307208u, 0x1F44B8u, {I(0x747470u), I(0), I(10), I(0), I(0u), I(0xFF000000u), I(15)}); // classFADE_start
        c.put32((self + 0x54u), c.u32((self + 0x54u)) + 1u);
        c.put32((self + 0x54u), c.u32((self + 0x54u)) - 1u);
        break;
    }
    f = c.u32((self + 0x54u));
    for (;;)
    {
        {
        }
        break;
    }
    c.put32((self + 0x54u), (f | 2u));
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001F44E0
template <class Env>
bool f1F44E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int64_t v0{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    v0 = static_cast<int64_t>(c.u32((static_cast<uint32_t>(a0) + 0x54u)));
    if (((v0 >> 1) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    c.call(0x3076E0u, 0x1F4510u, {I(0x747470u)}); // classFADE_kill
    t1 = static_cast<uint32_t>(a0);
    c.put32((t1 + 0x54u), c.s32((t1 + 0x54u)) & (-3));
done:
    return c.leave();
}

// ---- src/cod/001f4530.c

// func_001F4530
template <class Env>
bool f1F4530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ringNo{};
    int32_t stage{};
    int32_t result{};
    int32_t t1{};
    int32_t flag{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    ringNo = static_cast<int32_t>(c.arg(1));
    stage = static_cast<int32_t>(c.arg(2));
    if ((c.s32(0x747A2Cu) & 512) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x1FA6C0u, 0x1F4578u, {I(0x569B70u)}); // cCoreSave_getClearNum
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        if (ringNo == 51)
        {
            flag = static_cast<int32_t>((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x800000u));
            result = static_cast<int32_t>(flag != 0);
            goto done;
        }
        result = 1;
        goto done;
    }
    else
    {
        if (ringNo < 41)
        {
            c.call(0x1FBFD0u, 0x1F45B8u, {I(0x569B70u), I(static_cast<uint32_t>(static_cast<uint16_t>(stage)))}); // cCoreSave_ckClearStage
            t2 = static_cast<int32_t>(c.v0());
            result = static_cast<int32_t>(t2 != 0);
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

// ---- src/cod/001f45d8.c

// func_001F45D8
template <class Env>
bool f1F45D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.call(0x2A9DC0u, 0x1F460Cu, {I((p + 0x10u))}); // cIDBase
    q_ = (p + 0x60u);
    i = 110;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1F461Cu, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ecaf0.c

// InitUiIdWorksAndShowAll
template <class Env>
bool f1F4648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1F467Cu, {I((self + 0x10u)), I(21), I(0)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1F4688u, {I((self + 0x10u))}); // cIDBase_restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 111)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1F4694u, {I((self + 0x10u)), I(i)}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1F46A4u, {I(t2), I(t1)}); // CustomIDWork_Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1F4778u, 0x1F46C0u, {I(self), I(111), I(0)}); // SetCustomIDDispOneOrAll_1F4778
done:
    return c.leave();
}

// ---- src/cod/001ed660.c

// func_001F46E0
template <class Env>
bool f1F46E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1F46F0u, {I((a0 + 0x10u))}); // cIDBase_release
done:
    return c.leave();
}

// ---- src/cod/001f4700.c

// func_001F4700
template <class Env>
bool f1F4700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x60u);
    i = 110;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1F472Cu, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1F4740u, {I((p + 0x10u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001ed660.c

// func_001F4758
template <class Env>
bool f1F4758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x2AAC28u, 0x1F4768u, {I((self + 0x10u))}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001dd258.c

// SetCustomIDDispOneOrAll_1F4778
template <class Env>
bool f1F4778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t on{};
    uint32_t work{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t work_2{};
    int32_t n_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (on != 0)
    {
        if (id == 111)
        {
            work = (self + 0x60u);
            n = 110;
            once0 = 0u;
            for (;;)
            {
                if (!(n >= 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1F47B4u, {I(work), I(1)}); // CustomIDWork_SetDisp
                    work = work + 124u;
                }
                n = sub(n, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F47DCu, {I(((self + static_cast<uint32_t>(id) * 124u) + 0x60u)), I(1)}); // CustomIDWork_SetDisp
        }
    }
    else
    {
        if (id == 111)
        {
            work_2 = (self + 0x60u);
            n_2 = 110;
            once1 = 0u;
            for (;;)
            {
                if (!(n_2 >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1F4804u, {I(work_2), I(0)}); // CustomIDWork_SetDisp
                    work_2 = work_2 + 124u;
                }
                n_2 = sub(n_2, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F482Cu, {I(((self + static_cast<uint32_t>(id) * 124u) + 0x60u)), I(0)}); // CustomIDWork_SetDisp
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0015a590.c

// DispMenu_open
template <class Env>
bool f1F4840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F4778u, 0x1F485Cu, {I(self), I(111), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F486Cu, {I(self), I(0), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F487Cu, {I(self), I(1), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F488Cu, {I(self), I(2), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F489Cu, {I(self), I(3), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F48ACu, {I(self), I(4), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F48BCu, {I(self), I(5), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F48CCu, {I(self), I(6), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F48DCu, {I(self), I(7), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F48ECu, {I(self), I(8), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F48FCu, {I(self), I(9), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F5478u, 0x1F4908u, {I(self), I(1)}); // CustomIDOwner_setAllShown
    c.call(0x1F4928u, 0x1F4914u, {I(self), I(1)}); // func_001F4928
done:
    return c.leave();
}

// ---- src/cod/001b0b70.c

// func_001F4928
template <class Env>
bool f1F4928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.call(0x1F4778u, 0x1F494Cu, {I(self), I(80), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F495Cu, {I(self), I(81), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F496Cu, {I(self), I(82), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F497Cu, {I(self), I(83), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F498Cu, {I(self), I(84), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F499Cu, {I(self), I(85), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F49ACu, {I(self), I(86), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F49BCu, {I(self), I(87), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F49CCu, {I(self), I(88), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F49DCu, {I(self), I(89), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F49ECu, {I(self), I(90), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F49FCu, {I(self), I(91), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F4A0Cu, {I(self), I(92), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F4A1Cu, {I(self), I(93), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F4A2Cu, {I(self), I(94), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F4A3Cu, {I(self), I(95), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F4A4Cu, {I(self), I(96), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    if (on != 0)
    {
        c.call(0x1F4778u, 0x1F4A60u, {I(self), I(80), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4A70u, {I(self), I(81), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4A80u, {I(self), I(82), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4A90u, {I(self), I(83), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4AA0u, {I(self), I(84), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4AB0u, {I(self), I(85), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4AC0u, {I(self), I(86), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4AD0u, {I(self), I(87), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4AE0u, {I(self), I(88), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4AF0u, {I(self), I(89), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4B00u, {I(self), I(90), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4B10u, {I(self), I(91), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4B20u, {I(self), I(92), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4B30u, {I(self), I(93), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4B40u, {I(self), I(94), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4B50u, {I(self), I(95), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4B60u, {I(self), I(96), I(1)}); // SetCustomIDDispOneOrAll_1F4778
    }
done:
    return c.leave();
}

// ---- src/cod/001ed660.c

// func_001F4B78
template <class Env>
bool f1F4B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1F4B88u, {I((a0 + 0x158u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/0017b010.c

// Panel_showSlotMark
template <class Env>
bool f1F4B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    int32_t right{};
    int32_t lit{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    right = static_cast<int32_t>(c.arg(2));
    lit = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(no) < 7)
    {
        c.call(0x1F4778u, 0x1F4BDCu, {I(self), I((add(static_cast<int32_t>(no), 10))), I(0)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F4BF0u, {I(self), I((add(static_cast<int32_t>(no), 17))), I(0)}); // SetCustomIDDispOneOrAll_1F4778
        if (lit != 0)
        {
            if (right != 0)
            {
                c.call(0x1F4778u, 0x1F4C0Cu, {I(self), I((add(static_cast<int32_t>(no), 17))), I(1)}); // SetCustomIDDispOneOrAll_1F4778
            }
            else
            {
                c.call(0x1F4778u, 0x1F4C20u, {I(self), I((add(static_cast<int32_t>(no), 10))), I(1)}); // SetCustomIDDispOneOrAll_1F4778
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014d700.c

// SetCustomIDSlotNumber_1F4C40
template <class Env>
bool f1F4C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint16_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    int32_t off{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = static_cast<uint32_t>(a1);
    if (s0 < 7u)
    {
        off = static_cast<int32_t>(((s0 * 0x7Cu) + 0xC00u));
        c.call(0x2D6548u, 0x1F4C80u, {I((add(a0, off))), I(a2)}); // CustomIDWork_SetNumber
        c.call(0x1F4778u, 0x1F4C90u, {I(static_cast<uint32_t>(a0)), I(static_cast<int32_t>((s0 + 0x18u))), I(a3)}); // SetCustomIDDispOneOrAll_1F4778
    }
done:
    return c.leave();
}

// ---- src/cod/001f4ca8.c

// func_001F4CA8
template <class Env>
bool f1F4CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t idx{};
    int32_t mode{};
    int32_t on{};
    uint32_t self_2{};
    int32_t idx_2{};
    float a{};
    float b{};
    float c_{};
    float d{};
    int32_t v{};
    int32_t x{};
    uint32_t item{};
    uint32_t self_3{};
    int32_t idx_3{};
    float a_2{};
    float b_2{};
    float c__2{};
    float d_2{};
    int32_t v_2{};
    int32_t x_2{};
    uint32_t item_2{};
    uint32_t self_4{};
    int32_t idx_4{};
    float a_3{};
    float b_3{};
    float c__3{};
    float d_3{};
    int32_t v_3{};
    int32_t x_3{};
    uint32_t item_3{};
    uint32_t self_5{};
    int32_t idx_5{};
    float a_4{};
    float b_4{};
    float c__4{};
    float d_4{};
    int32_t v_4{};
    int32_t x_4{};
    uint32_t item_4{};
    uint32_t self_6{};
    int32_t idx_6{};
    float a_5{};
    float b_5{};
    float c__5{};
    float d_5{};
    int32_t v_5{};
    int32_t x_5{};
    uint32_t item_5{};
    uint32_t self_7{};
    int32_t idx_7{};
    float a_6{};
    float b_6{};
    float c__6{};
    float d_6{};
    int32_t v_6{};
    int32_t x_6{};
    uint32_t item_6{};
    uint32_t self_8{};
    int32_t idx_8{};
    float a_7{};
    float b_7{};
    float c__7{};
    float d_7{};
    int32_t v_7{};
    int32_t x_7{};
    uint32_t item_7{};
    uint32_t self_9{};
    int32_t idx_9{};
    float a_8{};
    float b_8{};
    float c__8{};
    float d_8{};
    int32_t v_8{};
    int32_t x_8{};
    uint32_t item_8{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint16_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    on = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(idx) >= 7)
    {
        goto done;
    }
    if (c.s32(0x747A0Cu) == 0)
    {
        switch (mode)
        {
            case 1:;
            default:;
            self_2 = self;
            idx_2 = static_cast<int32_t>(idx);
            a = 0.17f;
            b = 0.35f;
            c_ = 0.27f;
            d = 0.46f;
            v = 47;
            x = 172;
            {
                item = ((self_2 + static_cast<uint32_t>((add(31, idx_2))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4E20u, {I(item)}, {a, b, c_, d}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4E2Cu, {I(item), I(v)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4E38u, {I(item), I(x)}); // CustomIDWork_SetLocalPosX
            }
            break;
            case 2:;
            self_3 = self;
            idx_3 = static_cast<int32_t>(idx);
            a_2 = 0.3f;
            b_2 = 0.36f;
            c__2 = 0.41f;
            d_2 = 0.46f;
            v_2 = 50;
            x_2 = 174;
            {
                item_2 = ((self_3 + static_cast<uint32_t>((add(31, idx_3))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4D88u, {I(item_2)}, {a_2, b_2, c__2, d_2}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4D94u, {I(item_2), I(v_2)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4DA0u, {I(item_2), I(x_2)}); // CustomIDWork_SetLocalPosX
            }
            break;
            case 3:;
            self_4 = self;
            idx_4 = static_cast<int32_t>(idx);
            a_3 = 0.17f;
            b_3 = 0.48f;
            c__3 = 0.27f;
            d_3 = 0.58f;
            v_3 = 47;
            x_3 = 172;
            {
                item_3 = ((self_4 + static_cast<uint32_t>((add(31, idx_4))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4E20u, {I(item_3)}, {a_3, b_3, c__3, d_3}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4E2Cu, {I(item_3), I(v_3)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4E38u, {I(item_3), I(x_3)}); // CustomIDWork_SetLocalPosX
            }
            break;
            case 5:;
            self_5 = self;
            idx_5 = static_cast<int32_t>(idx);
            a_4 = 0.3f;
            b_4 = 0.48f;
            c__4 = 0.41f;
            d_4 = 0.59f;
            v_4 = 47;
            x_4 = 172;
            {
                item_4 = ((self_5 + static_cast<uint32_t>((add(31, idx_5))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4E20u, {I(item_4)}, {a_4, b_4, c__4, d_4}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4E2Cu, {I(item_4), I(v_4)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4E38u, {I(item_4), I(x_4)}); // CustomIDWork_SetLocalPosX
            }
            break;
        }
    }
    else
    {
        switch (mode)
        {
            case 1:;
            default:;
            self_6 = self;
            idx_6 = static_cast<int32_t>(idx);
            a_5 = 0.17f;
            b_5 = 0.35f;
            c__5 = 0.27f;
            d_5 = 0.46f;
            v_5 = 47;
            x_5 = 165;
            {
                item_5 = ((self_6 + static_cast<uint32_t>((add(31, idx_6))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4F48u, {I(item_5)}, {a_5, b_5, c__5, d_5}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4F54u, {I(item_5), I(v_5)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4F60u, {I(item_5), I(x_5)}); // CustomIDWork_SetLocalPosX
            }
            break;
            case 2:;
            self_7 = self;
            idx_7 = static_cast<int32_t>(idx);
            a_6 = 0.3f;
            b_6 = 0.36f;
            c__6 = 0.41f;
            d_6 = 0.46f;
            v_6 = 50;
            x_6 = 167;
            {
                item_6 = ((self_7 + static_cast<uint32_t>((add(31, idx_7))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4EE4u, {I(item_6)}, {a_6, b_6, c__6, d_6}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4EF0u, {I(item_6), I(v_6)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4EFCu, {I(item_6), I(x_6)}); // CustomIDWork_SetLocalPosX
            }
            break;
            case 3:;
            self_8 = self;
            idx_8 = static_cast<int32_t>(idx);
            a_7 = 0.17f;
            b_7 = 0.48f;
            c__7 = 0.27f;
            d_7 = 0.58f;
            v_7 = 47;
            x_7 = 165;
            {
                item_7 = ((self_8 + static_cast<uint32_t>((add(31, idx_8))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4F48u, {I(item_7)}, {a_7, b_7, c__7, d_7}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4F54u, {I(item_7), I(v_7)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4F60u, {I(item_7), I(x_7)}); // CustomIDWork_SetLocalPosX
            }
            break;
            case 5:;
            self_9 = self;
            idx_9 = static_cast<int32_t>(idx);
            a_8 = 0.3f;
            b_8 = 0.48f;
            c__8 = 0.41f;
            d_8 = 0.59f;
            v_8 = 47;
            x_8 = 165;
            {
                item_8 = ((self_9 + static_cast<uint32_t>((add(31, idx_9))) * 124u) + 0x60u);
                c.call(0x2D65F8u, 0x1F4FA8u, {I(item_8)}, {a_8, b_8, c__8, d_8}); // func_002D65F8
                c.call(0x2D6578u, 0x1F4FB4u, {I(item_8), I(v_8)}); // func_002D6578
                c.call(0x2D6630u, 0x1F4FC0u, {I(item_8), I(x_8)}); // CustomIDWork_SetLocalPosX
            }
            break;
        }
    }
    c.call(0x1F4778u, 0x1F4FD0u, {I(self), I((add(static_cast<int32_t>(idx), 31))), I(on)}); // SetCustomIDDispOneOrAll_1F4778
done:
    return c.leave();
}

// ---- src/cod/001c2c40.c

// CustomIDOwner_setColumnNumber
template <class Env>
bool f1F4FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t idx{};
    int32_t number{};
    int32_t on{};
    int32_t x{};
    uint32_t w{};
    int32_t sel{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint16_t>(c.arg(1));
    number = static_cast<int32_t>(c.arg(2));
    on = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(idx) < 7)
    {
        if (number < 10)
        {
            x = (-17);
        }
        else
        {
            x = (number > 99 ? 0 : (-10));
        }
        sel = (add(static_cast<int32_t>(idx), 38));
        w = ((self + static_cast<uint32_t>((mul(sel, 124)))) + 0x60u);
        c.call(0x2D66D0u, 0x1F505Cu, {I(w), I(x)}); // CustomIDWork_SetOffsetPosX
        c.call(0x2D6548u, 0x1F5068u, {I(w), I(number)}); // CustomIDWork_SetNumber
        c.call(0x1F4778u, 0x1F5078u, {I(self), I(sel), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F5098
template <class Env>
bool f1F5098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001f50a0.c

// CustomIDOwner_setTimeRow
template <class Env>
bool f1F50A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t idx{};
    int32_t val{};
    int32_t show{};
    int32_t disp{};
    int32_t minutes{};
    int32_t seconds{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint16_t>(c.arg(1));
    val = static_cast<int32_t>(c.arg(2));
    show = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(idx) >= 7)
    {
        goto done;
    }
    disp = (add((mul(static_cast<int32_t>(idx), 3)), 45));
    c.call(0x1F4778u, 0x1F5108u, {I(self), I(disp), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F511Cu, {I(self), I((add(disp, 1))), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F512Cu, {I(self), I((add(disp, 2))), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F513Cu, {I(self), I((add(static_cast<int32_t>(idx), 104))), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    if (val != 0)
    {
        minutes = (quotient(val, 60));
        seconds = (remainder(val, 60));
        c.call(0x2D6548u, 0x1F5170u, {I(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 372)))) + 0x162Cu)), I(minutes)}); // CustomIDWork_SetNumber
        c.call(0x2D6548u, 0x1F5180u, {I(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 372)))) + 0x16A8u)), I(seconds)}); // CustomIDWork_SetNumber
        c.call(0x1F4778u, 0x1F5190u, {I(self), I(disp), I(show)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F51A0u, {I(self), I((add(disp, 1))), I(show)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F51B0u, {I(self), I((add(disp, 2))), I(show)}); // SetCustomIDDispOneOrAll_1F4778
    }
    else
    {
        c.call(0x2D6560u, 0x1F51D0u, {I(((self + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 124)))) + 0x32C0u)), I(0x102B)}); // CustomIDWork_SetMessNo
        c.call(0x1F4778u, 0x1F51E0u, {I(self), I((add(static_cast<int32_t>(idx), 104))), I(show)}); // SetCustomIDDispOneOrAll_1F4778
    }
done:
    return c.leave();
}

// ---- src/cod/0014d700.c

// SetCustomIDSlotNumberAlt_1F5210
template <class Env>
bool f1F5210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint16_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    int32_t off{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint16_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = static_cast<uint32_t>(a1);
    if (s0 < 7u)
    {
        off = static_cast<int32_t>(((s0 * 0x7Cu) + 0x2058u));
        c.call(0x2D6548u, 0x1F5250u, {I((add(a0, off))), I(a2)}); // CustomIDWork_SetNumber
        c.call(0x1F4778u, 0x1F5260u, {I(static_cast<uint32_t>(a0)), I(static_cast<int32_t>((s0 + 0x42u))), I(a3)}); // SetCustomIDDispOneOrAll_1F4778
    }
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_001F5278
template <class Env>
bool f1F5278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t value{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    value = static_cast<uint16_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(value) < 7)
    {
        c.call(0x1F4778u, 0x1F5294u, {I(self), I((add(static_cast<int32_t>(value), 73))), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    }
done:
    return c.leave();
}

// ---- src/cod/00103760.c

// CustomIDWork_placeByIndex
template <class Env>
bool f1F52A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t idx{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint16_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(idx) < 7)
    {
        c.copy(sp, 0x42BFB0u, 0x1Cu);
        c.call(0x2D6658u, 0x1F531Cu, {I((self + 0x440u)), I(c.s32((sp + idx * 4u)))}); // CustomIDWork_SetLocalPosY
        c.copy((sp + 0x20u), 0x42BFD0u, 0x1Cu);
        c.call(0x2D6658u, 0x1F536Cu, {I((self + 0x4BCu)), I(c.s32(((sp + idx * 4u) + 0x20u)))}); // CustomIDWork_SetLocalPosY
        c.call(0x1F4778u, 0x1F537Cu, {I(self), I(8), I(on)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F538Cu, {I(self), I(9), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    }
done:
    return c.leave();
}

// ---- src/cod/0015a040.c

// MarkObj_setPulse
template <class Env>
bool f1F53A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    int32_t on{};
    int32_t base{};
    int32_t peak{};
    int32_t from{};
    int32_t to{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on != 0)
    {
        c.call(0x2D67B0u, 0x1F53D4u, {I((self + 0x440u)), I(3), I(16)}); // CustomIDWork_SetMoveOffsetPosXSin
        from = static_cast<int32_t>(((static_cast<uint32_t>(((((((base & (-256)) | 128) & (-65281)) | 0x8000) & (-16711681)) | 0x800000)) & 0xFFFFFFu) | 0x80000000u));
        to = static_cast<int32_t>(((static_cast<uint32_t>(((((((peak & (-256)) | 192) & (-65281)) | 0xC000) & (-16711681)) | 0xC00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (self + 0x4BCu);
        c.put32(0xE0000000u, static_cast<uint32_t>(from));
        c.put32(0xE0000008u, static_cast<uint32_t>(to));
        c.call(0x2D6910u, 0x1F5448u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(4u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6870u, 0x1F5458u, {I((self + 0x440u))}); // CustomIDWork_ResetMoveOffsetPos
        c.call(0x2D6948u, 0x1F5460u, {I((self + 0x4BCu))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// ---- src/cod/001c2c40.c

// CustomIDOwner_setAllShown
template <class Env>
bool f1F5478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.call(0x1F4778u, 0x1F549Cu, {I(self), I(97), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F54ACu, {I(self), I(98), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F54BCu, {I(self), I(99), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F54CCu, {I(self), I(100), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F54DCu, {I(self), I(101), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F54ECu, {I(self), I(102), I(on)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F54FCu, {I(self), I(103), I(on)}); // SetCustomIDDispOneOrAll_1F4778
done:
    return c.leave();
}

// ---- src/cod/001f5510.c

// func_001F5510
template <class Env>
bool f1F5510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    float t{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c.call(0x2D65D0u, 0x1F553Cu, {I((p + 0x30D0u)), I(sp)}); // func_002D65D0
    t = (fdiv(toFloat(b), toFloat(a)));
    if (flt(1.0f, t))
    {
        t = 1.0f;
    }
    c.call(0x2D65A0u, 0x1F5588u, {I((p + 0x31C8u)), I(toInt((fmul(c.f32(sp), t))))}); // func_002D65A0
    c.call(0x2D6838u, 0x1F5598u, {I((p + 0x2F5Cu)), I((-3)), I(16)}); // CustomIDWork_SetMoveOffsetPosYSin
    c.call(0x2D6838u, 0x1F55A8u, {I((p + 0x2FD8u)), I(3), I(16)}); // CustomIDWork_SetMoveOffsetPosYSin
done:
    return c.leave();
}

// ---- src/cod/001f55c0.c

// func_001F55C0
template <class Env>
bool f1F55C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = a0;
    c.call(0x2D65D0u, 0x1F55ECu, {I((s0 + 0x30D0u)), I(sp)}); // func_002D65D0
    s0 = s0 + static_cast<uint32_t>(0x31C8);
    c.call(0x2D65D0u, 0x1F55FCu, {I(s0), I((sp + 0x4u))}); // func_002D65D0
    c.call(0x2D66F8u, 0x1F5638u, {I(s0), I(toInt((fmul((fdiv(c.f32(sp), toFloat(a1))), toFloat(a3)))))}); // CustomIDWork_SetOffsetPosY
done:
    return c.leave();
}

// ---- src/cod/001f5650.c

// func_001F5650
template <class Env>
bool f1F5650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    uint8_t mode{};
    int16_t gauge0{};
    int16_t gauge1{};
    int16_t gauge2{};
    int16_t gauge3{};
    int16_t num{};
    int16_t lit{};
    int32_t i{};
    int32_t id{};
    uint32_t work{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    gauge0 = static_cast<int16_t>(c.arg(2));
    gauge1 = static_cast<int16_t>(c.arg(3));
    gauge2 = static_cast<int16_t>(c.arg(4));
    gauge3 = static_cast<int16_t>(c.arg(5));
    num = static_cast<int16_t>(c.arg(6));
    lit = static_cast<int16_t>(c.arg(7));
    c.call(0x1F4778u, 0x1F56C4u, {I(self), I(80), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F56D4u, {I(self), I(81), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F56E4u, {I(self), I(82), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F56F4u, {I(self), I(83), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5704u, {I(self), I(84), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5714u, {I(self), I(85), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5724u, {I(self), I(86), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5734u, {I(self), I(87), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5744u, {I(self), I(88), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5754u, {I(self), I(89), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5764u, {I(self), I(90), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5774u, {I(self), I(91), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5784u, {I(self), I(92), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F5794u, {I(self), I(93), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F57A4u, {I(self), I(94), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F57B4u, {I(self), I(95), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    c.call(0x1F4778u, 0x1F57C4u, {I(self), I(96), I(0)}); // SetCustomIDDispOneOrAll_1F4778
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x1F4778u, 0x1F57FCu, {I(self), I(96), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        break;
        case 2:;
        c.call(0x2D69A8u, 0x1F5838u, {I((self + 0x2A84u)), I16(1u)}, {(fdiv(toFloat(static_cast<int32_t>(gauge0)), 1e+02f)), (fdiv(toFloat(static_cast<int32_t>(gauge0)), 1e+02f))}); // func_002D69A8
        c.call(0x2D69A8u, 0x1F5860u, {I((self + 0x2B00u)), I16(1u)}, {(fdiv(toFloat(static_cast<int32_t>(gauge1)), 1e+02f)), (fdiv(toFloat(static_cast<int32_t>(gauge1)), 1e+02f))}); // func_002D69A8
        c.call(0x2D69A8u, 0x1F5888u, {I((self + 0x2C74u)), I16(1u)}, {(fdiv(toFloat(static_cast<int32_t>(gauge2)), 1e+02f)), (fdiv(toFloat(static_cast<int32_t>(gauge2)), 1e+02f))}); // func_002D69A8
        c.call(0x2D69A8u, 0x1F58B0u, {I((self + 0x2CF0u)), I16(1u)}, {(fdiv(toFloat(static_cast<int32_t>(gauge3)), 1e+02f)), (fdiv(toFloat(static_cast<int32_t>(gauge3)), 1e+02f))}); // func_002D69A8
        c.call(0x1F4778u, 0x1F58C0u, {I(self), I(86), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F58D0u, {I(self), I(87), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F58E0u, {I(self), I(88), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F58F0u, {I(self), I(89), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F5900u, {I(self), I(90), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F5910u, {I(self), I(91), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F5920u, {I(self), I(92), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F5930u, {I(self), I(93), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(num))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                id = (add(80, i));
                work = ((self + static_cast<uint32_t>(id) * 124u) + 0x60u);
                if (i < static_cast<int32_t>(lit))
                {
                    c.put32(0xE0000000u, 0x80808080u);
                    c.call(0x2D6898u, 0x1F5968u, {I(work), I(c.u32(0xE0000000u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
                    c.call(0x2D65F8u, 0x1F5990u, {I(work)}, {0.0f, 0.0f, 0.57f, 0.56f}); // func_002D65F8
                }
                else
                {
                    c.put32(0xE0000008u, 0x626C6C6Cu);
                    c.call(0x2D6898u, 0x1F59ACu, {I(work), I(c.u32(0xE0000008u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
                    c.call(0x2D65F8u, 0x1F59D0u, {I(work)}, {0.49f, 0.5f, 1.0f, 1.0f}); // func_002D65F8
                }
                c.call(0x1F4778u, 0x1F59E4u, {I(self), I(id), I(1)}); // SetCustomIDDispOneOrAll_1F4778
            }
            i = add(i, 1);
        }
        c.call(0x1F4778u, 0x1F5A00u, {I(self), I(94), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F5A10u, {I(self), I(95), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        c.call(0x1F4778u, 0x1F5A20u, {I(self), I(96), I(1)}); // SetCustomIDDispOneOrAll_1F4778
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/JukeBox.c

// JukeBox
template <class Env>
bool f1F5A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x4u), 0u);
    c.call(0x2A9DC0u, 0x1F5A74u, {I((self + 0x30u))}); // cIDBase
    c.put32((self + 0x80u), 0x0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f5a98.c

// JukeBox_Load
template <class Env>
bool f1F5A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t h{};
    uint32_t game{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2ACFA8u, 0x1F5ACCu, {I(c.u32(0x3C2388u)), I(sp), I(0x42C000u), I8((-1))}); // cIDManager_getLocalFileName
    id = (self + 0x30u);
    c.call(0x200CB0u, 0x1F5B00u, {I(0x583F20u), I(sp), I((self + 0x80u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    h = t1;
    c.call(0x201160u, 0x1F5B0Cu, {I(0x583F20u), I(h)}); // cDvd_CheckWait
    c.call(0x2ACCF8u, 0x1F5B24u, {I(c.u32(c.u32(0x3C2384u))), I(30), I(c.u32((self + 0x80u)))}); // cIDManager_setIDData
    c.call(0x2A9EA0u, 0x1F5B34u, {I(id), I(30), I(0)}); // cIDBase_initialize
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 0;
    if (t4 == 0)
    {
        c.call(0x2A9F30u, 0x1F5B48u, {I(id), I(30), I(1)}); // cIDBase_setPackedMessData
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        result = 0;
        goto done;
    }
    game = 0x7474A0u;
    c.put32((game + 0x10u), 1);
    c.put32((self + 0x24u), (-2));
    c.put32((self + 0x8u), 10);
    c.put8((self + 0x4u), 0u);
    c.put32((self + 0xCu), 1);
    c.put32((self + 0x20u), 0);
    c.put8((self + 0x5u), 0u);
    if ((c.u32((game + 0x588u)) & 0x8000000u) != 0u)
    {
        c.put32((self + 0x10u), 1);
    }
    else
    {
        c.put32((self + 0x10u), 0);
    }
    if ((c.s32(0x747A28u) & 0x4000000) != 0)
    {
        c.put32((self + 0x14u), 1);
    }
    else
    {
        c.put32((self + 0x14u), 0);
    }
    if ((c.s32(0x747A28u) & 0x2000000) != 0)
    {
        c.put32((self + 0x18u), 1);
    }
    else
    {
        c.put32((self + 0x18u), 0);
    }
    if ((c.s32(0x747A28u) & 0x1000000) != 0)
    {
        c.put32((self + 0x1Cu), 1);
    }
    else
    {
        c.put32((self + 0x1Cu), 0);
    }
    c.call(0x1F6A80u, 0x1F5C18u, {I(self)}); // SlotList_selectPrev
    c.put8(self, 0u);
    c.put8((self + 0x1u), 0u);
    c.put8((self + 0x2u), 0u);
    c.put8((self + 0x3u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f5c48.c

// JukeBox_Release
template <class Env>
bool f1F5C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    uint32_t block{};
    uint32_t p{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(0x7474B0u, 0);
    c.call(0x2D1768u, 0x1F5C84u, {I(0x5FEE00u), I(c.s32((self + 0x24u)))}, {2e+01f, 0.0f, (-1.0f)}); // cSnd_BgmEventFade
    c.call(0x2AA078u, 0x1F5C8Cu, {I((self + 0x30u))}); // cIDBase_release
    mgr = c.u32(0x3C2388u);
    c.put32((mgr + 0xF4u), 0x0u);
    c.put32((mgr + 0xF0u), 0x0u);
    block = c.u32((self + 0x80u));
    if (block != 0x0u)
    {
        p = block;
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x1F5CB0u, {I(t1), I(block)}); // cHeap_free
    }
done:
    return c.leave();
}

// ---- src/cod/0013bcc0.c

// Entry_runHookAndDraw
template <class Env>
bool f1F5E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    int32_t delta{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.u8(self));
    delta = static_cast<int32_t>(c.s16((0x3BF0E0u + static_cast<uint32_t>(type) * 8u)));
    c.callAt(c.u32(((0x3BF0E0u + static_cast<uint32_t>(type) * 8u) + 0x4u)), 0x1F5EC8u, {I((self + static_cast<uint32_t>(delta)))});
    c.put16(0x5CAE40u, 10);
    c.call(0x2AAA40u, 0x1F5EDCu, {I((self + 0x30u))}); // cIDBase_move
    c.call(0x2AAC28u, 0x1F5EE4u, {I((self + 0x30u))}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001f5f70.c

// func_001F5F70
template <class Env>
bool f1F5F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    s = static_cast<uint32_t>(c.arg(0));
    c.callAt(c.u32(((0x3BF0F8u + c.u8((s + 0x1u)) * 8u) + 0x4u)), 0x1F5FACu, {I((s + static_cast<uint32_t>(static_cast<int32_t>(c.s16((0x3BF0F8u + c.u8((s + 0x1u)) * 8u))))))});
    if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
    {
        c.put8((s + 0x2u), 0u);
        c.put8((s + 0x1u), 2u);
        c.put8((s + 0x3u), 0u);
    }
    c.call(0x1F6680u, 0x1F5FD8u, {I(s)}); // func_001F6680
    c.call(0x1F6758u, 0x1F5FE0u, {I(s)}); // func_001F6758
    c.call(0x1F6A20u, 0x1F5FE8u, {I(s)}); // CustomID_toggleBit29
    t1 = sub(c.s32((s + 0x8u)), 1);
    c.put32((s + 0x8u), t1);
    if (t1 < 0)
    {
        if (static_cast<int32_t>(c.u8((s + 0x5u))) != 0)
        {
            if (c.s32((s + 0x24u)) != (-2))
            {
                c.put8((s + 0x5u), 0u);
                c.call(0x2D1610u, 0x1F6024u, {I(0x5FEE00u), I(c.s32((s + 0x24u))), I(0), I(0)}); // cSnd_BgmEventStart
            }
        }
        else
        {
            t3 = c.s32((s + 0x24u)) != (-2);
            if (t3 != 0)
            {
                c.call(0x2D1578u, 0x1F6044u, {I(0x5FEE00u), I(c.s32((s + 0x24u)))}); // cSnd_BgmEvIsPlaying
                t2 = static_cast<int32_t>(c.v0());
                t3 = t2 == 0;
            }
            if ((t3 != 0))
            {
                c.call(0x2D1610u, 0x1F6060u, {I(0x5FEE00u), I(c.s32((s + 0x24u))), I(0), I(0)}); // cSnd_BgmEventStart
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/JukeBox.cpp

// MenuInput_stepPageKeys
template <class Env>
bool f1F60D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u64(0x747650u) & UINT64_C(0x8000000)) != 0)
    {
        c.call(0x1F6A80u, 0x1F6190u, {I(self)}); // PrevPage__7JukeBox
        c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
    }
    else
    {
        if ((c.u64(0x747650u) & UINT64_C(0x4000000)) != 0)
        {
            c.call(0x1F6AF8u, 0x1F6110u, {I(self)}); // NextPage__7JukeBox
            c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x2000000)) != 0)
            {
                c.put32((self + 0x20u), 0);
                {
                    c.put8((self + 0x1u), 1u);
                    c.put8((self + 0x2u), 0u);
                    c.put8((self + 0x3u), 0u);
                }
                c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x1000000)) != 0)
                {
                    {
                        c.put8((self + 0x1u), 2u);
                        c.put8((self + 0x2u), 0u);
                        c.put8((self + 0x3u), 0u);
                    }
                    c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
                }
                else
                {
                    if ((c.u64(0x747650u) & UINT64_C(0x1000000000)) != 0)
                    {
                        c.call(0x1F6A80u, 0x1F6190u, {I(self)}); // PrevPage__7JukeBox
                        c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
                    }
                    else
                    {
                        if ((c.u64(0x747650u) & UINT64_C(0x10000000000)) != 0)
                        {
                            c.call(0x1F6AF8u, 0x1F61D8u, {I(self)}); // NextPage__7JukeBox
                            c.call(0x2CB8A0u, 0x1F61FCu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
                        }
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// func_001F6208
template <class Env>
bool f1F6208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
    {
        if (c.s32((self + 0x24u)) != c.s32((c.u32((0x3BF0C0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)) + static_cast<uint32_t>(c.s32((self + 0x20u))) * 4u)))
        {
            if (c.s32((self + 0x24u)) == (-2))
            {
                c.call(0x2D1498u, 0x1F6284u, {I(0x5FEE00u)}, {2e+01f}); // BattleBgmAllPause__4cSndf
            }
            c.call(0x2D1768u, 0x1F62A4u, {I(0x5FEE00u), I(c.s32((self + 0x24u)))}, {2e+01f, 0.0f, (-1.0f)}); // BgmEventFade__4cSnd9eBgmReqNofff
            c.put8((self + 0x5u), 1u);
            c.put32((self + 0x8u), 10);
            c.put32((self + 0x24u), c.s32((c.u32((0x3BF0C0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)) + static_cast<uint32_t>(c.s32((self + 0x20u))) * 4u)));
        }
    }
    else
    {
        if ((c.u64(0x747650u) & UINT64_C(0x8000000)) != 0)
        {
            if (c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)) > 6)
            {
                if (c.s32((self + 0x20u)) >= 6)
                {
                    c.put32((self + 0x20u), sub(c.s32((self + 0x20u)), 6));
                }
                else
                {
                    c.put32((self + 0x20u), add(c.s32((self + 0x20u)), 6));
                    if (c.s32((self + 0x20u)) > (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)))
                    {
                        c.put32((self + 0x20u), (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)));
                    }
                }
            }
            c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x4000000)) != 0)
            {
                if (c.turn(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)) > 6, true))
                {
                    if (c.s32((self + 0x20u)) >= 6)
                    {
                        c.put32((self + 0x20u), sub(c.s32((self + 0x20u)), 6));
                    }
                    else
                    {
                        c.put32((self + 0x20u), add(c.s32((self + 0x20u)), 6));
                        if (c.s32((self + 0x20u)) > (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)))
                        {
                            c.put32((self + 0x20u), (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)));
                        }
                    }
                }
                c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x2000000)) != 0)
                {
                    c.put32((self + 0x20u), add(c.s32((self + 0x20u)), 1));
                    if (((c.s32((self + 0x20u)) == 6) || (c.s32((self + 0x20u)) == c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)))))
                    {
                        c.put32((self + 0x20u), sub(c.s32((self + 0x20u)), 1));
                        {
                            c.put8((self + 0x1u), 2u);
                            c.put8((self + 0x2u), 0u);
                            c.put8((self + 0x3u), 0u);
                        }
                    }
                    c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
                }
                else
                {
                    if ((c.u64(0x747650u) & UINT64_C(0x1000000)) != 0)
                    {
                        c.put32((self + 0x20u), sub(c.s32((self + 0x20u)), 1));
                        if (((c.s32((self + 0x20u)) == (-1)) || (c.s32((self + 0x20u)) == 5)))
                        {
                            c.put32((self + 0x20u), add(c.s32((self + 0x20u)), 1));
                            {
                                c.put8((self + 0x1u), 2u);
                                c.put8((self + 0x2u), 0u);
                                c.put8((self + 0x3u), 0u);
                            }
                        }
                        c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
                    }
                    else
                    {
                        if ((c.u64(0x747650u) & UINT64_C(0x1000000000)) != 0)
                        {
                            c.call(0x1F6A80u, 0x1F6440u, {I(self)}); // PrevPage__7JukeBox
                            if (c.s32((self + 0x20u)) > (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)))
                            {
                                c.put32((self + 0x20u), (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)));
                            }
                            c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
                        }
                        else
                        {
                            if ((c.u64(0x747650u) & UINT64_C(0x10000000000)) != 0)
                            {
                                c.call(0x1F6AF8u, 0x1F64B4u, {I(self)}); // NextPage__7JukeBox
                                if (c.s32((self + 0x20u)) > (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)))
                                {
                                    c.put32((self + 0x20u), (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)));
                                }
                                c.call(0x2CB8A0u, 0x1F6504u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // SeCall__4cSnd6eSeBlksssUii
                            }
                        }
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00137cb8.c

// MenuInput_stepPad
template <class Env>
bool f1F6520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t pad{};
    int64_t b{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    pad = 0x7474A0u;
    if ((c.s64((pad + 0x1A0u)) & INT64_C(805306368)) != 0)
    {
        c.put8((s0 + 0x1u), 0u);
        c.put8((s0 + 0x2u), 0u);
        c.put8(s0, 2u);
        c.put8((s0 + 0x3u), 0u);
        c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0), I16(352), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        goto done;
    }
    b = c.s64((pad + 0x1B0u));
    if ((b & INT64_C(33554432)) != 0)
    {
        c.put8((s0 + 0x1u), 1u);
        c.put32((s0 + 0x20u), 0);
        c.put8((s0 + 0x2u), 0u);
        c.put8((s0 + 0x3u), 0u);
        c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
    }
    else
    {
        if ((b & INT64_C(16777216)) != 0)
        {
            c.put32((s0 + 0x20u), 5);
            c.put8((s0 + 0x1u), 1u);
            c.put8((s0 + 0x2u), 0u);
            c.put8((s0 + 0x3u), 0u);
            c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            if ((b & INT64_C(68719476736)) != 0)
            {
                c.call(0x1F6A80u, 0x1F6604u, {I(s0)}); // SlotList_selectPrev
                c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
            else
            {
                if ((b & INT64_C(1099511627776)) != 0)
                {
                    c.call(0x1F6AF8u, 0x1F664Cu, {I(s0)}); // func_001F6AF8
                    c.call(0x2CB8A0u, 0x1F6670u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001f6680.c

// func_001F6680
template <class Env>
bool f1F6680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            flag = ((self + static_cast<uint32_t>(i) * 4u) + 0x10u);
            if (c.s32(flag) != 0)
            {
                c.call(0x2AA410u, 0x1F66CCu, {I((self + 0x30u)), I(i)}); // cIDBase_getIDWork
                t1 = static_cast<uint32_t>(c.v0());
                c.put32((t1 + 0x2Cu), c.s32((t1 + 0x2Cu)) & (-536870913));
            }
            else
            {
                c.call(0x2AA410u, 0x1F66E4u, {I((self + 0x30u)), I(i)}); // cIDBase_getIDWork
                t2 = static_cast<uint32_t>(c.v0());
                c.put32((t2 + 0x2Cu), c.s32((t2 + 0x2Cu)) | 0x20000000);
            }
            if (i == c.s32((self + 0xCu)))
            {
                c.call(0x2AA410u, 0x1F6708u, {I((self + 0x30u)), I((add(i, 4)))}); // cIDBase_getIDWork
                t3 = static_cast<uint32_t>(c.v0());
                c.put32((t3 + 0x2Cu), c.s32((t3 + 0x2Cu)) & (-536870913));
            }
            else
            {
                c.call(0x2AA410u, 0x1F671Cu, {I((self + 0x30u)), I((add(i, 4)))}); // cIDBase_getIDWork
                t4 = static_cast<uint32_t>(c.v0());
                c.put32((t4 + 0x2Cu), c.s32((t4 + 0x2Cu)) | 0x20000000);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ntb/src/JukeBox.cpp

// func_001F6758
template <class Env>
bool f1F6758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t isHide{};
    uint32_t self_3{};
    int32_t no_2{};
    uint32_t t2{};
    uint8_t isHide_2{};
    uint32_t t3{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t4{};
    uint8_t isHide_3{};
    uint32_t self_5{};
    int32_t no_4{};
    uint32_t t5{};
    uint8_t isHide_4{};
    uint32_t self_6{};
    int32_t no_5{};
    uint32_t t6{};
    uint8_t isHide_5{};
    uint32_t self_7{};
    int32_t no_6{};
    uint32_t t7{};
    uint8_t isHide_6{};
    uint32_t self_8{};
    uint32_t t8{};
    uint8_t isHide_7{};
    uint32_t self_9{};
    uint32_t t9{};
    uint8_t isHide_8{};
    uint32_t t10{};
    uint32_t self_10{};
    uint32_t t11{};
    uint8_t isHide_9{};
    uint32_t self_11{};
    uint32_t t12{};
    uint8_t isHide_10{};
    uint32_t t13{};
    uint32_t self_12{};
    uint32_t t14{};
    uint8_t isHide_11{};
    uint32_t self_13{};
    uint32_t t15{};
    uint8_t isHide_12{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 12)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (i < c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)))
            {
                self_2 = (self + 0x30u);
                no = (add(i, 16));
                {
                    c.call(0x2AA410u, 0x1F67C8u, {I(self_2), I(no)}); // getIDWork__7cIDBasei
                    t1 = static_cast<uint32_t>(c.v0());
                    isHide = static_cast<uint8_t>(1u ^ 1);
                    {
                        if (isHide != 0)
                        {
                            {
                                c.put32((t1 + 0x2Cu), c.u32((t1 + 0x2Cu)) | 0x20000000u);
                            }
                        }
                        else
                        {
                            {
                                c.put32((t1 + 0x2Cu), c.u32((t1 + 0x2Cu)) & 0xDFFFFFFFu);
                            }
                        }
                    }
                }
                self_3 = (self + 0x30u);
                no_2 = (add(i, 48));
                {
                    c.call(0x2AA410u, 0x1F67E8u, {I(self_3), I(no_2)}); // getIDWork__7cIDBasei
                    t2 = static_cast<uint32_t>(c.v0());
                    isHide_2 = static_cast<uint8_t>(1u ^ 1);
                    {
                        if (isHide_2 != 0)
                        {
                            {
                                c.put32((t2 + 0x2Cu), c.u32((t2 + 0x2Cu)) | 0x20000000u);
                            }
                        }
                        else
                        {
                            {
                                c.put32((t2 + 0x2Cu), c.u32((t2 + 0x2Cu)) & 0xDFFFFFFFu);
                            }
                        }
                    }
                }
                c.call(0x2AA410u, 0x1F6800u, {I((self + 0x30u)), I((add(i, 48)))}); // getIDWork__7cIDBasei
                t3 = static_cast<uint32_t>(c.v0());
                c.put16((t3 + 0x90u), static_cast<uint16_t>((add(c.s32((c.u32((0x3BF0C0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)) + static_cast<uint32_t>(i) * 4u)), 0x2000))));
            }
            else
            {
                self_4 = (self + 0x30u);
                no_3 = (add(i, 16));
                {
                    c.call(0x2AA410u, 0x1F6830u, {I(self_4), I(no_3)}); // getIDWork__7cIDBasei
                    t4 = static_cast<uint32_t>(c.v0());
                    isHide_3 = static_cast<uint8_t>(0u ^ 1);
                    {
                        if (isHide_3 != 0)
                        {
                            {
                                c.put32((t4 + 0x2Cu), c.u32((t4 + 0x2Cu)) | 0x20000000u);
                            }
                        }
                        else
                        {
                            {
                                c.put32((t4 + 0x2Cu), c.u32((t4 + 0x2Cu)) & 0xDFFFFFFFu);
                            }
                        }
                    }
                }
                self_5 = (self + 0x30u);
                no_4 = (add(i, 48));
                {
                    c.call(0x2AA410u, 0x1F684Cu, {I(self_5), I(no_4)}); // getIDWork__7cIDBasei
                    t5 = static_cast<uint32_t>(c.v0());
                    isHide_4 = static_cast<uint8_t>(0u ^ 1);
                    {
                        if (isHide_4 != 0)
                        {
                            {
                                c.put32((t5 + 0x2Cu), c.u32((t5 + 0x2Cu)) | 0x20000000u);
                            }
                        }
                        else
                        {
                            {
                                c.put32((t5 + 0x2Cu), c.u32((t5 + 0x2Cu)) & 0xDFFFFFFFu);
                            }
                        }
                    }
                }
            }
            if (((i == c.s32((self + 0x20u))) && (static_cast<int32_t>(c.u8((self + 0x1u))) == 1)))
            {
                self_6 = (self + 0x30u);
                no_5 = (add(i, 28));
                {
                    c.call(0x2AA410u, 0x1F687Cu, {I(self_6), I(no_5)}); // getIDWork__7cIDBasei
                    t6 = static_cast<uint32_t>(c.v0());
                    isHide_5 = static_cast<uint8_t>(1u ^ 1);
                    {
                        if (isHide_5 != 0)
                        {
                            {
                                c.put32((t6 + 0x2Cu), c.u32((t6 + 0x2Cu)) | 0x20000000u);
                            }
                        }
                        else
                        {
                            {
                                c.put32((t6 + 0x2Cu), c.u32((t6 + 0x2Cu)) & 0xDFFFFFFFu);
                            }
                        }
                    }
                }
            }
            else
            {
                self_7 = (self + 0x30u);
                no_6 = (add(i, 28));
                {
                    c.call(0x2AA410u, 0x1F6890u, {I(self_7), I(no_6)}); // getIDWork__7cIDBasei
                    t7 = static_cast<uint32_t>(c.v0());
                    isHide_6 = static_cast<uint8_t>(0u ^ 1);
                    {
                        if (isHide_6 != 0)
                        {
                            {
                                c.put32((t7 + 0x2Cu), c.u32((t7 + 0x2Cu)) | 0x20000000u);
                            }
                        }
                        else
                        {
                            {
                                c.put32((t7 + 0x2Cu), c.u32((t7 + 0x2Cu)) & 0xDFFFFFFFu);
                            }
                        }
                    }
                }
            }
        }
        i = add(i, 1);
    }
    if (static_cast<int32_t>(c.u8((self + 0x1u))) == 1)
    {
        if (c.s32((self + 0x20u)) < 6)
        {
            self_8 = (self + 0x30u);
            {
                c.call(0x2AA410u, 0x1F68D4u, {I(self_8), I(8)}); // getIDWork__7cIDBasei
                t8 = static_cast<uint32_t>(c.v0());
                isHide_7 = static_cast<uint8_t>(1u ^ 1);
                {
                    if (isHide_7 != 0)
                    {
                        {
                            c.put32((t8 + 0x2Cu), c.u32((t8 + 0x2Cu)) | 0x20000000u);
                        }
                    }
                    else
                    {
                        {
                            c.put32((t8 + 0x2Cu), c.u32((t8 + 0x2Cu)) & 0xDFFFFFFFu);
                        }
                    }
                }
            }
            self_9 = (self + 0x30u);
            {
                c.call(0x2AA410u, 0x1F68F8u, {I(self_9), I(9)}); // getIDWork__7cIDBasei
                t9 = static_cast<uint32_t>(c.v0());
                isHide_8 = static_cast<uint8_t>(0u ^ 1);
                {
                    if (isHide_8 != 0)
                    {
                        {
                            c.put32((t9 + 0x2Cu), c.u32((t9 + 0x2Cu)) | 0x20000000u);
                        }
                    }
                    else
                    {
                        {
                            c.put32((t9 + 0x2Cu), c.u32((t9 + 0x2Cu)) & 0xDFFFFFFFu);
                        }
                    }
                }
            }
            c.call(0x2AA410u, 0x1F6914u, {I((self + 0x30u)), I(8)}); // getIDWork__7cIDBasei
            t10 = static_cast<uint32_t>(c.v0());
            c.putF((t10 + 0x3Cu), (fadd((fmul(toFloat(c.s32((self + 0x20u))), 40.2f)), 153.0f)));
        }
        else
        {
            self_10 = (self + 0x30u);
            {
                c.call(0x2AA410u, 0x1F6948u, {I(self_10), I(8)}); // getIDWork__7cIDBasei
                t11 = static_cast<uint32_t>(c.v0());
                isHide_9 = static_cast<uint8_t>(0u ^ 1);
                {
                    if (isHide_9 != 0)
                    {
                        {
                            c.put32((t11 + 0x2Cu), c.u32((t11 + 0x2Cu)) | 0x20000000u);
                        }
                    }
                    else
                    {
                        {
                            c.put32((t11 + 0x2Cu), c.u32((t11 + 0x2Cu)) & 0xDFFFFFFFu);
                        }
                    }
                }
            }
            self_11 = (self + 0x30u);
            {
                c.call(0x2AA410u, 0x1F6968u, {I(self_11), I(9)}); // getIDWork__7cIDBasei
                t12 = static_cast<uint32_t>(c.v0());
                isHide_10 = static_cast<uint8_t>(1u ^ 1);
                {
                    if (isHide_10 != 0)
                    {
                        {
                            c.put32((t12 + 0x2Cu), c.u32((t12 + 0x2Cu)) | 0x20000000u);
                        }
                    }
                    else
                    {
                        {
                            c.put32((t12 + 0x2Cu), c.u32((t12 + 0x2Cu)) & 0xDFFFFFFFu);
                        }
                    }
                }
            }
            c.call(0x2AA410u, 0x1F6988u, {I((self + 0x30u)), I(9)}); // getIDWork__7cIDBasei
            t13 = static_cast<uint32_t>(c.v0());
            c.putF((t13 + 0x3Cu), (fadd((fmul(toFloat((sub(c.s32((self + 0x20u)), 6))), 40.2f)), 153.0f)));
        }
    }
    else
    {
        self_12 = (self + 0x30u);
        {
            c.call(0x2AA410u, 0x1F69C8u, {I(self_12), I(8)}); // getIDWork__7cIDBasei
            t14 = static_cast<uint32_t>(c.v0());
            isHide_11 = static_cast<uint8_t>(0u ^ 1);
            {
                if (isHide_11 != 0)
                {
                    {
                        c.put32((t14 + 0x2Cu), c.u32((t14 + 0x2Cu)) | 0x20000000u);
                    }
                }
                else
                {
                    {
                        c.put32((t14 + 0x2Cu), c.u32((t14 + 0x2Cu)) & 0xDFFFFFFFu);
                    }
                }
            }
        }
        self_13 = (self + 0x30u);
        {
            c.call(0x2AA410u, 0x1F69E4u, {I(self_13), I(9)}); // getIDWork__7cIDBasei
            t15 = static_cast<uint32_t>(c.v0());
            isHide_12 = static_cast<uint8_t>(0u ^ 1);
            {
                if (isHide_12 != 0)
                {
                    {
                        c.put32((t15 + 0x2Cu), c.u32((t15 + 0x2Cu)) | 0x20000000u);
                    }
                }
                else
                {
                    {
                        c.put32((t15 + 0x2Cu), c.u32((t15 + 0x2Cu)) & 0xDFFFFFFFu);
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00171a08.c

// CustomID_toggleBit29
template <class Env>
bool f1F6A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t t1{};
    uint32_t ent_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x1u))) == 2)
    {
        c.call(0x2AA410u, 0x1F6A40u, {I((self + 0x30u)), I(10)}); // cIDBase_getIDWork
        t1 = static_cast<uint32_t>(c.v0());
        ent = t1;
        c.put32((ent + 0x2Cu), c.s32((ent + 0x2Cu)) & (-536870913));
    }
    else
    {
        c.call(0x2AA410u, 0x1F6A60u, {I((self + 0x30u)), I(10)}); // cIDBase_getIDWork
        t2 = static_cast<uint32_t>(c.v0());
        ent_2 = t2;
        c.put32((ent_2 + 0x2Cu), c.s32((ent_2 + 0x2Cu)) | 0x20000000);
    }
done:
    return c.leave();
}

// ---- src/cod/00129ba0.c

// SlotList_selectPrev
template <class Env>
bool f1F6A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = (sub(c.s32((self + 0xCu)), 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u)) != 0x0u)
            {
                c.put32((self + 0xCu), i);
                goto done;
            }
        }
        i = sub(i, 1);
    }
    j = 3;
    once1 = 0u;
    for (;;)
    {
        if (!(j > c.s32((self + 0xCu)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x10u)) != 0x0u)
            {
                c.put32((self + 0xCu), j);
                goto done;
            }
        }
        j = sub(j, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001f6af8.c

// func_001F6AF8
template <class Env>
bool f1F6AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t i{};
    int32_t j{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    i = (add(c.s32((a0 + 0xCu)), 1));
    if (i < 4)
    {
        p = static_cast<uint32_t>((add((mul(i, 4)), (add(16, static_cast<int32_t>(a0))))));
        for (;;)
        {
            {
                if (c.s32(p) != 0)
                {
                    c.put32((a0 + 0xCu), i);
                    goto done;
                }
                i = add(i, 1);
                p = p + 4u;
            }
            if (!(i < 4)) break;
            c.loop();
        }
    }
    j = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(j < c.s32((a0 + 0xCu)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.s32(((a0 + static_cast<uint32_t>((mul(j, 4)))) + 0x10u)) != 0)
            {
                c.put32((a0 + 0xCu), j);
                goto done;
            }
        }
        j = add(j, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001f6b78.c

// func_001F6B78
template <class Env>
bool f1F6B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t on{};
    uint32_t v{};
    uint32_t v_2{};
    a0 = static_cast<int32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on != 0)
    {
        v = c.u32(0x747A80u);
        v = v | 0x4000000u;
        v = v | 0x2000000u;
        v = v | 0x40000000u;
        v = v | 0x80000000u;
        v = v | 0x200000u;
        v = v | 0x20000000u;
        v = v | 0x10000000u;
        v = v | 0x8000000u;
        c.put32(0x747A80u, v);
    }
    else
    {
        v_2 = c.u32(0x747A80u);
        v_2 = v_2 & 0xFBFFFFFFu;
        v_2 = v_2 & 0xFDFFFFFFu;
        v_2 = v_2 & 0xBFFFFFFFu;
        v_2 = v_2 & 0x7FFFFFFFu;
        v_2 = v_2 & 0xFFDFFFFFu;
        v_2 = v_2 & 0xDFFFFFFFu;
        v_2 = v_2 & 0xEFFFFFFFu;
        v_2 = v_2 & 0xF7FFFFFFu;
        c.put32(0x747A80u, v_2);
    }
done:
    return c.leave();
}

// ---- src/cod/001d0090.c

// func_001F6C40
template <class Env>
bool f1F6C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    int32_t on{};
    uint32_t v{};
    uint32_t w{};
    unused = static_cast<int32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    if (on != 0)
    {
        v = static_cast<uint32_t>(c.s32(0x747A78u));
        v = (v | 0x80000000u);
        v = (v | 0x40000000u);
        v = (v | 0x20000000u);
        v = (v | 0x10000000u);
        v = (v | 0x80000u);
        v = (v | 0x40000u);
        c.put32(0x747A78u, static_cast<int32_t>(v));
    }
    else
    {
        w = static_cast<uint32_t>(c.s32(0x747A78u));
        w = (w & 0x7FFFFFFFu);
        w = (w & 0xBFFFFFFFu);
        w = (w & 0xDFFFFFFFu);
        w = (w & 0xEFFFFFFFu);
        w = (w & 0xFFF7FFFFu);
        w = (w & 0xFFFBFFFFu);
        c.put32(0x747A78u, static_cast<int32_t>(w));
    }
done:
    return c.leave();
}

// ---- src/cod/001ee768.c

// ClearField00_1F6CE0
template <class Env>
bool f1F6CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(static_cast<uint32_t>(a0), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Clear_Fields_00_08_0C_0E_10_12_1F6CF8
template <class Env>
bool f1F6CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32((static_cast<uint32_t>(a0) + 0x8u), 0);
    c.put16((static_cast<uint32_t>(a0) + 0xCu), 0);
    c.put16((static_cast<uint32_t>(a0) + 0xEu), 0);
    c.put16((static_cast<uint32_t>(a0) + 0x10u), 0);
    c.put16((static_cast<uint32_t>(a0) + 0x12u), 0);
    c.put32(static_cast<uint32_t>(a0), 0);
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// CasinoWork_SetWarmUpRoom
template <class Env>
bool f1F6D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int16_t b{};
    int16_t c_{};
    float f{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int16_t>(c.arg(2));
    c_ = static_cast<int16_t>(c.arg(3));
    f = c.argF(0);
    c.put32((p + 0x4u), a);
    c.putF((p + 0x8u), f);
    c.put16((p + 0xCu), b);
    c.put16((p + 0xEu), c_);
    c.put32(p, c.s32(p) | 1);
done:
    return c.leave();
}

// ---- src/cod/casino/CasinoWork.c

// CasinoWork_ResetWarmUpRoom
template <class Env>
bool f1F6D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t obj{};
    int32_t i{};
    int32_t v{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1F6D58u, {}); // Getplayer
    t1 = static_cast<int32_t>(c.v0());
    obj = t1;
    v = c.s32((a0 + 0x4u));
    if (v >= static_cast<int32_t>(c.s16(static_cast<uint32_t>((add(obj, 1352))))))
    {
        c.put16(static_cast<uint32_t>((add(obj, 1354))), static_cast<int16_t>(c.u16(static_cast<uint32_t>((add(obj, 1352))))));
    }
    else
    {
        c.put16(static_cast<uint32_t>((add(obj, 1354))), static_cast<int16_t>(v));
    }
    c.call(0x1FAC98u, 0x1F6D98u, {I(0x569B70u), I(c.s32((a0 + 0x4u)))}); // cCoreSave_setVital
    c.call(0x2A9C58u, 0x1F6DA8u, {I(0x5CB000u)}, {c.f32((a0 + 0x8u))}); // cHeatSys_SetHeatGage
    c.call(0x1FA638u, 0x1F6DB4u, {I(0x569B70u), I16(c.s16((a0 + 0xCu)))}); // cCoreSave_setLevelPoint
    c.call(0x1FAB28u, 0x1F6DBCu, {I(0x569B70u)}); // cCoreSave_clearGodItem
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((a0 + 0xEu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FAB50u, 0x1F6DD8u, {I(0x569B70u), I8(1u)}); // cCoreSave_addGodItem
        }
        i = add(i, 1);
    }
    c.put32(a0, (c.s32(a0) & (-2)));
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_001F6E18
template <class Env>
bool f1F6E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x1F6CE0u, 0x1F6E3Cu, {I(0x568240u)}); // ClearField00_1F6CE0
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001F6E48
template <class Env>
bool f1F6E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1F6E18u, 0x1F6E5Cu, {I(1), I(0xFFFF)}); // func_001F6E18
done:
    return c.leave();
}

// ---- src/cod/001f6e68.c

// func_001F6E68
template <class Env>
bool f1F6E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t result{};
    c.call(0x3B4220u, 0x1F6E80u, {I(0x42C0E0u), I(2)}); // sceOpen
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x568280u, t1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001398d0.c

// Tramp_003B4AD8_1F6E98
template <class Env>
bool f1F6E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x3B4AD8u, 0x1F6EC0u, {I(c.s32(0x568280u)), I(a0), I(a1)}); // sceWrite
    result = a1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F6ED8
template <class Env>
bool f1F6ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cActionButtonUnit_setOk
template <class Env>
bool f1F6EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x35u))) != 1)
    {
        goto done;
    }
    t1 = c.u32(0x3BD6E8u);
    c.put32((t1 + 0xF30u), c.u32((t1 + 0xF30u)) | 0x10000000u);
done:
    return c.leave();
}

// ---- src/cod/cactionbuttonunit_setexit.c

// cActionButtonUnit_setExit
template <class Env>
bool f1F6F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x35u))) == 1)
    {
        t1 = c.u32(0x3BD6E8u);
        c.put32((t1 + 0xF30u), c.u32((t1 + 0xF30u)) | 0x20000000u);
    }
    c.call(0x1F7228u, 0x1F6F48u, {I(a0)}); // cActionButtonEnt_reset
done:
    return c.leave();
}

// ---- src/cod/000000.c

// ReturnOne_1F6FA0
template <class Env>
bool f1F6FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f6fa8.c

// func_001F6FA8
template <class Env>
bool f1F6FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int64_t f{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    f = (c.s64(0x747640u) & INT64_C(8242042241024));
    if ((((f & INT64_C(34359738368)) != 0) && (c.s32((p + 0x20u)) == 0)))
    {
        result = 1;
        goto done;
    }
    if ((((f & INT64_C(4294967296)) != 0) && (c.s32((p + 0x20u)) == 1)))
    {
        result = 1;
        goto done;
    }
    if ((((f & INT64_C(8589934592)) != 0) && (c.s32((p + 0x20u)) == 2)))
    {
        result = 1;
        c.loop();
        goto done;
    }
    if ((((f & INT64_C(17179869184)) != 0) && (c.s32((p + 0x20u)) == 3)))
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

// ---- src/cod/001f7050.c

// func_001F7050
template <class Env>
bool f1F7050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    arg = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((arg + 0x1Cu)))
    {
        case 0:;
        case 1:;
        case 2:;
        case 6:;
        case 8:;
        case 9:;
        case 10:;
        case 11:;
        case 14:;
        case 21:;
        case 23:;
        case 24:;
        case 25:;
        case 28:;
        case 29:;
        case 30:;
        case 31:;
        case 32:;
        case 34:;
        case 35:;
        case 36:;
        case 39:;
        case 40:;
        case 41:;
        case 42:;
        case 43:;
        case 44:;
        case 45:;
        case 46:;
        case 47:;
        c.call(0x2DB6B0u, 0x1F7088u, {}); // Getplayer
        t1 = static_cast<int32_t>(c.v0());
        c.call(0x12BAB8u, 0x1F7090u, {I(t1)}); // pl00_CkSubScreen
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        case 3:;
        case 4:;
        case 5:;
        case 7:;
        case 12:;
        case 13:;
        case 15:;
        case 16:;
        case 17:;
        case 18:;
        case 22:;
        case 26:;
        case 33:;
        case 38:;
        c.call(0x2DB6B0u, 0x1F70A0u, {}); // Getplayer
        t3 = static_cast<int32_t>(c.v0());
        c.call(0x12BF50u, 0x1F70A8u, {I(t3)}); // pl00_ckAtkActBtnEnable
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
        case 19:;
        case 20:;
        case 27:;
        case 37:;
        case 50:;
        result = 1;
        goto done;
        default:;
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f50a0.c

// AnimNode_stepPlayback
template <class Env>
bool f1F70C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    int16_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x36u))) == 1)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x2Cu), 31);
    if (static_cast<int32_t>(c.s16((self + 0x32u))) <= 0)
    {
        c.call(0x1F6FA0u, 0x1F710Cu, {I(self)}); // ReturnOne_1F6FA0
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            if (static_cast<int32_t>(c.u8((self + 0x35u))) == 1)
            {
                t2 = c.u32(0x3BD6E8u);
                c.put32((t2 + 0xF30u), c.u32((t2 + 0xF30u)) | 0x20000000u);
            }
            c.put8((self + 0x35u), 0u);
            result = 0;
            goto done;
        }
    }
    else
    {
        c.put16((self + 0x32u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((self + 0x32u))), 1))));
    }
    c.call(0x1451E0u, 0x1F7160u, {I((c.u32(0x3BD6E8u) + 0xEA0u))}); // GetNextAnimIndex_1451E0
    t3 = static_cast<int16_t>(c.v0());
    idx = static_cast<int32_t>(t3);
    if (idx >= 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x35u))) == 1)
        {
            t4 = c.u32(0x3BD6E8u);
            c.put32((t4 + 0xF30u), c.u32((t4 + 0xF30u)) | 0x20000000u);
        }
        c.put32((self + 0x2Cu), idx);
        c.put8((self + 0x36u), 1u);
        c.put16((self + 0x32u), 2);
        result = 1;
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x35u))))
    {
        case 0:;
        if (idx != (-2))
        {
            result = 1;
            goto done;
        }
        c.call(0x144FD8u, 0x1F71ECu, {I((c.u32(0x3BD6E8u) + 0xEA0u)), I(c.s32((self + 0x38u))), I(c.s32((self + 0x3Cu))), I(c.s32((self + 0x40u))), I(static_cast<int32_t>(c.u8((self + 0x34u)))), I(static_cast<int32_t>(c.u16((self + 0x30u))))}); // BlendSetup_load
        c.put8((self + 0x35u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x35u))), 1))));
        c.put16((self + 0x32u), 45);
        case 1:;
        c.put16((self + 0x30u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s16((c.u32(0x3BD6E8u) + 0x12C2u))), 1))));
        break;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013cf20.c

// cActionButtonEnt_reset
template <class Env>
bool f1F7228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7820u, 0x1F7248u, {I(0x568288u), I(self)}); // func_001F7820
    c.put32(self, c.u32(self) & 0xFFFFFFFEu);
    c.put32((self + 0xCu), 1);
    c.put32((self + 0x1Cu), 49);
    c.put32((self + 0x2Cu), 31);
    c.put32((self + 0x10u), 0);
    c.put32((self + 0x14u), 0);
    c.put32((self + 0x18u), 0);
    c.put32((self + 0x24u), 0);
    c.put32((self + 0x20u), 0);
    c.put32((self + 0x28u), 0x0u);
    c.put16((self + 0x30u), 0u);
    c.put8((self + 0x34u), 0u);
    c.put8((self + 0x35u), 0u);
    c.put16((self + 0x32u), 0);
    c.put8((self + 0x36u), 0u);
    c.put32((self + 0x38u), 0x0u);
    c.put32((self + 0x3Cu), 0x0u);
    c.put32((self + 0x40u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/001169d8.c

// cActionButton_resetEntries
template <class Env>
bool f1F72C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ent{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F77D0u, 0x1F72D4u, {I(self)}); // func_001F77D0
    ent = (self + 0x104u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(ent, c.u32(ent) & 0xFFFFFFFEu);
            c.put32((ent + 0xCu), 1);
            c.put32((ent + 0x10u), 0);
            c.put32((ent + 0x14u), 0);
            c.put32((ent + 0x18u), 0);
            c.put32((ent + 0x1Cu), 49);
            c.put32((ent + 0x24u), 0);
            c.put32((ent + 0x20u), 0);
            c.put32((ent + 0x28u), 0x0u);
            c.put32((ent + 0x2Cu), 31);
            c.put16((ent + 0x30u), 0u);
            c.put8((ent + 0x34u), 0u);
            c.put8((ent + 0x35u), 0u);
            c.put16((ent + 0x32u), 0);
            c.put8((ent + 0x36u), 0u);
            c.put32((ent + 0x38u), 0x0u);
            c.put32((ent + 0x3Cu), 0x0u);
            c.put32((ent + 0x40u), 0x0u);
            ent = ent + 68u;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- ntb/src/cOtTag.cpp

// func_001F7360
template <class Env>
bool f1F7360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t t3{};
    uint32_t pTag{};
    uint32_t pNext{};
    uint32_t pUnit{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    uint32_t pAt{};
    uint32_t flag{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 0xBu;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        c.call(0x1F75B0u, 0x1F73ACu, {I(self)}); // hide__13cActionButton
        c.call(0x1F75D0u, 0x1F73B4u, {I(self)}); // moveUnit__13cActionButton
        goto done;
    }
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A78u + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    if (t3 != 0)
    {
        goto done;
    }
    c.call(0x1F75B0u, 0x1F73DCu, {I(self)}); // hide__13cActionButton
    pTag = (self + 0xF4u);
    if (pTag != 0)
    {
        for (;;)
        {
            {
                if (c.s32((pTag + 0xCu)) == 1)
                {
                    pUnit = pTag;
                    t5 = static_cast<int32_t>(c.u32((pUnit + 0x1Cu))) != 49;
                    if (t5 != 0)
                    {
                        c.call(0x1F7050u, 0x1F7420u, {I(pUnit)}); // isActOk__17cActionButtonUnit
                        t4 = static_cast<int32_t>(c.v0());
                        t5 = t4 != 0;
                    }
                    if ((t5 != 0))
                    {
                        switch (static_cast<int32_t>(c.u32((pUnit + 0x24u))))
                        {
                            case 0:;
                            c.call(0x1F7680u, 0x1F746Cu, {I(self), I(pUnit)}); // show__13cActionButtonP17cActionButtonUnit
                            c.call(0x1F6FA8u, 0x1F7474u, {I(pUnit)}); // isPush__17cActionButtonUnit
                            t6 = static_cast<int32_t>(c.v0());
                            if (((t6 == 1) && (c.u32((pUnit + 0x10u)) != 0)))
                            {
                                c.callAt(c.u32((pUnit + 0x10u)), 0x1F7490u, {I(c.u32((pUnit + 0x14u)))});
                            }
                            break;
                            case 1:;
                            c.call(0x1F7680u, 0x1F74A4u, {I(self), I(pUnit)}); // show__13cActionButtonP17cActionButtonUnit
                            c.call(0x1F6FA8u, 0x1F74ACu, {I(pUnit)}); // isPush__17cActionButtonUnit
                            t7 = static_cast<int32_t>(c.v0());
                            if (((t7 == 1) && (c.u32((pUnit + 0x10u)) != 0)))
                            {
                                c.call(0x31B410u, 0x1F74C8u, {I(0x5E8140u), I(0x747618u)}); // stopKey__13classPAD_WORKP8KEY_INFO
                                c.put32(0x7474A8u, 0u);
                                c.call(0x2C38D8u, 0x1F74E4u, {I(c.u32(0x3C2F84u)), I(c.u32((pUnit + 0x10u))), I(c.u32((pUnit + 0x14u))), I((-1))}); // taskExec__9cScenarioRFPv_vPvi
                            }
                            break;
                            case 2:;
                            c.call(0x1F7680u, 0x1F74F8u, {I(self), I(pUnit)}); // show__13cActionButtonP17cActionButtonUnit
                            c.call(0x1F6FA8u, 0x1F7500u, {I(pUnit)}); // isPush__17cActionButtonUnit
                            t8 = static_cast<int32_t>(c.v0());
                            if (((t8 == 1) && (c.u32((pUnit + 0x10u)) != 0)))
                            {
                                c.call(0x31B410u, 0x1F751Cu, {I(0x5E8140u), I(0x747618u)}); // stopKey__13classPAD_WORKP8KEY_INFO
                                c.put32(0x7474A8u, 0u);
                                pAt = c.u32((pUnit + 0x14u));
                                flag = (pAt + 0x50u);
                                {
                                    t9 = (flag + (6u >> 5) * 4u);
                                    c.put32(t9, c.u32(t9) | (0x80000000u >> ((6u & 0x1Fu) & 31u)));
                                }
                                c.callAt(c.u32((pUnit + 0x10u)), 0x1F753Cu, {I(c.u32((pUnit + 0x14u)))});
                                if ((static_cast<int32_t>(c.u8((pAt + 0x3Bu))) & 128) != 0)
                                {
                                    c.call(0x2C29F8u, 0x1F7558u, {I(0x5FEA60u), I16(c.u16((pAt + 0x36u)))}); // SetDisable__13cSceAtManagerUs
                                }
                            }
                            break;
                            case 3:;
                            c.call(0x1F70C8u, 0x1F7568u, {I(pUnit)}); // moveReel__17cActionButtonUnit
                            break;
                        }
                        break;
                    }
                }
                pNext = c.u32((pTag + 0x4u));
                pTag = pNext;
            }
            if (!(pNext != 0)) break;
            c.loop();
        }
    }
    c.call(0x1F75D0u, 0x1F7580u, {I(self)}); // moveUnit__13cActionButton
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0
template <class Env>
bool f1F75B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rec{};
    rec = (c.u32(0x3BD6E8u) + 0x1380u);
    c.put8((rec + 0x94u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((rec + 0x94u))) & 254)));
done:
    return c.leave();
}

// ---- src/cod/0013df70.c

// cActionButton_updateEntries
template <class Env>
bool f1F75D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t e{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            e = ((self + i * 68u) + 0x104u);
            {
                t1 = static_cast<uint8_t>(static_cast<int32_t>((c.u32(e) & 0x201u) == 1u));
                goto end2;
            }
        end2:;
            if (static_cast<int32_t>(t1) == 1)
            {
                if (c.s32(((self + i * 68u) + 0x128u)) != 3)
                {
                    c.call(0x1F7228u, 0x1F7634u, {I(((self + i * 68u) + 0x104u))}); // cActionButtonEnt_reset
                }
                else
                {
                    c.call(0x1F6F58u, 0x1F7644u, {I(((self + i * 68u) + 0x104u))}); // TimedButton_tick
                }
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- edits/1F7680.c

// func_001F7680
template <class Env>
bool f1F7680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t ent{};
    uint32_t self{};
    uint32_t self_2{};
    float x{};
    float y{};
    uint32_t self_3{};
    float x_2{};
    float y_2{};
    uint32_t self_4{};
    float x_3{};
    float y_3{};
    uint32_t self_5{};
    float x_4{};
    float y_4{};
    uint32_t self_6{};
    float x_5{};
    float y_5{};
    uint32_t self_7{};
    float x_6{};
    float y_6{};
    uint32_t self_8{};
    float x_7{};
    float y_7{};
    int32_t t1{};
    unused = static_cast<uint32_t>(c.arg(0));
    ent = static_cast<uint32_t>(c.arg(1));
    self = (c.u32(0x3BD6E8u) + 0x1380u);
    {
        c.put8((self + 0x94u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x94u))) | 1));
    }
    switch (c.s32((ent + 0x20u)))
    {
        case 0:;
        default:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 1u);
        self_2 = (c.u32(0x3BD6E8u) + 0x1380u);
        x = 2e+02f;
        y = 3.3e+02f;
        {
            c.putF((self_2 + 0xA0u), x);
            c.putF((self_2 + 0xA4u), y);
        }
        break;
        case 1:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 0u);
        self_3 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_2 = 2e+02f;
        y_2 = 3.3e+02f;
        {
            c.putF((self_3 + 0xA0u), x_2);
            c.putF((self_3 + 0xA4u), y_2);
        }
        break;
        case 2:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 3u);
        self_4 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_3 = 2e+02f;
        y_3 = 3.3e+02f;
        {
            c.putF((self_4 + 0xA0u), x_3);
            c.putF((self_4 + 0xA4u), y_3);
        }
        break;
        case 3:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 2u);
        self_5 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_4 = 2e+02f;
        y_4 = 3.3e+02f;
        {
            c.putF((self_5 + 0xA0u), x_4);
            c.putF((self_5 + 0xA4u), y_4);
        }
        break;
        case 16:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 4u);
        self_6 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_5 = 2.3e+02f;
        y_5 = 2.9e+02f;
        {
            c.putF((self_6 + 0xA0u), x_5);
            c.putF((self_6 + 0xA4u), y_5);
        }
        break;
        case 17:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 5u);
        self_7 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_6 = 2.3e+02f;
        y_6 = 2.9e+02f;
        {
            c.putF((self_7 + 0xA0u), x_6);
            c.putF((self_7 + 0xA4u), y_6);
        }
        break;
        case 18:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 6u);
        self_8 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_7 = 2.3e+02f;
        y_7 = 2.9e+02f;
        {
            c.putF((self_8 + 0xA0u), x_7);
            c.putF((self_8 + 0xA4u), y_7);
        }
        break;
    }
    t1 = km_prompt_message(c, (add(c.s32((ent + 0x1Cu)), 0x3011)), ent);
    c.put32((c.u32(0x3BD6E8u) + 0x1464u), t1);
done:
    return c.leave();
}

// ---- src/cod/001f7798.c

// func_001F7798
template <class Env>
bool f1F7798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t i{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    p = (p + 0x104u);
    for (;;)
    {
        {
            if (((c.s32(p) & 513) ^ 1) != 0)
            {
                result = p;
                goto done;
            }
            i = i + 1u;
            if (i >= 8u)
            {
                break;
            }
            p = (p + 0x44u);
        }
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e6780.c

// func_001F77D0
template <class Env>
bool f1F77D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    pool = static_cast<uint32_t>(c.arg(0));
    p = (pool + 0xE4u);
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i > 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + 0x14u), p);
            c.put32((p + 0x1Cu), 0);
            p = p - 16u;
        }
        i = sub(i, 1);
    }
    q_ = (pool + 0x4u);
    c.put32((q_ + 0x4u), 0x0u);
    c.put32((q_ + 0xCu), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Swap_Field_4_In_Scaled_A1_Entry_1F7800
template <class Env>
bool f1F7800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a1 = (add((shl(a1, 4)), 4));
    a0 = (add(a0, a1));
    v0 = c.s32((static_cast<uint32_t>(a0) + 0x4u));
    c.put32((static_cast<uint32_t>(a0) + 0x4u), a2);
    c.put32((static_cast<uint32_t>(a2) + 0x4u), v0);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_001F7820
template <class Env>
bool f1F7820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t target{};
    uint32_t p{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    base = static_cast<uint32_t>(c.arg(0));
    target = static_cast<uint32_t>(c.arg(1));
    p = (base + 0xF4u);
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            q_ = c.u32((p + 0x4u));
            if (q_ == target)
            {
                c.put32((p + 0x4u), c.u32((q_ + 0x4u)));
                c.put32((q_ + 0x4u), 0x0u);
                goto done;
            }
            p = q_;
        }
    }
done:
    return c.leave();
}

// ---- ours/1F7A30.c

// func_001F7A30
template <class Env>
bool f1F7A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t flag{};
    int32_t id{};
    uint32_t base{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    flag = static_cast<int32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id == 0xFFFF)
    {
        if (flag != 0)
        {
            base = 0x568288u;
            p = (base + 0x4u);
            i = 15;
            once0 = 0u;
            for (;;)
            {
                if (!(i != (-1))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.put32(p, 3);
                    c.put32((p + 0x8u), static_cast<int32_t>(0x42C2D8u));
                    p = p + (static_cast<uint32_t>(4) * 4u);
                }
                i = sub(i, 1);
            }
            q_ = (base + 0x104u);
            j = 7;
            once1 = 0u;
            for (;;)
            {
                if (!(j != (-1))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32(q_, 3);
                    c.put32((q_ + 0x8u), static_cast<int32_t>(0x42C2B0u));
                    c.call(0x1F7AE8u, 0x1F7ABCu, {I(q_)}); // Setup_1F7AE8
                    q_ = (q_ + 0x44u);
                }
                j = sub(j, 1);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// Setup_1F7AE8
template <class Env>
bool f1F7AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t p{};
    uint32_t mask{};
    a0 = static_cast<int32_t>(c.arg(0));
    p = static_cast<uint32_t>(a0);
    mask = 0xFFFFFFFEu;
    c.put32(p, static_cast<int32_t>((static_cast<uint32_t>(c.s32(p)) & mask)));
    c.put32((p + 0xCu), 1);
    c.put32((p + 0x1Cu), 49);
    c.put32((p + 0x2Cu), 31);
    c.put32((p + 0x10u), 0);
    c.put32((p + 0x14u), 0);
    c.put32((p + 0x18u), 0);
    c.put32((p + 0x24u), 0);
    c.put32((p + 0x20u), 0);
    c.put32((p + 0x28u), 0);
    c.put16((p + 0x30u), 0);
    c.put8((p + 0x34u), 0);
    c.put8((p + 0x35u), 0);
    c.put16((p + 0x32u), 0);
    c.put8((p + 0x36u), 0);
    c.put32((p + 0x38u), 0);
    c.put32((p + 0x3Cu), 0);
    c.put32((p + 0x40u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F7B50
template <class Env>
bool f1F7B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_1F7B58
template <class Env>
bool f1F7B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// InitVtableAndClearFlags_1F7B60
template <class Env>
bool f1F7B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = c.u32(a0);
    c.put32((a0 + 0x8u), 0x42C320u);
    c.put32(a0, (a1 & 0xFFFFF9FCu));
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOtTag__tf
template <class Env>
bool f1F7B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786188u) == 0)
    {
        c.call(0x1F7C88u, 0x1F7BACu, {}); // GetOrInit_460D40_1F7C88
        c.call(0x31EEA8u, 0x1F7BC4u, {I(0x786188u), I(0x42C300u), I(0x460D40u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786188u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f7bd8.c

// cActionButtonUnit__tf
template <class Env>
bool f1F7BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786198u) == 0)
    {
        if (c.s32(0x786188u) == 0)
        {
            c.call(0x1F7C88u, 0x1F7C18u, {}); // GetOrInit_460D40_1F7C88
            c.call(0x31EEA8u, 0x1F7C30u, {I(0x786188u), I(0x42C300u), I(0x460D40u)}); // SetField_0_4_8_31EEA8
        }
        c.call(0x31EEA8u, 0x1F7C44u, {I(0x786198u), I(0x42C308u), I(0x786188u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786198u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// InitVtablePtrAndClearFlags_1F7C60
template <class Env>
bool f1F7C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = c.u32(a0);
    c.put32((a0 + 0x8u), 0x42C320u);
    c.put32(a0, (a1 & 0xFFFFF9FCu));
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D40_1F7C88
template <class Env>
bool f1F7C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D40u) == 0)
    {
        c.call(0x31EEC8u, 0x1F7CB4u, {I(0x460D40u), I(0x42C348u)}); // func_0031EEC8
    }
    result = 0x460D40u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f7cc8.c

// Node_dtor
template <class Env>
bool f1F7CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x8u), 0x42C320u);
    c.put32(self, c.u32(self) & 0xFFFFF9FCu);
    if ((flags & 1) != 0)
    {
        c.call(0x1F7D18u, 0x1F7D08u, {I(self), I(12)}); // NoOp_1F7D18
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1F7D18
template <class Env>
bool f1F7D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001F7D20
template <class Env>
bool f1F7D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1F7A30u, 0x1F7D34u, {I(1), I(0xFFFF)}); // func_001F7A30
done:
    return c.leave();
}

// ---- src/cod/001f7df8.c

// capVu0Length
template <class Env>
bool f1F7DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float r{};
    int32_t t{};
    int32_t t1{};
    float t2{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    float q = c.q();
    a0 = static_cast<uint32_t>(c.arg(0));
    vf4 = c.quad(a0);
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1))));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    q = vsqrt(ctx, lane(vf4, 0));
    vf4 = blend<1>(vf4, PS2_VADD(vf0, _mm_set1_ps(q)));
    t1 = static_cast<int32_t>(laneBits(vf4));
    t = t1;
    t2 = bitsF(static_cast<uint32_t>(t));
    r = t2;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001f7e28.c

// capVu0LengthSq
template <class Env>
bool f1F7E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float r{};
    int32_t t{};
    int32_t t1{};
    float t2{};
    float result{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    vf4 = c.quad(a0);
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1))));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    t1 = static_cast<int32_t>(laneBits(vf4));
    t = t1;
    t2 = bitsF(static_cast<uint32_t>(t));
    r = t2;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001f7e48.c

// capVu0LengthAB
template <class Env>
bool f1F7E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float r{};
    int32_t t{};
    int32_t t1{};
    float t2{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    float q = c.q();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a0);
    vf5 = c.quad(a1);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1))));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    q = vsqrt(ctx, lane(vf4, 0));
    vf4 = blend<1>(vf4, PS2_VADD(vf0, _mm_set1_ps(q)));
    t1 = static_cast<int32_t>(laneBits(vf4));
    t = t1;
    t2 = bitsF(static_cast<uint32_t>(t));
    r = t2;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001f7e80.c

// capVu0MagnitudeXZ
template <class Env>
bool f1F7E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float r{};
    int32_t t{};
    int32_t t1{};
    float t2{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    float q = c.q();
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a0);
    vf5 = c.quad(a1);
    vf4 = blend<5>(vf4, PS2_VSUB(vf4, vf5));
    vf4 = blend<5>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    q = vsqrt(ctx, lane(vf4, 0));
    vf4 = blend<1>(vf4, PS2_VADD(vf0, _mm_set1_ps(q)));
    t1 = static_cast<int32_t>(laneBits(vf4));
    t = t1;
    t2 = bitsF(static_cast<uint32_t>(t));
    r = t2;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001f7eb0.c

// capVu0MagnitudeSqXZ
template <class Env>
bool f1F7EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float r{};
    int32_t t{};
    int32_t t1{};
    float t2{};
    float result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a0);
    vf5 = c.quad(a1);
    vf4 = blend<5>(vf4, PS2_VSUB(vf4, vf5));
    vf4 = blend<5>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    t1 = static_cast<int32_t>(laneBits(vf4));
    t = t1;
    t2 = bitsF(static_cast<uint32_t>(t));
    r = t2;
    result = r;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001f7ed8.c

// capVu0AddVectorXYZ
template <class Env>
bool f1F7ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a1);
    vf5 = c.quad(a2);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(a0, vf4);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001f8140.c

// capVu0Acos
template <class Env>
bool f1F8140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float x{};
    float s{};
    float t1{};
    float t2{};
    float result{};
    float t3{};
    x = c.argF(0);
    t2 = (fsub(1.0f, (fmul(x, x))));
    t1 = fsqrt(t2);
    s = t1;
    c.call(0x1F8180u, 0x1F8170u, {}, {s, x}); // capVu0Atan2
    t3 = c.f0();
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001f8350.c

// capVu0ApplyMatrixXYZ
template <class Env>
bool f1F8350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t mtx{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 acc = c.acc();
    dst = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    v = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(v);
    vf5 = c.quad(mtx);
    vf6 = c.quad((mtx + 0x10u));
    vf7 = c.quad((mtx + 0x20u));
    acc = PS2_VMUL(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 0, 0, 0)));
    acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1)));
    vf8 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2)));
    c.putQuad(dst, vf8);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.setVf(8, vf8);
    return c.leave();
}

// ---- src/cod/001f83e8.c

// cArea_HitCheck_1F83E8
template <class Env>
bool f1F83E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x1u))))
    {
        case 1:;
        c.call(0x1F8488u, 0x1F8418u, {I(self), I(pt)}); // cArea_HitCheckQuad
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case 2:;
        c.call(0x1F8550u, 0x1F8428u, {I(self), I(pt)}); // func_001F8550
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dbd50.c

// cArea_HitCheck
template <class Env>
bool f1F8438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    float scale{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    scale = c.argF(0);
    switch (static_cast<int32_t>(c.u8((self + 0x1u))))
    {
        case 1:;
        c.call(0x1F85D0u, 0x1F8468u, {I(self), I(pt)}, {scale}); // func_001F85D0
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case 2:;
        c.call(0x1F8810u, 0x1F8478u, {I(self), I(pt)}, {scale}); // func_001F8810
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f8488.c

// cArea_HitCheckQuad
template <class Env>
bool f1F8488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    float top{};
    int32_t result{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    top = (fadd(c.f32((self + 0x4u)), c.f32((self + 0x8u))));
    if (flt(c.f32((pt + 0x4u)), c.f32((self + 0x4u))))
    {
        result = 0;
        goto done;
    }
    if (flt(top, c.f32((pt + 0x4u))))
    {
        result = 0;
        goto done;
    }
    c.putF(sp, c.f32((self + 0x10u)));
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), c.f32((self + 0x14u)));
    c.putF((sp + 0x10u), c.f32((self + 0x18u)));
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), c.f32((self + 0x1Cu)));
    c.putF((sp + 0x20u), c.f32((self + 0x20u)));
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), c.f32((self + 0x24u)));
    c.putF((sp + 0x30u), c.f32((self + 0x28u)));
    c.putF((sp + 0x34u), 0.0f);
    c.putF((sp + 0x38u), c.f32((self + 0x2Cu)));
    c.call(0x1573C8u, 0x1F8538u, {I(pt), I(sp), I((sp + 0x10u)), I((sp + 0x20u)), I((sp + 0x30u))}); // func_001573C8
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f8550.c

// func_001F8550
template <class Env>
bool f1F8550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    float y{};
    float py{};
    float h{};
    float t{};
    float dx{};
    float dz{};
    float d{};
    int32_t r{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    y = c.f32((self + 0x4u));
    py = c.f32((pt + 0x4u));
    h = c.f32((self + 0x8u));
    t = (fadd(y, h));
    if (flt(py, y))
    {
        goto L1_zero;
    }
    r = 0;
    if (flt(t, py))
    {
        goto L2_ret;
    }
    dx = (fsub(c.f32(pt), c.f32((self + 0x10u))));
    dz = (fsub(c.f32((pt + 0x8u)), c.f32((self + 0x14u))));
    d = fsqrt((fadd((fmul(dx, dx)), (fmul(dz, dz)))));
    for (;;)
    {
        {
        }
        break;
    }
    r = 1;
    if (flt(d, c.f32((self + 0xCu))))
    {
        goto L2_ret;
    }
    L1_zero:;
    result = 0;
    goto done;
    L2_ret:;
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cArea.cpp

// func_001F85D0
template <class Env>
bool f1F85D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // b
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // c
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // d
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // center
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    float scale{};
    float low{};
    float high{};
    float middle{};
    uint8_t result{};
    float x0{};
    float z0{};
    float x1{};
    float z1{};
    float x2{};
    float z2{};
    float x3{};
    float z3{};
    float vx{};
    float vz{};
    float vx_2{};
    float vz_2{};
    float vx_3{};
    float vz_3{};
    float vx_4{};
    float vz_4{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    float s{};
    uint32_t t4{};
    float s_2{};
    __m128i g5{};
    uint32_t t6{};
    float vx_5{};
    float vz_5{};
    float vx_6{};
    float vz_6{};
    float vx_7{};
    float vz_7{};
    float vx_8{};
    float vz_8{};
    int32_t t7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    scale = c.argF(0);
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
    low = c.f32((self + 0x4u));
    high = c.f32((self + 0x8u));
    middle = (fadd((fmul(high, 0.5f)), low));
    high = fadd(high, low);
    low = (fadd((fmul((fsub(low, middle)), scale)), middle));
    high = (fadd((fmul((fsub(high, middle)), scale)), middle));
    if (flt(c.f32((pos + 0x4u)), low))
    {
        result = 0u;
        goto done;
    }
    if (flt(high, c.f32((pos + 0x4u))))
    {
        result = 0u;
        goto done;
    }
    x0 = c.f32((self + 0x10u));
    z0 = c.f32((self + 0x14u));
    x1 = c.f32((self + 0x18u));
    z1 = c.f32((self + 0x1Cu));
    x2 = c.f32((self + 0x20u));
    z2 = c.f32((self + 0x24u));
    x3 = c.f32((self + 0x28u));
    z3 = c.f32((self + 0x2Cu));
    vx = x0;
    vz = z0;
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), vz);
    }
    vx_2 = x1;
    vz_2 = z1;
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), vz_2);
    }
    vx_3 = x2;
    vz_3 = z2;
    {
        c.putF(o2, vx_3);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), vz_3);
    }
    vx_4 = x3;
    vz_4 = z3;
    {
        c.putF(o3, vx_4);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), vz_4);
    }
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o9, vf4);
        }
        {
            vf4 = c.quad(o9);
            vf5 = c.quad(o1);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o9, vf4);
            t1 = o9;
        }
        {
            vf4 = c.quad(t1);
            c.putQuad(o8, vf4);
        }
    }
    {
        {
            vf4 = c.quad(o8);
            c.putQuad(o10, vf4);
        }
        {
            vf4 = c.quad(o10);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o10, vf4);
            t2 = o10;
        }
        {
            vf4 = c.quad(t2);
            c.putQuad(o7, vf4);
        }
    }
    {
        {
            vf4 = c.quad(o7);
            c.putQuad(o11, vf4);
        }
        {
            vf4 = c.quad(o11);
            vf5 = c.quad(o3);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o11, vf4);
            t3 = o11;
        }
        {
            vf4 = c.quad(t3);
            c.putQuad(o6, vf4);
        }
    }
    {
        {
            vf4 = c.quad(o6);
            c.putQuad(o12, vf4);
        }
        s = (0.25f);
        {
            s_2 = s;
            {
                vf4 = c.quad(o12);
                g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g5));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o12, vf4);
            }
            t4 = o12;
        }
        {
            vf4 = c.quad(t4);
            c.putQuad(o5, vf4);
        }
    }
    {
        if (o4 != o5)
        {
            c.putF(o4, c.f32(o5));
            c.putF((o4 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t6 = o4;
    }
    vx_5 = (fadd((fmul((fsub(x0, c.f32(o4))), scale)), c.f32(o4)));
    vz_5 = (fadd((fmul((fsub(z0, c.f32((o4 + 0x8u)))), scale)), c.f32((o4 + 0x8u))));
    {
        c.putF(o0, vx_5);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), vz_5);
    }
    vx_6 = (fadd((fmul((fsub(x1, c.f32(o4))), scale)), c.f32(o4)));
    vz_6 = (fadd((fmul((fsub(z1, c.f32((o4 + 0x8u)))), scale)), c.f32((o4 + 0x8u))));
    {
        c.putF(o1, vx_6);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), vz_6);
    }
    vx_7 = (fadd((fmul((fsub(x2, c.f32(o4))), scale)), c.f32(o4)));
    vz_7 = (fadd((fmul((fsub(z2, c.f32((o4 + 0x8u)))), scale)), c.f32((o4 + 0x8u))));
    {
        c.putF(o2, vx_7);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), vz_7);
    }
    vx_8 = (fadd((fmul((fsub(x3, c.f32(o4))), scale)), c.f32(o4)));
    vz_8 = (fadd((fmul((fsub(z3, c.f32((o4 + 0x8u)))), scale)), c.f32((o4 + 0x8u))));
    {
        c.putF(o3, vx_8);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), vz_8);
    }
    c.call(0x1573C8u, 0x1F87F4u, {I(pos), I(o0), I(o1), I(o2), I(o3)}); // isInsideQuad__FRC4cVecN40
    t7 = static_cast<int32_t>(c.v0());
    result = static_cast<uint8_t>(t7 != 0);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f8810.c

// func_001F8810
template <class Env>
bool f1F8810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pt{};
    float scale{};
    float py{};
    float top{};
    float dx{};
    float dz{};
    float d{};
    int32_t result{};
    float t1{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pt = static_cast<uint32_t>(c.arg(1));
    scale = c.argF(0);
    py = (fmul(c.f32((pt + 0x4u)), scale));
    top = (fadd(c.f32((self + 0x4u)), c.f32((self + 0x8u))));
    if (flt(py, c.f32((self + 0x4u))))
    {
        result = 0;
        goto done;
    }
    if (flt(top, py))
    {
        result = 0;
        goto done;
    }
    dx = (fsub(c.f32(pt), (fmul(c.f32((self + 0x10u)), scale))));
    dz = (fsub(c.f32((pt + 0x8u)), (fmul(c.f32((self + 0x14u)), scale))));
    t2 = (fadd((fmul(dx, dx)), (fmul(dz, dz))));
    t1 = fsqrt(t2);
    d = t1;
    if (flt(d, c.f32((self + 0xCu))))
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

// ---- src/cod/00169258.c

// func_001F88A8
template <class Env>
bool f1F88A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t s{};
    uint8_t t{};
    float x{};
    float y{};
    float z{};
    float hx{};
    float hy{};
    float hx2{};
    o = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    t = static_cast<uint8_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    c.put8(o, 1u);
    c.put8((o + 0x1u), t);
    c.put16((o + 0x2u), 0);
    if (static_cast<int32_t>(t) == 1)
    {
        goto L1_one;
    }
    if (static_cast<int32_t>(t) == 2)
    {
        goto L2_two;
    }
    goto done;
    L1_one:;
    hx = (fmul(x, 0.5f));
    hy = (fmul(y, 0.5f));
    c.putF((o + 0x4u), c.f32((s + 0x4u)));
    c.putF((o + 0x8u), z);
    c.putF((o + 0xCu), hx);
    c.putF((o + 0x10u), (fsub(c.f32(s), hx)));
    c.putF((o + 0x14u), (fsub(c.f32((s + 0x8u)), hy)));
    c.putF((o + 0x18u), (fsub(c.f32(s), hx)));
    c.putF((o + 0x1Cu), (fadd(c.f32((s + 0x8u)), hy)));
    c.putF((o + 0x20u), (fadd(c.f32(s), hx)));
    c.putF((o + 0x24u), (fadd(c.f32((s + 0x8u)), hy)));
    c.putF((o + 0x28u), (fadd(c.f32(s), hx)));
    c.putF((o + 0x2Cu), (fsub(c.f32((s + 0x8u)), hy)));
    goto done;
    L2_two:;
    c.putF((o + 0x10u), c.f32(s));
    hx2 = (fmul(x, 0.5f));
    c.putF((o + 0x14u), c.f32((s + 0x8u)));
    c.putF((o + 0x4u), c.f32((s + 0x4u)));
    c.putF((o + 0x8u), z);
    c.putF((o + 0xCu), hx2);
    c.putF((o + 0x18u), 0.0f);
    c.putF((o + 0x1Cu), 0.0f);
    c.putF((o + 0x20u), 0.0f);
    c.putF((o + 0x24u), 0.0f);
    c.putF((o + 0x28u), 0.0f);
    c.putF((o + 0x2Cu), 0.0f);
done:
    return c.leave();
}

// ---- src/cod/00133330.c

// cArea_AreaGetCenterPos
template <class Env>
bool f1F89A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((self + 0x1u))) == 1)
    {
        goto L1_t1;
    }
    if (static_cast<int32_t>(c.u8((self + 0x1u))) == 2)
    {
        goto L2_t2;
    }
    goto done;
    L1_t1:;
    c.putF(out, (fmul((fadd((fadd((fadd(c.f32((self + 0x10u)), c.f32((self + 0x18u)))), c.f32((self + 0x20u)))), c.f32((self + 0x28u)))), 0.25f)));
    c.putF((out + 0x4u), c.f32((self + 0x4u)));
    c.putF((out + 0x8u), (fmul((fadd((fadd((fadd(c.f32((self + 0x14u)), c.f32((self + 0x1Cu)))), c.f32((self + 0x24u)))), c.f32((self + 0x2Cu)))), 0.25f)));
    goto done;
    L2_t2:;
    c.putF(out, c.f32((self + 0x10u)));
    c.putF((out + 0x4u), c.f32((self + 0x4u)));
    c.putF((out + 0x8u), c.f32((self + 0x14u)));
done:
    return c.leave();
}

// ---- src/cod/001ee768.c

// cBoundingBox
template <class Env>
bool f1F8A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t box{};
    uint32_t result{};
    box = static_cast<uint32_t>(c.arg(0));
    c.putF(box, 0.0f);
    c.putF((box + 0x4u), 0.0f);
    c.putF((box + 0x8u), 0.0f);
    c.putF((box + 0xCu), 0.0f);
    c.putF((box + 0x10u), 0.0f);
    c.putF((box + 0x14u), 0.0f);
    result = box;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cBoundingBox__dtor
template <class Env>
bool f1F8A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t box{};
    int32_t mode{};
    box = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    if ((mode & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1F8A78u, {}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// func_001F8A88
template <class Env>
bool f1F8A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    float a{};
    float b{};
    float c_{};
    float d{};
    float e{};
    float f{};
    float hb{};
    float hd{};
    float hf{};
    o = static_cast<uint32_t>(c.arg(0));
    a = c.argF(0);
    b = c.argF(1);
    c_ = c.argF(2);
    d = c.argF(3);
    e = c.argF(4);
    f = c.argF(5);
    hb = (fmul((fsub(b, a)), 0.5f));
    hd = (fmul((fsub(d, c_)), 0.5f));
    hf = (fmul((fsub(f, e)), 0.5f));
    c.putF(o, (fadd(hb, a)));
    c.putF((o + 0xCu), hb);
    c.putF((o + 0x4u), (fadd(hd, c_)));
    c.putF((o + 0x10u), hd);
    c.putF((o + 0x8u), (fadd(hf, e)));
    c.putF((o + 0x14u), hf);
done:
    return c.leave();
}

// ---- ntb/src/cArea.cpp

// func_001F8AD8
template <class Env>
bool f1F8AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // world
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // corner
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // v
    uint32_t self{};
    uint32_t mtx{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t src{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_2{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t self_3{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    uint32_t self_5{};
    float vx_6{};
    float vy_6{};
    float vz_6{};
    uint32_t self_6{};
    float vx_7{};
    float vy_7{};
    float vz_7{};
    uint32_t self_7{};
    float vx_8{};
    float vy_8{};
    float vz_8{};
    uint32_t self_8{};
    float vx_9{};
    float vy_9{};
    float vz_9{};
    uint32_t t3{};
    uint32_t top{};
    uint32_t t4{};
    uint32_t bottom{};
    uint32_t t5{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    vx = c.f32(self);
    vy = c.f32((self + 0x4u));
    vz = c.f32((self + 0x8u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.unset(o1, 0x10u);
    m = mtx;
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x1F8B50u, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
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
    c.unset(o3, 0x40u);
    src = mtx;
    {
        c.call(0x30A538u, 0x1F8B84u, {I(o3), I(src)}); // sceVu0CopyVector
        c.call(0x30A538u, 0x1F8B90u, {I((o3 + 0x10u)), I((src + 0x10u))}); // sceVu0CopyVector
        c.call(0x30A538u, 0x1F8B9Cu, {I((o3 + 0x20u)), I((src + 0x20u))}); // sceVu0CopyVector
    }
    c.putF((o3 + 0x30u), c.f32(o0));
    c.putF((o3 + 0x34u), c.f32((o0 + 0x4u)));
    c.putF((o3 + 0x38u), c.f32((o0 + 0x8u)));
    c.putF((o3 + 0x3Cu), 1.0f);
    c.unset(o4, 0x80u);
    vx_2 = fneg(c.f32((self + 0xCu)));
    vy_2 = c.f32((self + 0x10u));
    vz_2 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(o4, vx_2);
        c.putF((o4 + 0x4u), vy_2);
        c.putF((o4 + 0x8u), vz_2);
        c.putF((o4 + 0xCu), 1.0f);
    }
    self_2 = (o4 + 0x10u);
    vx_3 = c.f32((self + 0xCu));
    vy_3 = c.f32((self + 0x10u));
    vz_3 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(self_2, vx_3);
        c.putF((self_2 + 0x4u), vy_3);
        c.putF((self_2 + 0x8u), vz_3);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o4 + 0x20u);
    vx_4 = fneg(c.f32((self + 0xCu)));
    vy_4 = c.f32((self + 0x10u));
    vz_4 = c.f32((self + 0x14u));
    {
        c.putF(self_3, vx_4);
        c.putF((self_3 + 0x4u), vy_4);
        c.putF((self_3 + 0x8u), vz_4);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (o4 + 0x30u);
    vx_5 = c.f32((self + 0xCu));
    vy_5 = c.f32((self + 0x10u));
    vz_5 = c.f32((self + 0x14u));
    {
        c.putF(self_4, vx_5);
        c.putF((self_4 + 0x4u), vy_5);
        c.putF((self_4 + 0x8u), vz_5);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    self_5 = (o4 + 0x40u);
    vx_6 = fneg(c.f32((self + 0xCu)));
    vy_6 = fneg(c.f32((self + 0x10u)));
    vz_6 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(self_5, vx_6);
        c.putF((self_5 + 0x4u), vy_6);
        c.putF((self_5 + 0x8u), vz_6);
        c.putF((self_5 + 0xCu), 1.0f);
    }
    self_6 = (o4 + 0x50u);
    vx_7 = c.f32((self + 0xCu));
    vy_7 = fneg(c.f32((self + 0x10u)));
    vz_7 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(self_6, vx_7);
        c.putF((self_6 + 0x4u), vy_7);
        c.putF((self_6 + 0x8u), vz_7);
        c.putF((self_6 + 0xCu), 1.0f);
    }
    self_7 = (o4 + 0x60u);
    vx_8 = fneg(c.f32((self + 0xCu)));
    vy_8 = fneg(c.f32((self + 0x10u)));
    vz_8 = c.f32((self + 0x14u));
    {
        c.putF(self_7, vx_8);
        c.putF((self_7 + 0x4u), vy_8);
        c.putF((self_7 + 0x8u), vz_8);
        c.putF((self_7 + 0xCu), 1.0f);
    }
    self_8 = (o4 + 0x70u);
    vx_9 = c.f32((self + 0xCu));
    vy_9 = fneg(c.f32((self + 0x10u)));
    vz_9 = c.f32((self + 0x14u));
    {
        c.putF(self_8, vx_9);
        c.putF((self_8 + 0x4u), vy_9);
        c.putF((self_8 + 0x8u), vz_9);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    c.call(0x147548u, 0x1F8C9Cu, {I(o3), I((c.u32(0x5CAFF0u) + 0x80u)), I(o3)}); // MtxMultiply__FR7cMatrixRC7cMatrixT1
    c.unset(o5, 0x10u);
    c.call(0x2A38E8u, 0x1F8CACu, {I(o5), I(o3), I(o4)}); // ApplyMatrixClip__FPfPA3_CfPCf
    c.call(0x2A3930u, 0x1F8CB8u, {I(o5), I((o4 + 0x10u))}); // ApplyMatrixClipNext__FPfPCf
    c.call(0x2A3930u, 0x1F8CC4u, {I(o5), I((o4 + 0x30u))}); // ApplyMatrixClipNext__FPfPCf
    c.call(0x2A3930u, 0x1F8CD0u, {I(o5), I((o4 + 0x20u))}); // ApplyMatrixClipNext__FPfPCf
    t4 = static_cast<uint32_t>(c.v0());
    top = t4;
    c.call(0x2A3930u, 0x1F8CE0u, {I(o5), I((o4 + 0x40u))}); // ApplyMatrixClipNext__FPfPCf
    c.call(0x2A3930u, 0x1F8CECu, {I(o5), I((o4 + 0x50u))}); // ApplyMatrixClipNext__FPfPCf
    c.call(0x2A3930u, 0x1F8CF8u, {I(o5), I((o4 + 0x70u))}); // ApplyMatrixClipNext__FPfPCf
    c.call(0x2A3930u, 0x1F8D04u, {I(o5), I((o4 + 0x60u))}); // ApplyMatrixClipNext__FPfPCf
    t5 = static_cast<uint32_t>(c.v0());
    bottom = t5;
    if (((((((((top & 0x208208u) == 0x208208u) && ((bottom & 0x208208u) == 0x208208u)) || (((top & 0x104104u) == 0x104104u) && ((bottom & 0x104104u) == 0x104104u))) || (((top & 0x82082u) == 0x82082u) && ((bottom & 0x82082u) == 0x82082u))) || (((top & 0x41041u) == 0x41041u) && ((bottom & 0x41041u) == 0x41041u))) || (((top & 0x820820u) == 0x820820u) && ((bottom & 0x820820u) == 0x820820u))) || (((top & 0x410410u) == 0x410410u) && ((bottom & 0x410410u) == 0x410410u))))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00140c88.c

// HitBox_containsPoint
template <class Env>
bool f1F9070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t box{};
    uint32_t mtx{};
    uint32_t point{};
    float mx{};
    float my{};
    float mz{};
    uint32_t c_{};
    uint32_t w{};
    float hx{};
    float hy{};
    float hz{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    box = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    point = static_cast<uint32_t>(c.arg(2));
    mx = c.argF(0);
    my = c.argF(1);
    mz = c.argF(2);
    c_ = sp;
    w = (sp + 0x20u);
    c.putF(c_, c.f32(box));
    c.putF((c_ + 0x4u), c.f32((box + 0x4u)));
    c.putF((c_ + 0x8u), c.f32((box + 0x8u)));
    c.putF((c_ + 0xCu), 1.0f);
    vf4 = c.quad(sp);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x30A2B0u, 0x1F90E0u, {I(w), I(mtx), I(w)}); // sceVu0ApplyMatrix
    vf4 = c.quad(w);
    c.putQuad((sp + 0x10u), vf4);
    d = sp;
    s = (sp + 0x10u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    hy = (fadd(c.f32((box + 0x10u)), my));
    hx = (fadd(c.f32((box + 0xCu)), mx));
    hz = (fadd(c.f32((box + 0x14u)), mz));
    if (!fle(c.f32((point + 0x4u)), (fadd(c.f32((c_ + 0x4u)), hy))))
    {
        result = 0;
        goto done;
    }
    if (!fle((fsub(c.f32((c_ + 0x4u)), hy)), c.f32((point + 0x4u))))
    {
        result = 0;
        goto done;
    }
    if (!fle(c.f32(point), (fadd(c.f32(c_), hx))))
    {
        result = 0;
        goto done;
    }
    if (!fle((fsub(c.f32(c_), hx)), c.f32(point)))
    {
        result = 0;
        goto done;
    }
    if (!fle(c.f32((point + 0x8u)), (fadd(c.f32((c_ + 0x8u)), hz))))
    {
        result = 0;
        goto done;
    }
    if (fle((fsub(c.f32((c_ + 0x8u)), hz)), c.f32((point + 0x8u))))
    {
        result = 1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e5d0.c

// Box_growToContain
template <class Env>
bool f1F91D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t other{};
    float minX{};
    float maxX{};
    float minY{};
    float maxY{};
    float minZ{};
    float maxZ{};
    float t{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    other = static_cast<uint32_t>(c.arg(1));
    t = (fsub(c.f32(self), c.f32((self + 0xCu))));
    minX = (fsub(c.f32(other), c.f32((other + 0xCu))));
    if (flt(t, minX))
    {
        minX = t;
    }
    t = (fadd(c.f32(self), c.f32((self + 0xCu))));
    maxX = (fadd(c.f32(other), c.f32((other + 0xCu))));
    if (flt(maxX, t))
    {
        maxX = t;
    }
    t = (fsub(c.f32((self + 0x4u)), c.f32((self + 0x10u))));
    minY = (fsub(c.f32((other + 0x4u)), c.f32((other + 0x10u))));
    if (flt(t, minY))
    {
        minY = t;
    }
    t = (fadd(c.f32((self + 0x4u)), c.f32((self + 0x10u))));
    maxY = (fadd(c.f32((other + 0x4u)), c.f32((other + 0x10u))));
    if (flt(maxY, t))
    {
        maxY = t;
    }
    t = (fsub(c.f32((self + 0x8u)), c.f32((self + 0x14u))));
    minZ = (fsub(c.f32((other + 0x8u)), c.f32((other + 0x14u))));
    if (flt(t, minZ))
    {
        minZ = t;
    }
    t = (fadd(c.f32((self + 0x8u)), c.f32((self + 0x14u))));
    maxZ = (fadd(c.f32((other + 0x8u)), c.f32((other + 0x14u))));
    if (flt(maxZ, t))
    {
        maxZ = t;
    }
    c.call(0x1F8A88u, 0x1F92A8u, {I(self)}, {minX, maxX, minY, maxY, minZ, maxZ}); // func_001F8A88
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cArea.cpp

// func_001F92C0
template <class Env>
bool f1F92C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x280u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // world
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // corner
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xF0u; // quad
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // hit
    [[maybe_unused]] const uint32_t o9 = sp + 0x20u; // normal
    [[maybe_unused]] const uint32_t o10 = sp + 0x130u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x150u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o15 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x170u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o18 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o20 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t mtx{};
    uint32_t pLine{};
    int32_t num{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t src{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t self_2{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t self_3{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    uint32_t self_5{};
    float vx_6{};
    float vy_6{};
    float vz_6{};
    uint32_t self_6{};
    float vx_7{};
    float vy_7{};
    float vz_7{};
    uint32_t self_7{};
    float vx_8{};
    float vy_8{};
    float vz_8{};
    uint32_t self_8{};
    float vx_9{};
    float vy_9{};
    float vz_9{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t j{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t self_9{};
    uint32_t o_2{};
    uint32_t t8{};
    uint32_t o_3{};
    float length{};
    float t9{};
    float rate{};
    uint32_t self_10{};
    uint32_t o_4{};
    float length_2{};
    float t10{};
    float rate_2{};
    float vx_10{};
    float vy_10{};
    float vz_10{};
    float length_3{};
    float t11{};
    float rate_3{};
    int32_t j_2{};
    [[maybe_unused]] uint32_t once4{};
    int32_t t12{};
    uint32_t self_11{};
    uint32_t o_5{};
    float t13{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    pLine = static_cast<uint32_t>(c.arg(2));
    num = static_cast<int32_t>(c.arg(3));
    vx = c.f32(self);
    vy = c.f32((self + 0x4u));
    vz = c.f32((self + 0x8u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), vy);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.unset(o1, 0x10u);
    m = mtx;
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        m_2 = m;
        {
            c.call(0x30A2B0u, 0x1F9348u, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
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
    c.unset(o3, 0x40u);
    src = mtx;
    {
        c.call(0x30A538u, 0x1F937Cu, {I(o3), I(src)}); // sceVu0CopyVector
        c.call(0x30A538u, 0x1F938Cu, {I((o3 + 0x10u)), I((src + 0x10u))}); // sceVu0CopyVector
        c.call(0x30A538u, 0x1F939Cu, {I((o3 + 0x20u)), I((src + 0x20u))}); // sceVu0CopyVector
    }
    c.call(0x30A538u, 0x1F93A8u, {I((o3 + 0x30u)), I(o0)}); // sceVu0CopyVector
    c.unset(o4, 0x80u);
    vx_2 = fneg(c.f32((self + 0xCu)));
    vy_2 = c.f32((self + 0x10u));
    vz_2 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(o4, vx_2);
        c.putF((o4 + 0x4u), vy_2);
        c.putF((o4 + 0x8u), vz_2);
        c.putF((o4 + 0xCu), 1.0f);
    }
    self_2 = (o4 + 0x10u);
    vx_3 = c.f32((self + 0xCu));
    vy_3 = c.f32((self + 0x10u));
    vz_3 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(self_2, vx_3);
        c.putF((self_2 + 0x4u), vy_3);
        c.putF((self_2 + 0x8u), vz_3);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o4 + 0x20u);
    vx_4 = fneg(c.f32((self + 0xCu)));
    vy_4 = c.f32((self + 0x10u));
    vz_4 = c.f32((self + 0x14u));
    {
        c.putF(self_3, vx_4);
        c.putF((self_3 + 0x4u), vy_4);
        c.putF((self_3 + 0x8u), vz_4);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (o4 + 0x30u);
    vx_5 = c.f32((self + 0xCu));
    vy_5 = c.f32((self + 0x10u));
    vz_5 = c.f32((self + 0x14u));
    {
        c.putF(self_4, vx_5);
        c.putF((self_4 + 0x4u), vy_5);
        c.putF((self_4 + 0x8u), vz_5);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    self_5 = (o4 + 0x40u);
    vx_6 = fneg(c.f32((self + 0xCu)));
    vy_6 = fneg(c.f32((self + 0x10u)));
    vz_6 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(self_5, vx_6);
        c.putF((self_5 + 0x4u), vy_6);
        c.putF((self_5 + 0x8u), vz_6);
        c.putF((self_5 + 0xCu), 1.0f);
    }
    self_6 = (o4 + 0x50u);
    vx_7 = c.f32((self + 0xCu));
    vy_7 = fneg(c.f32((self + 0x10u)));
    vz_7 = fneg(c.f32((self + 0x14u)));
    {
        c.putF(self_6, vx_7);
        c.putF((self_6 + 0x4u), vy_7);
        c.putF((self_6 + 0x8u), vz_7);
        c.putF((self_6 + 0xCu), 1.0f);
    }
    self_7 = (o4 + 0x60u);
    vx_8 = fneg(c.f32((self + 0xCu)));
    vy_8 = fneg(c.f32((self + 0x10u)));
    vz_8 = c.f32((self + 0x14u));
    {
        c.putF(self_7, vx_8);
        c.putF((self_7 + 0x4u), vy_8);
        c.putF((self_7 + 0x8u), vz_8);
        c.putF((self_7 + 0xCu), 1.0f);
    }
    self_8 = (o4 + 0x70u);
    vx_9 = c.f32((self + 0xCu));
    vy_9 = fneg(c.f32((self + 0x10u)));
    vz_9 = c.f32((self + 0x14u));
    {
        c.putF(self_8, vx_9);
        c.putF((self_8 + 0x4u), vy_9);
        c.putF((self_8 + 0x8u), vz_9);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t4 = (o4 + i * 16u);
            c.unset(o5, 0x10u);
            v = (o4 + i * 16u);
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o6, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x1F94B0u, {I(o6), I(o3), I(o6)}); // sceVu0ApplyMatrix
                    t3 = o6;
                }
                {
                    vf4 = c.quad(t3);
                    c.putQuad(o5, vf4);
                }
            }
            {
                if (t4 != o5)
                {
                    c.putF(t4, c.f32(o5));
                    c.putF((t4 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((t4 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t5 = t4;
            }
        }
        i = i + 1u;
    }
    c.unset(o7, 0x40u);
    t6 = o7;
    t7 = 3;
    for (;;)
    {
        {
            c.putQuad(t6, vf0);
        }
        t6 += 16u;
        if (--t7 == -1) break;
        c.loop();
    }
    {
        c.putQuad(o8, vf0);
    }
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < 6)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            j = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(j < 4)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    self_9 = (o7 + static_cast<uint32_t>(j) * 16u);
                    o_2 = (o4 + static_cast<uint32_t>(c.s32(((0x42C380u + static_cast<uint32_t>(i_2) * 16u) + static_cast<uint32_t>(j) * 4u))) * 16u);
                    {
                        if (self_9 != o_2)
                        {
                            c.putF(self_9, c.f32(o_2));
                            c.putF((self_9 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((self_9 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t8 = self_9;
                    }
                }
                j = add(j, 1);
            }
            c.unset(o9, 0x10u);
            c.unset(o10, 0x10u);
            c.unset(o11, 0x10u);
            o_3 = (o7 + 0x10u);
            {
                {
                    c.putQuad(o13, vf0);
                }
                vf4 = c.quad(o7);
                vf5 = c.quad(o_3);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o13, vf4);
                {
                    vf4 = c.quad(o13);
                    c.putQuad(o12, vf4);
                }
            }
            {
                {
                    c.putQuad(o14, vf0);
                }
                c.call(0x101E28u, 0x1F95ACu, {I(o12)}); // magnitude__C4cVec
                t9 = c.f0();
                length = t9;
                if (flt(0.0f, length))
                {
                    rate = (fdiv(1.0f, length));
                    c.putF(o14, (fmul(c.f32(o12), rate)));
                    c.putF((o14 + 0x4u), (fmul(c.f32((o12 + 0x4u)), rate)));
                    c.putF((o14 + 0x8u), (fmul(c.f32((o12 + 0x8u)), rate)));
                    c.putF((o14 + 0xCu), c.f32((o12 + 0xCu)));
                }
                {
                    vf4 = c.quad(o14);
                    c.putQuad(o11, vf4);
                }
            }
            c.unset(o15, 0x10u);
            self_10 = (o7 + 0x20u);
            o_4 = (o7 + 0x10u);
            {
                {
                    c.putQuad(o17, vf0);
                }
                vf4 = c.quad(self_10);
                vf5 = c.quad(o_4);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o17, vf4);
                {
                    vf4 = c.quad(o17);
                    c.putQuad(o16, vf4);
                }
            }
            {
                {
                    c.putQuad(o18, vf0);
                }
                c.call(0x101E28u, 0x1F962Cu, {I(o16)}); // magnitude__C4cVec
                t10 = c.f0();
                length_2 = t10;
                if (flt(0.0f, length_2))
                {
                    rate_2 = (fdiv(1.0f, length_2));
                    c.putF(o18, (fmul(c.f32(o16), rate_2)));
                    c.putF((o18 + 0x4u), (fmul(c.f32((o16 + 0x4u)), rate_2)));
                    c.putF((o18 + 0x8u), (fmul(c.f32((o16 + 0x8u)), rate_2)));
                    c.putF((o18 + 0xCu), c.f32((o16 + 0xCu)));
                }
                {
                    vf4 = c.quad(o18);
                    c.putQuad(o15, vf4);
                }
            }
            {
                vx_10 = (fsub((fmul(c.f32((o11 + 0x4u)), c.f32((o15 + 0x8u)))), (fmul(c.f32((o11 + 0x8u)), c.f32((o15 + 0x4u))))));
                vy_10 = (fsub((fmul(c.f32((o11 + 0x8u)), c.f32(o15))), (fmul(c.f32(o11), c.f32((o15 + 0x8u))))));
                vz_10 = (fsub((fmul(c.f32(o11), c.f32((o15 + 0x4u)))), (fmul(c.f32((o11 + 0x4u)), c.f32(o15)))));
                {
                    c.putF(o10, vx_10);
                    c.putF((o10 + 0x4u), vy_10);
                    c.putF((o10 + 0x8u), vz_10);
                    c.putF((o10 + 0xCu), 1.0f);
                }
            }
            {
                {
                    c.putQuad(o19, vf0);
                }
                c.call(0x101E28u, 0x1F96D8u, {I(o10)}); // magnitude__C4cVec
                t11 = c.f0();
                length_3 = t11;
                if (flt(0.0f, length_3))
                {
                    rate_3 = (fdiv(1.0f, length_3));
                    c.putF(o19, (fmul(c.f32(o10), rate_3)));
                    c.putF((o19 + 0x4u), (fmul(c.f32((o10 + 0x4u)), rate_3)));
                    c.putF((o19 + 0x8u), (fmul(c.f32((o10 + 0x8u)), rate_3)));
                    c.putF((o19 + 0xCu), c.f32((o10 + 0xCu)));
                }
                {
                    vf4 = c.quad(o19);
                    c.putQuad(o9, vf4);
                }
            }
            j_2 = 0;
            once4 = 0u;
            for (;;)
            {
                if (!(j_2 < num)) break;
                if (once4 != 0u) c.loop();
                once4 = 1u;
                {
                    c.call(0x1365B8u, 0x1F9760u, {I((pLine + static_cast<uint32_t>((mul(j_2, 2))) * 16u)), I((pLine + static_cast<uint32_t>((add((mul(j_2, 2)), 1))) * 16u)), I(o7), I(o9), I(o8)}); // LineSquare__FRC4cVecT0PC4cVecT0P4cVec
                    t12 = static_cast<int32_t>(c.v0());
                    if (t12 != 0)
                    {
                        self_11 = (pLine + static_cast<uint32_t>((add((mul(j_2, 2)), 1))) * 16u);
                        o_5 = (pLine + static_cast<uint32_t>((mul(j_2, 2))) * 16u);
                        {
                            {
                                c.putQuad(o21, vf0);
                            }
                            vf4 = c.quad(self_11);
                            vf5 = c.quad(o_5);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o21, vf4);
                            {
                                vf4 = c.quad(o21);
                                c.putQuad(o20, vf4);
                            }
                        }
                        {
                            t13 = (fadd((fadd((fmul(c.f32(o20), c.f32(o9))), (fmul(c.f32((o20 + 0x4u)), c.f32((o9 + 0x4u)))))), (fmul(c.f32((o20 + 0x8u)), c.f32((o9 + 0x8u))))));
                        }
                        if (static_cast<uint8_t>(flt(t13, 0.0f)) != 0)
                        {
                            result = 1;
                            goto done;
                        }
                    }
                }
                j_2 = add(j_2, 1);
            }
        }
        i_2 = add(i_2, 1);
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012ead8.c

// cCoreSave_systemInit
template <class Env>
bool f1F9848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x1F9874u, {I(0x5686D0u), I(0), I(0x14A0u)}); // func_003A52F0
    c.put32(0x569B70u, 0x5686D0u);
    c.call(0x1FAFA8u, 0x1F9884u, {I(self)}); // cCoreSave_initItem
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x80u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(((c.u32(self) + i) + 0xB0u), (-1));
        }
        i = i + 1u;
    }
    c.call(0x1FC138u, 0x1F98B0u, {I(self)}); // cCoreSave_clearPaper
    c.call(0x1FA658u, 0x1F98BCu, {I(self), I(1)}); // cCoreSave_setGameDifficulty
done:
    return c.leave();
}

// ---- src/cod/ccoresave_gameinit.c

// cCoreSave_gameInit
template <class Env>
bool f1F98D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v1{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FAB28u, 0x1F98E4u, {I(self)}); // cCoreSave_clearGodItem
    c.call(0x1FA6F8u, 0x1F98F0u, {I(self), I(0)}); // cCoreSave_setGold
    c.call(0x1FA148u, 0x1F98FCu, {I(self), I(1)}); // cCoreSave_setGameLevel
    c.call(0x1FACB0u, 0x1F9904u, {I(self)}); // cCoreSave_updateVitalMax
    c.call(0x1FAC80u, 0x1F990Cu, {I(self)}); // cCoreSave_getVitalMax
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x1FAC98u, 0x1F9918u, {I(self), I(t1)}); // cCoreSave_setVital
    c.call(0x1FB980u, 0x1F9920u, {I(self)}); // cCoreSave_initCombos
    c.call(0x1FBDA0u, 0x1F992Cu, {I(self), I16(128)}); // cCoreSave_setCounter88
    c.call(0x1FBD00u, 0x1F9938u, {I(self), I8(4u)}); // cCoreSave_setStat8A
    c.call(0x1FAA68u, 0x1F9948u, {I(self), I(0u), I(0)}); // cCoreSave_setUpgradeLv
    c.call(0x1FAA68u, 0x1F9958u, {I(self), I(1u), I(0)}); // cCoreSave_setUpgradeLv
    c.call(0x1FAA68u, 0x1F9968u, {I(self), I(2u), I(0)}); // cCoreSave_setUpgradeLv
    c.call(0x1FAA68u, 0x1F9978u, {I(self), I(3u), I(0)}); // cCoreSave_setUpgradeLv
    c.call(0x1FA690u, 0x1F9984u, {I(self), I16(0u)}); // cCoreSave_setClearNum
    c.call(0x1FBDD0u, 0x1F998Cu, {I(self)}); // cCoreSave_clearKillEmNum
    c.call(0x1FBEB8u, 0x1F9994u, {I(self)}); // cCoreSave_clearKillNpcNum
    c.call(0x1FA820u, 0x1F999Cu, {I(self)}); // cCoreSave_initAddGold
    c.call(0x1FBF60u, 0x1F99A4u, {I(self)}); // cCoreSave_initContinueNum
    c.call(0x1FC090u, 0x1F99ACu, {I(self)}); // cCoreSave_clearClearStage
    c.call(0x1FC100u, 0x1F99B8u, {I(self), I8(0u)}); // cCoreSave_resetCostumeNo
    c.call(0x1F9FC0u, 0x1F99C0u, {I(self)}); // cCoreSave_clearBlock180
    c.call(0x1FC278u, 0x1F99C8u, {I(self)}); // cCoreSave_initReelSlots
    c.call(0x1FC320u, 0x1F99D0u, {I(self)}); // cCoreSave_clearEventFlags
    c.call(0x1FAE28u, 0x1F99DCu, {I(self), I8(2u)}); // cCoreSave_setReelItemNum
    c.call(0x1FC438u, 0x1F99E4u, {I(self)}); // cCoreSave_clearFightingRing
    c.call(0x1FC5E8u, 0x1F99ECu, {I(self)}); // cCoreSave_clearAllContinueNum
    c.call(0x1FC548u, 0x1F99F4u, {I(self)}); // cCoreSave_clearAllKillEmNum
    c.call(0x1FC5B8u, 0x1F99FCu, {I(self)}); // cCoreSave_clearAllKillNpcNum
    c.call(0x1FC618u, 0x1F9A04u, {I(self)}); // cCoreSave_clearAllStageTime
    c.call(0x1FA678u, 0x1F9A0Cu, {I(self)}); // cCoreSave_getGameDifficulty
    t2 = static_cast<int32_t>(c.v0());
    v1 = t2;
    switch (v1)
    {
        case 1:;
        default:;
        c.call(0x1F9AD0u, 0x1F9A44u, {I(self)}); // cCoreSave_setGameLevel1_1F9AD0
        break;
        case 0:;
        c.call(0x1F9A98u, 0x1F9A54u, {I(self)}); // cCoreSave_initEasyStart
        break;
        case 2:;
        c.call(0x1F9AF0u, 0x1F9A64u, {I(self)}); // cCoreSave_setGameLevel5_1F9AF0
        break;
    }
    c.call(0x1FAB50u, 0x1F9A70u, {I(self), I8(1u)}); // cCoreSave_addGodItem
    c.call(0x1FAB50u, 0x1F9A7Cu, {I(self), I8(1u)}); // cCoreSave_addGodItem
    c.call(0x1FAB50u, 0x1F9A88u, {I(self), I8(1u)}); // cCoreSave_addGodItem
done:
    return c.leave();
}

// ---- src/cod/001f9a98.c

// cCoreSave_initEasyStart
template <class Env>
bool f1F9A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FAE28u, 0x1F9AB0u, {I(self), I8(3u)}); // cCoreSave_setReelItemNum
    c.call(0x1FA148u, 0x1F9ABCu, {I(self), I(1)}); // cCoreSave_setGameLevel
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// cCoreSave_setGameLevel1_1F9AD0
template <class Env>
bool f1F9AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA148u, 0x1F9AE0u, {I(self), I(1)}); // cCoreSave_setGameLevel
done:
    return c.leave();
}

// cCoreSave_setGameLevel5_1F9AF0
template <class Env>
bool f1F9AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA148u, 0x1F9B00u, {I(self), I(5)}); // cCoreSave_setGameLevel
done:
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_stageInit
template <class Env>
bool f1F9B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FBDD0u, 0x1F9B24u, {I(self)}); // cCoreSave_clearKillEmNum
    c.call(0x1FBEB8u, 0x1F9B2Cu, {I(self)}); // cCoreSave_clearKillNpcNum
    c.call(0x1FBF60u, 0x1F9B34u, {I(self)}); // cCoreSave_initContinueNum
    c.call(0x1FAFA8u, 0x1F9B3Cu, {I(self)}); // cCoreSave_initItem
    c.call(0x2D9D48u, 0x1F9B4Cu, {I(0x61A990u), I(0)}); // func_002D9D48
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 32)
    {
        c.call(0x1FAC80u, 0x1F9B68u, {I(self)}); // cCoreSave_getVitalMax
        t1 = static_cast<int32_t>(c.v0());
        c.call(0x1FAC98u, 0x1F9B74u, {I(self), I(t1)}); // cCoreSave_setVital
    }
done:
    return c.leave();
}

// ---- src/cod/001793d0.c

// cCoreSave_snapshot
template <class Env>
bool f1F9B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t full{};
    uint32_t t1{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    full = static_cast<int32_t>(c.arg(1));
    c.call(0x1F9C88u, 0x1F9BA4u, {I(p)}); // cCoreSave_saveStageIds
    if (full != 0)
    {
        c.call(0x1F9ED0u, 0x1F9BB4u, {I(p)}); // cCoreSave_saveSpawn
        c.call(0x1F9C30u, 0x1F9BBCu, {I(p)}); // cCoreSave_saveWorldTime
        c.call(0x1F9C58u, 0x1F9BC4u, {I(p)}); // cCoreSave_addCounter08
        c.call(0x1F9DD0u, 0x1F9BCCu, {I(p)}); // cCoreSave_saveWorldActive
        c.call(0x1F9E28u, 0x1F9BD4u, {I(p)}); // cCoreSave_saveSoundOutMode
        c.call(0x1F9E90u, 0x1F9BDCu, {I(p)}); // cCoreSave_saveGlobalToggle
    }
    c.call(0x1FACB0u, 0x1F9BE4u, {I(p)}); // cCoreSave_updateVitalMax
    c.call(0x2DB6B0u, 0x1F9BECu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    if (static_cast<int32_t>(c.s16((t1 + 0x54Au))) > 0)
    {
        c.call(0x2DB6B0u, 0x1F9C00u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x1FAC98u, 0x1F9C0Cu, {I(p), I(static_cast<int32_t>(c.s16((t2 + 0x54Au))))}); // cCoreSave_setVital
    }
    else
    {
        c.call(0x1FAC98u, 0x1F9C1Cu, {I(p), I(1)}); // cCoreSave_setVital
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_saveWorldTime
template <class Env>
bool f1F9C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t d0{};
    int32_t d1{};
    self = static_cast<uint32_t>(c.arg(0));
    d0 = c.s32(0x61A990u);
    c.put32(c.u32(self), d0);
    d1 = c.s32(0x61A994u);
    c.put32((c.u32(self) + 0x4u), d1);
done:
    return c.leave();
}

// cCoreSave_addCounter08
template <class Env>
bool f1F9C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t c_{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    c_ = (c.u32((data + 0x8u)) + 1u);
    c.put32((data + 0x8u), c_);
    if (c_ >= 0x3E8u)
    {
        c.put32((c.u32(self) + 0x8u), 0x3E7u);
    }
done:
    return c.leave();
}

// cCoreSave_saveStageIds
template <class Env>
bool f1F9C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((c.u32(self) + 0xCu), c.u16(0x747A50u));
    c.put16((c.u32(self) + 0xEu), c.u16(0x747A56u));
done:
    return c.leave();
}

// ---- src/cod/001f9cb0.c

// cCoreSave_loadStageState
template <class Env>
bool f1F9CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    uint32_t pl{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t self_2{};
    int32_t hp{};
    uint32_t t6{};
    uint32_t self_3{};
    int32_t hp_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    if (flag == 0)
    {
        goto done;
    }
    c.put16(0x747A54u, c.u16((c.u32(self) + 0xCu)));
    c.put16(0x747A56u, c.u16((c.u32(self) + 0xEu)));
    c.call(0x1F9F50u, 0x1F9CECu, {I(self)}); // cCoreSave_loadSpawn
    c.call(0x2D9D40u, 0x1F9D04u, {I(0x61A990u), I(static_cast<uint32_t>(c.s32(c.u32(self))))}); // cWorldTime_setGlobalTime
    c.call(0x2D9D48u, 0x1F9D14u, {I(0x61A990u), I(c.s32((c.u32(self) + 0x4u)))}); // func_002D9D48
    c.call(0x2DB6B0u, 0x1F9D1Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    c.call(0x1FAC80u, 0x1F9D28u, {I(self)}); // cCoreSave_getVitalMax
    t2 = static_cast<int32_t>(c.v0());
    c.put16((pl + 0x548u), static_cast<int16_t>(t2));
    c.call(0x1FAC68u, 0x1F9D34u, {I(self)}); // cCoreSave_getVital
    t3 = static_cast<int32_t>(c.v0());
    if (t3 > 0)
    {
        c.call(0x2DB6B0u, 0x1F9D44u, {}); // Getplayer
        t4 = static_cast<uint32_t>(c.v0());
        c.call(0x1FAC68u, 0x1F9D50u, {I(self)}); // cCoreSave_getVital
        t5 = static_cast<int32_t>(c.v0());
        self_2 = t4;
        hp = t5;
        {
            if (hp >= static_cast<int32_t>(c.s16((self_2 + 0x548u))))
            {
                c.put16((self_2 + 0x54Au), c.s16((self_2 + 0x548u)));
            }
            else
            {
                c.put16((self_2 + 0x54Au), static_cast<int16_t>(hp));
            }
        }
    }
    else
    {
        c.call(0x2DB6B0u, 0x1F9D7Cu, {}); // Getplayer
        t6 = static_cast<uint32_t>(c.v0());
        self_3 = t6;
        hp_2 = 1;
        {
            if (hp_2 >= static_cast<int32_t>(c.s16((self_3 + 0x548u))))
            {
                c.put16((self_3 + 0x54Au), c.s16((self_3 + 0x548u)));
            }
            else
            {
                c.put16((self_3 + 0x54Au), static_cast<int16_t>(hp_2));
            }
        }
    }
    c.call(0x1F9E00u, 0x1F9DA8u, {I(self)}); // cCoreSave_loadWorldActive
    c.call(0x1F9E68u, 0x1F9DB0u, {I(self)}); // cCoreSave_loadSoundOutMode
    c.call(0x1F9EB0u, 0x1F9DB8u, {I(self)}); // cCoreSave_loadGlobalToggle
done:
    return c.leave();
}

// ---- src/cod/0015b0c0.c

// cCoreSave_saveWorldActive
template <class Env>
bool f1F9DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8(0x5E85F8u)) != 0)
    {
        c.put32((data + 0x174u), 1);
        goto done;
    }
    c.put32((data + 0x174u), 0);
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_loadWorldActive
template <class Env>
bool f1F9E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((c.u32(self) + 0x174u)) != 0)
    {
        c.put8(0x5E85F8u, 1u);
    }
    else
    {
        c.put8(0x5E85F8u, 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001f9e28.c

// cCoreSave_saveSoundOutMode
template <class Env>
bool f1F9E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        c.call(0x3756F0u, 0x1F9E4Cu, {}); // SdeSystemOutModeGet
        t1 = static_cast<int32_t>(c.v0());
        c.put32((c.u32(self) + 0x170u), t1);
    }
done:
    return c.leave();
}

// ---- src/cod/001f9e68.c

// cCoreSave_loadSoundOutMode
template <class Env>
bool f1F9E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        c.call(0x375700u, 0x1F9E84u, {I(c.s32((c.u32(self) + 0x170u)))}); // SdeSystemOutModeSet
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_saveGlobalToggle
template <class Env>
bool f1F9E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    c.put32((data + 0x178u), c.s32(0x747A0Cu));
done:
    return c.leave();
}

// cCoreSave_loadGlobalToggle
template <class Env>
bool f1F9EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0x0u)
    {
        c.put32(0x747A0Cu, c.s32((data + 0x178u)));
    }
done:
    return c.leave();
}

// ---- ntb/src/cCoreSave.cpp

// cCoreSave_saveSpawn
template <class Env>
bool f1F9ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pJump{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        pJump = 0x583EDCu;
        c.put16((c.u32(self) + 0x15Au), c.u16((pJump + 0x10u)));
        c.putF((c.u32(self) + 0x15Cu), c.f32(pJump));
        c.putF((c.u32(self) + 0x160u), c.f32((pJump + 0x4u)));
        c.putF((c.u32(self) + 0x164u), c.f32((pJump + 0x8u)));
        c.putF((c.u32(self) + 0x168u), c.f32((pJump + 0xCu)));
        c.put8((c.u32(self) + 0x158u), c.u8((pJump + 0x12u)));
        c.put8((c.u32(self) + 0x159u), c.u8((pJump + 0x13u)));
        c.put32((c.u32(self) + 0x16Cu), c.u32((pJump + 0x14u)));
    }
done:
    return c.leave();
}

// ---- src/cod/001f9f50.c

// cCoreSave_loadSpawn
template <class Env>
bool f1F9F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0x0u)
    {
        c.put16((sp + 0x10u), c.u16((data + 0x15Au)));
        c.putF(sp, c.f32((data + 0x15Cu)));
        c.putF((sp + 0x4u), c.f32((data + 0x160u)));
        c.putF((sp + 0x8u), c.f32((data + 0x164u)));
        c.putF((sp + 0xCu), c.f32((data + 0x168u)));
        c.put8((sp + 0x12u), c.u8((data + 0x158u)));
        c.put8((sp + 0x13u), c.u8((data + 0x159u)));
        c.put32((sp + 0x14u), c.s32((data + 0x16Cu)));
        c.call(0x2009B0u, 0x1F9FB0u, {I(0x583EC0u), I(sp)}); // SetField_1C_2009B0
    }
done:
    return c.leave();
}

// ---- src/cod/001f9e68.c

// cCoreSave_clearBlock180
template <class Env>
bool f1F9FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        c.call(0x3A52F0u, 0x1F9FE0u, {I((c.u32(self) + 0x180u)), I(0), I(48)}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- src/cod/001ee768.c

// cCoreSave_getBlock180
template <class Env>
bool f1F9FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>((data + 0x180u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_getGameLevel
template <class Env>
bool f1FA010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t r{};
    int32_t result{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        {
            if (static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))) < c.s32((0x3BF160u + static_cast<uint32_t>(i) * 4u)))
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    r = i;
    if (i >= 3)
    {
        r = 4;
    }
    result = (add(r, 1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fa080.c

// cCoreSave_getLevelProgress
template <class Env>
bool f1FA080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    int32_t hi{};
    int32_t lo{};
    int32_t num{};
    float den{};
    float result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = 0.0f;
        goto done;
    }
    c.call(0x1FA010u, 0x1FA0B0u, {I(self)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    level = t1;
    hi = c.s32((0x3BF160u + static_cast<uint32_t>((sub(level, 1))) * 4u));
    if ((sub(level, 1)) <= 0)
    {
        lo = 0;
    }
    else
    {
        lo = c.s32((0x3BF160u + static_cast<uint32_t>((sub(level, 2))) * 4u));
    }
    den = toFloat((sub(hi, lo)));
    num = (sub(static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))), lo));
    if (fle(den, 0.0f))
    {
        den = 1e+03f;
    }
    result = (fdiv(toFloat(num), den));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001fa148.c

// cCoreSave_setGameLevel
template <class Env>
bool f1FA148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    uint32_t data{};
    int32_t lvl{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    lvl = level;
    if (data != 0x0u)
    {
        level = 2;
        lvl = (sub(lvl, 1));
        if (lvl < 0)
        {
            lvl = 0;
        }
        if (lvl >= 5)
        {
            lvl = 4;
        }
        c.put16((data + 0x1Cu), static_cast<int16_t>(c.u16((0x3BF178u + static_cast<uint32_t>((mul(lvl, 2))) * 2u))));
        c.put8((c.u32(self) + 0x1Eu), static_cast<int8_t>(level));
    }
done:
    return c.leave();
}

// ---- src/cod/001fa1a0.c

// cCoreSave_dropLevelPoint
template <class Env>
bool f1FA1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t byte{};
    uint32_t global{};
    int64_t v{};
    int32_t level{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    c.call(0x1FA678u, 0x1FA1C4u, {I(self)}); // cCoreSave_getGameDifficulty
    t1 = static_cast<int32_t>(c.v0());
    byte = t1;
    if (byte == 2)
    {
        goto done;
    }
    global = c.u32(0x569B70u);
    if ((c.u32((global + 0x14u)) & 0x4000000u) != 0u)
    {
        v = static_cast<int64_t>(c.u32(0x568240u));
        if (((v >> 1) & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
    }
    c.call(0x1FA010u, 0x1FA204u, {I(self)}); // cCoreSave_getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    level = t2;
    switch ((sub(level, 1)))
    {
        default:;
        case 0:;
        c.put16((c.u32(self) + 0x1Cu), 0);
        goto done;
        case 1:;
        c.call(0x1FA148u, 0x1FA244u, {I(self), I(1)}); // cCoreSave_setGameLevel
        goto done;
        case 2:;
        case 3:;
        c.call(0x1FA148u, 0x1FA258u, {I(self), I(2)}); // cCoreSave_setGameLevel
        goto done;
        case 4:;
        c.call(0x1FA148u, 0x1FA26Cu, {I(self), I(3)}); // cCoreSave_setGameLevel
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/001fa280.c

// cCoreSave_addGameLevelPoint
template <class Env>
bool f1FA280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t point{};
    int64_t v{};
    int32_t lv{};
    int32_t nl{};
    uint32_t q_{};
    float f{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    point = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    if ((c.u32(0x747A84u) & 0x400000u) != 0u)
    {
        goto done;
    }
    c.call(0x1FA678u, 0x1FA2C4u, {I(self)}); // cCoreSave_getGameDifficulty
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 2)
    {
        goto done;
    }
    if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0u)
    {
        v = static_cast<int64_t>(c.u32(0x568240u));
        if (((v >> 1) & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
    }
    c.call(0x1FA010u, 0x1FA304u, {I(self)}); // cCoreSave_getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    lv = t2;
    if (point > 0)
    {
        c.call(0x1FA010u, 0x1FA314u, {I(self)}); // cCoreSave_getGameLevel
        t3 = static_cast<int32_t>(c.v0());
        switch ((sub(t3, 1)))
        {
            default:;
            case 0:;
            f = 1.5f;
            break;
            case 1:;
            f = 1.2f;
            break;
            case 2:;
            f = 1.0f;
            break;
            case 3:;
            f = 0.7f;
            break;
            case 4:;
            f = 0.5f;
            break;
        }
        if (static_cast<int32_t>(c.u16(0x5CAC94u)) >= 2)
        {
            f = (fmul(f, 0.8f));
        }
    }
    else
    {
        c.call(0x1FA010u, 0x1FA3B0u, {I(self)}); // cCoreSave_getGameLevel
        t4 = static_cast<int32_t>(c.v0());
        switch ((sub(t4, 1)))
        {
            default:;
            case 0:;
            f = 1.0f;
            break;
            case 1:;
            f = 1.0f;
            break;
            case 2:;
            f = 1.0f;
            break;
            case 3:;
            f = 1.0f;
            break;
            case 4:;
            f = 1.0f;
            break;
        }
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 2049)
        {
            f = (fmul(f, 0.8f));
        }
    }
    point = toInt((fmul(toFloat(point), f)));
    if (point < (-1000))
    {
        point = (-1000);
    }
    t5 = c.u32(self);
    c.put16((t5 + 0x1Cu), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((t5 + 0x1Cu))), point)));
    if (static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))) < 0)
    {
        c.put16((c.u32(self) + 0x1Cu), 0);
    }
    c.call(0x1FA678u, 0x1FA458u, {I(self)}); // cCoreSave_getGameDifficulty
    t6 = static_cast<int32_t>(c.v0());
    if (t6 == 0)
    {
        q_ = c.u32(self);
        if (static_cast<int32_t>(c.s16((q_ + 0x1Cu))) > (sub(c.s32(0x3BF164u), 1)))
        {
            c.put16((q_ + 0x1Cu), static_cast<int16_t>((sub(c.s32(0x3BF164u), 1))));
        }
    }
    else
    {
        q_ = c.u32(self);
        if (static_cast<int32_t>(c.s16((q_ + 0x1Cu))) > (sub(c.s32(0x3BF170u), 1)))
        {
            c.put16((q_ + 0x1Cu), static_cast<int16_t>((sub(c.s32(0x3BF170u), 1))));
        }
    }
    c.call(0x1FA010u, 0x1FA4C4u, {I(self)}); // cCoreSave_getGameLevel
    t7 = static_cast<int32_t>(c.v0());
    nl = t7;
    if (nl < (sub(lv, 1)))
    {
        nl = (sub(lv, 1));
    }
    if (nl == 4)
    {
        nl = 3;
    }
    if (lv < nl)
    {
        c.put8((c.u32(self) + 0x1Eu), 1);
    }
    if (nl < lv)
    {
        q_ = c.u32(self);
        nl = (sub(nl, 1));
        if (nl < 0)
        {
            nl = 0;
        }
        if (static_cast<int32_t>(c.s8((q_ + 0x1Eu))) != 0)
        {
            c.put8((q_ + 0x1Eu), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((q_ + 0x1Eu))), 1)));
            c.put16((c.u32(self) + 0x1Cu), static_cast<int16_t>(c.s32((0x3BF160u + static_cast<uint32_t>(nl) * 4u))));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001fa558.c

// cCoreSave_GameLevelUp
template <class Env>
bool f1FA558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    if ((c.s32(0x747A84u) & 0x400000) != 0)
    {
        goto done;
    }
    c.call(0x1FA010u, 0x1FA590u, {I(self)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch ((sub(t1, 1)))
    {
        default:;
        case 0:;
        c.call(0x1FA148u, 0x1FA5C4u, {I(self), I(2)}); // cCoreSave_setGameLevel
        break;
        case 1:;
        c.call(0x1FA148u, 0x1FA5D8u, {I(self), I(3)}); // cCoreSave_setGameLevel
        break;
        case 2:;
        c.call(0x1FA148u, 0x1FA5ECu, {I(self), I(5)}); // cCoreSave_setGameLevel
        break;
        case 3:;
        c.call(0x1FA148u, 0x1FA600u, {I(self), I(5)}); // cCoreSave_setGameLevel
        break;
        case 4:;
        goto done;
    }
    c.put8((c.u32(self) + 0x1Eu), 2);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getGameLevelPoint
template <class Env>
bool f1FA620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s16((data + 0x1Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ee768.c

// cCoreSave_setLevelPoint
template <class Env>
bool f1FA638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t points{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    points = static_cast<int16_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0x0u)
    {
        c.put16((data + 0x1Cu), points);
    }
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// cCoreSave_setGameDifficulty
template <class Env>
bool f1FA658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t difficulty{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    difficulty = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0x0u)
    {
        if (static_cast<uint32_t>(difficulty) < 3u)
        {
            c.put8((data + 0x1Fu), static_cast<int8_t>(difficulty));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getGameDifficulty
template <class Env>
bool f1FA678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(c.s8((data + 0x1Fu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_setClearNum
template <class Env>
bool f1FA690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint16_t>(c.arg(1));
    if (c.u32(self) != 0x0u)
    {
        c.put16((c.u32(self) + 0x10u), num);
        if (static_cast<int32_t>(c.u16((c.u32(self) + 0x10u))) > 99)
        {
            c.put16((c.u32(self) + 0x10u), 0x63u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cCoreSave_getClearNum
template <class Env>
bool f1FA6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    if ((c.s32(0x747A3Cu) & 0x40000) == 0)
    {
        result = static_cast<int32_t>(c.u16((data + 0x10u)));
        goto done;
    }
    if (static_cast<int32_t>(c.u16((data + 0x10u))) == 0)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(c.u16((data + 0x10u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fa6f8.c

// cCoreSave_setGold
template <class Env>
bool f1FA6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0x20u), gold);
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_getGold
template <class Env>
bool f1FA710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A34u) & 0x2000000u) != 0)
    {
        c.put32((data + 0x20u), 0xF423F);
    }
    result = c.s32((c.u32(self) + 0x20u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_addGold
template <class Env>
bool f1FA750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t amount{};
    int32_t clearLog{};
    uint32_t data{};
    int32_t n{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    amount = static_cast<int32_t>(c.arg(1));
    clearLog = static_cast<int32_t>(c.arg(2));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    n = c.s32((data + 0x24u));
    if (n < 16)
    {
        c.put32(((data + static_cast<uint32_t>(n) * 4u) + 0x28u), amount);
        t1 = c.u32(self);
        c.put32((t1 + 0x24u), add(c.s32((t1 + 0x24u)), 1));
    }
    if (clearLog == 1)
    {
        c.call(0x1FA820u, 0x1FA7ACu, {I(self)}); // cCoreSave_initAddGold
    }
    t2 = c.u32(self);
    c.put32((t2 + 0x20u), add(c.s32((t2 + 0x20u)), amount));
    if (c.s32((c.u32(self) + 0x20u)) > 0xF423F)
    {
        c.put32((c.u32(self) + 0x20u), 0xF423F);
    }
    if (c.s32((c.u32(self) + 0x20u)) < 0)
    {
        c.put32((c.u32(self) + 0x20u), 0);
    }
    if ((c.s32(0x747A34u) & 0x2000000) != 0)
    {
        c.put32((c.u32(self) + 0x20u), 0xF423F);
    }
done:
    return c.leave();
}

// ---- src/cod/001fa820.c

// cCoreSave_initAddGold
template <class Env>
bool f1FA820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0x24u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001ee768.c

// cCoreSave_getAddGold
template <class Env>
bool f1FA838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s32(((data + static_cast<uint32_t>(i) * 4u) + 0x28u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getAddGoldNum
template <class Env>
bool f1FA858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s32((data + 0x24u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fa870.c

// cCoreSave_subGold
template <class Env>
bool f1FA870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t amount{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    amount = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    t1 = c.u32(self);
    c.put32((t1 + 0x20u), sub(c.s32((t1 + 0x20u)), amount));
    if (c.s32((c.u32(self) + 0x20u)) > 0xF423F)
    {
        c.put32((c.u32(self) + 0x20u), 0xF423F);
    }
    if (c.s32((c.u32(self) + 0x20u)) < 0)
    {
        c.put32((c.u32(self) + 0x20u), 0);
    }
    if ((c.s32(0x747A34u) & 0x2000000) != 0)
    {
        c.put32((c.u32(self) + 0x20u), 0xF423F);
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_isGoldFull
template <class Env>
bool f1FA8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s32((data + 0x20u)) >= 0xF423F);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fa908.c

// cCoreSave_setKeyCardNum
template <class Env>
bool f1FA908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    c.put32((c.u32(self) + 0x68u), num);
    if (c.s32((c.u32(self) + 0x68u)) > 9)
    {
        c.put32((c.u32(self) + 0x68u), 9);
    }
    if (c.s32((c.u32(self) + 0x68u)) < 0)
    {
        c.put32((c.u32(self) + 0x68u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_getKeyCardNum
template <class Env>
bool f1FA950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s32((data + 0x68u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ed660.c

// cCoreSave_addKeyCardNum
template <class Env>
bool f1FA968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    t1 = c.u32(self);
    c.put32((t1 + 0x68u), add(c.s32((t1 + 0x68u)), n));
    if (c.s32((c.u32(self) + 0x68u)) >= 10)
    {
        c.put32((c.u32(self) + 0x68u), 9);
    }
    if (c.s32((c.u32(self) + 0x68u)) < 0)
    {
        c.put32((c.u32(self) + 0x68u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00161b30.c

// cCoreSave_setKeyNum
template <class Env>
bool f1FA9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    c.put32((c.u32(self) + 0x6Cu), num);
    if (c.s32((c.u32(self) + 0x6Cu)) > 9)
    {
        c.put32((c.u32(self) + 0x6Cu), 9);
    }
    if (c.s32((c.u32(self) + 0x6Cu)) < 0)
    {
        c.put32((c.u32(self) + 0x6Cu), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_getKeyNum
template <class Env>
bool f1FAA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s32((data + 0x6Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cCoreSave_addKeyNum
template <class Env>
bool f1FAA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    t1 = c.u32(self);
    c.put32((t1 + 0x6Cu), add(c.s32((t1 + 0x6Cu)), n));
    if (c.s32((c.u32(self) + 0x6Cu)) >= 10)
    {
        c.put32((c.u32(self) + 0x6Cu), 9);
    }
    if (c.s32((c.u32(self) + 0x6Cu)) < 0)
    {
        c.put32((c.u32(self) + 0x6Cu), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001faa68.c

// cCoreSave_setUpgradeLv
template <class Env>
bool f1FAA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    int32_t lv{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    lv = static_cast<int32_t>(c.arg(2));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    if (kind >= 5u)
    {
        kind = 0u;
    }
    if (lv > 9)
    {
        lv = 9;
    }
    if (lv < 0)
    {
        lv = 0;
    }
    c.put32(((data + kind * 4u) + 0x70u), lv);
done:
    return c.leave();
}

// cCoreSave_addUpgradeLv
template <class Env>
bool f1FAAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    int32_t n{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    if (kind >= 5u)
    {
        kind = 0u;
    }
    t1 = (c.u32(self) + kind * 4u);
    c.put32((t1 + 0x70u), add(c.s32((t1 + 0x70u)), n));
    if (c.s32(((c.u32(self) + kind * 4u) + 0x70u)) >= 10)
    {
        c.put32(((c.u32(self) + kind * 4u) + 0x70u), 9);
    }
    if (c.s32(((c.u32(self) + kind * 4u) + 0x70u)) < 0)
    {
        c.put32(((c.u32(self) + kind * 4u) + 0x70u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001fab28.c

// cCoreSave_clearGodItem
template <class Env>
bool f1FAB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(((c.u32(self) + static_cast<uint32_t>(i)) + 0xA8u), 0u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001fab50.c

// cCoreSave_addGodItem
template <class Env>
bool f1FAB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t item{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint8_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!((i < 6u) && (i < static_cast<uint32_t>(c.u8((c.u32(self) + 0x156u)))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((c.u32(self) + i) + 0xA8u))) == 0)
            {
                c.put8(((c.u32(self) + i) + 0xA8u), item);
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fabb0.c

// cCoreSave_getGodItemNum
template <class Env>
bool f1FABB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!((i < 6u) && (i < static_cast<uint32_t>(c.u8((c.u32(self) + 0x156u)))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((c.u32(self) + i) + 0xA8u))) != 0)
            {
                n = n + 1u;
            }
        }
        i = i + 1u;
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fac00.c

// cCoreSave_useGodItem
template <class Env>
bool f1FAC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t j{};
    uint8_t item{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A2Cu) & 0x80000) == 0)
    {
        i = 0u;
        for (;;)
        {
            {
                j = (i + 1u);
                item = c.u8(((c.u32(self) + j) + 0xA8u));
                c.put8(((c.u32(self) + i) + 0xA8u), item);
                i = j;
            }
            if (!(i < 5u)) break;
            c.loop();
        }
        c.put8((c.u32(self) + 0xADu), 0u);
    }
done:
    return c.leave();
}

// ---- edits/1FAC58.c

// cCoreSave_getGodItem
template <class Env>
bool f1FAC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint8_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    t2 = ((data != 0x0u) && (static_cast<int32_t>(c.u8((data + 0xA8u))) == 0));
    if (t2 != 0)
    {
        t1 = km_roulette_no_orbs(c);
        t2 = t1 != 0;
    }
    result = static_cast<uint8_t>(((t2 != 0) ? 56 : static_cast<int32_t>(c.u8((data + 0xA8u)))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getVital
template <class Env>
bool f1FAC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 100;
        goto done;
    }
    result = c.s32((data + 0x84u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave_getVitalMax
template <class Env>
bool f1FAC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 100;
        goto done;
    }
    result = c.s32((data + 0x80u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fac98.c

// cCoreSave_setVital
template <class Env>
bool f1FAC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t vital{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    vital = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0x84u), vital);
    }
done:
    return c.leave();
}

// ---- src/cod/001faa68.c

// cCoreSave_updateVitalMax
template <class Env>
bool f1FACB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        c.call(0x1FAE60u, 0x1FACD4u, {I(self)}); // cCoreSave_getState154
        t1 = static_cast<int32_t>(c.v0());
        c.put32((c.u32(self) + 0x80u), (add((mul(t1, 20)), 100)));
    }
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cCoreSave_addStock
template <class Env>
bool f1FACF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t d{};
    uint32_t b{};
    uint32_t p{};
    uint32_t v{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    d = static_cast<int32_t>(c.arg(2));
    b = (c.u32(self) + 0x134u);
    p = (b + static_cast<uint32_t>(i));
    v = static_cast<uint32_t>((add(static_cast<int32_t>(c.u8(p)), d)));
    if (v < 0x100u)
    {
        c.put8(p, static_cast<uint8_t>(v));
        result = 1;
        goto done;
    }
    c.put8(p, 0xFFu);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ee768.c

// cCoreSave_getStock
template <class Env>
bool f1FAD38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t data{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0u;
        goto done;
    }
    result = c.u8(((data + static_cast<uint32_t>(i)) + 0x134u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// cCoreSave_setState154
template <class Env>
bool f1FAD58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x154u), v);
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x154u))) >= 14)
        {
            c.put8((c.u32(self) + 0x154u), 0xDu);
        }
    }
done:
    return c.leave();
}

// cCoreSave_addVitalItem
template <class Env>
bool f1FAD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t n{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x154u), static_cast<uint8_t>((add(static_cast<int32_t>(n), static_cast<int32_t>(c.u8((c.u32(self) + 0x154u)))))));
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x154u))) >= 14)
        {
            c.put8((c.u32(self) + 0x154u), 0xDu);
        }
    }
done:
    return c.leave();
}

// cCoreSave_setState155
template <class Env>
bool f1FADC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x155u), v);
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x155u))) >= 6)
        {
            c.put8((c.u32(self) + 0x155u), 5u);
        }
    }
done:
    return c.leave();
}

// cCoreSave_addTensionItem
template <class Env>
bool f1FADF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t n{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x155u), static_cast<uint8_t>((add(static_cast<int32_t>(n), static_cast<int32_t>(c.u8((c.u32(self) + 0x155u)))))));
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x155u))) >= 6)
        {
            c.put8((c.u32(self) + 0x155u), 5u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_setReelItemNum
template <class Env>
bool f1FAE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t n{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint8_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0x0u)
    {
        c.put8((data + 0x156u), n);
    }
done:
    return c.leave();
}

// cCoreSave_addReelItem
template <class Env>
bool f1FAE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t n{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint8_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0x0u)
    {
        c.put8((data + 0x156u), static_cast<uint8_t>((add(static_cast<int32_t>(n), static_cast<int32_t>(c.u8((data + 0x156u)))))));
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_getState154
template <class Env>
bool f1FAE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    if ((c.s32(0x747A38u) & 0x8000000) != 0)
    {
        c.put8((data + 0x154u), 0xDu);
    }
    result = static_cast<int32_t>(c.u8((c.u32(self) + 0x154u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave_getState155
template <class Env>
bool f1FAEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    if ((c.s32(0x747A38u) & 0x8000000) != 0)
    {
        c.put8((data + 0x155u), 5u);
    }
    result = static_cast<int32_t>(c.u8((c.u32(self) + 0x155u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_getReelItem
template <class Env>
bool f1FAEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0u;
        goto done;
    }
    if ((c.s32(0x747A38u) & 0x8000000) != 0)
    {
        c.put8((data + 0x156u), 6u);
    }
    result = c.u8((c.u32(self) + 0x156u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave_setSkill
template <class Env>
bool f1FAF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    int32_t lv{};
    int8_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    lv = static_cast<int32_t>(c.arg(2));
    v = static_cast<int8_t>(lv);
    if (c.u32(self) != 0)
    {
        if (id < 128)
        {
            if (id < 114)
            {
                c.put8(((c.u32(self) + static_cast<uint32_t>(id)) + 0xB0u), v);
            }
        }
    }
done:
    return c.leave();
}

// cCoreSave_getSkill
template <class Env>
bool f1FAF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if ((((data == 0x0u) || (id >= 128)) || (id >= 114)))
    {
        result = (-1);
        goto done;
    }
    if ((c.s32(0x747A34u) & 0x800000) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s8(((data + static_cast<uint32_t>(id)) + 0xB0u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_initItem
template <class Env>
bool f1FAFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t val{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    i = 0u;
    val = 0xFFFFu;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x80u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put16((((i << 4) + c.u32(self)) + 0x28Au), static_cast<uint16_t>(val));
        }
        i = i + 1u;
    }
    c.put16((c.u32(self) + 0x288u), 1u);
done:
    return c.leave();
}

// ---- ntb/src/cCoreSave.cpp

// cCoreSave_addItem
template <class Env>
bool f1FAFF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t pos{};
    uint32_t ang{};
    int32_t dropItem{};
    uint32_t flag{};
    int32_t result{};
    uint8_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint16_t t2{};
    uint16_t no{};
    uint32_t t3{};
    uint16_t t4{};
    uint32_t self_3{};
    uint16_t no_2{};
    uint16_t t5{};
    uint32_t t6{};
    uint32_t self_4{};
    uint16_t id_2{};
    uint32_t self_5{};
    float x{};
    float x_2{};
    int32_t t7{};
    int32_t r{};
    float t8{};
    int32_t t9{};
    uint32_t self_6{};
    float y{};
    float x_3{};
    int32_t t10{};
    int32_t r_2{};
    float t11{};
    int32_t t12{};
    uint32_t self_7{};
    float z{};
    float x_4{};
    int32_t t13{};
    int32_t r_3{};
    float t14{};
    int32_t t15{};
    uint32_t self_8{};
    float ang_2{};
    float x_5{};
    int32_t t16{};
    int32_t r_4{};
    float t17{};
    int32_t t18{};
    uint32_t self_9{};
    int32_t id_3{};
    uint32_t self_10{};
    uint32_t flag_2{};
    uint32_t oldNo{};
    uint32_t old{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_11{};
    uint16_t t19{};
    uint32_t self_12{};
    uint16_t t20{};
    uint32_t self_13{};
    int32_t no_3{};
    int32_t t21{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    ang = static_cast<uint32_t>(c.arg(3));
    dropItem = static_cast<int32_t>(c.arg(4));
    flag = static_cast<uint32_t>(c.arg(5));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    {
        t1 = c.u8(0x747A51u);
    }
    if (static_cast<int32_t>(t1) == 0)
    {
        result = 0;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x80u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t2 = c.u16(self_2);
            }
            if (static_cast<int32_t>(t2) == 0xFFFF)
            {
                t3 = c.u32(self);
                t4 = c.u16((t3 + 0x288u));
                c.put16((t3 + 0x288u), static_cast<uint16_t>(t4 + 1));
                no = t4;
                self_3 = ((c.u32(self) + i * 16u) + 0x28Au);
                no_2 = no;
                {
                    c.put16((self_3 + 0x6u), no_2);
                }
                t6 = ((c.u32(self) + i * 16u) + 0x28Au);
                {
                    t5 = c.u16(0x747A50u);
                }
                {
                    c.put16(t6, t5);
                }
                self_4 = ((c.u32(self) + i * 16u) + 0x28Au);
                id_2 = static_cast<uint16_t>(id);
                {
                    c.put16((self_4 + 0x2u), id_2);
                }
                self_5 = ((c.u32(self) + i * 16u) + 0x28Au);
                x = c.f32(pos);
                {
                    x_2 = (fmul(x, 1e+01f));
                    {
                        t8 = x_2;
                        t8 = bitsF(static_cast<uint32_t>(toInt(t8)));
                        t9 = static_cast<int32_t>(bitsOf(t8));
                        x_2 = t8;
                        r = t9;
                        t7 = r;
                    }
                    c.put16((self_5 + 0x8u), static_cast<int16_t>(t7));
                }
                self_6 = ((c.u32(self) + i * 16u) + 0x28Au);
                y = c.f32((pos + 0x4u));
                {
                    x_3 = (fmul(y, 1e+01f));
                    {
                        t11 = x_3;
                        t11 = bitsF(static_cast<uint32_t>(toInt(t11)));
                        t12 = static_cast<int32_t>(bitsOf(t11));
                        x_3 = t11;
                        r_2 = t12;
                        t10 = r_2;
                    }
                    c.put16((self_6 + 0xAu), static_cast<int16_t>(t10));
                }
                self_7 = ((c.u32(self) + i * 16u) + 0x28Au);
                z = c.f32((pos + 0x8u));
                {
                    x_4 = (fmul(z, 1e+01f));
                    {
                        t14 = x_4;
                        t14 = bitsF(static_cast<uint32_t>(toInt(t14)));
                        t15 = static_cast<int32_t>(bitsOf(t14));
                        x_4 = t14;
                        r_3 = t15;
                        t13 = r_3;
                    }
                    c.put16((self_7 + 0xCu), static_cast<int16_t>(t13));
                }
                self_8 = ((c.u32(self) + i * 16u) + 0x28Au);
                ang_2 = c.f32((ang + 0x4u));
                {
                    x_5 = (fmul((fmul(ang_2, 57.295776f)), 0.5f));
                    {
                        t17 = x_5;
                        t17 = bitsF(static_cast<uint32_t>(toInt(t17)));
                        t18 = static_cast<int32_t>(bitsOf(t17));
                        x_5 = t17;
                        r_4 = t18;
                        t16 = r_4;
                    }
                    c.put8((self_8 + 0x5u), static_cast<int8_t>(t16));
                }
                self_9 = ((c.u32(self) + i * 16u) + 0x28Au);
                id_3 = dropItem;
                {
                    c.put16((self_9 + 0xEu), static_cast<uint16_t>(id_3));
                }
                self_10 = ((c.u32(self) + i * 16u) + 0x28Au);
                flag_2 = flag;
                {
                    c.copy((self_10 + 0x4u), flag_2, 0x1u);
                }
                result = static_cast<int32_t>(no);
                c.loop();
                goto done;
            }
        }
        i = i + 1u;
    }
    oldNo = static_cast<uint32_t>(c.u16((c.u32(self) + 0x288u)));
    old = 0u;
    i_2 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 0x80u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            self_11 = ((c.u32(self) + i_2 * 16u) + 0x28Au);
            {
                t19 = c.u16((self_11 + 0x6u));
            }
            if (static_cast<uint32_t>(t19) < oldNo)
            {
                self_12 = ((c.u32(self) + i_2 * 16u) + 0x28Au);
                {
                    t20 = c.u16((self_12 + 0x6u));
                }
                oldNo = static_cast<uint32_t>(t20);
                old = i_2;
            }
        }
        i_2 = i_2 + 1u;
    }
    self_13 = ((c.u32(self) + old * 16u) + 0x28Au);
    {
        c.put16(self_13, 0xFFFFu);
    }
    c.toItself(0x1FB1B4u, {I(self), I(id), I(pos), I(ang), I(dropItem), I(flag)});
    f1FAFF0(env, ctx);
    c.fromItself(); // addSaveItem__9cCoreSave6eObjIdPC4cVecT2iRC9ITEM_FLAG
    t21 = static_cast<int32_t>(c.v0());
    no_3 = t21;
    result = no_3;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fb1c0.c

// func_001FB1C0
template <class Env>
bool f1FB1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t serial{};
    uint32_t pos{};
    uint32_t rot{};
    int32_t extra{};
    uint32_t flag{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t item{};
    int32_t k{};
    float v{};
    float f{};
    int32_t n{};
    int32_t t1{};
    float t2{};
    uint32_t item_2{};
    int32_t k_2{};
    float v_2{};
    float f_2{};
    int32_t n_2{};
    int32_t t3{};
    float t4{};
    uint32_t item_3{};
    int32_t k_3{};
    float v_3{};
    float f_3{};
    int32_t n_3{};
    int32_t t5{};
    float t6{};
    uint32_t item_4{};
    float rad{};
    float f_4{};
    int32_t n_4{};
    int32_t t7{};
    float t8{};
    uint32_t item_5{};
    int32_t extra_2{};
    uint32_t item_6{};
    uint8_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    serial = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    rot = static_cast<uint32_t>(c.arg(3));
    extra = static_cast<int32_t>(c.arg(4));
    flag = static_cast<uint32_t>(c.arg(5));
    if (static_cast<int32_t>(c.u8(0x747A51u)) == 0)
    {
        goto done;
    }
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x80u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.u16(((c.u32(self) + i * 16u) + 0x28Au))) != 0xFFFF) && (static_cast<int32_t>(c.u16(((c.u32(self) + i * 16u) + 0x290u))) == static_cast<int32_t>(serial))))
            {
                item = ((c.u32(self) + i * 16u) + 0x28Au);
                k = 0;
                v = c.f32(pos);
                {
                    f = (fmul(v, 1e+01f));
                    t2 = f;
                    t2 = bitsF(static_cast<uint32_t>(toInt(t2)));
                    t1 = static_cast<int32_t>(bitsOf(t2));
                    n = t1;
                    f = t2;
                    c.put16(((item + static_cast<uint32_t>(k) * 2u) + 0x8u), static_cast<int16_t>(n));
                }
                item_2 = ((c.u32(self) + i * 16u) + 0x28Au);
                k_2 = 1;
                v_2 = c.f32((pos + 0x4u));
                {
                    f_2 = (fmul(v_2, 1e+01f));
                    t4 = f_2;
                    t4 = bitsF(static_cast<uint32_t>(toInt(t4)));
                    t3 = static_cast<int32_t>(bitsOf(t4));
                    n_2 = t3;
                    f_2 = t4;
                    c.put16(((item_2 + static_cast<uint32_t>(k_2) * 2u) + 0x8u), static_cast<int16_t>(n_2));
                }
                item_3 = ((c.u32(self) + i * 16u) + 0x28Au);
                k_3 = 2;
                v_3 = c.f32((pos + 0x8u));
                {
                    f_3 = (fmul(v_3, 1e+01f));
                    t6 = f_3;
                    t6 = bitsF(static_cast<uint32_t>(toInt(t6)));
                    t5 = static_cast<int32_t>(bitsOf(t6));
                    n_3 = t5;
                    f_3 = t6;
                    c.put16(((item_3 + static_cast<uint32_t>(k_3) * 2u) + 0x8u), static_cast<int16_t>(n_3));
                }
                item_4 = ((c.u32(self) + i * 16u) + 0x28Au);
                rad = c.f32((rot + 0x4u));
                {
                    f_4 = (fmul((fmul(rad, 57.295776f)), 0.5f));
                    t8 = f_4;
                    t8 = bitsF(static_cast<uint32_t>(toInt(t8)));
                    t7 = static_cast<int32_t>(bitsOf(t8));
                    n_4 = t7;
                    f_4 = t8;
                    c.put8((item_4 + 0x5u), static_cast<int8_t>(n_4));
                }
                item_5 = ((c.u32(self) + i * 16u) + 0x28Au);
                extra_2 = extra;
                {
                    c.put16((item_5 + 0xEu), static_cast<uint16_t>(extra_2));
                }
                item_6 = ((c.u32(self) + i * 16u) + 0x28Au);
                flag_2 = c.u8(flag);
                {
                    c.put8((item_6 + 0x4u), flag_2);
                }
                goto done;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001fb2d8.c

// cCoreSave_freeItem
template <class Env>
bool f1FB2D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t item{};
    uint32_t w{};
    uint16_t val{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8(0x747A51u)) == 0)
    {
        goto done;
    }
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    item = (c.u32(self) + 0x28Au);
    i = 0u;
    val = 0xFFFFu;
    w = item;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x80u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16((item + 0x6u))) == static_cast<int32_t>(id))
            {
                c.put16(w, val);
                goto done;
            }
            w = w + 16u;
            item = item + 16u;
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001fb330.c

// cCoreSave_spawnItems
template <class Env>
bool f1FB330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t obj{};
    uint32_t work{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t item{};
    uint16_t t1{};
    uint32_t item_2{};
    uint16_t t2{};
    uint32_t t3{};
    uint32_t item_3{};
    uint16_t t4{};
    uint32_t self_2{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t item_4{};
    uint16_t t7{};
    uint32_t item_5{};
    int32_t k{};
    float t8{};
    int32_t n{};
    float t9{};
    float f{};
    float t10{};
    float t11{};
    uint32_t item_6{};
    int32_t k_2{};
    float t12{};
    int32_t n_2{};
    float t13{};
    float f_2{};
    float t14{};
    float t15{};
    uint32_t item_7{};
    int32_t k_3{};
    float t16{};
    int32_t n_3{};
    float t17{};
    float f_3{};
    float t18{};
    float t19{};
    uint32_t item_8{};
    float t20{};
    int32_t n_4{};
    float t21{};
    float f_4{};
    float t22{};
    float t23{};
    uint32_t item_9{};
    uint8_t t24{};
    self = static_cast<uint32_t>(c.arg(0));
    work = 0x7474A0u;
    if (static_cast<int32_t>(c.u8((work + 0x5B1u))) == 0)
    {
        goto done;
    }
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x80u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            item = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t1 = c.u16(item);
                goto end2;
            }
        end2:;
            if (static_cast<int32_t>(t1) != static_cast<int32_t>(c.u16(0x747A50u)))
            {
                goto cont1;
            }
            item_2 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t2 = c.u16((item_2 + 0x2u));
                goto end3;
            }
        end3:;
            c.call(0x30FA98u, 0x1FB3B4u, {I(static_cast<int32_t>(t2)), I(0xFFFF)}); // CreateObj
            t3 = static_cast<uint32_t>(c.v0());
            obj = t3;
            if (obj == 0x0u)
            {
                goto cont1;
            }
            item_3 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t4 = c.u16((item_3 + 0x6u));
                goto end4;
            }
        end4:;
            c.put16((obj + 0x662u), t4);
            self_2 = obj;
            {
                t5 = c.u32((self_2 + 0x214u));
                goto end5;
            }
        end5:;
            self_3 = obj;
            {
                t6 = c.u32((self_3 + 0x214u));
                goto end6;
            }
        end6:;
            c.callAt(c.u32((t5 + 0x44u)), 0x1FB3E4u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t6 + 0x40u))))))});
            item_4 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t7 = c.u16((item_4 + 0xEu));
                goto end7;
            }
        end7:;
            c.put32((obj + 0x560u), static_cast<int32_t>(t7));
            item_5 = ((c.u32(self) + i * 16u) + 0x28Au);
            k = 0;
            {
                n = static_cast<int32_t>(c.s16(((item_5 + static_cast<uint32_t>(k) * 2u) + 0x8u)));
                {
                    t10 = bitsF(static_cast<uint32_t>(n));
                    f = t10;
                    t11 = toFloat(static_cast<int32_t>(bitsOf(f)));
                    f = t11;
                    t9 = f;
                    goto end9;
                }
            end9:;
                t8 = (fmul(t9, 0.1f));
                goto end8;
            }
        end8:;
            c.putF(c.u32((obj + 0xF0u)), t8);
            item_6 = ((c.u32(self) + i * 16u) + 0x28Au);
            k_2 = 1;
            {
                n_2 = static_cast<int32_t>(c.s16(((item_6 + static_cast<uint32_t>(k_2) * 2u) + 0x8u)));
                {
                    t14 = bitsF(static_cast<uint32_t>(n_2));
                    f_2 = t14;
                    t15 = toFloat(static_cast<int32_t>(bitsOf(f_2)));
                    f_2 = t15;
                    t13 = f_2;
                    goto end11;
                }
            end11:;
                t12 = (fmul(t13, 0.1f));
                goto end10;
            }
        end10:;
            c.putF((c.u32((obj + 0xF0u)) + 0x4u), t12);
            item_7 = ((c.u32(self) + i * 16u) + 0x28Au);
            k_3 = 2;
            {
                n_3 = static_cast<int32_t>(c.s16(((item_7 + static_cast<uint32_t>(k_3) * 2u) + 0x8u)));
                {
                    t18 = bitsF(static_cast<uint32_t>(n_3));
                    f_3 = t18;
                    t19 = toFloat(static_cast<int32_t>(bitsOf(f_3)));
                    f_3 = t19;
                    t17 = f_3;
                    goto end13;
                }
            end13:;
                t16 = (fmul(t17, 0.1f));
                goto end12;
            }
        end12:;
            c.putF((c.u32((obj + 0xF0u)) + 0x8u), t16);
            item_8 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                n_4 = static_cast<int32_t>(c.s8((item_8 + 0x5u)));
                {
                    t22 = bitsF(static_cast<uint32_t>(n_4));
                    f_4 = t22;
                    t23 = toFloat(static_cast<int32_t>(bitsOf(f_4)));
                    f_4 = t23;
                    t21 = f_4;
                    goto end15;
                }
            end15:;
                t20 = (fmul((fmul(t21, 2.0f)), 0.017453292f));
                goto end14;
            }
        end14:;
            c.putF((obj + 0x104u), t20);
            item_9 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t24 = c.u8((item_9 + 0x4u));
                goto end16;
            }
        end16:;
            c.put8((obj + 0x676u), t24);
        }
        cont1:;
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- ntb/src/cCoreSave.cpp

// cCoreSave_translateSaveItem
template <class Env>
bool f1FB4D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint16_t roomTo{};
    uint16_t roomFrom{};
    uint32_t mtx{};
    uint8_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint16_t t2{};
    uint32_t self_3{};
    uint16_t no{};
    uint32_t self_4{};
    float t3{};
    int32_t x{};
    float t4{};
    float r{};
    float t5{};
    uint32_t self_5{};
    float t6{};
    int32_t x_2{};
    float t7{};
    float r_2{};
    float t8{};
    uint32_t self_6{};
    float t9{};
    int32_t x_3{};
    float t10{};
    float r_3{};
    float t11{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t self_7{};
    float x_4{};
    float x_5{};
    int32_t t14{};
    int32_t r_4{};
    float t15{};
    int32_t t16{};
    uint32_t self_8{};
    float y{};
    float x_6{};
    int32_t t17{};
    int32_t r_5{};
    float t18{};
    int32_t t19{};
    uint32_t self_9{};
    float z{};
    float x_7{};
    int32_t t20{};
    int32_t r_6{};
    float t21{};
    int32_t t22{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    roomTo = static_cast<uint16_t>(c.arg(1));
    roomFrom = static_cast<uint16_t>(c.arg(2));
    mtx = static_cast<uint32_t>(c.arg(3));
    {
        t1 = c.u8(0x747A51u);
    }
    if (static_cast<int32_t>(t1) == 0)
    {
        goto done;
    }
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x80u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t2 = c.u16(self_2);
            }
            if (static_cast<int32_t>(t2) == static_cast<int32_t>(roomFrom))
            {
                self_3 = ((c.u32(self) + i * 16u) + 0x28Au);
                no = roomTo;
                {
                    c.put16(self_3, no);
                }
                self_4 = ((c.u32(self) + i * 16u) + 0x28Au);
                {
                    x = static_cast<int32_t>(c.s16((self_4 + 0x8u)));
                    {
                        t5 = bitsF(static_cast<uint32_t>(x));
                        t5 = toFloat(static_cast<int32_t>(bitsOf(t5)));
                        r = t5;
                        t4 = r;
                    }
                    t3 = (fmul(t4, 0.1f));
                }
                self_5 = ((c.u32(self) + i * 16u) + 0x28Au);
                {
                    x_2 = static_cast<int32_t>(c.s16((self_5 + 0xAu)));
                    {
                        t8 = bitsF(static_cast<uint32_t>(x_2));
                        t8 = toFloat(static_cast<int32_t>(bitsOf(t8)));
                        r_2 = t8;
                        t7 = r_2;
                    }
                    t6 = (fmul(t7, 0.1f));
                }
                self_6 = ((c.u32(self) + i * 16u) + 0x28Au);
                {
                    x_3 = static_cast<int32_t>(c.s16((self_6 + 0xCu)));
                    {
                        t11 = bitsF(static_cast<uint32_t>(x_3));
                        t11 = toFloat(static_cast<int32_t>(bitsOf(t11)));
                        r_3 = t11;
                        t10 = r_3;
                    }
                    t9 = (fmul(t10, 0.1f));
                }
                {
                    c.putF(o0, t3);
                    c.putF((o0 + 0x4u), t6);
                    c.putF((o0 + 0x8u), t9);
                    c.putF((o0 + 0xCu), 1.0f);
                }
                c.unset(o1, 0x10u);
                m = mtx;
                {
                    {
                        vf4 = c.quad(o0);
                        c.putQuad(o2, vf4);
                    }
                    m_2 = m;
                    {
                        c.call(0x30A2B0u, 0x1FB5F8u, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
                        t12 = o2;
                    }
                    {
                        vf4 = c.quad(t12);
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
                    t13 = o0;
                }
                self_7 = ((c.u32(self) + i * 16u) + 0x28Au);
                x_4 = c.f32(o0);
                {
                    x_5 = (fmul(x_4, 1e+01f));
                    {
                        t15 = x_5;
                        t15 = bitsF(static_cast<uint32_t>(toInt(t15)));
                        t16 = static_cast<int32_t>(bitsOf(t15));
                        x_5 = t15;
                        r_4 = t16;
                        t14 = r_4;
                    }
                    c.put16((self_7 + 0x8u), static_cast<int16_t>(t14));
                }
                self_8 = ((c.u32(self) + i * 16u) + 0x28Au);
                y = c.f32((o0 + 0x4u));
                {
                    x_6 = (fmul(y, 1e+01f));
                    {
                        t18 = x_6;
                        t18 = bitsF(static_cast<uint32_t>(toInt(t18)));
                        t19 = static_cast<int32_t>(bitsOf(t18));
                        x_6 = t18;
                        r_5 = t19;
                        t17 = r_5;
                    }
                    c.put16((self_8 + 0xAu), static_cast<int16_t>(t17));
                }
                self_9 = ((c.u32(self) + i * 16u) + 0x28Au);
                z = c.f32((o0 + 0x8u));
                {
                    x_7 = (fmul(z, 1e+01f));
                    {
                        t21 = x_7;
                        t21 = bitsF(static_cast<uint32_t>(toInt(t21)));
                        t22 = static_cast<int32_t>(bitsOf(t21));
                        x_7 = t21;
                        r_6 = t22;
                        t20 = r_6;
                    }
                    c.put16((self_9 + 0xCu), static_cast<int16_t>(t20));
                }
            }
        }
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_getCombo
template <class Env>
bool f1FB6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    uint32_t slot{};
    uint32_t n{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = static_cast<uint32_t>(c.arg(1));
    slot = static_cast<uint32_t>(c.arg(2));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (slot >= 6u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FB830u, 0x1FB704u, {I(self), I(set_)}); // cCoreSave_getComboMax
    t1 = static_cast<int32_t>(c.v0());
    n = static_cast<uint32_t>(t1);
    if (slot >= n)
    {
        result = 0;
        goto done;
    }
    if (set_ >= 6u)
    {
        result = 0;
        goto done;
    }
    result = c.s32((((c.u32(self) + set_ * 36u) + slot * 4u) + 0x1B0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fab50.c

// cCoreSave_getComboLv
template <class Env>
bool f1FB750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    uint32_t slot{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = static_cast<uint32_t>(c.arg(1));
    slot = static_cast<uint32_t>(c.arg(2));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (slot >= 6u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FB830u, 0x1FB78Cu, {I(self), I(set_)}); // cCoreSave_getComboMax
    t1 = static_cast<int32_t>(c.v0());
    if (slot >= static_cast<uint32_t>(t1))
    {
        result = 0;
        goto done;
    }
    if (set_ >= 6u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s8((((c.u32(self) + set_ * 36u) + slot) + 0x1C8u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fb7d8.c

// cCoreSave_setCombo
template <class Env>
bool f1FB7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    uint32_t slot{};
    int32_t id{};
    int32_t lv{};
    int8_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = static_cast<uint32_t>(c.arg(1));
    slot = static_cast<uint32_t>(c.arg(2));
    id = static_cast<int32_t>(c.arg(3));
    lv = static_cast<int32_t>(c.arg(4));
    v = static_cast<int8_t>(lv);
    if (c.u32(self) == 0x0u)
    {
        goto done;
    }
    if (slot >= 6u)
    {
        goto done;
    }
    if (set_ >= 6u)
    {
        goto done;
    }
    c.put32((((c.u32(self) + set_ * 36u) + slot * 4u) + 0x1B0u), id);
    c.put8((((c.u32(self) + set_ * 36u) + slot) + 0x1C8u), v);
done:
    return c.leave();
}

// ---- src/cod/001f83e8.c

// cCoreSave_getComboMax
template <class Env>
bool f1FB830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = static_cast<uint32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (set_ >= 6u)
    {
        result = 0;
        goto done;
    }
    result = c.s32(((data + set_ * 36u) + 0x1D0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// cCoreSave_setComboMax
template <class Env>
bool f1FB868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    int32_t max_{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    set_ = static_cast<uint32_t>(c.arg(1));
    max_ = static_cast<int32_t>(c.arg(2));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    if (set_ >= 6u)
    {
        goto done;
    }
    if (max_ < 0)
    {
        max_ = 0;
    }
    if (max_ > 6)
    {
        max_ = 6;
    }
    c.put32(((data + set_ * 36u) + 0x1D0u), max_);
done:
    return c.leave();
}

// ---- src/cod/001fab50.c

// cCoreSave_setGodReel
template <class Env>
bool f1FB8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t data{};
    int32_t slot{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    if (no >= 31)
    {
        goto done;
    }
    c.put32((data + 0x130u), c.u32((data + 0x130u)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u)))));
    c.call(0x1FC210u, 0x1FB8F8u, {I(self)}); // cCoreSave_findFreeReelSlot
    t1 = static_cast<int32_t>(c.v0());
    slot = t1;
    if (slot == (-1))
    {
        goto done;
    }
    c.call(0x1FC170u, 0x1FB914u, {I(self), I8(static_cast<uint8_t>(slot)), I(static_cast<uint32_t>(no))}); // cCoreSave_setReelSlot
done:
    return c.leave();
}

// cCoreSave_ckGodReel
template <class Env>
bool f1FB928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t data{};
    uint64_t cheat{};
    int32_t ret{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (no >= 31)
    {
        result = 0;
        c.loop();
        goto done;
    }
    cheat = static_cast<uint64_t>(c.s32(0x747A34u));
    if (((cheat >> 1) & UINT64_C(0x1)) == UINT64_C(0x1))
    {
        result = 1;
        goto done;
    }
    ret = 1;
    if ((c.u32((data + 0x130u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u))))) == 0u)
    {
        ret = 0;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa68.c

// cCoreSave_initCombos
template <class Env>
bool f1FB980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    uint32_t slot{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        set_ = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(set_ < 6u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                slot = 0u;
                once1 = 0u;
                for (;;)
                {
                    if (!(slot < 6u)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x1FB7D8u, 0x1FB9D0u, {I(self), I(set_), I(slot), I(0), I(0)}); // cCoreSave_setCombo
                    }
                    slot = slot + 1u;
                }
                c.call(0x1FB868u, 0x1FB9F0u, {I(self), I(set_), I(0)}); // cCoreSave_setComboMax
            }
            set_ = set_ + 1u;
        }
        if ((c.u32(0x747A34u) & 0x800u) != 0u)
        {
            c.call(0x1FB7D8u, 0x1FBA28u, {I(self), I(0u), I(0u), I(0), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB7D8u, 0x1FBA40u, {I(self), I(0u), I(1u), I(4), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB7D8u, 0x1FBA58u, {I(self), I(0u), I(2u), I(13), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB7D8u, 0x1FBA70u, {I(self), I(0u), I(3u), I(39), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBA80u, {I(self), I(0u), I(4)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBA98u, {I(self), I(1u), I(0u), I(29), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBAA8u, {I(self), I(1u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBAC0u, {I(self), I(2u), I(0u), I(37), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBAD0u, {I(self), I(2u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBAE8u, {I(self), I(3u), I(0u), I(84), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBAF8u, {I(self), I(3u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBB10u, {I(self), I(4u), I(0u), I(85), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBB20u, {I(self), I(4u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBB38u, {I(self), I(5u), I(0u), I(52), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBB48u, {I(self), I(5u), I(1)}); // cCoreSave_setComboMax
        }
        else
        {
            c.call(0x1FB7D8u, 0x1FBB64u, {I(self), I(0u), I(0u), I(0), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB7D8u, 0x1FBB7Cu, {I(self), I(0u), I(1u), I(4), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB7D8u, 0x1FBB94u, {I(self), I(0u), I(2u), I(10), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB7D8u, 0x1FBBACu, {I(self), I(0u), I(3u), I(13), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBBBCu, {I(self), I(0u), I(4)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBBD4u, {I(self), I(1u), I(0u), I(29), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBBE4u, {I(self), I(1u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBBFCu, {I(self), I(2u), I(0u), I(37), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBC0Cu, {I(self), I(2u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBC24u, {I(self), I(3u), I(0u), I(84), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBC34u, {I(self), I(3u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBC4Cu, {I(self), I(4u), I(0u), I(85), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBC5Cu, {I(self), I(4u), I(1)}); // cCoreSave_setComboMax
            c.call(0x1FB7D8u, 0x1FBC74u, {I(self), I(5u), I(0u), I(52), I(0)}); // cCoreSave_setCombo
            c.call(0x1FB868u, 0x1FBC84u, {I(self), I(5u), I(1)}); // cCoreSave_setComboMax
        }
        c.call(0x1FB8B8u, 0x1FBC90u, {I(self), I(1)}); // cCoreSave_setGodReel
        c.call(0x1FB8B8u, 0x1FBC9Cu, {I(self), I(2)}); // cCoreSave_setGodReel
        c.call(0x1FB8B8u, 0x1FBCA8u, {I(self), I(3)}); // cCoreSave_setGodReel
        c.call(0x1FB8B8u, 0x1FBCB4u, {I(self), I(7)}); // cCoreSave_setGodReel
        c.call(0x1FB8B8u, 0x1FBCC0u, {I(self), I(11)}); // cCoreSave_setGodReel
        c.call(0x1FB8B8u, 0x1FBCCCu, {I(self), I(14)}); // cCoreSave_setGodReel
        c.call(0x1FB8B8u, 0x1FBCD8u, {I(self), I(15)}); // cCoreSave_setGodReel
        c.call(0x1FB8B8u, 0x1FBCE4u, {I(self), I(23)}); // cCoreSave_setGodReel
    }
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cCoreSave_setStat8A
template <class Env>
bool f1FBD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t v{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint8_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0x0u)
    {
        if (static_cast<uint32_t>((sub(static_cast<int32_t>(v), 1))) < 6u)
        {
            c.put8((data + 0x8Au), v);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// cCoreSave_addComboST
template <class Env>
bool f1FBD28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    uint32_t data{};
    uint32_t q_{};
    int32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    n = (n & 255);
    data = c.u32(self);
    if (data != 0x0u)
    {
        s = (add(n, static_cast<int32_t>(c.u8((data + 0x8Au)))));
        c.put8((data + 0x8Au), static_cast<uint8_t>(s));
        q_ = c.u32(self);
        if (static_cast<int32_t>(c.u8((q_ + 0x8Au))) >= 7)
        {
            c.put8((q_ + 0x8Au), 6u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_getComboST
template <class Env>
bool f1FBD60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t q_{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0u;
        goto done;
    }
    if ((c.u32(0x747A34u) & 0x1000000u) != 0)
    {
        c.put8((data + 0x8Au), 6u);
    }
    q_ = c.u32(self);
    result = c.u8((q_ + 0x8Au));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_setCounter88
template <class Env>
bool f1FBDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int16_t>(c.arg(1));
    if (static_cast<int32_t>(static_cast<uint16_t>(v)) < 1000)
    {
        c.put16((c.u32(self) + 0x88u), static_cast<uint16_t>(v));
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_clearKillEmNum
template <class Env>
bool f1FBDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        i = 0u;
        for (;;)
        {
            {
                c.put16(((c.u32(self) + i * 2u) + 0x8Cu), 0);
                i = i + 1u;
            }
            if (!(i < 5u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_getKillEmNum
template <class Env>
bool f1FBE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    uint32_t data{};
    int16_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    t1 = sub(level, 1);
    level = t1;
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    if (level >= 5)
    {
        result = 0;
        goto done;
    }
    result = c.s16(((data + static_cast<uint32_t>(level) * 2u) + 0x8Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/ccoresave_addkillemnum.c

// cCoreSave_addKillEmNum
template <class Env>
bool f1FBE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t lv{};
    int32_t idx{};
    uint32_t stage{};
    uint32_t all{};
    uint32_t p1{};
    uint32_t p2{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    c.call(0x1FA010u, 0x1FBE64u, {I(self)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    lv = t1;
    idx = (sub(lv, 1));
    if (idx < 0)
    {
        goto done;
    }
    if (idx >= 5)
    {
        goto done;
    }
    stage = (c.u32(self) + 0x8Cu);
    p1 = (stage + static_cast<uint32_t>((mul(idx, 2))));
    c.put16(p1, static_cast<int16_t>(add(static_cast<int32_t>(c.s16(p1)), 1)));
    all = (c.u32(self) + 0xBACu);
    p2 = (all + static_cast<uint32_t>((mul(idx, 2))));
    c.put16(p2, static_cast<int16_t>(add(static_cast<int32_t>(c.s16(p2)), 1)));
done:
    return c.leave();
}

// ---- src/cod/001fbeb8.c

// cCoreSave_clearKillNpcNum
template <class Env>
bool f1FBEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0x96u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_getKillNpcNum
template <class Env>
bool f1FBED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int16_t>(c.u16((data + 0x96u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave_addKillNpcNum
template <class Env>
bool f1FBEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0x96u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((data + 0x96u))), 1)));
        t1 = c.u32(self);
        c.put16((t1 + 0xBB6u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((t1 + 0xBB6u))), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_addContinueNum
template <class Env>
bool f1FBF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t q_{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0x12u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((data + 0x12u))), 1)));
        q_ = c.u32(self);
        c.put16((q_ + 0xBB8u), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((q_ + 0xBB8u))), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getContinueNum
template <class Env>
bool f1FBF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0u;
        goto done;
    }
    result = c.u16((data + 0x12u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fbf60.c

// cCoreSave_initContinueNum
template <class Env>
bool f1FBF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0x12u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_setContinueNum
template <class Env>
bool f1FBF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t n{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint16_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0x12u), n);
    }
done:
    return c.leave();
}

// ---- src/cod/00134650.c

// cCoreSave_setClearStage
template <class Env>
bool f1FBF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t stage{};
    uint32_t data{};
    uint32_t mask{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    stage = static_cast<uint16_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0x0u)
    {
        mask = 0u;
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i <= static_cast<uint32_t>(stage))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                mask = mask | static_cast<uint32_t>((shl(1, (i & 31u))));
            }
            i = i + 1u;
        }
        c.put32((data + 0xA4u), mask);
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_ckClearStage
template <class Env>
bool f1FBFD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t data{};
    int32_t bit{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    data = c.u32(self);
    no = (no & 0xFFFFu);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (no >= 9u)
    {
        result = 0;
        goto done;
    }
    if ((c.s32(0x747A3Cu) & 0x80000) != 0)
    {
        result = 1;
        goto done;
    }
    bit = static_cast<int32_t>((c.u32((data + 0xA4u)) & static_cast<uint32_t>((shl(1, (no & 31u))))));
    if (bit == 0)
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

// ---- src/cod/0014fe08.c

// cCoreSave_findNextStage
template <class Env>
bool f1FC020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s0{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    s0 = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(s0 < 8u)) break;
        {
            c.call(0x1FBFD0u, 0x1FC068u, {I(0x569B70u), I(s0)}); // cCoreSave_ckClearStage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                break;
            }
            s0 = ((s0 + 1u) & 0xFFu);
        }
        c.loop();
    }
    result = static_cast<int32_t>(static_cast<int8_t>(s0));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fc090.c

// cCoreSave_clearClearStage
template <class Env>
bool f1FC090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0xA4u), 0u);
    }
done:
    return c.leave();
}

// ---- edits/1FC0A8.c

// cCoreSave_getCostumeNo
template <class Env>
bool f1FC0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint8_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (!(data != 0))
    {
        t1 = km_costume(c, 0);
        result = static_cast<uint8_t>(t1);
        goto done;
    }
    t2 = km_costume(c, static_cast<int32_t>(c.u8((data + 0xAEu))));
    result = static_cast<uint8_t>(t2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getPrevCostumeNo
template <class Env>
bool f1FC0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (!(data != 0))
    {
        result = 0u;
        goto done;
    }
    result = c.u8((data + 0xAFu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_setCostumeNo
template <class Env>
bool f1FC0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    data = c.u32(self);
    no = (no & 0xFFu);
    if (data == 0x0u)
    {
        goto done;
    }
    c.put8((data + 0xAFu), c.u8((data + 0xAEu)));
    c.put8((c.u32(self) + 0xAEu), static_cast<uint8_t>(no));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_resetCostumeNo
template <class Env>
bool f1FC100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0)
    {
        c.put8((data + 0xAEu), no);
        c.put8((c.u32(self) + 0xAFu), no);
    }
done:
    return c.leave();
}

// cCoreSave_setPaper
template <class Env>
bool f1FC120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put8((data + 0x157u), 1u);
    }
done:
    return c.leave();
}

// ---- src/cod/001fc138.c

// cCoreSave_clearPaper
template <class Env>
bool f1FC138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put8((data + 0x157u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_ckPaper
template <class Env>
bool f1FC150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    result = (data != 0 ? static_cast<int32_t>(static_cast<int32_t>(c.u8((data + 0x157u))) != 0) : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_setReelSlot
template <class Env>
bool f1FC170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t slot{};
    uint32_t no{};
    uint32_t data{};
    uint32_t idx{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<uint8_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    idx = static_cast<uint32_t>(slot);
    if (idx < 0xAu)
    {
        c.put8(((data + idx) + 0x98u), static_cast<uint8_t>(no));
    }
done:
    return c.leave();
}

// ---- src/cod/0015fd68.c

// cCoreSave_getReelSlot
template <class Env>
bool f1FC198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t slot{};
    uint32_t data{};
    uint8_t idx{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 31;
        goto done;
    }
    idx = static_cast<uint8_t>((slot & 255));
    if (static_cast<int32_t>(idx) >= 10)
    {
        result = 31;
        goto done;
    }
    result = static_cast<int32_t>(c.u8(((data + idx) + 0x98u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_ckReelSlot
template <class Env>
bool f1FC1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t slots{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (c.u32(self) == 0x0u)
    {
        result = 0;
        goto done;
    }
    slots = (c.u32(self) + 0x98u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xAu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<uint32_t>(c.u8((slots + i))) == no)
            {
                result = 1;
                c.loop();
                goto done;
            }
        }
        i = (i + 1u);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d4918.c

// cCoreSave_findFreeReelSlot
template <class Env>
bool f1FC210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int8_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) == 0x0u)
    {
        result = (-1);
        goto done;
    }
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 10)) break;
        {
            if (static_cast<int32_t>(c.u8(((c.u32(self) + static_cast<uint32_t>(i)) + 0x98u))) == 31)
            {
                break;
            }
        }
        i = static_cast<int8_t>(i + 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (static_cast<int32_t>(i) == 10)
    {
        result = (-1);
        goto done;
    }
    result = static_cast<int32_t>(i);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fc278.c

// cCoreSave_initReelSlots
template <class Env>
bool f1FC278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 0xAu)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put8(((c.u32(self) + i) + 0x98u), 0x1Fu);
            }
            i = i + 1u;
        }
        c.call(0x1FC170u, 0x1FC2C0u, {I(self), I8(0u), I(1u)}); // cCoreSave_setReelSlot
        c.call(0x1FC170u, 0x1FC2D0u, {I(self), I8(1u), I(2u)}); // cCoreSave_setReelSlot
        c.call(0x1FC170u, 0x1FC2E0u, {I(self), I8(2u), I(3u)}); // cCoreSave_setReelSlot
        c.call(0x1FC170u, 0x1FC2F0u, {I(self), I8(3u), I(7u)}); // cCoreSave_setReelSlot
        c.call(0x1FC170u, 0x1FC300u, {I(self), I8(4u), I(0xEu)}); // cCoreSave_setReelSlot
        c.call(0x1FC170u, 0x1FC310u, {I(self), I8(5u), I(0x17u)}); // cCoreSave_setReelSlot
    }
done:
    return c.leave();
}

// ---- src/cod/001fc320.c

// cCoreSave_clearEventFlags
template <class Env>
bool f1FC320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0xB90u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_setEventFlag
template <class Env>
bool f1FC338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        goto done;
    }
    c.put32((data + 0xB90u), c.u32((data + 0xB90u)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u)))));
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// cCoreSave_ckEventFlag
template <class Env>
bool f1FC360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t data{};
    int32_t bit{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    bit = static_cast<int32_t>((c.u32((data + 0xB90u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u))))));
    if (bit == 0)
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

// ---- src/cod/001dbd50.c

// cCoreSave_setCasinoTicketNum
template <class Env>
bool f1FC388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    c.put32((c.u32(self) + 0xB94u), num);
    if (c.s32((c.u32(self) + 0xB94u)) > 9)
    {
        c.put32((c.u32(self) + 0xB94u), 9);
    }
    if (c.s32((c.u32(self) + 0xB94u)) < 0)
    {
        c.put32((c.u32(self) + 0xB94u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getCasinoTicketNum
template <class Env>
bool f1FC3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (!(data != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((data + 0xB94u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fc3e8.c

// cCoreSave_addCasinoTicket
template <class Env>
bool f1FC3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    t1 = c.u32(self);
    c.put32((t1 + 0xB94u), add(c.s32((t1 + 0xB94u)), num));
    if (c.s32((c.u32(self) + 0xB94u)) > 9)
    {
        c.put32((c.u32(self) + 0xB94u), 9);
    }
    if (c.s32((c.u32(self) + 0xB94u)) < 0)
    {
        c.put32((c.u32(self) + 0xB94u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001f9e68.c

// cCoreSave_clearFightingRing
template <class Env>
bool f1FC438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        c.call(0x3A52F0u, 0x1FC458u, {I((c.u32(self) + 0xB98u)), I(0), I(16)}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- src/cod/0014b730.c

// cCoreSave_SetFightingRingClearFlag
template <class Env>
bool f1FC468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t bit{};
    int32_t set_{};
    uint32_t p{};
    uint32_t w{};
    self = static_cast<uint32_t>(c.arg(0));
    bit = static_cast<uint32_t>(c.arg(1));
    set_ = static_cast<int32_t>(c.arg(2));
    p = c.u32(self);
    if (p == 0x0u)
    {
        goto done;
    }
    w = (bit >> 5);
    if (w >= 4u)
    {
        goto done;
    }
    bit = (bit & 0x1Fu);
    w = (w * 4u);
    if (set_ != 0)
    {
        p = (p + 0xB98u);
        p = (p + w);
        for (;;)
        {
            {
            }
            break;
        }
        c.put32(p, (c.u32(p) | static_cast<uint32_t>((shl(1, (bit & 31u))))));
    }
    else
    {
        p = (p + 0xB98u);
        p = (p + w);
        for (;;)
        {
            {
            }
            break;
        }
        c.put32(p, (c.u32(p) & static_cast<uint32_t>((~(shl(1, (bit & 31u)))))));
    }
done:
    return c.leave();
}

// ---- src/cod/001fc4d0.c

// cCoreSave_ckFightingRingClear
template <class Env>
bool f1FC4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t bit{};
    uint32_t data{};
    uint32_t w{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    bit = static_cast<uint32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    w = (bit >> 5);
    bit = bit & 0x1Fu;
    if (w >= 4u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>((c.u32(((data + w * 4u) + 0xB98u)) & static_cast<uint32_t>((shl(1, (bit & 31u))))) != 0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fc518.c

// cCoreSave_setBonus
template <class Env>
bool f1FC518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0xBA8u), v);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_GetFightingRingEmListNo
template <class Env>
bool f1FC530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (!(data != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((data + 0xBA8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001abd40.c

// cCoreSave_clearAllKillEmNum
template <class Env>
bool f1FC548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0x0u)
    {
        i = 0u;
        for (;;)
        {
            {
                c.put16(((c.u32(self) + i * 2u) + 0xBACu), 0);
                i = i + 1u;
            }
            if (!(i < 5u)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cCoreSave_getAllKillEmNum
template <class Env>
bool f1FC580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data == 0x0u)
    {
        result = 0;
        goto done;
    }
    level = sub(level, 1);
    if (level < 0)
    {
        result = 0;
        goto done;
    }
    if (level >= 5)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint16_t>(c.s16(((data + static_cast<uint32_t>(level) * 2u) + 0xBACu))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fc5b8.c

// cCoreSave_clearAllKillNpcNum
template <class Env>
bool f1FC5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0xBB6u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getAllKillNpcNum
template <class Env>
bool f1FC5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (!(data != 0))
    {
        result = 0u;
        goto done;
    }
    result = c.u16((data + 0xBB6u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fc5e8.c

// cCoreSave_clearAllContinueNum
template <class Env>
bool f1FC5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0xBB8u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_getAllContinueNum
template <class Env>
bool f1FC600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (!(data != 0))
    {
        result = 0u;
        goto done;
    }
    result = c.u16((data + 0xBB8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fc618.c

// cCoreSave_clearAllStageTime
template <class Env>
bool f1FC618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0xBBCu), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/system/cCoreSave.c

// cCoreSave_addAllStageTime
template <class Env>
bool f1FC630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ticks{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    ticks = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0xBBCu), (c.u32((data + 0xBBCu)) + static_cast<uint32_t>(ticks)));
    }
done:
    return c.leave();
}

// ---- src/cod/ccoresave_getallstagetime.c

// cCoreSave_getAllStageTime
template <class Env>
bool f1FC650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hour{};
    uint32_t min_{};
    uint32_t sec{};
    uint32_t data{};
    uint32_t t{};
    uint32_t h{};
    uint32_t m{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    hour = static_cast<uint32_t>(c.arg(1));
    min_ = static_cast<uint32_t>(c.arg(2));
    sec = static_cast<uint32_t>(c.arg(3));
    data = c.u32(self);
    if (!(data != 0))
    {
        goto done;
    }
    t = c.u32((data + 0xBBCu));
    h = (quotient(t, 0x1A5E0u));
    t = (t - (h * 0x1A5E0u));
    m = (quotient(t, 0x708u));
    t = (t - (m * 0x708u));
    s = (quotient(t, 0x1Eu));
    if (hour != 0)
    {
        c.put32(hour, static_cast<int32_t>(h));
    }
    if (min_ != 0)
    {
        c.put32(min_, static_cast<int32_t>(m));
    }
    if (sec != 0)
    {
        c.put32(sec, static_cast<int32_t>(s));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_clearStateBit0
template <class Env>
bool f1FC6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0xBBAu), static_cast<uint16_t>((static_cast<int32_t>(c.u16((data + 0xBBAu))) & 0xFFFE)));
    }
done:
    return c.leave();
}

// cCoreSave_setStateBit0
template <class Env>
bool f1FC6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        c.put16((data + 0xBBAu), static_cast<uint16_t>((static_cast<int32_t>(c.u16((data + 0xBBAu))) | 1)));
    }
done:
    return c.leave();
}

// cCoreSave_getStateBit0
template <class Env>
bool f1FC708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (data != 0)
    {
        result = (static_cast<int32_t>(c.u16((data + 0xBBAu))) & 1);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fa6f8.c

// cCoreSave_SetOliviaCostumeNo
template <class Env>
bool f1FC728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    data = c.u32(self);
    if (data != 0)
    {
        c.put32((data + 0xBC0u), no);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cCoreSave_GetOliviaCostumeNo
template <class Env>
bool f1FC740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32(self);
    if (!(data != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((data + 0xBC0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e6780.c

// func_001FC758
template <class Env>
bool f1FC758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t enable{};
    int32_t id{};
    uint32_t base{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    enable = static_cast<int32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id != 0xFFFF)
    {
        goto done;
    }
    if (enable == 0)
    {
        goto done;
    }
    base = 0x5686D0u;
    c.putQuad((base + 0x190u), vf0);
    p = (base + 0x28Au);
    i = 128;
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((p + 0x4u), 0);
            p = p + static_cast<uint32_t>(16);
        }
    }
    c.put32((base + 0xB8Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001FC7A8
template <class Env>
bool f1FC7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1FC758u, 0x1FC7BCu, {I(1), I(0xFFFF)}); // func_001FC758
done:
    return c.leave();
}

// ---- src/cod/001fc7c8.c

// func_001FC7C8
template <class Env>
bool f1FC7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.putQuad(a0, vf0);
    c.putQuad((a0 + 0x10u), vf0);
    c.put16((a0 + 0x2Cu), (-1));
    c.put32((a0 + 0x28u), 0);
    c.put8((a0 + 0x2Eu), 0);
    c.put32((a0 + 0x20u), 0);
    c.put32((a0 + 0x24u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// ClearFields_20_24_28_30_1FC7F8
template <class Env>
bool f1FC7F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    node = static_cast<uint32_t>(c.arg(0));
    c.put32((node + 0x28u), 0);
    c.put16((node + 0x30u), 0);
    c.put32((node + 0x20u), 0);
    c.put32((node + 0x24u), 0);
done:
    return c.leave();
}

// ---- src/cod/001fc810.c

// func_001FC810
template <class Env>
bool f1FC810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint16_t max_{};
    uint32_t unit{};
    uint32_t hits{};
    uint16_t n{};
    uint32_t i{};
    uint32_t j{};
    int32_t k{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    uint32_t self_3{};
    int32_t t3{};
    uint32_t self_4{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_5{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_6{};
    int32_t t6{};
    uint32_t u{};
    float d{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_7{};
    int32_t t7{};
    uint32_t e{};
    uint32_t self_8{};
    uint32_t i_2{};
    uint32_t t8{};
    uint32_t self_9{};
    int32_t t9{};
    uint32_t self_10{};
    int32_t t10{};
    int32_t t11{};
    uint16_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    max_ = static_cast<uint16_t>(c.arg(2));
    unit = c.u32((self + 0x28u));
    n = 0u;
    t2 = unit == 0x0u;
    if (t2 == 0)
    {
        self_2 = unit;
        {
            t1 = static_cast<int32_t>((c.u32(self_2) & 0x203u) == 3u);
            goto end1;
        }
    end1:;
        t2 = !(t1 != 0);
    }
    if ((t2 != 0))
    {
        goto done;
    }
    hits = (unit + 0x38u);
    self_3 = hits;
    {
        t3 = static_cast<int32_t>(c.u32((self_3 + 0xA0u)));
        goto end2;
    }
end2:;
    if (t3 <= 0)
    {
        goto done;
    }
    self_4 = hits;
    {
        t4 = static_cast<int32_t>(c.u32((self_4 + 0xA0u)));
        goto end3;
    }
end3:;
    if (t4 >= 2)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            self_5 = hits;
            {
                t5 = static_cast<int32_t>(c.u32((self_5 + 0xA0u)));
                goto end4;
            }
        end4:;
            if (!(i < static_cast<uint32_t>((sub(t5, 1))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                j = i;
                once1 = 0u;
                for (;;)
                {
                    self_6 = hits;
                    {
                        t6 = static_cast<int32_t>(c.u32((self_6 + 0xA0u)));
                        goto end6;
                    }
                end6:;
                    if (!(j < static_cast<uint32_t>(t6))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        if (flt(c.f32(((hits + j * 4u) + 0x50u)), c.f32(((hits + i * 4u) + 0x50u))))
                        {
                            u = c.u32((hits + i * 4u));
                            d = c.f32(((hits + i * 4u) + 0x50u));
                            c.put32((hits + i * 4u), c.u32((hits + j * 4u)));
                            c.putF(((hits + i * 4u) + 0x50u), c.f32(((hits + j * 4u) + 0x50u)));
                            c.put32((hits + j * 4u), u);
                            c.putF(((hits + j * 4u) + 0x50u), d);
                        }
                    }
                    j = j + 1u;
                }
            }
            i = i + 1u;
        }
    }
    k = 0;
    once2 = 0u;
    for (;;)
    {
        self_7 = (c.u32((self + 0x28u)) + 0x38u);
        {
            t7 = static_cast<int32_t>(c.u32((self_7 + 0xA0u)));
            goto end8;
        }
    end8:;
        if (!(k < t7)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            self_8 = (c.u32((self + 0x28u)) + 0x38u);
            i_2 = static_cast<uint32_t>(k);
            {
                self_9 = self_8;
                {
                    t9 = static_cast<int32_t>(c.u32((self_9 + 0xA0u)));
                    goto end11;
                }
            end11:;
                if (i_2 >= static_cast<uint32_t>(t9))
                {
                    t8 = 0x0u;
                    goto end10;
                }
                t8 = c.u32((self_8 + i_2 * 4u));
                goto end10;
            }
        end10:;
            e = t8;
            t11 = e != 0x0u;
            if (t11 != 0)
            {
                self_10 = e;
                {
                    t10 = static_cast<int32_t>((c.u32(self_10) & 0x203u) == 3u);
                    goto end12;
                }
            end12:;
                t11 = t10 == 1;
            }
            if ((t11 != 0))
            {
                t12 = n;
                n = static_cast<uint16_t>(t12 + 1);
                c.put32((out + t12 * 4u), e);
                if (static_cast<int32_t>(n) >= static_cast<int32_t>(max_))
                {
                    goto done;
                }
            }
        }
        k = add(k, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001df890.c

// cDamageNode_attachBox
template <class Env>
bool f1FC988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t group{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t owner{};
    uint32_t unit{};
    uint32_t t1{};
    int32_t result{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    size = static_cast<uint32_t>(c.arg(5));
    owner = static_cast<uint32_t>(c.arg(6));
    c.call(0x2BA020u, 0x1FC9ACu, {I(0x5E8040u), I(group), I(mtx), I(ofs), I(rot), I(size)}); // Pool_createObjWithVt
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    c.put32((self + 0x28u), unit);
    if (unit == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x2BB0C8u, 0x1FC9CCu, {I((unit + 0x14u)), I(1), I(static_cast<int32_t>(owner))}); // KeySlotTable_set
    d = (self + 0x10u);
    s = c.u32((c.u32((c.u32((self + 0x28u)) + 0x34u)) + 0xC0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = self;
    s_2 = (self + 0x10u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.put8((self + 0x2Eu), 1u);
    result = static_cast<int32_t>(c.s16((self + 0x2Cu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001895d8.c

// cDamageNode_attachSphere
template <class Env>
bool f1FCA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t group{};
    uint32_t mtx{};
    uint32_t ofs{};
    float radius{};
    uint32_t owner{};
    uint32_t unit{};
    uint32_t t1{};
    int32_t result{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    radius = c.argF(0);
    owner = static_cast<uint32_t>(c.arg(4));
    c.call(0x2B9DF0u, 0x1FCA5Cu, {I(0x5E8040u), I(group), I(mtx), I(ofs)}, {radius}); // Pool_createObjWithScale
    t1 = static_cast<uint32_t>(c.v0());
    unit = t1;
    c.put32((self + 0x28u), unit);
    if (unit == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x2BB0C8u, 0x1FCA7Cu, {I((unit + 0x14u)), I(1), I(static_cast<int32_t>(owner))}); // KeySlotTable_set
    d = (self + 0x10u);
    s = c.u32((c.u32((c.u32((self + 0x28u)) + 0x34u)) + 0xC0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = self;
    s_2 = (self + 0x10u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.put8((self + 0x2Eu), 1u);
    result = static_cast<int32_t>(c.s16((self + 0x2Cu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fcae8.c

// cDamageNode_attachCylinder
template <class Env>
bool f1FCAE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t group{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    float height{};
    float radius{};
    uint32_t owner{};
    uint32_t cur{};
    uint32_t src{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    group = static_cast<int32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    height = c.argF(0);
    radius = c.argF(1);
    owner = static_cast<uint32_t>(c.arg(5));
    c.call(0x2B9EF0u, 0x1FCB0Cu, {I(0x5E8040u), I(group), I(mtx), I(ofs), I(rot)}, {height, radius}); // Pool_createObjWithTable
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x28u), t1);
    if (c.u32((self + 0x28u)) == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x2BB0C8u, 0x1FCB2Cu, {I((c.u32((self + 0x28u)) + 0x14u)), I(1), I(static_cast<int32_t>(owner))}); // KeySlotTable_set
    src = c.u32((c.u32((c.u32((self + 0x28u)) + 0x34u)) + 0xC0u));
    cur = (self + 0x10u);
    if (cur != src)
    {
        c.putF((self + 0x10u), c.f32(src));
        c.putF((cur + 0x4u), c.f32((src + 0x4u)));
        c.putF((cur + 0x8u), c.f32((src + 0x8u)));
    }
    if (self != cur)
    {
        c.putF(self, c.f32((self + 0x10u)));
        c.putF((self + 0x4u), c.f32((cur + 0x4u)));
        c.putF((self + 0x8u), c.f32((cur + 0x8u)));
    }
    c.put8((self + 0x2Eu), 1u);
    result = static_cast<int32_t>(c.s16((self + 0x2Cu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fcba0.c

// func_001FCBA0
template <class Env>
bool f1FCBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t unit{};
    uint32_t manager{};
    uint32_t self_2{};
    uint32_t unit_2{};
    uint32_t self_3{};
    int32_t t1{};
    uint32_t self_4{};
    uint32_t unit_3{};
    uint32_t prev{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_5{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    unit = c.u32((self + 0x28u));
    manager = 0x5E8040u;
    if (unit != 0x0u)
    {
        self_2 = manager;
        unit_2 = unit;
        {
            self_3 = unit_2;
            {
                t1 = static_cast<int32_t>((c.u32(self_3) & 0x201u) == 1u);
                goto end2;
            }
        end2:;
            if (t1 != 0)
            {
                self_4 = self_2;
                unit_3 = unit_2;
                {
                    prev = c.u32((self_4 + 0x10u));
                    if (prev == unit_3)
                    {
                        c.put32((self_4 + 0x10u), c.u32((unit_3 + 0x4u)));
                        c.put32((unit_3 + 0x4u), 0x0u);
                        goto end3;
                    }
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(c.u32((prev + 0x4u)) != 0x0u)) break;
                        c.loop();
                        {
                            if (c.u32((prev + 0x4u)) == unit_3)
                            {
                                c.put32((prev + 0x4u), c.u32((unit_3 + 0x4u)));
                                c.put32((unit_3 + 0x4u), 0x0u);
                                c.loop();
                                goto end3;
                            }
                            prev = c.u32((prev + 0x4u));
                        }
                    }
                }
            end3:;
            }
            switch (static_cast<int32_t>(c.u8((self_2 + 0xCu))))
            {
                case 0:;
                self_5 = unit_2;
                {
                    t2 = static_cast<int32_t>((c.u32(self_5) & 0x201u) == 1u);
                    goto end4;
                }
            end4:;
                if (t2 != 0)
                {
                    if (unit_2 != 0x0u)
                    {
                        c.callAt(c.u32((c.u32((unit_2 + 0x8u)) + 0xCu)), 0x1FCC84u, {I((unit_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((unit_2 + 0x8u)) + 0x8u)))))), I(3)});
                    }
                    c.put32(unit_2, 0u);
                }
                break;
                case 1:;
                c.put32(unit_2, c.u32(unit_2) | 0x600u);
                break;
                case 2:;
                c.put32(unit_2, c.u32(unit_2) | 0x200u);
                break;
            }
        }
    }
    c.put32((self + 0x28u), 0x0u);
    c.put8((self + 0x2Eu), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fccc0.c

// func_001FCCC0
template <class Env>
bool f1FCCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x30u))) != 0)
    {
        c.put16((self + 0x30u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x30u))), 1)));
        if (static_cast<int32_t>(c.s16((self + 0x30u))) == 0)
        {
            flags = c.u32((self + 0x28u));
            c.put32(flags, c.u32(flags) & 0xFFFFFFFDu);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013bc28.c

// ActorRec_reset
template <class Env>
bool f1FCD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0u);
    c.put8((self + 0x4Au), 0u);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    d = (self + 0x10u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    d_2 = (self + 0x20u);
    s_2 = sp;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.put32((self + 0x30u), 0x0u);
    c.put32((self + 0x38u), 0);
    c.put32((self + 0x3Cu), 0x0u);
    c.put32((self + 0x40u), (-1));
    c.put16((self + 0x44u), 0);
    c.put16((self + 0x46u), 0);
    c.call(0x1FD988u, 0x1FCDA0u, {I(self), I(4)}); // func_001FD988
    c.put32((self + 0x4Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/001fcdb8.c

// func_001FCDB8
template <class Env>
bool f1FCDB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FCD00u, 0x1FCDCCu, {I(self)}); // ActorRec_reset
    c.put32((self + 0x34u), 0x0u);
    c.put8((self + 0x49u), 1);
done:
    return c.leave();
}

// ---- src/cod/001fcde8.c

// ResetObjectFields_1FCDE8
template <class Env>
bool f1FCDE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FCD00u, 0x1FCDFCu, {I(self)}); // ActorRec_reset
    c.put32((self + 0x34u), 0x0u);
    c.put8((self + 0x49u), 2);
    c.put32((self + 0x60u), 0u);
done:
    return c.leave();
}

// InitObjectA_1FCE20
template <class Env>
bool f1FCE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x50u), 0x42C4D8u);
    c.put32(a0, 0);
    c.putQuad((a0 + 0x10u), vf0);
    c.putQuad((a0 + 0x20u), vf0);
    c.put32((a0 + 0x3Cu), 0);
    c.put32((a0 + 0x50u), 0x42C4B8u);
    c.put8((a0 + 0x49u), 1);
    c.call(0x1FCDB8u, 0x1FCE68u, {I(a0)}); // func_001FCDB8
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cDamageGive__dtor
template <class Env>
bool f1FCE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x50u), static_cast<int32_t>(0x42C4D8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1FCEA4u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/00124fd8.c

// Trail_snapToSources
template <class Env>
bool f1FCEB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t link{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    link = c.u32((self + 0x3Cu));
    c.put32((self + 0x34u), 0);
    once0 = 0u;
    for (;;)
    {
        if (!(link != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            d = link;
            s = c.u32((c.u32((c.u32((link + 0x28u)) + 0x34u)) + 0xC0u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            d_2 = (link + 0x10u);
            s_2 = link;
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            link = c.u32((link + 0x24u));
        }
    }
done:
    return c.leave();
}

// ---- ours/1FCF20.c

// func_001FCF20
template <class Env>
bool f1FCF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x170u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t take{};
    uint32_t victim{};
    uint32_t hit{};
    uint32_t shape{};
    int32_t i{};
    int32_t out{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    int32_t t2{};
    uint32_t s_{};
    uint32_t t3{};
    uint32_t s__2{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t s__3{};
    uint32_t t6{};
    uint32_t s__4{};
    uint32_t d_{};
    uint32_t s__5{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.u32((self + 0x30u)) != 0x0u) && (static_cast<int32_t>((c.s32((c.u32((self + 0x30u)) + 0x250u)) & 0x8000) != 0) == 1)))
    {
        goto done;
    }
    c.call(0x3A52F0u, 0x1FCF90u, {I((sp + 0x30u)), I(0), I(0x50u)}); // memset
    node = c.u32((self + 0x3Cu));
    if (node == 0x0u)
    {
        goto done;
    }
    for (;;)
    {
        {
            c.call(0x1FC810u, 0x1FCFB0u, {I(node), I((sp + 0x30u)), I(20)}); // func_001FC810
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!((i < 20) && (c.u32(((sp + static_cast<uint32_t>(i) * 4u) + 0x30u)) != 0x0u))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2BB138u, 0x1FCFE0u, {I((c.u32(((sp + static_cast<uint32_t>(i) * 4u) + 0x30u)) + 0x14u)), I(1)}); // func_002BB138
                    t1 = static_cast<int32_t>(c.v0());
                    take = static_cast<uint32_t>(t1);
                    victim = c.u32((take + 0x30u));
                    if (victim != 0x0u)
                    {
                        if (flt(0.0f, c.f32((victim + 0x54Cu))))
                        {
                            goto cont2;
                        }
                        if (victim == c.u32((self + 0x30u)))
                        {
                            goto cont2;
                        }
                        if (victim == static_cast<uint32_t>(c.s32((self + 0x38u))))
                        {
                            goto cont2;
                        }
                        out = static_cast<int32_t>((c.s32((victim + 0x250u)) & 0x8000) != 0);
                        t2 = km_invincible(c);
                        if (((t2 != 0) && (victim == c.u32(0x747A94u))))
                        {
                            out = 1;
                        }
                        if (out == 1)
                        {
                            goto cont2;
                        }
                        if ((((!((c.u32(take) & 1u) != 0)) && (!((c.u32(self) & 1u) != 0))) && (c.u32((self + 0x30u)) != 0x0u)))
                        {
                            c.callAt(c.u32((c.u32((c.u32((self + 0x30u)) + 0x214u)) + 0x94u)), 0x1FD080u, {I((c.u32((self + 0x30u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((c.u32((self + 0x30u)) + 0x214u)) + 0x90u))))))});
                            t3 = static_cast<uint32_t>(c.v0());
                            s_ = t3;
                            vf4 = c.quad(s_);
                            c.putQuad((sp + 0x80u), vf4);
                            c.callAt(c.u32((c.u32((victim + 0x214u)) + 0x94u)), 0x1FD09Cu, {I((victim + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((victim + 0x214u)) + 0x90u))))))});
                            t4 = static_cast<uint32_t>(c.v0());
                            s__2 = t4;
                            vf4 = c.quad(s__2);
                            c.putQuad((sp + 0x90u), vf4);
                            c.putF((sp + 0x84u), fadd(c.f32((sp + 0x84u)), 1.0f));
                            c.putF((sp + 0x94u), fadd(c.f32((sp + 0x94u)), 1.0f));
                            c.put32(sp, 0);
                            c.put32((sp + 0x8u), 0);
                            c.put32((sp + 0x10u), 0);
                            c.put32((sp + 0x18u), 0);
                            c.put32((sp + 0x20u), 1);
                            c.call(0x131E10u, 0x1FD0F4u, {I((sp + 0x80u)), I((sp + 0x90u)), I(0x0u), I(0x0u), I(7), I(52), I(0x0u), I(0)}, {}, 5); // ChkLine
                            t5 = static_cast<int32_t>(c.v0());
                            if (t5 != 0)
                            {
                                goto cont2;
                            }
                        }
                    }
                    c.put32((take + 0x60u), c.u32((take + 0x60u)) | 3u);
                    c.put16((take + 0x46u), c.s16((self + 0x46u)));
                    c.put32((take + 0x40u), c.s32((self + 0x40u)));
                    c.put16((take + 0x44u), c.s16((self + 0x44u)));
                    s__3 = (self + 0x10u);
                    vf4 = c.quad(s__3);
                    c.putQuad((sp + 0x80u), vf4);
                    if (((feq(c.f32((sp + 0x80u)), 0.0f) && feq(c.f32((sp + 0x84u)), 0.0f)) && feq(c.f32((sp + 0x88u)), 0.0f)))
                    {
                        if (victim != 0x0u)
                        {
                            c.putQuad((sp + 0xA0u), vf0);
                            t6 = c.u32((victim + 0xF0u));
                            vf4 = c.quad(t6);
                            vf5 = c.quad(node);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad((sp + 0xA0u), vf4);
                            s__4 = (sp + 0xA0u);
                            vf4 = c.quad(s__4);
                            c.putQuad((sp + 0x90u), vf4);
                            c.putF((sp + 0x80u), c.f32((sp + 0x90u)));
                            c.putF((sp + 0x84u), c.f32((sp + 0x94u)));
                            c.putF((sp + 0x88u), c.f32((sp + 0x98u)));
                        }
                        c.putF((sp + 0x84u), 0.0f);
                    }
                    d_ = (take + 0x10u);
                    if (d_ != (sp + 0x80u))
                    {
                        c.putF(d_, c.f32((sp + 0x80u)));
                        c.putF((d_ + 0x4u), c.f32((sp + 0x84u)));
                        c.putF((d_ + 0x8u), c.f32((sp + 0x88u)));
                    }
                    shape = c.u32((c.u32((node + 0x28u)) + 0x34u));
                    c.callAt(c.u32((c.u32((shape + 0x100u)) + 0x44u)), 0x1FD1E4u, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((shape + 0x100u)) + 0x40u))))))});
                    t7 = static_cast<uint32_t>(c.v0());
                    s__5 = t7;
                    if ((take + 0x20u) != s__5)
                    {
                        c.putF((take + 0x20u), c.f32(s__5));
                        c.putF((take + 0x24u), c.f32((s__5 + 0x4u)));
                        c.putF((take + 0x28u), c.f32((s__5 + 0x8u)));
                    }
                    c.put32((take + 0x4Cu), c.s32((self + 0x4Cu)));
                    hit = c.u32((take + 0x30u));
                    c.put32((take + 0x34u), c.u32((self + 0x30u)));
                    c.put32((self + 0x34u), hit);
                    c.call(0x2DB6B0u, 0x1FD224u, {}); // Getplayer
                    t8 = static_cast<uint32_t>(c.v0());
                    if (t8 == c.u32((self + 0x30u)))
                    {
                        c.call(0x1FE348u, 0x1FD23Cu, {I(0x574380u), I(c.s32(0x3BF190u))}); // StartHitStop_1FE348
                    }
                    c.call(0x2DB6B0u, 0x1FD244u, {}); // Getplayer
                    t9 = static_cast<uint32_t>(c.v0());
                    if (t9 == victim)
                    {
                        c.call(0x1FE348u, 0x1FD25Cu, {I(0x574380u), I(c.s32(0x3BF194u))}); // StartHitStop_1FE348
                    }
                }
                cont2:;
                i = add(i, 1);
            }
            node = c.u32((node + 0x24u));
        }
        if (!(node != 0x0u)) break;
        c.loop();
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001fd2c0.c

// SetObjTargetAndActivate_1FD2C0
template <class Env>
bool f1FD2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t owner{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    owner = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = 1;
        goto done;
    }
    c.put32((self + 0x34u), 0x0u);
    c.put32((self + 0x30u), owner);
    c.call(0x1FD988u, 0x1FD2E8u, {I(self), I(kind)}); // func_001FD988
    c.put8((self + 0x4Au), 1u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fd308.c

// cDamageGive_SetDmgGiveHitVec
template <class Env>
bool f1FD308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vec{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    vec = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x10u);
    s = vec;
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

// ---- src/cod/001fd338.c

// cDamageGive_SetDmgGiveHitVecDir
template <class Env>
bool f1FD338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t dir{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    dir = static_cast<uint32_t>(c.arg(1));
    c.putQuad((sp + 0x40u), vf0);
    c.putF((sp + 0x40u), 0.0f);
    c.putF((sp + 0x44u), 0.0f);
    c.putF((sp + 0x48u), 1.0f);
    c.call(0x147728u, 0x1FD370u, {I(sp), I(dir), I8(0u)}); // MtxInitRotVec
    c.call(0x30A2B0u, 0x1FD384u, {I((sp + 0x40u)), I(sp), I((sp + 0x40u))}); // sceVu0ApplyMatrix
    d = (self + 0x10u);
    s = (sp + 0x40u);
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

// ---- src/cod/001fcde8.c

// InitObjectB_1FD3B8
template <class Env>
bool f1FD3B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x50u), 0x42C4D8u);
    c.put32(a0, 0);
    c.putQuad((a0 + 0x10u), vf0);
    c.putQuad((a0 + 0x20u), vf0);
    c.put32((a0 + 0x3Cu), 0);
    c.put32((a0 + 0x60u), 0);
    c.put32((a0 + 0x50u), 0x42C498u);
    c.put8((a0 + 0x49u), 2);
    c.call(0x1FCDE8u, 0x1FD404u, {I(a0)}); // ResetObjectFields_1FCDE8
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cDamageTake__dtor
template <class Env>
bool f1FD418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x50u), static_cast<int32_t>(0x42C4D8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1FD43Cu, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// NoOp_1FD528
template <class Env>
bool f1FD528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001fd530.c

// SetTarget_1FD530
template <class Env>
bool f1FD530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    int32_t kind{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = 1;
        goto done;
    }
    c.put32((self + 0x30u), owner);
    c.put8((self + 0x4Au), 1u);
    c.call(0x1FD988u, 0x1FD55Cu, {I(self), I(kind)}); // func_001FD988
    c.put32((self + 0x34u), 0x0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001cec68.c

// cDvd_releaseAll
template <class Env>
bool f1FD580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32((self + 0x3Cu));
    node = t1;
    if (t1 != 0x0u)
    {
        for (;;)
        {
            {
                c.call(0x1FCBA0u, 0x1FD5A8u, {I(c.u32((self + 0x3Cu)))}); // func_001FCBA0
                t2 = static_cast<int32_t>(c.v0());
                if (t2 == 0)
                {
                    result = 0;
                    goto done;
                }
                node = c.u32((self + 0x3Cu));
                c.put32((self + 0x3Cu), c.u32((node + 0x24u)));
                if (c.u32((node + 0x20u)) != 0x0u)
                {
                    c.put32((c.u32((node + 0x20u)) + 0x24u), c.u32((node + 0x24u)));
                }
                if (c.u32((node + 0x24u)) != 0x0u)
                {
                    c.put32((c.u32((node + 0x24u)) + 0x20u), c.u32((node + 0x20u)));
                }
                c.call(0x1FC7F8u, 0x1FD5F0u, {I(node)}); // ClearFields_20_24_28_30_1FC7F8
            }
            if (!(c.u32((self + 0x3Cu)) != 0x0u)) break;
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

// ---- src/cod/001e66c0.c

// cDamageUnit_SetDamageCollActive_1FD610
template <class Env>
bool f1FD610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t id{};
    int32_t on{};
    uint32_t p{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    p = c.u32((a0 + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s16((p + 0x2Cu))) == id)
            {
                q_ = c.u32((p + 0x28u));
                if (on == 1)
                {
                    c.put32(q_, c.u32(q_) | 2u);
                }
                else
                {
                    c.put32(q_, c.u32(q_) & 0xFFFFFFFDu);
                }
                goto done;
            }
            p = c.u32((p + 0x24u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/battle/cDamageUnit.c

// cDamageUnit_SetDamageCollActive
template <class Env>
bool f1FD668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t active{};
    uint32_t node{};
    uint32_t unit{};
    self = static_cast<uint32_t>(c.arg(0));
    active = static_cast<int32_t>(c.arg(1));
    node = c.u32((self + 0x3Cu));
    if (node == 0x0u)
    {
        goto done;
    }
    for (;;)
    {
        {
            unit = c.u32((node + 0x28u));
            if (active == 1)
            {
                c.put32(unit, (c.u32(unit) | 2u));
            }
            else
            {
                c.put32(unit, (c.u32(unit) & 0xFFFFFFFDu));
            }
            node = c.u32((node + 0x24u));
        }
        if (!(node != 0x0u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001fd770.c

// cDamageUnit_UpdateDamageCollFlash
template <class Env>
bool f1FD770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FCCC0u, 0x1FD790u, {I(p)}); // func_001FCCC0
            p = c.u32((p + 0x24u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001f38a0.c

// cDamageUnit_SetDamageCollRadius
template <class Env>
bool f1FD7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    float radius{};
    uint32_t node{};
    uint32_t shape{};
    uint32_t ent{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    radius = c.argF(0);
    node = c.u32((self + 0x3Cu));
    if (node == 0x0u)
    {
        goto done;
    }
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.s16((node + 0x2Cu))) == id)
            {
                shape = c.u32((c.u32((node + 0x28u)) + 0x34u));
                ent = (c.u32((shape + 0x100u)) + 0x18u);
                c.callAt(c.u32((ent + 0x4u)), 0x1FD7ECu, {I((shape + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))}, {radius});
                goto done;
            }
            node = c.u32((node + 0x24u));
        }
        if (!(node != 0x0u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001fd530.c

// ForwardEventToList_1FD820
template <class Env>
bool f1FD820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t v1{};
    uint32_t a2{};
    uint32_t v0{};
    int16_t a0h{};
    uint32_t f3c{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s0 = c.u32((a0 + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(s0 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v1 = c.u32((s0 + 0x28u));
            a2 = c.u32((v1 + 0x34u));
            v0 = c.u32((a2 + 0x100u));
            a0h = c.s16((v0 + 0x38u));
            f3c = c.u32((v0 + 0x3Cu));
            c.callAt(f3c, 0x1FD85Cu, {I((a2 + static_cast<uint32_t>(static_cast<int32_t>(a0h)))), I(a1)});
            s0 = c.u32((s0 + 0x24u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/battle/cDamageUnit.c

// cDamageUnit_SetDamageCollOffset
template <class Env>
bool f1FD888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t offset{};
    uint32_t node{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    offset = static_cast<uint32_t>(c.arg(1));
    node = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(node != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2BB258u, 0x1FD8B4u, {I(c.u32((c.u32((node + 0x28u)) + 0x34u))), I(offset)}); // cCollisionShape_setOffsetPos
            node = c.u32((node + 0x24u));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0015fd68.c

// func_001FD8D8
template <class Env>
bool f1FD8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    [[maybe_unused]] uint32_t once0{};
    int16_t v0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v1 = c.u32((a0 + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(v1 != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v0 = c.s16((v1 + 0x2Cu));
            if (static_cast<int32_t>(v0) == a1)
            {
                result = c.s32((v1 + 0x28u));
                goto done;
            }
            v1 = c.u32((v1 + 0x24u));
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fd908.c

// func_001FD908
template <class Env>
bool f1FD908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.s8((self + 0x48u))))
    {
        case 0:;
        c_ = static_cast<int32_t>(c.s8((self + 0x49u)));
        a = 1;
        b = 2;
        L1_tail:;
        result = (c_ == 1 ? a : b);
        goto done;
        case 1:;
        c_ = static_cast<int32_t>(c.s8((self + 0x49u)));
        a = 3;
        b = 4;
        c.loop();
        goto L1_tail;
        case 2:;
        c_ = static_cast<int32_t>(c.s8((self + 0x49u)));
        a = 5;
        b = 6;
        c.loop();
        goto L1_tail;
        case 3:;
        c_ = static_cast<int32_t>(c.s8((self + 0x49u)));
        a = 7;
        b = 8;
        c.loop();
        goto L1_tail;
        case 4:;
        default:;
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00155d60.c

// func_001FD988
template <class Env>
bool f1FD988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t p{};
    int32_t group{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x48u), static_cast<int8_t>(kind));
    c.call(0x1FD908u, 0x1FD9A0u, {I(self)}); // func_001FD908
    t1 = static_cast<int32_t>(c.v0());
    group = t1;
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((c.u32((p + 0x28u)) + 0x10u), group);
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// ---- src/cod/001fd9d8.c

// func_001FD9D8
template <class Env>
bool f1FD9D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t ent{};
    uint32_t node{};
    uint32_t last{};
    int32_t result_{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    ofs = static_cast<uint32_t>(c.arg(2));
    rot = static_cast<uint32_t>(c.arg(3));
    size = static_cast<uint32_t>(c.arg(4));
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = (-1);
        goto done;
    }
    ent = (c.u32((self + 0x50u)) + 0x10u);
    c.callAt(c.u32((ent + 0x4u)), 0x1FDA28u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))});
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    if (node == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDA3Cu, {I(self)}); // func_001FD908
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDA54u, {I(self)}); // func_001FD908
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x1FC988u, 0x1FDA74u, {I(node), I(t3), I(mtx), I(ofs), I(rot), I(size), I(self)}); // cDamageNode_attachBox
    t4 = static_cast<int32_t>(c.v0());
    result_ = t4;
    if (result_ == (-1))
    {
        result = (-1);
        goto done;
    }
    if (c.u32((self + 0x3Cu)) != 0x0u)
    {
        last = c.u32((self + 0x3Cu));
        if (c.u32((last + 0x24u)) != 0x0u)
        {
            for (;;)
            {
                {
                    last = c.u32((last + 0x24u));
                }
                if (!(c.u32((last + 0x24u)) != 0x0u)) break;
                c.loop();
            }
        }
        c.put32((last + 0x24u), node);
        c.put32((node + 0x20u), last);
    }
    else
    {
        c.put32((self + 0x3Cu), node);
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fdaf0.c

// cDamageUnit_AddDamageCollSphere
template <class Env>
bool f1FDAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t ofs{};
    float radius{};
    uint32_t ent{};
    uint32_t node{};
    uint32_t last{};
    int32_t result_{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    ofs = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = (-1);
        goto done;
    }
    ent = (c.u32((self + 0x50u)) + 0x10u);
    c.callAt(c.u32((ent + 0x4u)), 0x1FDB38u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))});
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    if (node == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDB4Cu, {I(self)}); // func_001FD908
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDB64u, {I(self)}); // func_001FD908
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x1FCA38u, 0x1FDB80u, {I(node), I(t3), I(mtx), I(ofs), I(self)}, {radius}); // cDamageNode_attachSphere
    t4 = static_cast<int32_t>(c.v0());
    result_ = t4;
    if (result_ == (-1))
    {
        result = (-1);
        goto done;
    }
    if (c.u32((self + 0x3Cu)) != 0x0u)
    {
        last = c.u32((self + 0x3Cu));
        if (c.u32((last + 0x24u)) != 0x0u)
        {
            for (;;)
            {
                {
                    last = c.u32((last + 0x24u));
                }
                if (!(c.u32((last + 0x24u)) != 0x0u)) break;
                c.loop();
            }
        }
        c.put32((last + 0x24u), node);
        c.put32((node + 0x20u), last);
    }
    else
    {
        c.put32((self + 0x3Cu), node);
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c9140.c

// cDamageUnit_AddDamageCollCylinder
template <class Env>
bool f1FDC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    float height{};
    float radius{};
    uint32_t ent{};
    uint32_t node{};
    uint32_t p{};
    int32_t r{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    ofs = static_cast<uint32_t>(c.arg(2));
    rot = static_cast<uint32_t>(c.arg(3));
    height = c.argF(0);
    radius = c.argF(1);
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = (-1);
        goto done;
    }
    ent = (c.u32((self + 0x50u)) + 0x10u);
    c.callAt(c.u32((ent + 0x4u)), 0x1FDC58u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16(ent)))))});
    t1 = static_cast<uint32_t>(c.v0());
    node = t1;
    if (node == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDC6Cu, {I(self)}); // func_001FD908
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDC84u, {I(self)}); // func_001FD908
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x1FCAE8u, 0x1FDCA8u, {I(node), I(t3), I(mtx), I(ofs), I(rot), I(self)}, {height, radius}); // cDamageNode_attachCylinder
    t4 = static_cast<int32_t>(c.v0());
    r = t4;
    if (r == (-1))
    {
        result = r;
        goto done;
    }
    if (c.u32((self + 0x3Cu)) != 0x0u)
    {
        p = c.u32((self + 0x3Cu));
        once0 = 0u;
        for (;;)
        {
            if (!(c.u32((p + 0x24u)) != 0x0u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                p = c.u32((p + 0x24u));
            }
        }
        c.put32((p + 0x24u), node);
        c.put32((node + 0x20u), p);
    }
    else
    {
        c.put32((self + 0x3Cu), node);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dece0.c

// func_001FDD38
template <class Env>
bool f1FDD38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t key{};
    uint32_t n{};
    uint32_t o{};
    uint32_t q_{};
    int32_t v{};
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int32_t>(c.arg(1));
    c.call(0x3A52F0u, 0x1FDD68u, {I(sp), I(0), I(0x50u)}); // func_003A52F0
    n = c.u32((p + 0x3Cu));
    if (n == 0x0u)
    {
        goto L1_ng;
    }
    for (;;)
    {
        {
            c.call(0x1FC810u, 0x1FDD88u, {I(n), I(sp), I(20)}); // func_001FC810
            i = 0;
            v = c.s32(sp);
            if (v != 0)
            {
                q_ = sp;
                for (;;)
                {
                    {
                        c.call(0x2BB138u, 0x1FDDA8u, {I((static_cast<uint32_t>(v) + 0x14u)), I(1)}); // func_002BB138
                        t1 = static_cast<int32_t>(c.v0());
                        o = static_cast<uint32_t>(t1);
                        if (c.s32((o + 0x30u)) == key)
                        {
                            result = 1;
                            goto done;
                        }
                        i = add(i, 1);
                        q_ = q_ + 4u;
                        if (i >= 20)
                        {
                            break;
                        }
                        v = c.s32(q_);
                    }
                    if (!(v != 0)) break;
                    c.loop();
                }
            }
            n = c.u32((n + 0x24u));
        }
        if (!(n != 0x0u)) break;
        c.loop();
    }
    L1_ng:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fde00.c

// func_001FDE00
template <class Env>
bool f1FDE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t this_{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    this_ = a0;
    p = this_;
    i = 159;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FCE20u, 0x1FDE34u, {I(p)}); // InitObjectA_1FCE20
            p = p + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    p = (this_ + 0x3C00u);
    i = 255;
    once1 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1FD3B8u, 0x1FDE5Cu, {I(p)}); // InitObjectB_1FD3B8
            p = p + static_cast<uint32_t>(112);
        }
        i = sub(i, 1);
    }
    c.call(0x1FCE20u, 0x1FDE74u, {I((this_ + 0xAC00u))}); // InitObjectA_1FCE20
    c.call(0x1FD3B8u, 0x1FDE80u, {I((this_ + 0xAC60u))}); // InitObjectB_1FD3B8
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fdea8.c

// func_001FDEA8
template <class Env>
bool f1FDEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pool{};
    uint32_t give{};
    uint32_t node{};
    uint32_t bigNode{};
    uint32_t i{};
    uint32_t j{};
    uint32_t k{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t u{};
    int8_t t{};
    uint32_t u_2{};
    int8_t t_2{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    pool = static_cast<uint32_t>(c.arg(0));
    give = pool;
    for (;;)
    {
        {
            c.call(0x1FCDB8u, 0x1FDED0u, {I(give)}); // func_001FCDB8
            give = give + 96u;
        }
        if (!(give < (pool + 0x3C00u))) break;
        c.loop();
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1FCDE8u, 0x1FDEF4u, {I(((pool + i * 112u) + 0x3C00u))}); // ResetObjectFields_1FCDE8
        }
        i = i + 1u;
    }
    u = (pool + 0xAC00u);
    t = 0;
    {
        c.put8((u + 0x49u), t);
    }
    u_2 = (pool + 0xAC60u);
    t_2 = 0;
    {
        c.put8((u_2 + 0x49u), t_2);
    }
    j = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(j < 0xA0u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            node = (0x569B80u + j * 64u);
            c.call(0x1FC7F8u, 0x1FDF30u, {I(node)}); // ClearFields_20_24_28_30_1FC7F8
            c.put16((node + 0x2Cu), static_cast<int16_t>(j));
        }
        j = j + 1u;
    }
    k = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(k < 0x200u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            bigNode = (0x56C380u + k * 64u);
            c.call(0x1FC7F8u, 0x1FDF58u, {I(bigNode)}); // ClearFields_20_24_28_30_1FC7F8
            c.put16((bigNode + 0x2Cu), static_cast<int16_t>(k));
        }
        k = k + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_001FDF88
template <class Env>
bool f1FDF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FDEA8u, 0x1FDF98u, {I(a0)}); // func_001FDEA8
done:
    return c.leave();
}

// ---- src/cod/001fd530.c

// InitPools_1FDFA8
template <class Env>
bool f1FDFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FE188u, 0x1FDFBCu, {I(self)}); // InitEntryPool_1FE188
    c.call(0x1FE2B8u, 0x1FDFC4u, {I(self)}); // InitNodePool_1FE2B8
done:
    return c.leave();
}

// ---- src/cod/battle/cDamageManage.c

// cDamageManage_CreateDamageGive
template <class Env>
bool f1FE0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t owner{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    owner = static_cast<uint32_t>(c.arg(2));
    c.call(0x1FE1E0u, 0x1FE108u, {I(self)}); // func_001FE1E0
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x1FD2C0u, 0x1FE120u, {I(p), I(kind), I(owner)}); // SetObjTargetAndActivate_1FD2C0
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        p = 0x0u;
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage_ReleaseDamageGive
template <class Env>
bool f1FE148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t give{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    give = static_cast<uint32_t>(c.arg(1));
    if (give == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FD580u, 0x1FE164u, {I(give)}); // cDvd_releaseAll
    c.call(0x1FCDB8u, 0x1FE16Cu, {I(give)}); // func_001FCDB8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fd530.c

// InitEntryPool_1FE188
template <class Env>
bool f1FE188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t end{};
    self = static_cast<uint32_t>(c.arg(0));
    p = self;
    end = (self + 0x3C00u);
    for (;;)
    {
        {
            c.call(0x1FE148u, 0x1FE1B8u, {I(self), I(p)}); // cDamageManage_ReleaseDamageGive
            p = p + 96u;
        }
        if (!(p < end)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_001FE1E0
template <class Env>
bool f1FE1E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t end{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    p = self;
    end = (self + 0x3C00u);
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u8((p + 0x4Au))) == 0)
            {
                result = p;
                goto done;
            }
            p = p + 96u;
            if (!(p < end))
            {
                break;
            }
        }
        c.loop();
    }
    result = (self + 0xAC00u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fd530.c

// cDamageManage_CreateDamageTake
template <class Env>
bool f1FE218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    int32_t kind{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    c.call(0x1FE310u, 0x1FE238u, {I(self)}); // func_001FE310
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x1FD530u, 0x1FE250u, {I(p), I(owner), I(kind)}); // SetTarget_1FD530
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        p = 0x0u;
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// ClearAndResetFields_1FE278
template <class Env>
bool f1FE278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t take{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    take = static_cast<uint32_t>(c.arg(1));
    if (take == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FD580u, 0x1FE294u, {I(take)}); // cDvd_releaseAll
    c.call(0x1FCDE8u, 0x1FE29Cu, {I(take)}); // ResetObjectFields_1FCDE8
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fd530.c

// InitNodePool_1FE2B8
template <class Env>
bool f1FE2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    p = (self + 0x3C00u);
    i = 0u;
    for (;;)
    {
        {
            c.call(0x1FE278u, 0x1FE2E4u, {I(self), I(p)}); // ClearAndResetFields_1FE278
            i = i + 1u;
            p = p + 112u;
        }
        if (!(i < 0x100u)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001a7f20.c

// func_001FE310
template <class Env>
bool f1FE310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    q_ = (self + 0x3C00u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8((q_ + 0x4Au))) == 0)
            {
                result = q_;
                goto done;
            }
        }
        i = i + 1u;
        q_ = q_ + 112u;
    }
    result = (self + 0xAC60u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// StartHitStop_1FE348
template <class Env>
bool f1FE348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frames{};
    self = static_cast<uint32_t>(c.arg(0));
    frames = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xACD0u), frames);
done:
    return c.leave();
}

// cDamageManage_CkHitStop
template <class Env>
bool f1FE358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((self + 0xACD0u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe370.c

// func_001FE370
template <class Env>
bool f1FE370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t give{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t take{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xA0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            give = (self + i * 96u);
            if (((static_cast<int32_t>(c.u8((give + 0x4Au))) != 0) && (c.u32((give + 0x30u)) == owner)))
            {
                c.call(0x1FE148u, 0x1FE3C0u, {I(self), I(give)}); // cDamageManage_ReleaseDamageGive
            }
        }
        i = i + 1u;
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            take = ((self + i * 112u) + 0x3C00u);
            if (((static_cast<int32_t>(c.u8((take + 0x4Au))) != 0) && (c.u32((take + 0x30u)) == owner)))
            {
                c.call(0x1FE278u, 0x1FE3FCu, {I(self), I(take)}); // ClearAndResetFields_1FE278
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001fe428.c

// func_001FE428
template <class Env>
bool f1FE428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t q_{};
    uint32_t r{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0x0u)))
    {
        q_ = 0x569B80u;
        i = 159;
        once0 = 0u;
        for (;;)
        {
            if (!(i != (-1))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1FC7C8u, 0x1FE464u, {I(q_)}); // func_001FC7C8
                q_ = q_ + static_cast<uint32_t>(64);
            }
            i = sub(i, 1);
        }
        r = 0x56C380u;
        j = 511;
        once1 = 0u;
        for (;;)
        {
            if (!(j != (-1))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x1FC7C8u, 0x1FE48Cu, {I(r)}); // func_001FC7C8
                r = r + static_cast<uint32_t>(64);
            }
            j = sub(j, 1);
        }
        c.call(0x1FDE00u, 0x1FE4A4u, {I(0x574380u)}); // func_001FDE00
    }
done:
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetOrInit_460D48_1FE4C0
template <class Env>
bool f1FE4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460D48u) == 0)
    {
        c.call(0x31EEC8u, 0x1FE4ECu, {I(0x460D48u), I(0x42C4F8u)}); // func_0031EEC8
    }
    result = 0x460D48u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cDamageUnit__dtor
template <class Env>
bool f1FE500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x50u), static_cast<int32_t>(0x42C4D8u));
    if ((a1 & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1FE524u, {I(a0)}); // __builtin_delete
    }
done:
    return c.leave();
}

// ---- src/cod/001fe530.c

// GetSlotInstance_1FE530
template <class Env>
bool f1FE530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7861A8u) == 0)
    {
        if (c.s32(0x460D48u) == 0)
        {
            c.call(0x31EEC8u, 0x1FE578u, {I(0x460D48u), I(0x42C4F8u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x1FE58Cu, {I(0x7861A8u), I(0x42C508u), I(0x460D48u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7861A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_001FE5A8
template <class Env>
bool f1FE5A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t i{};
    uint32_t result{};
    p = 0x569B80u;
    i = 0u;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u8((p + 0x2Eu))) == 0)
            {
                result = p;
                goto done;
            }
            i = i + 1u;
            p = p + static_cast<uint32_t>(64);
        }
        if (!(i < 0xA0u)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe530.c

// GetSlotInstanceB_1FE5E0
template <class Env>
bool f1FE5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7861B8u) == 0)
    {
        if (c.s32(0x460D48u) == 0)
        {
            c.call(0x31EEC8u, 0x1FE628u, {I(0x460D48u), I(0x42C4F8u)}); // func_0031EEC8
        }
        c.call(0x31EEA8u, 0x1FE63Cu, {I(0x7861B8u), I(0x42C518u), I(0x460D48u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7861B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_001FE660
template <class Env>
bool f1FE660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t i{};
    uint32_t result{};
    p = 0x56C380u;
    i = 0u;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.u8((p + 0x2Eu))) == 0)
            {
                result = p;
                goto done;
            }
            i = i + 1u;
            p = p + static_cast<uint32_t>(64);
        }
        if (!(i < 0x200u)) break;
        c.loop();
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001FE698
template <class Env>
bool f1FE698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1FE428u, 0x1FE6ACu, {I(1), I(0xFFFF)}); // func_001FE428
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetFields_4_And_8_1FE6B8
template <class Env>
bool f1FE6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((static_cast<uint32_t>(a0) + 0x4u), a2);
    c.put32((static_cast<uint32_t>(a0) + 0x8u), a1);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe530.c

// ResetSlotArray_1FE6C8
template <class Env>
bool f1FE6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t state{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<int32_t>(c.arg(1));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF028u, 0x1FE718u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // cDataHolder_systemInit
        }
    }
    c.put32(self, state);
done:
    return c.leave();
}

// ---- src/cod/001fe748.c

// func_001FE748
template <class Env>
bool f1FE748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t j{};
    int32_t kind{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF110u, 0x1FE7ACu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // func_001FF110
            c.call(0x1FF6E0u, 0x1FE7BCu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)), I(0xFFFE)}); // func_001FF6E0
            t2 = static_cast<int32_t>(c.v0());
            if (((t2 != 0) && (c.s32((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)) == 8)))
            {
                kind = c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u));
                c.call(0x1FF710u, 0x1FE7E8u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)), I(0xFFFE)}); // func_001FF710
                j = c.s32((self + 0x4u));
                once1 = 0u;
                for (;;)
                {
                    t3 = sub(j, 1);
                    j = t3;
                    if (!(t3 != (-1))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x1FF0D8u, 0x1FE80Cu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u))}); // func_001FF0D8
                        t4 = static_cast<int32_t>(c.v0());
                        t6 = t4 != 0;
                        if (t6 != 0)
                        {
                            c.call(0x1FF6E0u, 0x1FE820u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u)), I(kind)}); // func_001FF6E0
                            t5 = static_cast<int32_t>(c.v0());
                            t6 = t5 != 0;
                        }
                        t8 = (t6 != 0);
                        if (t8 != 0)
                        {
                            c.call(0x1FF710u, 0x1FE834u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u)), I(kind)}); // func_001FF710
                            t7 = static_cast<int32_t>(c.v0());
                            t8 = t7 != 0;
                        }
                        if ((t8 != 0))
                        {
                            c.put32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u) + 0x4u), 0);
                            c.call(0x1FF2E0u, 0x1FE854u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u)), I(0)}); // ResetSlotState_1FF2E0
                        }
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001fe530.c

// cDataManager_isLoaded
template <class Env>
bool f1FE9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FE9CCu, {I(self), I(kind)}); // cDataManager_findKind
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    if (i >= 0)
    {
        c.call(0x1FF238u, 0x1FE9F0u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // UpdateStateReady_1FF238
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cDataManager.c

// cDataManager_seeDataAddress
template <class Env>
bool f1FEA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t i{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FEA14u, {I(self), I(kind)}); // cDataManager_findKind
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    if (i >= 0)
    {
        result = c.u32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x10u));
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fea48.c

// cDataManager_useDataAddress
template <class Env>
bool f1FEA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t i{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FEA60u, {I(self), I(kind)}); // cDataManager_findKind
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    if (i >= 0)
    {
        c.call(0x1FF090u, 0x1FEA80u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // func_001FF090
        result = c.u32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x10u));
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe530.c

// cDataManager_freeKind
template <class Env>
bool f1FEC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FECA4u, {I(self), I(kind)}); // cDataManager_findKind
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    if (i < 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF028u, 0x1FECC0u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // cDataHolder_systemInit
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager_addPinnedData
template <class Env>
bool f1FECE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t buf{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    c.call(0x1FEE00u, 0x1FED08u, {I(self), I(kind)}); // cDataManager_findKind
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    if (i >= 0)
    {
        c.call(0x1FEC90u, 0x1FED18u, {I(self), I(kind)}); // cDataManager_freeKind
    }
    c.call(0x1FEEA0u, 0x1FED20u, {I(self)}); // cDataManager_findFreeSlot
    t2 = static_cast<int32_t>(c.v0());
    i = t2;
    if (i < 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF470u, 0x1FED40u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)), I(kind), I(buf)}); // InitRec_start
    c.put32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x4u), (-100));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fea48.c

// cDataManager_resetKind
template <class Env>
bool f1FED78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t arg{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u)) == kind)
            {
                c.call(0x1FF2E0u, 0x1FEDCCu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)), I(arg)}); // ResetSlotState_1FF2E0
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cDataManager_findKind
template <class Env>
bool f1FEE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    i = c.s32((self + 0x4u));
    i = sub(i, 1);
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF0D8u, 0x1FEE4Cu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // func_001FF0D8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                if (c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u)) == kind)
                {
                    result = i;
                    goto done;
                }
            }
            i = sub(i, 1);
        }
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager_findFreeSlot
template <class Env>
bool f1FEEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint64_t t{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF0D8u, 0x1FEED4u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // func_001FF0D8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                t = static_cast<uint64_t>(c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x8u)));
                if (((t >> 2) & UINT64_C(0x1)) == UINT64_C(0x0))
                {
                    result = i;
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/system/cDataManager.c

// cDataManager_clear
template <class Env>
bool f1FEF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x4u));
    i = sub(i, 1);
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF448u, 0x1FEF78u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // func_001FF448
            i = sub(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001fefd0.c

// cDataManager_isUnload
template <class Env>
bool f1FEFD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u)) == kind) && (c.s32((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)) != 8)))
            {
                result = 0;
                goto done;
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

// ---- src/cod/001ff028.c

// cDataHolder_systemInit
template <class Env>
bool f1FF028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t i{};
    int32_t v{};
    [[maybe_unused]] uint32_t once0{};
    slot = static_cast<uint32_t>(c.arg(0));
    c.put32(slot, 0);
    c.put32((slot + 0x4u), 0);
    c.put32((slot + 0xCu), (-1));
    c.put32((slot + 0x10u), 0x0u);
    c.put32((slot + 0x8u), 0);
    c.put32((slot + 0x1Cu), 0);
    c.put32((slot + 0x20u), 0xFFFF);
    c.put32((slot + 0x4Cu), 0xFFFF);
    c.put32((slot + 0x50u), 0xFFFF);
    c.put32((slot + 0x54u), 0xFFFF);
    c.put32((slot + 0x58u), 0xFFFF);
    c.put32((slot + 0x18u), 0);
    v = (-1);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((slot + static_cast<uint32_t>(i) * 4u) + 0x24u), v);
        }
        i = sub(i, 1);
    }
    c.put32((slot + 0x14u), 0);
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_001FF090
template <class Env>
bool f1FF090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t n{};
    slot = static_cast<uint32_t>(c.arg(0));
    n = c.s32((slot + 0x4u));
    if (n >= 0)
    {
        c.put32((slot + 0x4u), (add(n, 1)));
    }
    c.put32(slot, 3);
done:
    return c.leave();
}

// func_001FF0B0
template <class Env>
bool f1FF0B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0x4u)) > 0)
    {
        c.put32((p + 0x4u), (sub(c.s32((p + 0x4u)), 1)));
    }
    if (c.s32((p + 0x4u)) == 0)
    {
        c.put32(p, 4);
    }
done:
    return c.leave();
}

// ---- src/cod/001ff0d8.c

// func_001FF0D8
template <class Env>
bool f1FF0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint64_t t{};
    uint64_t b{};
    int32_t result{};
    slot = static_cast<uint32_t>(c.arg(0));
    if (c.s32((slot + 0x4u)) != 0)
    {
        result = 1;
        goto done;
    }
    t = static_cast<uint64_t>(c.s32((slot + 0x8u)));
    b = ((t >> 2) & UINT64_C(0x1));
    if (b != UINT64_C(0x0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.u32((slot + 0x10u)) != 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ff110.c

// func_001FF110
template <class Env>
bool f1FF110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    slot = static_cast<uint32_t>(c.arg(0));
    switch (c.s32(slot))
    {
        case 1:;
        c.call(0x1FF238u, 0x1FF14Cu, {I(slot)}); // UpdateStateReady_1FF238
        break;
        case 5:;
        c.put32(slot, 6);
        break;
        case 6:;
        c.put32(slot, 7);
        break;
        case 7:;
        c.call(0x1FF338u, 0x1FF174u, {I(slot)}); // cDataManager_retireSlot
        break;
        case 0:;
        case 2:;
        case 4:;
        case 8:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0017b010.c

// FileLoadRec_start
template <class Env>
bool f1FF180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t objId{};
    int32_t arg{};
    uint32_t ret{};
    int32_t result_{};
    int32_t t1{};
    int32_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    objId = static_cast<int32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    c.call(0x3078E0u, 0x1FF1ACu, {I(static_cast<uint32_t>(objId))}); // func_003078E0
    t1 = static_cast<int32_t>(c.v0());
    result_ = t1;
    c.put32((self + 0x14u), arg);
    c.call(0x307918u, 0x1FF1C0u, {I(sp), I(objId)}); // FileNameFromObjId
    c.call(0x200CB0u, 0x1FF1E8u, {I(0x583F20u), I(sp), I((self + 0x10u)), I(static_cast<uint32_t>(c.s32((self + 0x14u)))), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t2 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x1Cu), t2);
    if (c.s32((self + 0x1Cu)) != 0)
    {
        c.put32((self + 0xCu), result_);
        c.put32(self, 1);
        c.put32((self + 0x8u), c.u32((self + 0x8u)) | 1u);
        c.put32((self + 0x20u), objId);
        ret = c.u32((self + 0x10u));
    }
    else
    {
        ret = 0x0u;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fe530.c

// UpdateStateReady_1FF238
template <class Env>
bool f1FF238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a0 + 0x8u)) & 1) == 0)
    {
        goto L1_common;
    }
    c.call(0x201098u, 0x1FF264u, {I(0x583F20u), I(c.s32((a0 + 0x1Cu)))}); // cDvd_Check
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret == 1)
    {
        result = 0;
        goto done;
    }
    if (ret == 0)
    {
        goto L2_zero;
    }
    if (ret == 2)
    {
        result = 0;
        goto done;
    }
    v1 = c.s32((a0 + 0x20u));
    goto L3_check;
    L2_zero:;
    c.put32((a0 + 0x8u), c.s32((a0 + 0x8u)) & (-2));
    L1_common:;
    v1 = c.s32((a0 + 0x20u));
    L3_check:;
    if (v1 != 0xFFFF)
    {
        c.call(0x1FF540u, 0x1FF2B4u, {I(a0)}); // IsSlotArrayValid_1FF540
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            result = 0;
            goto done;
        }
    }
    v1 = 2;
    c.put32(a0, v1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fcde8.c

// ResetSlotState_1FF2E0
template <class Env>
bool f1FF2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.put32((a0 + 0x4u), 0);
    }
    c.call(0x1FF0B0u, 0x1FF300u, {I(a0)}); // func_001FF0B0
    if (c.s32((a0 + 0x4u)) != 0)
    {
        v0 = 3;
    }
    else
    {
        c.call(0x1FF5B8u, 0x1FF314u, {I(a0)}); // ClearSlotArray_1FF5B8
        v0 = 5;
    }
    c.put32(a0, v0);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001810a0.c

// cDataManager_retireSlot
template <class Env>
bool f1FF338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint64_t f{};
    uint64_t bit{};
    int32_t result{};
    int32_t t1{};
    slot = static_cast<uint32_t>(c.arg(0));
    if (c.s32((slot + 0x4u)) < 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((slot + 0x4u)) > 0)
    {
        result = 1;
        goto done;
    }
    f = static_cast<uint64_t>(c.s32((slot + 0x8u)));
    bit = ((f >> 1) & UINT64_C(0x1));
    if (bit != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF638u, 0x1FF378u, {I(slot)}); // cDataSlot_releaseLoadedSe
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF3A0u, 0x1FF388u, {I(slot)}); // cDataSlot_resetSeHandles
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00193050.c

// cDataSlot_resetSeHandles
template <class Env>
bool f1FF3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t p{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    if (c.u32((self + 0x10u)) != 0x0u)
    {
        p = c.u32((self + 0x10u));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x1FF3D8u, {I(t1), I(c.u32((self + 0x10u)))}); // cHeap_free
    }
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0xCu), (-1));
    c.put32((self + 0x1Cu), 0);
    c.put32((self + 0x18u), 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CB340u, 0x1FF410u, {I(0x5FEE00u), I(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u)))}); // cSnd_CheckSeEnd
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u), (-1));
        }
        i = add(i, 1);
    }
    c.put32(self, 8);
done:
    return c.leave();
}

// ---- src/cod/001ff448.c

// func_001FF448
template <class Env>
bool f1FF448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    object = static_cast<uint32_t>(c.arg(0));
    if (c.s32((object + 0x4u)) >= 0)
    {
        c.call(0x1FF3A0u, 0x1FF464u, {I(object)}); // cDataSlot_resetSeHandles
    }
done:
    return c.leave();
}

// ---- src/cod/00149488.c

// InitRec_start
template <class Env>
bool f1FF470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t src{};
    int32_t param{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<int32_t>(c.arg(1));
    param = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x4u), 1);
    c.call(0x3078E0u, 0x1FF4A0u, {I(src)}); // func_003078E0
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0xCu), t1);
    c.put32((self + 0x10u), param);
    c.put32((self + 0x20u), src);
    c.put32(self, 2);
done:
    return c.leave();
}

// ---- src/cod/0014fe08.c

// AddQueueEntry_1FF4D0
template <class Env>
bool f1FF4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    uint32_t base{};
    uint32_t q1{};
    uint32_t q2{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = static_cast<uint32_t>(a0);
    if (((a1 >= 512) && (a1 < 767)))
    {
        c.call(0x2CB278u, 0x1FF4F8u, {I(0x5FEE00u), I(a1)}); // func_002CB278
        t1 = static_cast<int32_t>(c.v0());
        v0 = t1;
        base = (s0 + 0x24u);
        q1 = (base + static_cast<uint32_t>(c.s32((s0 + 0x18u))) * 4u);
        c.put32(q1, v0);
        q2 = (base + static_cast<uint32_t>(c.s32((s0 + 0x18u))) * 4u);
        if (c.s32(q2) != (-1))
        {
            c.put32((s0 + 0x18u), add(c.s32((s0 + 0x18u)), 1));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001ff540.c

// IsSlotArrayValid_1FF540
template <class Env>
bool f1FF540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x24u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CB778u, 0x1FF56Cu, {I(0x5FEE00u), I(c.s32(p))}); // cSnd_SeIsLoaded
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                result = 0;
                goto done;
            }
            p = p + 4u;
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

// ClearSlotArray_1FF5B8
template <class Env>
bool f1FF5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x24u);
    i = 9;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(p) >= 0)
            {
                c.put32((a0 + 0x8u), c.s32((a0 + 0x8u)) | 4);
                c.call(0x2CB340u, 0x1FF60Cu, {I(0x5FEE00u), I(c.s32(p))}); // cSnd_CheckSeEnd
                c.put32(p, (-1));
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001632e8.c

// cDataSlot_releaseLoadedSe
template <class Env>
bool f1FF638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    uint32_t p{};
    int32_t ok{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    slot = static_cast<uint32_t>(c.arg(0));
    p = (slot + 0x24u);
    ok = 1;
    i = 9;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(p) >= 0)
            {
                c.call(0x2CB830u, 0x1FF68Cu, {I(0x5FEE00u), I(c.s32(p))}); // cSnd_SeIsLoadOk
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    c.put32(p, (-1));
                    ok = 1;
                    c.put32((slot + 0x8u), c.s32((slot + 0x8u)) & (-5));
                }
                else
                {
                    if (ok != 0)
                    {
                        ok = 0;
                    }
                }
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ff6e0.c

// func_001FF6E0
template <class Env>
bool f1FF6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t kind{};
    uint32_t p{};
    uint32_t i{};
    int32_t result{};
    slot = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    p = (slot + 0x4Cu);
    i = 0u;
    for (;;)
    {
        {
            if (c.s32(p) == kind)
            {
                result = 1;
                goto done;
            }
            i = i + 1u;
            p = p + 4u;
        }
        if (!(i < 4u)) break;
        c.loop();
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001e6780.c

// func_001FF780
template <class Env>
bool f1FF780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t enable{};
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    enable = static_cast<int32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id != 0xFFFF)
    {
        goto done;
    }
    if (enable == 0)
    {
        goto done;
    }
    i = 80;
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
        }
    }
    c.call(0x1FE6B8u, 0x1FF7D0u, {I(0x580D20u), I(0x57F060u), I(80)}); // SetFields_4_And_8_1FE6B8
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001FF7E0
template <class Env>
bool f1FF7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1FF780u, 0x1FF7F4u, {I(1), I(0xFFFF)}); // func_001FF780
done:
    return c.leave();
}

// ---- src/cod/001ff540.c

// InitSlotTable_1FF800
template <class Env>
bool f1FF800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xCu), 3072);
    c.put32(a0, 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0x10u), 0);
    c.put32((a0 + 0x14u), 0);
    c.call(0x3A52F0u, 0x1FF83Cu, {I(0x580D80u), I(0), I(0x3000)}); // func_003A52F0
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/fileLoad.cpp

// func_001FF858
template <class Env>
bool f1FF858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // header
    uint32_t self{};
    uint32_t path{};
    int32_t size{};
    int32_t i{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t dst{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t __x{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x10u);
    size = 16;
    c.call(0x3A52F0u, 0x1FF884u, {I((self + 0x19u)), I(0), I(0x20u)}); // memset
    c.copy((self + 0x19u), 0x42C6B0u, 8u);
    {
        t1 = (self + 0x19u);
    }
    src = t1;
    {
        t2 = (self + 0x19u);
    }
    dst = t2;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.s8((dst + static_cast<uint32_t>(i)))) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            __x = static_cast<int32_t>(c.s8((src + static_cast<uint32_t>(i))));
            t3 = (((static_cast<int32_t>(c.s8((0x45F039u + static_cast<uint32_t>(__x)))) & 1) != 0) ? (add((sub(__x, 65)), 97)) : __x);
            c.put8((dst + static_cast<uint32_t>(i)), static_cast<int8_t>(t3));
        }
        i = add(i, 1);
        {
            t4 = (self + 0x19u);
        }
        src = t4;
    }
    i = 0;
    c.call(0x1FFBF0u, 0x1FF900u, {I(self), I(0x42C6B8u)}); // loadPartition__4cDirPCc
    c.call(0x1FFC60u, 0x1FF910u, {I(self), I(0x42C6C8u)}); // loadFile__4cDirPCc
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x10u), t5);
    c.call(0x3A5148u, 0x1FF924u, {I(o0), I(c.u32((self + 0x10u))), I(static_cast<uint32_t>(size))}); // memcpy
    c.put32(self, (c.u32((self + 0x10u)) + c.u32((o0 + 0xCu))));
    c.put32((self + 0x10u), c.u32((self + 0x10u)) + c.u32((o0 + 0x8u)));
    p = c.u32(self);
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0xCu)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (((static_cast<int32_t>(c.u8(p)) == 1) && (c.u32((p + 0x8u)) != 0x0u)))
            {
                c.put32((p + 0x8u), (c.u32((p + 0x8u)) + c.u32(self)));
            }
            c.put32((p + 0x4u), c.u32((p + 0x4u)) + c.u32((self + 0x10u)));
        }
        i = add(i, 1);
        p = p + 12u;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014d700.c

// FindEntryValue_1FF9C0
template <class Env>
bool f1FF9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t s0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    if (a2 != 0x0u)
    {
        c.put32(a2, 0);
    }
    c.call(0x1FFA68u, 0x1FF9ECu, {I(a0)}); // func_001FFA68
    t1 = static_cast<int32_t>(c.v0());
    s0 = t1;
    if (s0 == 0)
    {
        result = (-1);
        goto done;
    }
    if (a2 != 0x0u)
    {
        c.call(0x1FFD98u, 0x1FFA08u, {I(a0), I(s0)}); // BuildPackedAddr_1FFD98
        t2 = static_cast<int32_t>(c.v0());
        c.put32(a2, t2);
    }
    result = c.s32(static_cast<uint32_t>((add(s0, 8))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// GetBuiltPackedAddr_1FFA28
template <class Env>
bool f1FFA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t v{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1FFA68u, 0x1FFA3Cu, {I(a0)}); // func_001FFA68
    t1 = static_cast<int32_t>(c.v0());
    v = t1;
    if (v == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FFD98u, 0x1FFA4Cu, {I(a0), I(v)}); // BuildPackedAddr_1FFD98
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ffa68.c

// func_001FFA68
template <class Env>
bool f1FFA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t path{};
    uint32_t p{};
    uint32_t tok{};
    int32_t c_{};
    int32_t d{};
    uint32_t n{};
    uint32_t result{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    if (c.u32(self) == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    p = sp;
    c.call(0x3A57C4u, 0x1FFAA8u, {I(sp), I(path)}); // func_003A57C4
    if (static_cast<int32_t>(c.s8(p)) != 0)
    {
        for (;;)
        {
            {
                if (static_cast<int32_t>(c.s8(p)) == 47)
                {
                    c.put8(p, 92);
                }
                c_ = static_cast<int32_t>(c.s8(p));
                d = (add(c_, 32));
                if (!((static_cast<int32_t>(c.u8((0x45F039u + static_cast<uint32_t>(c_)))) & 1) != 0))
                {
                    d = c_;
                }
                c.put8(p, static_cast<int8_t>(d));
                p = p + 1u;
            }
            if (!(static_cast<int32_t>(c.s8(p)) != 0)) break;
            c.loop();
        }
    }
    n = c.u32(self);
    c.call(0x3A9470u, 0x1FFB10u, {I(sp), I(0x42C750u)}); // func_003A9470
    t1 = static_cast<uint32_t>(c.v0());
    tok = t1;
    once1 = 0u;
    for (;;)
    {
        if (!(tok != 0x0u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            once2 = 0u;
            for (;;)
            {
                if (!(static_cast<int32_t>(c.u8(n)) != 3)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if (static_cast<int32_t>(c.u8(n)) == 2)
                    {
                        c.call(0x3A5678u, 0x1FFB4Cu, {I(c.u32((n + 0x4u))), I(tok)}); // func_003A5678
                        t2 = static_cast<int32_t>(c.v0());
                        if (t2 == 0)
                        {
                            result = n;
                            goto done;
                        }
                    }
                    else
                    {
                        if (static_cast<int32_t>(c.u8(n)) == 1)
                        {
                            c.call(0x3A5678u, 0x1FFB70u, {I(c.u32((n + 0x4u))), I(tok)}); // func_003A5678
                            t3 = static_cast<int32_t>(c.v0());
                            t5 = t3 == 0;
                            if (t5 == 0)
                            {
                                c.call(0x3A5678u, 0x1FFB80u, {I((self + 0x19u)), I(tok)}); // func_003A5678
                                t4 = static_cast<int32_t>(c.v0());
                                t5 = t4 == 0;
                            }
                            if ((t5 != 0))
                            {
                                n = c.u32((n + 0x8u));
                                break;
                            }
                        }
                    }
                    n = n + 12u;
                }
            }
            if (static_cast<int32_t>(c.u8(n)) == 0)
            {
                result = 0x0u;
                goto done;
            }
            c.call(0x3A9470u, 0x1FFBB0u, {I(0x0u), I(0x42C750u)}); // func_003A9470
            t6 = static_cast<uint32_t>(c.v0());
            tok = t6;
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ffbf0.c

// LoadAndWaitReady_1FFBF0
template <class Env>
bool f1FFBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x322AF8u, 0x1FFC18u, {I(0), I(a1), I(0), I(0x580D80u)}); // func_00322AF8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put8((a0 + 0x18u), 1);
        once0 = 0u;
        for (;;)
        {
            c.call(0x323000u, 0x1FFC40u, {I(0)}); // func_00323000
            t2 = static_cast<int32_t>(c.v0());
            if (!(t2 != 3)) break;
            c.loop();
            {
                c.call(0x395398u, 0x1FFC38u, {I(0)}); // sceGsSyncV
            }
        }
        c.put8((a0 + 0x18u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001ff540.c

// AllocSlotEntry_1FFC60
template <class Env>
bool f1FFC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s1{};
    int32_t t1{};
    int32_t s0{};
    int32_t t2{};
    uint32_t s2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    uint32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x323618u, 0x1FFC88u, {I(a1), I(0)}); // func_00323618
    t1 = static_cast<int32_t>(c.v0());
    s1 = t1;
    c.call(0x3243C8u, 0x1FFC94u, {I(s1)}); // func_003243C8
    t2 = static_cast<int32_t>(c.v0());
    s0 = t2;
    c.call(0x30EE08u, 0x1FFCACu, {I(static_cast<uint32_t>((shl(s0, 11)))), I(0x40u), I(0x754200u)}); // _MemoryAlloc
    t3 = static_cast<uint32_t>(c.v0());
    s2 = t3;
    c.call(0x323E80u, 0x1FFCC0u, {I(s1), I(s0), I(s2)}); // func_00323E80
    once0 = 0u;
    for (;;)
    {
        c.call(0x3244C8u, 0x1FFCD8u, {I(s1)}); // func_003244C8
        t4 = static_cast<int32_t>(c.v0());
        if (!(t4 != 3)) break;
        c.loop();
        {
            c.call(0x395398u, 0x1FFCD0u, {I(0)}); // sceGsSyncV
        }
    }
    result = s2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// LoadEntryByValue_1FFD00
template <class Env>
bool f1FFD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t v0{};
    int32_t s0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x1FF9C0u, 0x1FFD2Cu, {I(0x580D40u), I(a1), I(sp), I(0)}); // FindEntryValue_1FF9C0
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (v0 < 0)
    {
        result = v0;
        goto done;
    }
    c.call(0x323918u, 0x1FFD3Cu, {I(0), I(v0)}); // func_00323918
    t2 = static_cast<int32_t>(c.v0());
    s0 = t2;
    c.call(0x323E80u, 0x1FFD54u, {I(s0), I(c.s32(sp)), I(a2)}); // func_00323E80
    once0 = 0u;
    for (;;)
    {
        c.call(0x3244C8u, 0x1FFD70u, {I(s0)}); // func_003244C8
        t3 = static_cast<int32_t>(c.v0());
        if (!(t3 != 3)) break;
        c.loop();
        {
            c.call(0x395398u, 0x1FFD68u, {I(0)}); // sceGsSyncV
        }
    }
    c.call(0x323A70u, 0x1FFD80u, {I(s0)}); // ADXF_Close
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/1FFD98.c

// BuildPackedAddr_1FFD98
template <class Env>
bool f1FFD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t v1{};
    uint16_t v0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    v1 = static_cast<uint32_t>(c.u8((a1 + 0x1u)));
    v0 = c.u16((a1 + 0x2u));
    t1 = km_served_size(c, a0, a1, static_cast<int32_t>(((static_cast<uint32_t>(v0) + (v1 << 16)) << 4)));
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_001FFDB0
template <class Env>
bool f1FFDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (((a1 == 0xFFFF) && (a0 != 0)))
    {
        c.call(0x1FF800u, 0x1FFDD4u, {I(0x580D40u)}); // InitSlotTable_1FF800
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001FFDE0
template <class Env>
bool f1FFDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1FFDB0u, 0x1FFDF4u, {I(1), I(0xFFFF)}); // func_001FFDB0
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// NoOp_1FFE00
template <class Env>
bool f1FFE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Short_00_1FFE08
template <class Env>
bool f1FFE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put16(a0, 0);
done:
    return c.leave();
}

// ---- src/cod/001ffe10.c

// func_001FFE10
template <class Env>
bool f1FFE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16(self)) != 0)
    {
        c.put16(self, static_cast<int16_t>((sub(static_cast<int32_t>(static_cast<uint16_t>(c.s16(self))), 1))));
    }
    if ((c.s32(0x747A84u) & 0x2000000) != 0)
    {
        c.call(0x2000F8u, 0x1FFE50u, {I(self)}); // func_002000F8
    }
done:
    return c.leave();
}

// ---- src/cod/001ff540.c

// SetColorRgba_1FFE60
template <class Env>
bool f1FFE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    c.call(0x2004C8u, 0x1FFE88u, {I(a0), I((a1 & 255)), I((a2 & 255)), I((a3 & 255)), I(0), I((t0_ & 255))}); // cDoor_getJumpData
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x1FFF80u, 0x1FFE9Cu, {I(a0)}); // cDoor_setDoorJump
    }
done:
    return c.leave();
}

// ---- src/cod/001f7cc8.c

// cDoor_aimJump
template <class Env>
bool f1FFEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    uint32_t pos{};
    float angle{};
    uint8_t arg{};
    int32_t arg2{};
    uint8_t doorArg{};
    uint16_t id_2{};
    uint16_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angle = c.argF(0);
    arg = static_cast<uint8_t>(c.arg(3));
    arg2 = static_cast<int32_t>(c.arg(4));
    doorArg = static_cast<uint8_t>(c.arg(5));
    id_2 = id;
    {
        if (static_cast<int32_t>(id_2) == static_cast<int32_t>(c.u16(0x747A50u)))
        {
            t1 = 0xFFFFu;
            goto end1;
        }
        t1 = id_2;
        goto end1;
    }
end1:;
    c.put16((self + 0x14u), t1);
    c.putF((self + 0x4u), c.f32(pos));
    c.putF((self + 0x8u), c.f32((pos + 0x4u)));
    c.putF((self + 0xCu), c.f32((pos + 0x8u)));
    c.putF((self + 0x10u), angle);
    c.put8((self + 0x16u), 0xFFu);
    c.put8((self + 0x17u), arg);
    c.put32((self + 0x18u), arg2);
    c.put8((self + 0x3Au), doorArg);
    c.call(0x1FFF80u, 0x1FFF20u, {I(self)}); // cDoor_setDoorJump
done:
    return c.leave();
}

// ---- src/cod/001aad88.c

// func_001FFF30
template <class Env>
bool f1FFF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int16_t a1{};
    uint32_t a2{};
    uint8_t a3{};
    float f{};
    int32_t t0_{};
    uint8_t t1_{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int16_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint8_t>(c.arg(3));
    f = c.argF(0);
    t0_ = static_cast<int32_t>(c.arg(4));
    t1_ = static_cast<uint8_t>(c.arg(5));
    c.put16((a0 + 0x14u), a1);
    c.putF((a0 + 0x4u), c.f32(a2));
    c.putF((a0 + 0x8u), c.f32((a2 + 0x4u)));
    c.putF((a0 + 0xCu), c.f32((a2 + 0x8u)));
    c.putF((a0 + 0x10u), f);
    c.put8((a0 + 0x16u), 0xFFu);
    c.put8((a0 + 0x17u), a3);
    c.put32((a0 + 0x18u), t0_);
    c.put8((a0 + 0x3Au), t1_);
    c.call(0x1FFF80u, 0x1FFF74u, {I(a0)}); // cDoor_setDoorJump
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fff80.c

// cDoor_setDoorJump
template <class Env>
bool f1FFF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t t1{};
    uint32_t pl{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A84u) & 0x2000000) != 0)
    {
        goto done;
    }
    if ((c.s32(0x747A24u) & 256) != 0)
    {
        c.put32(0x747A24u, c.s32(0x747A24u) & (-257));
    }
    else
    {
        c.call(0x2AECD0u, 0x1FFFD8u, {I(c.u32(0x3C23A4u))}); // cMessage_closeAll
    }
    kind = c.s32((self + 0x18u));
    if ((kind & 1) != 0)
    {
        c.call(0x307208u, 0x200034u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xA0A0A0u), I(0x80A0A0A0u), I(0x1Eu)}); // classFADE_start
        c.put16(0x5CAE40u, 30);
    }
    else
    {
        if ((kind & 2) != 0)
        {
            c.call(0x307208u, 0x200034u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0x1Eu)}); // classFADE_start
            c.put16(0x5CAE40u, 30);
        }
    }
    c.put8((self + 0x38u), 0);
    c.put8((self + 0x39u), 0);
    c.put32(0x747A84u, c.s32(0x747A84u) | 0x2000000);
    c.call(0x31AFA0u, 0x200060u, {}); // KeyStop
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x800000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x4000000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x400000);
    c.put32(0x747A78u, c.s32(0x747A78u) | 0x100000);
    c.put32(0x747A80u, c.s32(0x747A80u) | 0x100000);
    t1 = c.u32(0x3C2F84u);
    c.put32((t1 + 0x48u), c.s32((t1 + 0x48u)) | 1);
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 32)
    {
        c.call(0x2DB6B0u, 0x2000C0u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        pl = t2;
        c.call(0x12AC60u, 0x2000CCu, {I(pl)}); // pl00_DiscardWeapon
        c.call(0x12B9F0u, 0x2000D4u, {I(pl)}); // pl00_DiscardThrowObj
        c.putF((pl + 0x54Cu), 1e+03f);
    }
done:
    return c.leave();
}
}

extern const Function kCode1F[418] = {
    {"func_001F00E8", 0x1F00E8u, &callEntry<&f1F00E8<kamite::native::RealEnv>>},
    {"NamedHit_applyLevel", 0x1F0360u, &callEntry<&f1F0360<kamite::native::RealEnv>>},
    {"ColiseumBattle_findNearEnemy", 0x1F03E8u, &callEntry<&f1F03E8<kamite::native::RealEnv>>},
    {"NoOp_1F0490", 0x1F0490u, &leafEntry<&f1F0490<kamite::native::RealEnv>>},
    {"func_001F0498", 0x1F0498u, &callEntry<&f1F0498<kamite::native::RealEnv>>},
    {"NoOp_1F0530", 0x1F0530u, &leafEntry<&f1F0530<kamite::native::RealEnv>>},
    {"NoOp_1F05F0", 0x1F05F0u, &leafEntry<&f1F05F0<kamite::native::RealEnv>>},
    {"ColiseumBattle_spawnWave", 0x1F05F8u, &callEntry<&f1F05F8<kamite::native::RealEnv>>},
    {"ColiseumBattle_throwConfetti", 0x1F06A8u, &callEntry<&f1F06A8<kamite::native::RealEnv>>},
    {"func_001F0778", 0x1F0778u, &callEntry<&f1F0778<kamite::native::RealEnv>>},
    {"NoOp_1F07B8", 0x1F07B8u, &leafEntry<&f1F07B8<kamite::native::RealEnv>>},
    {"NoOp_1F0870", 0x1F0870u, &leafEntry<&f1F0870<kamite::native::RealEnv>>},
    {"func_001F0878", 0x1F0878u, &callEntry<&f1F0878<kamite::native::RealEnv>>},
    {"func_001F08B8", 0x1F08B8u, &callEntry<&f1F08B8<kamite::native::RealEnv>>},
    {"ColiseumBattle_stepEntryWait", 0x1F0978u, &callEntry<&f1F0978<kamite::native::RealEnv>>},
    {"NoOp_1F0A20", 0x1F0A20u, &leafEntry<&f1F0A20<kamite::native::RealEnv>>},
    {"Obj_spawnThreePieces", 0x1F0BF8u, &callEntry<&f1F0BF8<kamite::native::RealEnv>>},
    {"ColiseumBattle_spawnWaitingEnemies", 0x1F0CE8u, &callEntry<&f1F0CE8<kamite::native::RealEnv>>},
    {"NoOp_1F0E10", 0x1F0E10u, &leafEntry<&f1F0E10<kamite::native::RealEnv>>},
    {"cEmWrap_setGroupVitalFraction", 0x1F1038u, &callEntry<&f1F1038<kamite::native::RealEnv>>},
    {"func_001F1100", 0x1F1100u, &callEntry<&f1F1100<kamite::native::RealEnv>>},
    {"NoOp_1F1140", 0x1F1140u, &leafEntry<&f1F1140<kamite::native::RealEnv>>},
    {"func_001F1148", 0x1F1148u, &callEntry<&f1F1148<kamite::native::RealEnv>>},
    {"ColiseumBattle_throwConfettiMixed", 0x1F1388u, &callEntry<&f1F1388<kamite::native::RealEnv>>},
    {"ColiseumBattle_stepEnemyWaves", 0x1F14C8u, &callEntry<&f1F14C8<kamite::native::RealEnv>>},
    {"NoOp_1F15B8", 0x1F15B8u, &leafEntry<&f1F15B8<kamite::native::RealEnv>>},
    {"Ring_spawnPiecesB", 0x1F16D8u, &callEntry<&f1F16D8<kamite::native::RealEnv>>},
    {"func_001F17D0", 0x1F17D0u, &callEntry<&f1F17D0<kamite::native::RealEnv>>},
    {"Ring_spawnSixPieces", 0x1F1810u, &callEntry<&f1F1810<kamite::native::RealEnv>>},
    {"func_001F1918", 0x1F1918u, &callEntry<&f1F1918<kamite::native::RealEnv>>},
    {"NoOp_1F1B18", 0x1F1B18u, &leafEntry<&f1F1B18<kamite::native::RealEnv>>},
    {"NoOp_1F1C48", 0x1F1C48u, &leafEntry<&f1F1C48<kamite::native::RealEnv>>},
    {"Ring_spawnPieces", 0x1F1D00u, &callEntry<&f1F1D00<kamite::native::RealEnv>>},
    {"ColiseumBattle_stepEntryWait5", 0x1F1DF8u, &callEntry<&f1F1DF8<kamite::native::RealEnv>>},
    {"NoOp_1F1ED8", 0x1F1ED8u, &leafEntry<&f1F1ED8<kamite::native::RealEnv>>},
    {"Obj1F20_NoOp_20F0", 0x1F20F0u, &leafEntry<&f1F20F0<kamite::native::RealEnv>>},
    {"Obj1F20_NoOp_2420", 0x1F2420u, &leafEntry<&f1F2420<kamite::native::RealEnv>>},
    {"func_001F2428", 0x1F2428u, &callEntry<&f1F2428<kamite::native::RealEnv>>},
    {"Obj1F20_NoOp_2538", 0x1F2538u, &leafEntry<&f1F2538<kamite::native::RealEnv>>},
    {"Obj1F20_NoOp_2648", 0x1F2648u, &leafEntry<&f1F2648<kamite::native::RealEnv>>},
    {"func_001F2650", 0x1F2650u, &callEntry<&f1F2650<kamite::native::RealEnv>>},
    {"Obj1F20_NoOp_2690", 0x1F2690u, &leafEntry<&f1F2690<kamite::native::RealEnv>>},
    {"ArenaEm_stepIntro", 0x1F2698u, &callEntry<&f1F2698<kamite::native::RealEnv>>},
    {"func_001F2708", 0x1F2708u, &callEntry<&f1F2708<kamite::native::RealEnv>>},
    {"IdUi_initWorks", 0x1F27B0u, &callEntry<&f1F27B0<kamite::native::RealEnv>>},
    {"func_001F28C0", 0x1F28C0u, &callEntry<&f1F28C0<kamite::native::RealEnv>>},
    {"func_001F28F0", 0x1F28F0u, &callEntry<&f1F28F0<kamite::native::RealEnv>>},
    {"func_001F2990", 0x1F2990u, &callEntry<&f1F2990<kamite::native::RealEnv>>},
    {"SetCustomIDDispOneOrAll_1F29C0", 0x1F29C0u, &callEntry<&f1F29C0<kamite::native::RealEnv>>},
    {"CustomID_showDisplays", 0x1F2A88u, &callEntry<&f1F2A88<kamite::native::RealEnv>>},
    {"CustomID_setNumberAndShow", 0x1F2B28u, &callEntry<&f1F2B28<kamite::native::RealEnv>>},
    {"IdNumbers_setAndTint", 0x1F2B80u, &callEntry<&f1F2B80<kamite::native::RealEnv>>},
    {"CustomIDOwner_hideAll", 0x1F2CF0u, &callEntry<&f1F2CF0<kamite::native::RealEnv>>},
    {"CustomIDOwner_setShown", 0x1F30B8u, &callEntry<&f1F30B8<kamite::native::RealEnv>>},
    {"func_001F3260", 0x1F3260u, &callEntry<&f1F3260<kamite::native::RealEnv>>},
    {"DigitDisplay_setNumber", 0x1F33F8u, &callEntry<&f1F33F8<kamite::native::RealEnv>>},
    {"CustomIDOwner_setPanelState", 0x1F3488u, &callEntry<&f1F3488<kamite::native::RealEnv>>},
    {"ColiseumEmSelect", 0x1F3580u, &callEntry<&f1F3580<kamite::native::RealEnv>>},
    {"ColiseumEmSelect__Initialize", 0x1F35C8u, &callEntry<&f1F35C8<kamite::native::RealEnv>>},
    {"ColiseumEmSelect_close", 0x1F38A0u, &callEntry<&f1F38A0<kamite::native::RealEnv>>},
    {"ColiseumEmSelect_Main", 0x1F38F0u, &callEntry<&f1F38F0<kamite::native::RealEnv>>},
    {"func_001F3930", 0x1F3930u, &callEntry<&f1F3930<kamite::native::RealEnv>>},
    {"ColiseumBattle_stepEmSelectStart", 0x1F3D38u, &callEntry<&f1F3D38<kamite::native::RealEnv>>},
    {"ColiseumEmSelect_startRoomJump", 0x1F3DF0u, &callEntry<&f1F3DF0<kamite::native::RealEnv>>},
    {"func_001F4068", 0x1F4068u, &callEntry<&f1F4068<kamite::native::RealEnv>>},
    {"func_001F4248", 0x1F4248u, &callEntry<&f1F4248<kamite::native::RealEnv>>},
    {"ColiseumUi_StartFade", 0x1F4428u, &callEntry<&f1F4428<kamite::native::RealEnv>>},
    {"func_001F44E0", 0x1F44E0u, &callEntry<&f1F44E0<kamite::native::RealEnv>>},
    {"func_001F4530", 0x1F4530u, &callEntry<&f1F4530<kamite::native::RealEnv>>},
    {"func_001F45D8", 0x1F45D8u, &callEntry<&f1F45D8<kamite::native::RealEnv>>},
    {"InitUiIdWorksAndShowAll", 0x1F4648u, &callEntry<&f1F4648<kamite::native::RealEnv>>},
    {"func_001F46E0", 0x1F46E0u, &callEntry<&f1F46E0<kamite::native::RealEnv>>},
    {"func_001F4700", 0x1F4700u, &callEntry<&f1F4700<kamite::native::RealEnv>>},
    {"func_001F4758", 0x1F4758u, &callEntry<&f1F4758<kamite::native::RealEnv>>},
    {"SetCustomIDDispOneOrAll_1F4778", 0x1F4778u, &callEntry<&f1F4778<kamite::native::RealEnv>>},
    {"DispMenu_open", 0x1F4840u, &callEntry<&f1F4840<kamite::native::RealEnv>>},
    {"func_001F4928", 0x1F4928u, &callEntry<&f1F4928<kamite::native::RealEnv>>},
    {"func_001F4B78", 0x1F4B78u, &callEntry<&f1F4B78<kamite::native::RealEnv>>},
    {"Panel_showSlotMark", 0x1F4B98u, &callEntry<&f1F4B98<kamite::native::RealEnv>>},
    {"SetCustomIDSlotNumber_1F4C40", 0x1F4C40u, &callEntry<&f1F4C40<kamite::native::RealEnv>>},
    {"func_001F4CA8", 0x1F4CA8u, &callEntry<&f1F4CA8<kamite::native::RealEnv>>},
    {"CustomIDOwner_setColumnNumber", 0x1F4FF0u, &callEntry<&f1F4FF0<kamite::native::RealEnv>>},
    {"NoOp_1F5098", 0x1F5098u, &leafEntry<&f1F5098<kamite::native::RealEnv>>},
    {"CustomIDOwner_setTimeRow", 0x1F50A0u, &callEntry<&f1F50A0<kamite::native::RealEnv>>},
    {"SetCustomIDSlotNumberAlt_1F5210", 0x1F5210u, &callEntry<&f1F5210<kamite::native::RealEnv>>},
    {"func_001F5278", 0x1F5278u, &callEntry<&f1F5278<kamite::native::RealEnv>>},
    {"CustomIDWork_placeByIndex", 0x1F52A0u, &callEntry<&f1F52A0<kamite::native::RealEnv>>},
    {"MarkObj_setPulse", 0x1F53A8u, &callEntry<&f1F53A8<kamite::native::RealEnv>>},
    {"CustomIDOwner_setAllShown", 0x1F5478u, &callEntry<&f1F5478<kamite::native::RealEnv>>},
    {"func_001F5510", 0x1F5510u, &callEntry<&f1F5510<kamite::native::RealEnv>>},
    {"func_001F55C0", 0x1F55C0u, &callEntry<&f1F55C0<kamite::native::RealEnv>>},
    {"func_001F5650", 0x1F5650u, &callEntry<&f1F5650<kamite::native::RealEnv>>},
    {"JukeBox", 0x1F5A58u, &callEntry<&f1F5A58<kamite::native::RealEnv>>},
    {"JukeBox_Load", 0x1F5A98u, &callEntry<&f1F5A98<kamite::native::RealEnv>>},
    {"JukeBox_Release", 0x1F5C48u, &callEntry<&f1F5C48<kamite::native::RealEnv>>},
    {"Entry_runHookAndDraw", 0x1F5E90u, &callEntry<&f1F5E90<kamite::native::RealEnv>>},
    {"func_001F5F70", 0x1F5F70u, &callEntry<&f1F5F70<kamite::native::RealEnv>>},
    {"MenuInput_stepPageKeys", 0x1F60D8u, &callEntry<&f1F60D8<kamite::native::RealEnv>>},
    {"func_001F6208", 0x1F6208u, &callEntry<&f1F6208<kamite::native::RealEnv>>},
    {"MenuInput_stepPad", 0x1F6520u, &callEntry<&f1F6520<kamite::native::RealEnv>>},
    {"func_001F6680", 0x1F6680u, &callEntry<&f1F6680<kamite::native::RealEnv>>},
    {"func_001F6758", 0x1F6758u, &callEntry<&f1F6758<kamite::native::RealEnv>>},
    {"CustomID_toggleBit29", 0x1F6A20u, &callEntry<&f1F6A20<kamite::native::RealEnv>>},
    {"SlotList_selectPrev", 0x1F6A80u, &loopEntry<&f1F6A80<kamite::native::RealEnv>>},
    {"func_001F6AF8", 0x1F6AF8u, &loopEntry<&f1F6AF8<kamite::native::RealEnv>>},
    {"func_001F6B78", 0x1F6B78u, &leafEntry<&f1F6B78<kamite::native::RealEnv>>},
    {"func_001F6C40", 0x1F6C40u, &leafEntry<&f1F6C40<kamite::native::RealEnv>>},
    {"ClearField00_1F6CE0", 0x1F6CE0u, &leafEntry<&f1F6CE0<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Fields_00_08_0C_0E_10_12_1F6CF8", 0x1F6CF8u, &leafEntry<&f1F6CF8<kamite::native::RealEnv>>},
    {"CasinoWork_SetWarmUpRoom", 0x1F6D18u, &leafEntry<&f1F6D18<kamite::native::RealEnv>>},
    {"CasinoWork_ResetWarmUpRoom", 0x1F6D38u, &callEntry<&f1F6D38<kamite::native::RealEnv>>},
    {"func_001F6E18", 0x1F6E18u, &callEntry<&f1F6E18<kamite::native::RealEnv>>},
    {"func_001F6E48", 0x1F6E48u, &callEntry<&f1F6E48<kamite::native::RealEnv>>},
    {"func_001F6E68", 0x1F6E68u, &callEntry<&f1F6E68<kamite::native::RealEnv>>},
    {"Tramp_003B4AD8_1F6E98", 0x1F6E98u, &callEntry<&f1F6E98<kamite::native::RealEnv>>},
    {"NoOp_1F6ED8", 0x1F6ED8u, &leafEntry<&f1F6ED8<kamite::native::RealEnv>>},
    {"cActionButtonUnit_setOk", 0x1F6EE0u, &leafEntry<&f1F6EE0<kamite::native::RealEnv>>},
    {"cActionButtonUnit_setExit", 0x1F6F10u, &callEntry<&f1F6F10<kamite::native::RealEnv>>},
    {"ReturnOne_1F6FA0", 0x1F6FA0u, &leafEntry<&f1F6FA0<kamite::native::RealEnv>>},
    {"func_001F6FA8", 0x1F6FA8u, &loopEntry<&f1F6FA8<kamite::native::RealEnv>>},
    {"func_001F7050", 0x1F7050u, &callEntry<&f1F7050<kamite::native::RealEnv>>},
    {"AnimNode_stepPlayback", 0x1F70C8u, &callEntry<&f1F70C8<kamite::native::RealEnv>>},
    {"cActionButtonEnt_reset", 0x1F7228u, &callEntry<&f1F7228<kamite::native::RealEnv>>},
    {"cActionButton_resetEntries", 0x1F72C0u, &callEntry<&f1F72C0<kamite::native::RealEnv>>},
    {"func_001F7360", 0x1F7360u, &callEntry<&f1F7360<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0", 0x1F75B0u, &leafEntry<&f1F75B0<kamite::native::RealEnv>>},
    {"cActionButton_updateEntries", 0x1F75D0u, &callEntry<&f1F75D0<kamite::native::RealEnv>>},
    {"func_001F7680", 0x1F7680u, &leafEntry<&f1F7680<kamite::native::RealEnv>>},
    {"func_001F7798", 0x1F7798u, &loopEntry<&f1F7798<kamite::native::RealEnv>>},
    {"func_001F77D0", 0x1F77D0u, &loopEntry<&f1F77D0<kamite::native::RealEnv>>},
    {"Obj0000_Swap_Field_4_In_Scaled_A1_Entry_1F7800", 0x1F7800u, &leafEntry<&f1F7800<kamite::native::RealEnv>>},
    {"func_001F7820", 0x1F7820u, &loopEntry<&f1F7820<kamite::native::RealEnv>>},
    {"func_001F7A30", 0x1F7A30u, &callEntry<&f1F7A30<kamite::native::RealEnv>>},
    {"Setup_1F7AE8", 0x1F7AE8u, &leafEntry<&f1F7AE8<kamite::native::RealEnv>>},
    {"NoOp_1F7B50", 0x1F7B50u, &leafEntry<&f1F7B50<kamite::native::RealEnv>>},
    {"NoOp_1F7B58", 0x1F7B58u, &leafEntry<&f1F7B58<kamite::native::RealEnv>>},
    {"InitVtableAndClearFlags_1F7B60", 0x1F7B60u, &leafEntry<&f1F7B60<kamite::native::RealEnv>>},
    {"cOtTag__tf", 0x1F7B88u, &callEntry<&f1F7B88<kamite::native::RealEnv>>},
    {"cActionButtonUnit__tf", 0x1F7BD8u, &callEntry<&f1F7BD8<kamite::native::RealEnv>>},
    {"InitVtablePtrAndClearFlags_1F7C60", 0x1F7C60u, &leafEntry<&f1F7C60<kamite::native::RealEnv>>},
    {"GetOrInit_460D40_1F7C88", 0x1F7C88u, &callEntry<&f1F7C88<kamite::native::RealEnv>>},
    {"Node_dtor", 0x1F7CC8u, &callEntry<&f1F7CC8<kamite::native::RealEnv>>},
    {"NoOp_1F7D18", 0x1F7D18u, &leafEntry<&f1F7D18<kamite::native::RealEnv>>},
    {"func_001F7D20", 0x1F7D20u, &callEntry<&f1F7D20<kamite::native::RealEnv>>},
    {"capVu0Length", 0x1F7DF8u, &leafEntry<&f1F7DF8<kamite::native::RealEnv>>},
    {"capVu0LengthSq", 0x1F7E28u, &leafEntry<&f1F7E28<kamite::native::RealEnv>>},
    {"capVu0LengthAB", 0x1F7E48u, &leafEntry<&f1F7E48<kamite::native::RealEnv>>},
    {"capVu0MagnitudeXZ", 0x1F7E80u, &leafEntry<&f1F7E80<kamite::native::RealEnv>>},
    {"capVu0MagnitudeSqXZ", 0x1F7EB0u, &leafEntry<&f1F7EB0<kamite::native::RealEnv>>},
    {"capVu0AddVectorXYZ", 0x1F7ED8u, &leafEntry<&f1F7ED8<kamite::native::RealEnv>>},
    {"capVu0Acos", 0x1F8140u, &callEntry<&f1F8140<kamite::native::RealEnv>>},
    {"capVu0ApplyMatrixXYZ", 0x1F8350u, &leafEntry<&f1F8350<kamite::native::RealEnv>>},
    {"cArea_HitCheck_1F83E8", 0x1F83E8u, &callEntry<&f1F83E8<kamite::native::RealEnv>>},
    {"cArea_HitCheck", 0x1F8438u, &callEntry<&f1F8438<kamite::native::RealEnv>>},
    {"cArea_HitCheckQuad", 0x1F8488u, &callEntry<&f1F8488<kamite::native::RealEnv>>},
    {"func_001F8550", 0x1F8550u, &leafEntry<&f1F8550<kamite::native::RealEnv>>},
    {"func_001F85D0", 0x1F85D0u, &callEntry<&f1F85D0<kamite::native::RealEnv>>},
    {"func_001F8810", 0x1F8810u, &leafEntry<&f1F8810<kamite::native::RealEnv>>},
    {"func_001F88A8", 0x1F88A8u, &leafEntry<&f1F88A8<kamite::native::RealEnv>>},
    {"cArea_AreaGetCenterPos", 0x1F89A8u, &leafEntry<&f1F89A8<kamite::native::RealEnv>>},
    {"cBoundingBox", 0x1F8A40u, &leafEntry<&f1F8A40<kamite::native::RealEnv>>},
    {"cBoundingBox__dtor", 0x1F8A60u, &callEntry<&f1F8A60<kamite::native::RealEnv>>},
    {"func_001F8A88", 0x1F8A88u, &leafEntry<&f1F8A88<kamite::native::RealEnv>>},
    {"func_001F8AD8", 0x1F8AD8u, &callEntry<&f1F8AD8<kamite::native::RealEnv>>},
    {"HitBox_containsPoint", 0x1F9070u, &callEntry<&f1F9070<kamite::native::RealEnv>>},
    {"Box_growToContain", 0x1F91D0u, &callEntry<&f1F91D0<kamite::native::RealEnv>>},
    {"func_001F92C0", 0x1F92C0u, &callEntry<&f1F92C0<kamite::native::RealEnv>>},
    {"cCoreSave_systemInit", 0x1F9848u, &callEntry<&f1F9848<kamite::native::RealEnv>>},
    {"cCoreSave_gameInit", 0x1F98D0u, &callEntry<&f1F98D0<kamite::native::RealEnv>>},
    {"cCoreSave_initEasyStart", 0x1F9A98u, &callEntry<&f1F9A98<kamite::native::RealEnv>>},
    {"cCoreSave_setGameLevel1_1F9AD0", 0x1F9AD0u, &callEntry<&f1F9AD0<kamite::native::RealEnv>>},
    {"cCoreSave_setGameLevel5_1F9AF0", 0x1F9AF0u, &callEntry<&f1F9AF0<kamite::native::RealEnv>>},
    {"cCoreSave_stageInit", 0x1F9B10u, &callEntry<&f1F9B10<kamite::native::RealEnv>>},
    {"cCoreSave_snapshot", 0x1F9B88u, &callEntry<&f1F9B88<kamite::native::RealEnv>>},
    {"cCoreSave_saveWorldTime", 0x1F9C30u, &leafEntry<&f1F9C30<kamite::native::RealEnv>>},
    {"cCoreSave_addCounter08", 0x1F9C58u, &leafEntry<&f1F9C58<kamite::native::RealEnv>>},
    {"cCoreSave_saveStageIds", 0x1F9C88u, &leafEntry<&f1F9C88<kamite::native::RealEnv>>},
    {"cCoreSave_loadStageState", 0x1F9CB0u, &callEntry<&f1F9CB0<kamite::native::RealEnv>>},
    {"cCoreSave_saveWorldActive", 0x1F9DD0u, &leafEntry<&f1F9DD0<kamite::native::RealEnv>>},
    {"cCoreSave_loadWorldActive", 0x1F9E00u, &leafEntry<&f1F9E00<kamite::native::RealEnv>>},
    {"cCoreSave_saveSoundOutMode", 0x1F9E28u, &callEntry<&f1F9E28<kamite::native::RealEnv>>},
    {"cCoreSave_loadSoundOutMode", 0x1F9E68u, &callEntry<&f1F9E68<kamite::native::RealEnv>>},
    {"cCoreSave_saveGlobalToggle", 0x1F9E90u, &leafEntry<&f1F9E90<kamite::native::RealEnv>>},
    {"cCoreSave_loadGlobalToggle", 0x1F9EB0u, &leafEntry<&f1F9EB0<kamite::native::RealEnv>>},
    {"cCoreSave_saveSpawn", 0x1F9ED0u, &leafEntry<&f1F9ED0<kamite::native::RealEnv>>},
    {"cCoreSave_loadSpawn", 0x1F9F50u, &callEntry<&f1F9F50<kamite::native::RealEnv>>},
    {"cCoreSave_clearBlock180", 0x1F9FC0u, &callEntry<&f1F9FC0<kamite::native::RealEnv>>},
    {"cCoreSave_getBlock180", 0x1F9FF0u, &leafEntry<&f1F9FF0<kamite::native::RealEnv>>},
    {"cCoreSave_getGameLevel", 0x1FA010u, &loopEntry<&f1FA010<kamite::native::RealEnv>>},
    {"cCoreSave_getLevelProgress", 0x1FA080u, &callEntry<&f1FA080<kamite::native::RealEnv>>},
    {"cCoreSave_setGameLevel", 0x1FA148u, &leafEntry<&f1FA148<kamite::native::RealEnv>>},
    {"cCoreSave_dropLevelPoint", 0x1FA1A0u, &callEntry<&f1FA1A0<kamite::native::RealEnv>>},
    {"cCoreSave_addGameLevelPoint", 0x1FA280u, &callEntry<&f1FA280<kamite::native::RealEnv>>},
    {"cCoreSave_GameLevelUp", 0x1FA558u, &callEntry<&f1FA558<kamite::native::RealEnv>>},
    {"cCoreSave_getGameLevelPoint", 0x1FA620u, &leafEntry<&f1FA620<kamite::native::RealEnv>>},
    {"cCoreSave_setLevelPoint", 0x1FA638u, &leafEntry<&f1FA638<kamite::native::RealEnv>>},
    {"cCoreSave_setGameDifficulty", 0x1FA658u, &leafEntry<&f1FA658<kamite::native::RealEnv>>},
    {"cCoreSave_getGameDifficulty", 0x1FA678u, &leafEntry<&f1FA678<kamite::native::RealEnv>>},
    {"cCoreSave_setClearNum", 0x1FA690u, &leafEntry<&f1FA690<kamite::native::RealEnv>>},
    {"cCoreSave_getClearNum", 0x1FA6C0u, &leafEntry<&f1FA6C0<kamite::native::RealEnv>>},
    {"cCoreSave_setGold", 0x1FA6F8u, &leafEntry<&f1FA6F8<kamite::native::RealEnv>>},
    {"cCoreSave_getGold", 0x1FA710u, &leafEntry<&f1FA710<kamite::native::RealEnv>>},
    {"cCoreSave_addGold", 0x1FA750u, &callEntry<&f1FA750<kamite::native::RealEnv>>},
    {"cCoreSave_initAddGold", 0x1FA820u, &leafEntry<&f1FA820<kamite::native::RealEnv>>},
    {"cCoreSave_getAddGold", 0x1FA838u, &leafEntry<&f1FA838<kamite::native::RealEnv>>},
    {"cCoreSave_getAddGoldNum", 0x1FA858u, &leafEntry<&f1FA858<kamite::native::RealEnv>>},
    {"cCoreSave_subGold", 0x1FA870u, &leafEntry<&f1FA870<kamite::native::RealEnv>>},
    {"cCoreSave_isGoldFull", 0x1FA8E0u, &leafEntry<&f1FA8E0<kamite::native::RealEnv>>},
    {"cCoreSave_setKeyCardNum", 0x1FA908u, &leafEntry<&f1FA908<kamite::native::RealEnv>>},
    {"cCoreSave_getKeyCardNum", 0x1FA950u, &leafEntry<&f1FA950<kamite::native::RealEnv>>},
    {"cCoreSave_addKeyCardNum", 0x1FA968u, &leafEntry<&f1FA968<kamite::native::RealEnv>>},
    {"cCoreSave_setKeyNum", 0x1FA9B8u, &leafEntry<&f1FA9B8<kamite::native::RealEnv>>},
    {"cCoreSave_getKeyNum", 0x1FAA00u, &leafEntry<&f1FAA00<kamite::native::RealEnv>>},
    {"cCoreSave_addKeyNum", 0x1FAA18u, &leafEntry<&f1FAA18<kamite::native::RealEnv>>},
    {"cCoreSave_setUpgradeLv", 0x1FAA68u, &leafEntry<&f1FAA68<kamite::native::RealEnv>>},
    {"cCoreSave_addUpgradeLv", 0x1FAAB0u, &leafEntry<&f1FAAB0<kamite::native::RealEnv>>},
    {"cCoreSave_clearGodItem", 0x1FAB28u, &loopEntry<&f1FAB28<kamite::native::RealEnv>>},
    {"cCoreSave_addGodItem", 0x1FAB50u, &loopEntry<&f1FAB50<kamite::native::RealEnv>>},
    {"cCoreSave_getGodItemNum", 0x1FABB0u, &loopEntry<&f1FABB0<kamite::native::RealEnv>>},
    {"cCoreSave_useGodItem", 0x1FAC00u, &loopEntry<&f1FAC00<kamite::native::RealEnv>>},
    {"cCoreSave_getGodItem", 0x1FAC58u, &leafEntry<&f1FAC58<kamite::native::RealEnv>>},
    {"cCoreSave_getVital", 0x1FAC68u, &leafEntry<&f1FAC68<kamite::native::RealEnv>>},
    {"cCoreSave_getVitalMax", 0x1FAC80u, &leafEntry<&f1FAC80<kamite::native::RealEnv>>},
    {"cCoreSave_setVital", 0x1FAC98u, &leafEntry<&f1FAC98<kamite::native::RealEnv>>},
    {"cCoreSave_updateVitalMax", 0x1FACB0u, &callEntry<&f1FACB0<kamite::native::RealEnv>>},
    {"cCoreSave_addStock", 0x1FACF8u, &leafEntry<&f1FACF8<kamite::native::RealEnv>>},
    {"cCoreSave_getStock", 0x1FAD38u, &leafEntry<&f1FAD38<kamite::native::RealEnv>>},
    {"cCoreSave_setState154", 0x1FAD58u, &leafEntry<&f1FAD58<kamite::native::RealEnv>>},
    {"cCoreSave_addVitalItem", 0x1FAD88u, &leafEntry<&f1FAD88<kamite::native::RealEnv>>},
    {"cCoreSave_setState155", 0x1FADC0u, &leafEntry<&f1FADC0<kamite::native::RealEnv>>},
    {"cCoreSave_addTensionItem", 0x1FADF0u, &leafEntry<&f1FADF0<kamite::native::RealEnv>>},
    {"cCoreSave_setReelItemNum", 0x1FAE28u, &leafEntry<&f1FAE28<kamite::native::RealEnv>>},
    {"cCoreSave_addReelItem", 0x1FAE40u, &leafEntry<&f1FAE40<kamite::native::RealEnv>>},
    {"cCoreSave_getState154", 0x1FAE60u, &leafEntry<&f1FAE60<kamite::native::RealEnv>>},
    {"cCoreSave_getState155", 0x1FAEA0u, &leafEntry<&f1FAEA0<kamite::native::RealEnv>>},
    {"cCoreSave_getReelItem", 0x1FAEE0u, &leafEntry<&f1FAEE0<kamite::native::RealEnv>>},
    {"cCoreSave_setSkill", 0x1FAF20u, &leafEntry<&f1FAF20<kamite::native::RealEnv>>},
    {"cCoreSave_getSkill", 0x1FAF58u, &leafEntry<&f1FAF58<kamite::native::RealEnv>>},
    {"cCoreSave_initItem", 0x1FAFA8u, &loopEntry<&f1FAFA8<kamite::native::RealEnv>>},
    {"cCoreSave_addItem", 0x1FAFF0u, &callEntry<&f1FAFF0<kamite::native::RealEnv>>},
    {"func_001FB1C0", 0x1FB1C0u, &loopEntry<&f1FB1C0<kamite::native::RealEnv>>},
    {"cCoreSave_freeItem", 0x1FB2D8u, &loopEntry<&f1FB2D8<kamite::native::RealEnv>>},
    {"cCoreSave_spawnItems", 0x1FB330u, &callEntry<&f1FB330<kamite::native::RealEnv>>},
    {"cCoreSave_translateSaveItem", 0x1FB4D8u, &callEntry<&f1FB4D8<kamite::native::RealEnv>>},
    {"cCoreSave_getCombo", 0x1FB6C8u, &callEntry<&f1FB6C8<kamite::native::RealEnv>>},
    {"cCoreSave_getComboLv", 0x1FB750u, &callEntry<&f1FB750<kamite::native::RealEnv>>},
    {"cCoreSave_setCombo", 0x1FB7D8u, &leafEntry<&f1FB7D8<kamite::native::RealEnv>>},
    {"cCoreSave_getComboMax", 0x1FB830u, &leafEntry<&f1FB830<kamite::native::RealEnv>>},
    {"cCoreSave_setComboMax", 0x1FB868u, &leafEntry<&f1FB868<kamite::native::RealEnv>>},
    {"cCoreSave_setGodReel", 0x1FB8B8u, &callEntry<&f1FB8B8<kamite::native::RealEnv>>},
    {"cCoreSave_ckGodReel", 0x1FB928u, &loopEntry<&f1FB928<kamite::native::RealEnv>>},
    {"cCoreSave_initCombos", 0x1FB980u, &callEntry<&f1FB980<kamite::native::RealEnv>>},
    {"cCoreSave_setStat8A", 0x1FBD00u, &leafEntry<&f1FBD00<kamite::native::RealEnv>>},
    {"cCoreSave_addComboST", 0x1FBD28u, &leafEntry<&f1FBD28<kamite::native::RealEnv>>},
    {"cCoreSave_getComboST", 0x1FBD60u, &leafEntry<&f1FBD60<kamite::native::RealEnv>>},
    {"cCoreSave_setCounter88", 0x1FBDA0u, &leafEntry<&f1FBDA0<kamite::native::RealEnv>>},
    {"cCoreSave_clearKillEmNum", 0x1FBDD0u, &loopEntry<&f1FBDD0<kamite::native::RealEnv>>},
    {"cCoreSave_getKillEmNum", 0x1FBE08u, &leafEntry<&f1FBE08<kamite::native::RealEnv>>},
    {"cCoreSave_addKillEmNum", 0x1FBE40u, &callEntry<&f1FBE40<kamite::native::RealEnv>>},
    {"cCoreSave_clearKillNpcNum", 0x1FBEB8u, &leafEntry<&f1FBEB8<kamite::native::RealEnv>>},
    {"cCoreSave_getKillNpcNum", 0x1FBED0u, &leafEntry<&f1FBED0<kamite::native::RealEnv>>},
    {"cCoreSave_addKillNpcNum", 0x1FBEE8u, &leafEntry<&f1FBEE8<kamite::native::RealEnv>>},
    {"cCoreSave_addContinueNum", 0x1FBF18u, &leafEntry<&f1FBF18<kamite::native::RealEnv>>},
    {"cCoreSave_getContinueNum", 0x1FBF48u, &leafEntry<&f1FBF48<kamite::native::RealEnv>>},
    {"cCoreSave_initContinueNum", 0x1FBF60u, &leafEntry<&f1FBF60<kamite::native::RealEnv>>},
    {"cCoreSave_setContinueNum", 0x1FBF78u, &leafEntry<&f1FBF78<kamite::native::RealEnv>>},
    {"cCoreSave_setClearStage", 0x1FBF90u, &loopEntry<&f1FBF90<kamite::native::RealEnv>>},
    {"cCoreSave_ckClearStage", 0x1FBFD0u, &leafEntry<&f1FBFD0<kamite::native::RealEnv>>},
    {"cCoreSave_findNextStage", 0x1FC020u, &callEntry<&f1FC020<kamite::native::RealEnv>>},
    {"cCoreSave_clearClearStage", 0x1FC090u, &leafEntry<&f1FC090<kamite::native::RealEnv>>},
    {"cCoreSave_getCostumeNo", 0x1FC0A8u, &leafEntry<&f1FC0A8<kamite::native::RealEnv>>},
    {"cCoreSave_getPrevCostumeNo", 0x1FC0C0u, &leafEntry<&f1FC0C0<kamite::native::RealEnv>>},
    {"cCoreSave_setCostumeNo", 0x1FC0D8u, &leafEntry<&f1FC0D8<kamite::native::RealEnv>>},
    {"cCoreSave_resetCostumeNo", 0x1FC100u, &leafEntry<&f1FC100<kamite::native::RealEnv>>},
    {"cCoreSave_setPaper", 0x1FC120u, &leafEntry<&f1FC120<kamite::native::RealEnv>>},
    {"cCoreSave_clearPaper", 0x1FC138u, &leafEntry<&f1FC138<kamite::native::RealEnv>>},
    {"cCoreSave_ckPaper", 0x1FC150u, &leafEntry<&f1FC150<kamite::native::RealEnv>>},
    {"cCoreSave_setReelSlot", 0x1FC170u, &leafEntry<&f1FC170<kamite::native::RealEnv>>},
    {"cCoreSave_getReelSlot", 0x1FC198u, &leafEntry<&f1FC198<kamite::native::RealEnv>>},
    {"cCoreSave_ckReelSlot", 0x1FC1C8u, &loopEntry<&f1FC1C8<kamite::native::RealEnv>>},
    {"cCoreSave_findFreeReelSlot", 0x1FC210u, &loopEntry<&f1FC210<kamite::native::RealEnv>>},
    {"cCoreSave_initReelSlots", 0x1FC278u, &callEntry<&f1FC278<kamite::native::RealEnv>>},
    {"cCoreSave_clearEventFlags", 0x1FC320u, &leafEntry<&f1FC320<kamite::native::RealEnv>>},
    {"cCoreSave_setEventFlag", 0x1FC338u, &leafEntry<&f1FC338<kamite::native::RealEnv>>},
    {"cCoreSave_ckEventFlag", 0x1FC360u, &leafEntry<&f1FC360<kamite::native::RealEnv>>},
    {"cCoreSave_setCasinoTicketNum", 0x1FC388u, &leafEntry<&f1FC388<kamite::native::RealEnv>>},
    {"cCoreSave_getCasinoTicketNum", 0x1FC3D0u, &leafEntry<&f1FC3D0<kamite::native::RealEnv>>},
    {"cCoreSave_addCasinoTicket", 0x1FC3E8u, &leafEntry<&f1FC3E8<kamite::native::RealEnv>>},
    {"cCoreSave_clearFightingRing", 0x1FC438u, &callEntry<&f1FC438<kamite::native::RealEnv>>},
    {"cCoreSave_SetFightingRingClearFlag", 0x1FC468u, &leafEntry<&f1FC468<kamite::native::RealEnv>>},
    {"cCoreSave_ckFightingRingClear", 0x1FC4D0u, &leafEntry<&f1FC4D0<kamite::native::RealEnv>>},
    {"cCoreSave_setBonus", 0x1FC518u, &leafEntry<&f1FC518<kamite::native::RealEnv>>},
    {"cCoreSave_GetFightingRingEmListNo", 0x1FC530u, &leafEntry<&f1FC530<kamite::native::RealEnv>>},
    {"cCoreSave_clearAllKillEmNum", 0x1FC548u, &loopEntry<&f1FC548<kamite::native::RealEnv>>},
    {"cCoreSave_getAllKillEmNum", 0x1FC580u, &leafEntry<&f1FC580<kamite::native::RealEnv>>},
    {"cCoreSave_clearAllKillNpcNum", 0x1FC5B8u, &leafEntry<&f1FC5B8<kamite::native::RealEnv>>},
    {"cCoreSave_getAllKillNpcNum", 0x1FC5D0u, &leafEntry<&f1FC5D0<kamite::native::RealEnv>>},
    {"cCoreSave_clearAllContinueNum", 0x1FC5E8u, &leafEntry<&f1FC5E8<kamite::native::RealEnv>>},
    {"cCoreSave_getAllContinueNum", 0x1FC600u, &leafEntry<&f1FC600<kamite::native::RealEnv>>},
    {"cCoreSave_clearAllStageTime", 0x1FC618u, &leafEntry<&f1FC618<kamite::native::RealEnv>>},
    {"cCoreSave_addAllStageTime", 0x1FC630u, &leafEntry<&f1FC630<kamite::native::RealEnv>>},
    {"cCoreSave_getAllStageTime", 0x1FC650u, &leafEntry<&f1FC650<kamite::native::RealEnv>>},
    {"cCoreSave_clearStateBit0", 0x1FC6C8u, &leafEntry<&f1FC6C8<kamite::native::RealEnv>>},
    {"cCoreSave_setStateBit0", 0x1FC6E8u, &leafEntry<&f1FC6E8<kamite::native::RealEnv>>},
    {"cCoreSave_getStateBit0", 0x1FC708u, &leafEntry<&f1FC708<kamite::native::RealEnv>>},
    {"cCoreSave_SetOliviaCostumeNo", 0x1FC728u, &leafEntry<&f1FC728<kamite::native::RealEnv>>},
    {"cCoreSave_GetOliviaCostumeNo", 0x1FC740u, &leafEntry<&f1FC740<kamite::native::RealEnv>>},
    {"func_001FC758", 0x1FC758u, &loopEntry<&f1FC758<kamite::native::RealEnv>>},
    {"func_001FC7A8", 0x1FC7A8u, &callEntry<&f1FC7A8<kamite::native::RealEnv>>},
    {"func_001FC7C8", 0x1FC7C8u, &leafEntry<&f1FC7C8<kamite::native::RealEnv>>},
    {"ClearFields_20_24_28_30_1FC7F8", 0x1FC7F8u, &leafEntry<&f1FC7F8<kamite::native::RealEnv>>},
    {"func_001FC810", 0x1FC810u, &loopEntry<&f1FC810<kamite::native::RealEnv>>},
    {"cDamageNode_attachBox", 0x1FC988u, &callEntry<&f1FC988<kamite::native::RealEnv>>},
    {"cDamageNode_attachSphere", 0x1FCA38u, &callEntry<&f1FCA38<kamite::native::RealEnv>>},
    {"cDamageNode_attachCylinder", 0x1FCAE8u, &callEntry<&f1FCAE8<kamite::native::RealEnv>>},
    {"func_001FCBA0", 0x1FCBA0u, &callEntry<&f1FCBA0<kamite::native::RealEnv>>},
    {"func_001FCCC0", 0x1FCCC0u, &leafEntry<&f1FCCC0<kamite::native::RealEnv>>},
    {"ActorRec_reset", 0x1FCD00u, &callEntry<&f1FCD00<kamite::native::RealEnv>>},
    {"func_001FCDB8", 0x1FCDB8u, &callEntry<&f1FCDB8<kamite::native::RealEnv>>},
    {"ResetObjectFields_1FCDE8", 0x1FCDE8u, &callEntry<&f1FCDE8<kamite::native::RealEnv>>},
    {"InitObjectA_1FCE20", 0x1FCE20u, &callEntry<&f1FCE20<kamite::native::RealEnv>>},
    {"cDamageGive__dtor", 0x1FCE80u, &callEntry<&f1FCE80<kamite::native::RealEnv>>},
    {"Trail_snapToSources", 0x1FCEB0u, &loopEntry<&f1FCEB0<kamite::native::RealEnv>>},
    {"func_001FCF20", 0x1FCF20u, &callEntry<&f1FCF20<kamite::native::RealEnv>>},
    {"SetObjTargetAndActivate_1FD2C0", 0x1FD2C0u, &callEntry<&f1FD2C0<kamite::native::RealEnv>>},
    {"cDamageGive_SetDmgGiveHitVec", 0x1FD308u, &leafEntry<&f1FD308<kamite::native::RealEnv>>},
    {"cDamageGive_SetDmgGiveHitVecDir", 0x1FD338u, &callEntry<&f1FD338<kamite::native::RealEnv>>},
    {"InitObjectB_1FD3B8", 0x1FD3B8u, &callEntry<&f1FD3B8<kamite::native::RealEnv>>},
    {"cDamageTake__dtor", 0x1FD418u, &callEntry<&f1FD418<kamite::native::RealEnv>>},
    {"NoOp_1FD528", 0x1FD528u, &leafEntry<&f1FD528<kamite::native::RealEnv>>},
    {"SetTarget_1FD530", 0x1FD530u, &callEntry<&f1FD530<kamite::native::RealEnv>>},
    {"cDvd_releaseAll", 0x1FD580u, &callEntry<&f1FD580<kamite::native::RealEnv>>},
    {"cDamageUnit_SetDamageCollActive_1FD610", 0x1FD610u, &loopEntry<&f1FD610<kamite::native::RealEnv>>},
    {"cDamageUnit_SetDamageCollActive", 0x1FD668u, &loopEntry<&f1FD668<kamite::native::RealEnv>>},
    {"cDamageUnit_UpdateDamageCollFlash", 0x1FD770u, &callEntry<&f1FD770<kamite::native::RealEnv>>},
    {"cDamageUnit_SetDamageCollRadius", 0x1FD7B0u, &callEntry<&f1FD7B0<kamite::native::RealEnv>>},
    {"ForwardEventToList_1FD820", 0x1FD820u, &callEntry<&f1FD820<kamite::native::RealEnv>>},
    {"cDamageUnit_SetDamageCollOffset", 0x1FD888u, &callEntry<&f1FD888<kamite::native::RealEnv>>},
    {"func_001FD8D8", 0x1FD8D8u, &loopEntry<&f1FD8D8<kamite::native::RealEnv>>},
    {"func_001FD908", 0x1FD908u, &loopEntry<&f1FD908<kamite::native::RealEnv>>},
    {"func_001FD988", 0x1FD988u, &callEntry<&f1FD988<kamite::native::RealEnv>>},
    {"func_001FD9D8", 0x1FD9D8u, &callEntry<&f1FD9D8<kamite::native::RealEnv>>},
    {"cDamageUnit_AddDamageCollSphere", 0x1FDAF0u, &callEntry<&f1FDAF0<kamite::native::RealEnv>>},
    {"cDamageUnit_AddDamageCollCylinder", 0x1FDC00u, &callEntry<&f1FDC00<kamite::native::RealEnv>>},
    {"func_001FDD38", 0x1FDD38u, &callEntry<&f1FDD38<kamite::native::RealEnv>>},
    {"func_001FDE00", 0x1FDE00u, &callEntry<&f1FDE00<kamite::native::RealEnv>>},
    {"func_001FDEA8", 0x1FDEA8u, &callEntry<&f1FDEA8<kamite::native::RealEnv>>},
    {"func_001FDF88", 0x1FDF88u, &callEntry<&f1FDF88<kamite::native::RealEnv>>},
    {"InitPools_1FDFA8", 0x1FDFA8u, &callEntry<&f1FDFA8<kamite::native::RealEnv>>},
    {"cDamageManage_CreateDamageGive", 0x1FE0E8u, &callEntry<&f1FE0E8<kamite::native::RealEnv>>},
    {"cDamageManage_ReleaseDamageGive", 0x1FE148u, &callEntry<&f1FE148<kamite::native::RealEnv>>},
    {"InitEntryPool_1FE188", 0x1FE188u, &callEntry<&f1FE188<kamite::native::RealEnv>>},
    {"func_001FE1E0", 0x1FE1E0u, &loopEntry<&f1FE1E0<kamite::native::RealEnv>>},
    {"cDamageManage_CreateDamageTake", 0x1FE218u, &callEntry<&f1FE218<kamite::native::RealEnv>>},
    {"ClearAndResetFields_1FE278", 0x1FE278u, &callEntry<&f1FE278<kamite::native::RealEnv>>},
    {"InitNodePool_1FE2B8", 0x1FE2B8u, &callEntry<&f1FE2B8<kamite::native::RealEnv>>},
    {"func_001FE310", 0x1FE310u, &loopEntry<&f1FE310<kamite::native::RealEnv>>},
    {"StartHitStop_1FE348", 0x1FE348u, &leafEntry<&f1FE348<kamite::native::RealEnv>>},
    {"cDamageManage_CkHitStop", 0x1FE358u, &leafEntry<&f1FE358<kamite::native::RealEnv>>},
    {"func_001FE370", 0x1FE370u, &callEntry<&f1FE370<kamite::native::RealEnv>>},
    {"func_001FE428", 0x1FE428u, &callEntry<&f1FE428<kamite::native::RealEnv>>},
    {"GetOrInit_460D48_1FE4C0", 0x1FE4C0u, &callEntry<&f1FE4C0<kamite::native::RealEnv>>},
    {"cDamageUnit__dtor", 0x1FE500u, &callEntry<&f1FE500<kamite::native::RealEnv>>},
    {"GetSlotInstance_1FE530", 0x1FE530u, &callEntry<&f1FE530<kamite::native::RealEnv>>},
    {"func_001FE5A8", 0x1FE5A8u, &loopEntry<&f1FE5A8<kamite::native::RealEnv>>},
    {"GetSlotInstanceB_1FE5E0", 0x1FE5E0u, &callEntry<&f1FE5E0<kamite::native::RealEnv>>},
    {"func_001FE660", 0x1FE660u, &loopEntry<&f1FE660<kamite::native::RealEnv>>},
    {"func_001FE698", 0x1FE698u, &callEntry<&f1FE698<kamite::native::RealEnv>>},
    {"SetFields_4_And_8_1FE6B8", 0x1FE6B8u, &leafEntry<&f1FE6B8<kamite::native::RealEnv>>},
    {"ResetSlotArray_1FE6C8", 0x1FE6C8u, &callEntry<&f1FE6C8<kamite::native::RealEnv>>},
    {"func_001FE748", 0x1FE748u, &callEntry<&f1FE748<kamite::native::RealEnv>>},
    {"cDataManager_isLoaded", 0x1FE9B8u, &callEntry<&f1FE9B8<kamite::native::RealEnv>>},
    {"cDataManager_seeDataAddress", 0x1FEA00u, &callEntry<&f1FEA00<kamite::native::RealEnv>>},
    {"cDataManager_useDataAddress", 0x1FEA48u, &callEntry<&f1FEA48<kamite::native::RealEnv>>},
    {"cDataManager_freeKind", 0x1FEC90u, &callEntry<&f1FEC90<kamite::native::RealEnv>>},
    {"cDataManager_addPinnedData", 0x1FECE0u, &callEntry<&f1FECE0<kamite::native::RealEnv>>},
    {"cDataManager_resetKind", 0x1FED78u, &callEntry<&f1FED78<kamite::native::RealEnv>>},
    {"cDataManager_findKind", 0x1FEE00u, &callEntry<&f1FEE00<kamite::native::RealEnv>>},
    {"cDataManager_findFreeSlot", 0x1FEEA0u, &callEntry<&f1FEEA0<kamite::native::RealEnv>>},
    {"cDataManager_clear", 0x1FEF30u, &callEntry<&f1FEF30<kamite::native::RealEnv>>},
    {"cDataManager_isUnload", 0x1FEFD0u, &loopEntry<&f1FEFD0<kamite::native::RealEnv>>},
    {"cDataHolder_systemInit", 0x1FF028u, &loopEntry<&f1FF028<kamite::native::RealEnv>>},
    {"func_001FF090", 0x1FF090u, &leafEntry<&f1FF090<kamite::native::RealEnv>>},
    {"func_001FF0B0", 0x1FF0B0u, &leafEntry<&f1FF0B0<kamite::native::RealEnv>>},
    {"func_001FF0D8", 0x1FF0D8u, &leafEntry<&f1FF0D8<kamite::native::RealEnv>>},
    {"func_001FF110", 0x1FF110u, &callEntry<&f1FF110<kamite::native::RealEnv>>},
    {"FileLoadRec_start", 0x1FF180u, &callEntry<&f1FF180<kamite::native::RealEnv>>},
    {"UpdateStateReady_1FF238", 0x1FF238u, &callEntry<&f1FF238<kamite::native::RealEnv>>},
    {"ResetSlotState_1FF2E0", 0x1FF2E0u, &callEntry<&f1FF2E0<kamite::native::RealEnv>>},
    {"cDataManager_retireSlot", 0x1FF338u, &callEntry<&f1FF338<kamite::native::RealEnv>>},
    {"cDataSlot_resetSeHandles", 0x1FF3A0u, &callEntry<&f1FF3A0<kamite::native::RealEnv>>},
    {"func_001FF448", 0x1FF448u, &callEntry<&f1FF448<kamite::native::RealEnv>>},
    {"InitRec_start", 0x1FF470u, &callEntry<&f1FF470<kamite::native::RealEnv>>},
    {"AddQueueEntry_1FF4D0", 0x1FF4D0u, &callEntry<&f1FF4D0<kamite::native::RealEnv>>},
    {"IsSlotArrayValid_1FF540", 0x1FF540u, &callEntry<&f1FF540<kamite::native::RealEnv>>},
    {"ClearSlotArray_1FF5B8", 0x1FF5B8u, &callEntry<&f1FF5B8<kamite::native::RealEnv>>},
    {"cDataSlot_releaseLoadedSe", 0x1FF638u, &callEntry<&f1FF638<kamite::native::RealEnv>>},
    {"func_001FF6E0", 0x1FF6E0u, &loopEntry<&f1FF6E0<kamite::native::RealEnv>>},
    {"func_001FF780", 0x1FF780u, &callEntry<&f1FF780<kamite::native::RealEnv>>},
    {"func_001FF7E0", 0x1FF7E0u, &callEntry<&f1FF7E0<kamite::native::RealEnv>>},
    {"InitSlotTable_1FF800", 0x1FF800u, &callEntry<&f1FF800<kamite::native::RealEnv>>},
    {"func_001FF858", 0x1FF858u, &callEntry<&f1FF858<kamite::native::RealEnv>>},
    {"FindEntryValue_1FF9C0", 0x1FF9C0u, &callEntry<&f1FF9C0<kamite::native::RealEnv>>},
    {"GetBuiltPackedAddr_1FFA28", 0x1FFA28u, &callEntry<&f1FFA28<kamite::native::RealEnv>>},
    {"func_001FFA68", 0x1FFA68u, &callEntry<&f1FFA68<kamite::native::RealEnv>>},
    {"LoadAndWaitReady_1FFBF0", 0x1FFBF0u, &callEntry<&f1FFBF0<kamite::native::RealEnv>>},
    {"AllocSlotEntry_1FFC60", 0x1FFC60u, &callEntry<&f1FFC60<kamite::native::RealEnv>>},
    {"LoadEntryByValue_1FFD00", 0x1FFD00u, &callEntry<&f1FFD00<kamite::native::RealEnv>>},
    {"BuildPackedAddr_1FFD98", 0x1FFD98u, &leafEntry<&f1FFD98<kamite::native::RealEnv>>},
    {"func_001FFDB0", 0x1FFDB0u, &callEntry<&f1FFDB0<kamite::native::RealEnv>>},
    {"func_001FFDE0", 0x1FFDE0u, &callEntry<&f1FFDE0<kamite::native::RealEnv>>},
    {"NoOp_1FFE00", 0x1FFE00u, &leafEntry<&f1FFE00<kamite::native::RealEnv>>},
    {"Obj0000_Set_Short_00_1FFE08", 0x1FFE08u, &leafEntry<&f1FFE08<kamite::native::RealEnv>>},
    {"func_001FFE10", 0x1FFE10u, &callEntry<&f1FFE10<kamite::native::RealEnv>>},
    {"SetColorRgba_1FFE60", 0x1FFE60u, &callEntry<&f1FFE60<kamite::native::RealEnv>>},
    {"cDoor_aimJump", 0x1FFEB8u, &callEntry<&f1FFEB8<kamite::native::RealEnv>>},
    {"func_001FFF30", 0x1FFF30u, &callEntry<&f1FFF30<kamite::native::RealEnv>>},
    {"cDoor_setDoorJump", 0x1FFF80u, &callEntry<&f1FFF80<kamite::native::RealEnv>>},
};
}
