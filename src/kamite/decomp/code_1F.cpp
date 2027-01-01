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

// ColiseumBattle::CheckFence (func_001F00E8)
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
        c.call(0x101E28u, 0x1F01ACu, {I(o2)}); // cVec::magnitude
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
    c.call(0x131E10u, 0x1F0290u, {I(o0), I(o6), I(o8), I(0x0u), I(1u), I(0x24u), I(0x0u), I(0u)}, {}, 5); // ChkLine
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
        c.call(0x1F7E28u, 0x1F02C0u, {I(o9)}); // capVu0LengthSq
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
                c.call(0x1EFED0u, 0x1F0328u, {I(self), I(o8), I(o11)}); // ColiseumBattle::SetFenceHit
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ColiseumBattle::CheckFence (NamedHit_applyLevel)
template <class Env>
bool f1F0360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    if (((pObj != 0) && (static_cast<int32_t>(c.s16((pObj + 0x54Au))) > 0)))
    {
        c.call(0x3A5678u, 0x1F0394u, {I(0x42BE90u), I(c.u32((pObj + 0x4ACu)))}); // strcmp
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.call(0x1F00E8u, 0x1F03B8u, {I(self), I(pObj)}, {(fadd(c.f32((pObj + 0x16CCu)), 0.1f))}); // ColiseumBattle::CheckFence
        }
        else
        {
            c.call(0x1F00E8u, 0x1F03D0u, {I(self), I(pObj)}, {0.5f}); // ColiseumBattle::CheckFence
        }
    }
done:
    return c.leave();
}

// ColiseumBattle::MoveFence (ColiseumBattle_findNearEnemy)
template <class Env>
bool f1F03E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t pNode{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pEm{};
    int32_t id{};
    uint8_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xBC8u), 0u);
    if (static_cast<int32_t>(c.u8(0x5CB010u)) == 0)
    {
        c.call(0x2DB6B0u, 0x1F0418u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x1F0360u, 0x1F0424u, {I(self), I(t1)}); // ColiseumBattle::CheckFence
    }
    pNode = c.u32(0x5869F0u);
    once0 = 0u;
    for (;;)
    {
        if (!(pNode != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pEm = c.u32((pNode + 0x8u));
            t3 = pEm != 0;
            if (t3 != 0)
            {
                id = static_cast<int32_t>(c.u16((pEm + 0x2FEu)));
                {
                    t2 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
                }
                t3 = t2 != 0;
            }
            if ((t3 != 0))
            {
                c.call(0x1F0360u, 0x1F046Cu, {I(self), I(pEm)}); // ColiseumBattle::CheckFence
            }
        }
        pNode = c.u32((pNode + 0x4u));
    }
done:
    return c.leave();
}

// ColiseumBattle::MoveCommon (NoOp_1F0490)
template <class Env>
bool f1F0490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::SetObj (func_001F0498)
template <class Env>
bool f1F0498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t id{};
    uint32_t pos{};
    float angY{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angY = c.argF(0);
    c.call(0x30FA98u, 0x1F04C0u, {I(static_cast<uint32_t>(id)), I(0xFFFFu)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    pObj = t1;
    if (pObj != 0)
    {
        t2 = c.u32((pObj + 0x214u)); // the table of cObj
        c.callAt(c.u32((t2 + 0x44u)), 0x1F04E0u, {I(pObj + static_cast<uint32_t>(c.s16((t2 + 0x40u))))}); // Initialize__4cObj
        self_2 = c.u32((pObj + 0xF0u));
        o = pos;
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_2;
        }
        c.putF((pObj + 0x104u), angY);
    }
    result = pObj;
done:
    c.returnI(result);
    return c.leave();
}

// ColiseumBattle::InitBattle03 (NoOp_1F0530)
template <class Env>
bool f1F0530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle04 (NoOp_1F05F0)
template <class Env>
bool f1F05F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle04 (ColiseumBattle_spawnWave)
template <class Env>
bool f1F05F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em0
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // em1
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // em2
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // em3
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // em4
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.put8(0x586AA5u, 0u);
        c.unset(o0, 0x8u);
        {
            c.put8(o0, 0u);
        }
        c.call(0x295CE8u, 0x1F0638u, {I(o0)}); // cEmWrap::StartAction
        c.unset(o1, 0x8u);
        {
            c.put8(o1, 1u);
        }
        c.call(0x295CE8u, 0x1F0688u, {I(o1)}); // cEmWrap::StartAction
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        if (c.s32((self + 0xB88u)) >= 2)
        {
            c.unset(o2, 0x8u);
            {
                c.put8(o2, 2u);
            }
            c.call(0x295CE8u, 0x1F0664u, {I(o2)}); // cEmWrap::StartAction
            c.unset(o3, 0x8u);
            {
                c.put8(o3, 3u);
            }
            c.call(0x295CE8u, 0x1F0674u, {I(o3)}); // cEmWrap::StartAction
            c.unset(o4, 0x8u);
            {
                c.put8(o4, 4u);
            }
            c.call(0x295CE8u, 0x1F0688u, {I(o4)}); // cEmWrap::StartAction
            c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle05 (ColiseumBattle_throwConfetti)
template <class Env>
bool f1F06A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t1{};
    float t2{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 20)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.unset(o0, 0x10u);
            c.call(0x31D050u, 0x1F06F8u, {}, {(-1e+01f), 1e+01f}); // frand
            t1 = c.f0();
            c.call(0x31D050u, 0x1F070Cu, {}, {(-1e+01f), 1e+01f}); // frand
            t2 = c.f0();
            {
                c.putF(o0, t1);
                c.putF((o0 + 0x4u), 0.0f);
                c.putF((o0 + 0x8u), t2);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.call(0x31D050u, 0x1F0738u, {}, {(-3.14f), 3.14f}); // frand
            t3 = c.f0();
            c.call(0x1F0498u, 0x1F074Cu, {I(self), I(896), I(o0)}, {t3}); // ColiseumBattle::SetObj
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle05 (func_001F0778)
template <class Env>
bool f1F0778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F079Cu, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle07 (NoOp_1F07B8)
template <class Env>
bool f1F07B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle08 (NoOp_1F0870)
template <class Env>
bool f1F0870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle08 (func_001F0878)
template <class Env>
bool f1F0878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F089Cu, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle09 (func_001F08B8)
template <class Env>
bool f1F08B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    float vz{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 5.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1F0498u, 0x1F0904u, {I(self), I(1005), I(o0)}, {0.0f}); // ColiseumBattle::SetObj
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC64u), t1);
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1F0498u, 0x1F092Cu, {I(self), I(1005), I(o1)}, {0.0f}); // ColiseumBattle::SetObj
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC68u), t2);
    vz = (-5.0f);
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), vz);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1F0498u, 0x1F095Cu, {I(self), I(1005), I(o2)}, {0.0f}); // ColiseumBattle::SetObj
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC6Cu), t3);
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle09 (ColiseumBattle_stepEntryWait)
template <class Env>
bool f1F0978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F09ACu, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        t2 = c.u32((self + 0xC64u)) != 0;
        if (t2 != 0)
        {
            c.call(0x1C2490u, 0x1F09CCu, {I(c.u32((self + 0xC64u)))}); // cOmItem::isTaken
            t1 = static_cast<uint8_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            c.put32((self + 0xC64u), 0x0u);
        }
        t4 = c.u32((self + 0xC68u)) != 0;
        if (t4 != 0)
        {
            c.call(0x1C2490u, 0x1F09E8u, {I(c.u32((self + 0xC68u)))}); // cOmItem::isTaken
            t3 = static_cast<uint8_t>(c.v0());
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            c.put32((self + 0xC68u), 0x0u);
        }
        t6 = c.u32((self + 0xC6Cu)) != 0;
        if (t6 != 0)
        {
            c.call(0x1C2490u, 0x1F0A04u, {I(c.u32((self + 0xC6Cu)))}); // cOmItem::isTaken
            t5 = static_cast<uint8_t>(c.v0());
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            c.put32((self + 0xC6Cu), 0x0u);
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle10 (NoOp_1F0A20)
template <class Env>
bool f1F0A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle12 (Obj_spawnThreePieces)
template <class Env>
bool f1F0BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    float vz{};
    uint32_t t2{};
    float vx{};
    float vz_2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putF(o0, 2.9f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 5.4f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    c.call(0x1F0498u, 0x1F0C54u, {I(self), I(1004), I(o0)}, {0.0f}); // ColiseumBattle::SetObj
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC64u), t1);
    vz = (-4.55f);
    {
        c.putF(o1, 3.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1F0498u, 0x1F0C90u, {I(self), I(1004), I(o1)}, {0.0f}); // ColiseumBattle::SetObj
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC68u), t2);
    vx = (-5.4f);
    vz_2 = (-1.0f);
    {
        c.putF(o2, vx);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), vz_2);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1F0498u, 0x1F0CCCu, {I(self), I(1004), I(o2)}, {0.0f}); // ColiseumBattle::SetObj
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0xC6Cu), t3);
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle12 (ColiseumBattle_spawnWaitingEnemies)
template <class Env>
bool f1F0CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // em
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    uint8_t no{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t no_2{};
    uint8_t t5{};
    int32_t t6{};
    uint8_t no_3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F0D1Cu, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        t2 = c.u32((self + 0xC64u)) != 0;
        if (t2 != 0)
        {
            c.call(0x1C2490u, 0x1F0D3Cu, {I(c.u32((self + 0xC64u)))}); // cOmItem::isTaken
            t1 = static_cast<uint8_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            {
                c.unset(o0, 0x8u);
                no = 0u;
                {
                    c.put8(o0, no);
                }
                c.call(0x2952D0u, 0x1F0D54u, {I(0x586AB0u), I8(0u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F0D5Cu, {I(o0)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC64u), 0x0u);
        }
        t4 = c.u32((self + 0xC68u)) != 0;
        if (t4 != 0)
        {
            c.call(0x1C2490u, 0x1F0D80u, {I(c.u32((self + 0xC68u)))}); // cOmItem::isTaken
            t3 = static_cast<uint8_t>(c.v0());
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            {
                c.unset(o1, 0x8u);
                no_2 = 1u;
                {
                    c.put8(o1, no_2);
                }
                c.call(0x2952D0u, 0x1F0D9Cu, {I(0x586AB0u), I8(1u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F0DA4u, {I(o1)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC68u), 0x0u);
        }
        t6 = c.u32((self + 0xC6Cu)) != 0;
        if (t6 != 0)
        {
            c.call(0x1C2490u, 0x1F0DC8u, {I(c.u32((self + 0xC6Cu)))}); // cOmItem::isTaken
            t5 = static_cast<uint8_t>(c.v0());
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            {
                c.unset(o2, 0x8u);
                no_3 = 2u;
                {
                    c.put8(o2, no_3);
                }
                c.call(0x2952D0u, 0x1F0DE4u, {I(0x586AB0u), I8(2u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F0DECu, {I(o2)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC6Cu), 0x0u);
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle14 (NoOp_1F0E10)
template <class Env>
bool f1F0E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle15 (cEmWrap_setGroupVitalFraction)
template <class Env>
bool f1F1038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em0
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // em1
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // em2
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x8u);
    {
        c.put8(o0, 0u);
    }
    c.unset(o1, 0x8u);
    {
        c.put8(o1, 1u);
    }
    c.unset(o2, 0x8u);
    {
        c.put8(o2, 2u);
    }
    c.call(0x295E00u, 0x1F1064u, {I(o0)}); // cEmWrap::GetVitalMax
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x295D30u, 0x1F1090u, {I(o0), I(toInt((fmul(toFloat(t1), 0.15f))))}); // cEmWrap::SetVital
    c.call(0x295E00u, 0x1F109Cu, {I(o1)}); // cEmWrap::GetVitalMax
    t2 = static_cast<int32_t>(c.v0());
    c.call(0x295D30u, 0x1F10BCu, {I(o1), I(toInt((fmul(toFloat(t2), 0.15f))))}); // cEmWrap::SetVital
    c.call(0x295E00u, 0x1F10C8u, {I(o2)}); // cEmWrap::GetVitalMax
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x295D30u, 0x1F10E8u, {I(o2), I(toInt((fmul(toFloat(t3), 0.15f))))}); // cEmWrap::SetVital
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle15 (func_001F1100)
template <class Env>
bool f1F1100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F1124u, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle16 (NoOp_1F1140)
template <class Env>
bool f1F1140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle16 (func_001F1148)
template <class Env>
bool f1F1148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em0
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // em1
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // em2
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t flag{};
    uint8_t t10{};
    uint8_t t11{};
    int32_t t12{};
    uint32_t flag_2{};
    uint8_t t13{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t flag_3{};
    uint8_t t16{};
    uint8_t t17{};
    int32_t t18{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x8u);
    {
        c.put8(o0, 0u);
    }
    c.unset(o1, 0x8u);
    {
        c.put8(o1, 1u);
    }
    c.unset(o2, 0x8u);
    {
        c.put8(o2, 2u);
    }
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x295E00u, 0x1F11A4u, {I(o0)}); // cEmWrap::GetVitalMax
        t1 = static_cast<int32_t>(c.v0());
        c.call(0x295D88u, 0x1F11C4u, {I(o0), I(toInt((fmul(toFloat(t1), 0.01f))))}); // cEmWrap::SetVitalMax
        c.call(0x295E00u, 0x1F11D0u, {I(o1)}); // cEmWrap::GetVitalMax
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x295D88u, 0x1F11F0u, {I(o1), I(toInt((fmul(toFloat(t2), 0.01f))))}); // cEmWrap::SetVitalMax
        c.call(0x295E00u, 0x1F11FCu, {I(o2)}); // cEmWrap::GetVitalMax
        t3 = static_cast<int32_t>(c.v0());
        c.call(0x295D88u, 0x1F121Cu, {I(o2), I(toInt((fmul(toFloat(t3), 0.01f))))}); // cEmWrap::SetVitalMax
        c.call(0x295E00u, 0x1F1224u, {I(o0)}); // cEmWrap::GetVitalMax
        t4 = static_cast<int32_t>(c.v0());
        c.call(0x295D30u, 0x1F1230u, {I(o0), I(t4)}); // cEmWrap::SetVital
        c.call(0x295E00u, 0x1F1238u, {I(o1)}); // cEmWrap::GetVitalMax
        t5 = static_cast<int32_t>(c.v0());
        c.call(0x295D30u, 0x1F1244u, {I(o1), I(t5)}); // cEmWrap::SetVital
        c.call(0x295E00u, 0x1F124Cu, {I(o2)}); // cEmWrap::GetVitalMax
        t6 = static_cast<int32_t>(c.v0());
        c.call(0x295D30u, 0x1F1258u, {I(o2), I(t6)}); // cEmWrap::SetVital
        c.call(0x290868u, 0x1F126Cu, {I(0x5864F0u), I8(c.u8(o0))}); // cEmManage::GetEm
        t7 = static_cast<uint32_t>(c.v0());
        c.call(0x2755E0u, 0x1F1274u, {I(t7)}); // cEm00::setDevilFlag
        c.call(0x290868u, 0x1F1280u, {I(0x5864F0u), I8(c.u8(o1))}); // cEmManage::GetEm
        t8 = static_cast<uint32_t>(c.v0());
        c.call(0x2755E0u, 0x1F1288u, {I(t8)}); // cEm00::setDevilFlag
        c.call(0x290868u, 0x1F1294u, {I(0x5864F0u), I8(c.u8(o2))}); // cEmManage::GetEm
        t9 = static_cast<uint32_t>(c.v0());
        c.call(0x2755E0u, 0x1F129Cu, {I(t9)}); // cEm00::setDevilFlag
        c.call(0x1EF978u, 0x1F12A4u, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xBACu), 0u);
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        flag = c.u32((self + 0xBACu));
        {
            t10 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
        }
        t12 = !(t10 != 0);
        if (t12 != 0)
        {
            c.call(0x295CA8u, 0x1F12D0u, {I(o0)}); // cEmWrap::isDead
            t11 = static_cast<uint8_t>(c.v0());
            t12 = t11 != 0;
        }
        if ((t12 != 0))
        {
            c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            c.put32((self + 0xBACu), c.u32((self + 0xBACu)) | 1u);
        }
        flag_2 = c.u32((self + 0xBACu));
        {
            t13 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
        }
        t15 = !(t13 != 0);
        if (t15 != 0)
        {
            c.call(0x295CA8u, 0x1F130Cu, {I(o1)}); // cEmWrap::isDead
            t14 = static_cast<uint8_t>(c.v0());
            t15 = t14 != 0;
        }
        if ((t15 != 0))
        {
            c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            c.put32((self + 0xBACu), c.u32((self + 0xBACu)) | 2u);
        }
        flag_3 = c.u32((self + 0xBACu));
        {
            t16 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 2) & INT64_C(1)) != 0);
        }
        t18 = !(t16 != 0);
        if (t18 != 0)
        {
            c.call(0x295CA8u, 0x1F1348u, {I(o2)}); // cEmWrap::isDead
            t17 = static_cast<uint8_t>(c.v0());
            t18 = t17 != 0;
        }
        if ((t18 != 0))
        {
            c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            c.put32((self + 0xBACu), c.u32((self + 0xBACu)) | 4u);
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle17 (ColiseumBattle_throwConfettiMixed)
template <class Env>
bool f1F1388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // id
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, 865);
    c.put32((o0 + 0x4u), 866);
    c.put32((o0 + 0x8u), 867);
    c.put32((o0 + 0xCu), 872);
    c.put32((o0 + 0x10u), 896);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x31D050u, 0x1F1424u, {}, {0.0f, 5.0f}); // frand
            t1 = c.f0();
            c.unset(o1, 0x10u);
            c.call(0x31D050u, 0x1F1440u, {}, {(-1e+01f), 1e+01f}); // frand
            t2 = c.f0();
            c.call(0x31D050u, 0x1F1450u, {}, {(-1e+01f), 1e+01f}); // frand
            t3 = c.f0();
            {
                c.putF(o1, t2);
                c.putF((o1 + 0x4u), 0.0f);
                c.putF((o1 + 0x8u), t3);
                c.putF((o1 + 0xCu), 1.0f);
            }
            c.call(0x31D050u, 0x1F147Cu, {}, {(-3.14f), 3.14f}); // frand
            t4 = c.f0();
            c.call(0x1F0498u, 0x1F1490u, {I(self), I(c.s32((o0 + static_cast<uint32_t>(toInt(t1)) * 4u))), I(o1)}, {t4}); // ColiseumBattle::SetObj
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle17 (ColiseumBattle_stepEnemyWaves)
template <class Env>
bool f1F14C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em
    uint32_t self{};
    int32_t t1{};
    uint8_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F1500u, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        if (c.s32((self + 0xB8Cu)) < static_cast<int32_t>(c.s16((self + 0xB6Au))))
        {
            c.call(0x1EF8B8u, 0x1F1524u, {I(self)}); // ColiseumBattle::GetEmNum
            t1 = static_cast<int32_t>(c.v0());
            if (t1 < 5)
            {
                c.put32((self + 0xB90u), add(c.s32((self + 0xB90u)), 1));
                if (c.s32((self + 0xB90u)) >= 12)
                {
                    c.put32((self + 0xB90u), 0);
                }
                c.call(0x2BF078u, 0x1F1558u, {I(0x5E8658u), I(static_cast<uint32_t>(c.s32((self + 0xB90u))))}); // cRoomSave::clearEmDeadFlag
                c.unset(o0, 0x8u);
                no = static_cast<uint8_t>(c.s32((self + 0xB90u)));
                {
                    c.put8(o0, no);
                }
                c.call(0x2952D0u, 0x1F1570u, {I(0x586AB0u), I8(c.u8(o0))}); // cEmSetParam::setEm
                c.call(0x295D88u, 0x1F157Cu, {I(o0), I(25)}); // cEmWrap::SetVitalMax
                c.call(0x295D30u, 0x1F1588u, {I(o0), I(25)}); // cEmWrap::SetVital
                c.call(0x295CE8u, 0x1F1590u, {I(o0)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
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

// ColiseumBattle::InitBattle20 (NoOp_1F15B8)
template <class Env>
bool f1F15B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle21 (Ring_spawnPiecesB)
template <class Env>
bool f1F16D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float ang{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float vz{};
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
            ang = t1;
            c.unset(o0, 0x10u);
            c.call(0x1F7EF0u, 0x1F1760u, {}, {ang}); // capVu0Sin
            t2 = c.f0();
            t4 = (fmul(t2, 8.0f));
            c.call(0x1F7FB8u, 0x1F176Cu, {}, {ang}); // capVu0Cos
            t3 = c.f0();
            vz = (fmul(t3, 8.0f));
            {
                c.putF(o0, t4);
                c.putF((o0 + 0x4u), 0.0f);
                c.putF((o0 + 0x8u), vz);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.call(0x1F0498u, 0x1F1794u, {I(self), I(1005), I(o0)}, {0.0f}); // ColiseumBattle::SetObj
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle21 (func_001F17D0)
template <class Env>
bool f1F17D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F17F4u, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle27 (Ring_spawnSixPieces)
template <class Env>
bool f1F1810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float ang{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float vz{};
    uint32_t t5{};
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
            ang = t1;
            c.unset(o0, 0x10u);
            c.call(0x1F7EF0u, 0x1F18A0u, {}, {ang}); // capVu0Sin
            t2 = c.f0();
            t4 = (fmul(t2, 8.0f));
            c.call(0x1F7FB8u, 0x1F18ACu, {}, {ang}); // capVu0Cos
            t3 = c.f0();
            vz = (fmul(t3, 8.0f));
            {
                c.putF(o0, t4);
                c.putF((o0 + 0x4u), 0.0f);
                c.putF((o0 + 0x8u), vz);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.call(0x1F0498u, 0x1F18D4u, {I(self), I(1004), I(o0)}, {0.0f}); // ColiseumBattle::SetObj
            t5 = static_cast<uint32_t>(c.v0());
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0xC64u), t5);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle27 (func_001F1918)
template <class Env>
bool f1F1918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // em
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    uint8_t no{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t no_2{};
    uint8_t t5{};
    int32_t t6{};
    uint8_t no_3{};
    uint8_t t7{};
    int32_t t8{};
    uint8_t no_4{};
    uint8_t t9{};
    int32_t t10{};
    uint8_t no_5{};
    uint8_t t11{};
    int32_t t12{};
    uint8_t no_6{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F194Cu, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        t2 = c.u32((self + 0xC64u)) != 0;
        if (t2 != 0)
        {
            c.call(0x1C2490u, 0x1F196Cu, {I(c.u32((self + 0xC64u)))}); // cOmItem::isTaken
            t1 = static_cast<uint8_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            {
                c.unset(o0, 0x8u);
                no = 2u;
                {
                    c.put8(o0, no);
                }
                c.call(0x2952D0u, 0x1F1988u, {I(0x586AB0u), I8(2u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F1990u, {I(o0)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC64u), 0x0u);
        }
        t4 = c.u32((self + 0xC68u)) != 0;
        if (t4 != 0)
        {
            c.call(0x1C2490u, 0x1F19B4u, {I(c.u32((self + 0xC68u)))}); // cOmItem::isTaken
            t3 = static_cast<uint8_t>(c.v0());
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            {
                c.unset(o1, 0x8u);
                no_2 = 3u;
                {
                    c.put8(o1, no_2);
                }
                c.call(0x2952D0u, 0x1F19D0u, {I(0x586AB0u), I8(3u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F19D8u, {I(o1)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC68u), 0x0u);
        }
        t6 = c.u32((self + 0xC6Cu)) != 0;
        if (t6 != 0)
        {
            c.call(0x1C2490u, 0x1F19FCu, {I(c.u32((self + 0xC6Cu)))}); // cOmItem::isTaken
            t5 = static_cast<uint8_t>(c.v0());
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            {
                c.unset(o2, 0x8u);
                no_3 = 4u;
                {
                    c.put8(o2, no_3);
                }
                c.call(0x2952D0u, 0x1F1A18u, {I(0x586AB0u), I8(4u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F1A20u, {I(o2)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC6Cu), 0x0u);
        }
        t8 = c.u32((self + 0xC70u)) != 0;
        if (t8 != 0)
        {
            c.call(0x1C2490u, 0x1F1A44u, {I(c.u32((self + 0xC70u)))}); // cOmItem::isTaken
            t7 = static_cast<uint8_t>(c.v0());
            t8 = t7 != 0;
        }
        if ((t8 != 0))
        {
            {
                c.unset(o3, 0x8u);
                no_4 = 5u;
                {
                    c.put8(o3, no_4);
                }
                c.call(0x2952D0u, 0x1F1A60u, {I(0x586AB0u), I8(5u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F1A68u, {I(o3)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC70u), 0x0u);
        }
        t10 = c.u32((self + 0xC74u)) != 0;
        if (t10 != 0)
        {
            c.call(0x1C2490u, 0x1F1A8Cu, {I(c.u32((self + 0xC74u)))}); // cOmItem::isTaken
            t9 = static_cast<uint8_t>(c.v0());
            t10 = t9 != 0;
        }
        if ((t10 != 0))
        {
            {
                c.unset(o4, 0x8u);
                no_5 = 6u;
                {
                    c.put8(o4, no_5);
                }
                c.call(0x2952D0u, 0x1F1AA8u, {I(0x586AB0u), I8(6u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F1AB0u, {I(o4)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC74u), 0x0u);
        }
        t12 = c.u32((self + 0xC78u)) != 0;
        if (t12 != 0)
        {
            c.call(0x1C2490u, 0x1F1AD4u, {I(c.u32((self + 0xC78u)))}); // cOmItem::isTaken
            t11 = static_cast<uint8_t>(c.v0());
            t12 = t11 != 0;
        }
        if ((t12 != 0))
        {
            {
                c.unset(o5, 0x8u);
                no_6 = 7u;
                {
                    c.put8(o5, no_6);
                }
                c.call(0x2952D0u, 0x1F1AF0u, {I(0x586AB0u), I8(7u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F1AF8u, {I(o5)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xC78u), 0x0u);
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle28 (NoOp_1F1B18)
template <class Env>
bool f1F1B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle30 (NoOp_1F1C48)
template <class Env>
bool f1F1C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle35 (Ring_spawnPieces)
template <class Env>
bool f1F1D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float ang{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float vz{};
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
            ang = t1;
            c.unset(o0, 0x10u);
            c.call(0x1F7EF0u, 0x1F1D88u, {}, {ang}); // capVu0Sin
            t2 = c.f0();
            t4 = (fmul(t2, 8.0f));
            c.call(0x1F7FB8u, 0x1F1D94u, {}, {ang}); // capVu0Cos
            t3 = c.f0();
            vz = (fmul(t3, 8.0f));
            {
                c.putF(o0, t4);
                c.putF((o0 + 0x4u), 0.0f);
                c.putF((o0 + 0x8u), vz);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.call(0x1F0498u, 0x1F1DBCu, {I(self), I(1005), I(o0)}, {0.0f}); // ColiseumBattle::SetObj
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle35 (ColiseumBattle_stepEntryWait5)
template <class Env>
bool f1F1DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint8_t t7{};
    int32_t t8{};
    uint8_t t9{};
    int32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F1E2Cu, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        t2 = c.u32((self + 0xC64u)) != 0;
        if (t2 != 0)
        {
            c.call(0x1C2490u, 0x1F1E4Cu, {I(c.u32((self + 0xC64u)))}); // cOmItem::isTaken
            t1 = static_cast<uint8_t>(c.v0());
            t2 = t1 != 0;
        }
        if ((t2 != 0))
        {
            c.put32((self + 0xC64u), 0x0u);
        }
        t4 = c.u32((self + 0xC68u)) != 0;
        if (t4 != 0)
        {
            c.call(0x1C2490u, 0x1F1E68u, {I(c.u32((self + 0xC68u)))}); // cOmItem::isTaken
            t3 = static_cast<uint8_t>(c.v0());
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            c.put32((self + 0xC68u), 0x0u);
        }
        t6 = c.u32((self + 0xC6Cu)) != 0;
        if (t6 != 0)
        {
            c.call(0x1C2490u, 0x1F1E84u, {I(c.u32((self + 0xC6Cu)))}); // cOmItem::isTaken
            t5 = static_cast<uint8_t>(c.v0());
            t6 = t5 != 0;
        }
        if ((t6 != 0))
        {
            c.put32((self + 0xC6Cu), 0x0u);
        }
        t8 = c.u32((self + 0xC70u)) != 0;
        if (t8 != 0)
        {
            c.call(0x1C2490u, 0x1F1EA0u, {I(c.u32((self + 0xC70u)))}); // cOmItem::isTaken
            t7 = static_cast<uint8_t>(c.v0());
            t8 = t7 != 0;
        }
        if ((t8 != 0))
        {
            c.put32((self + 0xC70u), 0x0u);
        }
        t10 = c.u32((self + 0xC74u)) != 0;
        if (t10 != 0)
        {
            c.call(0x1C2490u, 0x1F1EBCu, {I(c.u32((self + 0xC74u)))}); // cOmItem::isTaken
            t9 = static_cast<uint8_t>(c.v0());
            t10 = t9 != 0;
        }
        if ((t10 != 0))
        {
            c.put32((self + 0xC74u), 0x0u);
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle36 (NoOp_1F1ED8)
template <class Env>
bool f1F1ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle40 (Obj1F20_NoOp_20F0)
template <class Env>
bool f1F20F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle42 (Obj1F20_NoOp_2420)
template <class Env>
bool f1F2420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle42 (func_001F2428)
template <class Env>
bool f1F2428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // em
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // em
    uint32_t self{};
    int32_t t1{};
    uint8_t no{};
    int32_t t2{};
    uint8_t no_2{};
    int32_t t3{};
    uint8_t no_3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F2484u, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        c.call(0x1EF8B8u, 0x1F249Cu, {I(self)}); // ColiseumBattle::GetEmNum
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            {
                c.unset(o0, 0x8u);
                no = 1u;
                {
                    c.put8(o0, no);
                }
                c.call(0x2952D0u, 0x1F2504u, {I(0x586AB0u), I8(1u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F250Cu, {I(o0)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        }
        break;
        case 2:;
        c.call(0x1EF8B8u, 0x1F24C0u, {I(self)}); // ColiseumBattle::GetEmNum
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            {
                c.unset(o1, 0x8u);
                no_2 = 2u;
                {
                    c.put8(o1, no_2);
                }
                c.call(0x2952D0u, 0x1F2504u, {I(0x586AB0u), I8(2u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F250Cu, {I(o1)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        }
        break;
        case 3:;
        c.call(0x1EF8B8u, 0x1F24E4u, {I(self)}); // ColiseumBattle::GetEmNum
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == 0)
        {
            {
                c.unset(o2, 0x8u);
                no_3 = 3u;
                {
                    c.put8(o2, no_3);
                }
                c.call(0x2952D0u, 0x1F2504u, {I(0x586AB0u), I8(3u)}); // cEmSetParam::setEm
                c.call(0x295CE8u, 0x1F250Cu, {I(o2)}); // cEmWrap::StartAction
                c.put32((self + 0xB8Cu), add(c.s32((self + 0xB8Cu)), 1));
            }
            c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle49 (Obj1F20_NoOp_2538)
template <class Env>
bool f1F2538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::InitBattle51 (Obj1F20_NoOp_2648)
template <class Env>
bool f1F2648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle51 (func_001F2650)
template <class Env>
bool f1F2650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0xB94u)))
    {
        case 0:;
        c.call(0x1EF978u, 0x1F2674u, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
    }
done:
    return c.leave();
}

// ColiseumBattle::InitBattle00 (Obj1F20_NoOp_2690)
template <class Env>
bool f1F2690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ColiseumBattle::MoveBattle00 (ArenaEm_stepIntro)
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
        c.call(0x1EF978u, 0x1F26D0u, {I(self)}); // ColiseumBattle::StartEm
        c.put32((self + 0xB94u), add(c.s32((self + 0xB94u)), 1));
        break;
        case 1:;
        c.put32((self + 0xB94u), 2);
        break;
    }
done:
    return c.leave();
}

// ColiseumBattleId::ColiseumBattleId (func_001F2708)
template <class Env>
bool f1F2708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0u);
    c.call(0x2A9DC0u, 0x1F273Cu, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 17;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1F274Cu, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x2A9DC0u, 0x1F2764u, {I((self + 0x930u))}); // cIDBase::cIDBase
    t3 = (self + 0x980u);
    t4 = 2;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1F277Cu, {I(t3)}); // CustomIDWork::CustomIDWork
        t3 += 124u;
        if (--t4 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// ColiseumBattleId::Initialize (IdUi_initWorks)
template <class Env>
bool f1F27B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1F27ECu, {I((self + 0x10u)), I(0x15u), I(1u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1F27F4u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 18)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1F2804u, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1F2814u, {I(t2), I(t1)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1F29C0u, 0x1F2834u, {I(self), I(18), I(0)}); // ColiseumBattleId::SetDisp
    c.call(0x2A9EA0u, 0x1F284Cu, {I((self + 0x930u)), I(0x15u), I(2u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1F285Cu, {I((self + 0x930u))}); // cIDBase::restartAnim
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 3)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t4 = ((self + static_cast<uint32_t>(i_2) * 124u) + 0x980u);
            c.call(0x2AA410u, 0x1F286Cu, {I((self + 0x930u)), I(i_2)}); // cIDBase::getIDWork
            t3 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1F287Cu, {I(t4), I(t3)}); // CustomIDWork::Initialize
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x2D6560u, 0x1F2894u, {I((self + 0xA78u)), I(0x300F)}); // CustomIDWork::SetMessNo
    c.call(0x1F3488u, 0x1F28A0u, {I(self), I16(0u)}); // ColiseumBattleId::SetMess
done:
    return c.leave();
}

// ColiseumBattleId::Release (func_001F28C0)
template <class Env>
bool f1F28C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1F28D8u, {I((self + 0x930u))}); // cIDBase::release
    c.call(0x2AA078u, 0x1F28E0u, {I((self + 0x10u))}); // cIDBase::release
done:
    return c.leave();
}

// ColiseumBattleId::Move (func_001F28F0)
template <class Env>
bool f1F28F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F2D60u, 0x1F2910u, {I(self)}); // ColiseumBattleId::MoveReady
    c.call(0x1F3118u, 0x1F291Cu, {I(self)}); // ColiseumBattleId::MoveClear
    c.call(0x1F32A0u, 0x1F2924u, {I(self)}); // ColiseumBattleId::MoveTimeOver
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 18)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1F2934u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1F2950u, {I((self + 0x10u))}); // cIDBase::move
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 3)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x2D5DE0u, 0x1F2964u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x980u))}); // CustomIDWork::Main
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x2AAA40u, 0x1F2978u, {I((self + 0x930u))}); // cIDBase::move
done:
    return c.leave();
}

// ColiseumBattleId::Trans (func_001F2990)
template <class Env>
bool f1F2990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1F29A8u, {I((self + 0x10u))}); // cIDBase::trans
    c.call(0x2AAC28u, 0x1F29B0u, {I((self + 0x930u))}); // cIDBase::trans
done:
    return c.leave();
}

// ColiseumBattleId::SetDisp (SetCustomIDDispOneOrAll_1F29C0)
template <class Env>
bool f1F29C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<int32_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 18)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 18)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1F29FCu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F2A24u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
        }
    }
    else
    {
        if (no == 18)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 18)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1F2A4Cu, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F2A74u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
        }
    }
done:
    return c.leave();
}

// ColiseumBattleId::InitDisp (CustomID_showDisplays)
template <class Env>
bool f1F2A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isTime{};
    self = static_cast<uint32_t>(c.arg(0));
    isTime = static_cast<int32_t>(c.arg(1));
    c.call(0x1F29C0u, 0x1F2AACu, {I(self), I(18), I(0)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2ABCu, {I(self), I(5), I(1)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2ACCu, {I(self), I(6), I(1)}); // ColiseumBattleId::SetDisp
    if (isTime != 0)
    {
        c.call(0x1F29C0u, 0x1F2AE0u, {I(self), I(7), I(1)}); // ColiseumBattleId::SetDisp
        c.call(0x1F29C0u, 0x1F2AF0u, {I(self), I(8), I(1)}); // ColiseumBattleId::SetDisp
        c.call(0x1F29C0u, 0x1F2B00u, {I(self), I(9), I(1)}); // ColiseumBattleId::SetDisp
        c.call(0x1F29C0u, 0x1F2B10u, {I(self), I(10), I(1)}); // ColiseumBattleId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumBattleId::SetEmNum (CustomID_setNumberAndShow)
template <class Env>
bool f1F2B28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<int32_t>(c.arg(2));
    c.call(0x2D6548u, 0x1F2B48u, {I((self + 0x348u)), I(num)}); // CustomIDWork::SetNumber
    c.call(0x1F29C0u, 0x1F2B58u, {I(self), I(6), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2B68u, {I(self), I(5), I(isDisp)}); // ColiseumBattleId::SetDisp
done:
    return c.leave();
}

// ColiseumBattleId::SetTime (IdNumbers_setAndTint)
template <class Env>
bool f1F2B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // color
    uint32_t self{};
    int32_t isDisp{};
    int32_t min_{};
    int32_t sec{};
    int32_t dec{};
    int32_t isWarn{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<int32_t>(c.arg(1));
    min_ = static_cast<int32_t>(c.arg(2));
    sec = static_cast<int32_t>(c.arg(3));
    dec = static_cast<int32_t>(c.arg(4));
    isWarn = static_cast<int32_t>(c.arg(5));
    c.call(0x2D6548u, 0x1F2BD4u, {I((self + 0x3C4u)), I(min_)}); // CustomIDWork::SetNumber
    c.call(0x2D6548u, 0x1F2BE4u, {I((self + 0x440u)), I(sec)}); // CustomIDWork::SetNumber
    c.call(0x2D6548u, 0x1F2BF4u, {I((self + 0x4BCu)), I(dec)}); // CustomIDWork::SetNumber
    c.call(0x1F29C0u, 0x1F2C04u, {I(self), I(7), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2C14u, {I(self), I(8), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2C24u, {I(self), I(9), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2C34u, {I(self), I(10), I(isDisp)}); // ColiseumBattleId::SetDisp
    if ((((isWarn != 0) && (min_ == 0)) && (sec < 10)))
    {
        c.put8(o0, 0x8Au);
        c.put8((o0 + 0x1u), 0x26u);
        c.put8((o0 + 0x2u), 0x41u);
        c.put8((o0 + 0x3u), 0x80u);
        c.call(0x2D6898u, 0x1F2C90u, {I((self + 0x3C4u)), I(c.u32(o0)), I16(1u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D6898u, 0x1F2CA0u, {I((self + 0x440u)), I(c.u32(o0)), I16(1u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D6898u, 0x1F2CB0u, {I((self + 0x4BCu)), I(c.u32(o0)), I16(1u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D6898u, 0x1F2CC0u, {I((self + 0x538u)), I(c.u32(o0)), I16(1u)}); // CustomIDWork::SetColorAnimNormal
    }
done:
    return c.leave();
}

// ColiseumBattleId::StartReady (CustomIDOwner_hideAll)
template <class Env>
bool f1F2CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F29C0u, 0x1F2D0Cu, {I(self), I(0), I(0)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2D1Cu, {I(self), I(1), I(0)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2D2Cu, {I(self), I(11), I(0)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F2D3Cu, {I(self), I(12), I(0)}); // ColiseumBattleId::SetDisp
    c.put32((self + 0x918u), 0);
    c.put32((self + 0x91Cu), 0);
    c.put32(self, c.u32(self) | 1u);
done:
    return c.leave();
}

// ColiseumBattleId::SetClear (CustomIDOwner_setShown)
template <class Env>
bool f1F30B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<int32_t>(c.arg(1));
    c.call(0x1F29C0u, 0x1F30DCu, {I(self), I(2), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.put32((self + 0x920u), 0);
    c.put32((self + 0x924u), 0);
    if (isDisp != 0)
    {
        c.put32(self, c.u32(self) | 2u);
    }
    else
    {
        {
            c.put32(self, c.u32(self) & static_cast<uint32_t>((~(shl(1, 1)))));
        }
    }
done:
    return c.leave();
}

// ColiseumBattleId::StartTimeOver (func_001F3260)
template <class Env>
bool f1F3260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F29C0u, 0x1F327Cu, {I(self), I(4), I(0)}); // ColiseumBattleId::SetDisp
    c.put32((self + 0x928u), 0);
    c.put32((self + 0x92Cu), 0);
    c.put32(self, c.u32(self) | 4u);
done:
    return c.leave();
}

// ColiseumBattleId::SetBonus (DigitDisplay_setNumber)
template <class Env>
bool f1F33F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isDisp{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<int32_t>(c.arg(1));
    gold = static_cast<int32_t>(c.arg(2));
    c.call(0x1F29C0u, 0x1F3424u, {I(self), I(13), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F3434u, {I(self), I(14), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F3444u, {I(self), I(15), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F3454u, {I(self), I(16), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x1F29C0u, 0x1F3464u, {I(self), I(17), I(isDisp)}); // ColiseumBattleId::SetDisp
    c.call(0x2D6548u, 0x1F3470u, {I((self + 0x728u)), I(gold)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// ColiseumBattleId::SetMess (CustomIDOwner_setPanelState)
template <class Env>
bool f1F3488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // color
    uint32_t self{};
    uint16_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1F34CCu, {I((self + 0x980u)), I(600)}); // CustomIDWork::SetOffsetPosX
        c.call(0x2D6948u, 0x1F34D4u, {I((self + 0x980u))}); // CustomIDWork::ResetColorAnim
        c.call(0x2D64D0u, 0x1F34E0u, {I((self + 0x980u)), I8(1u)}); // CustomIDWork::SetNoDisp
        c.call(0x2D6510u, 0x1F34ECu, {I((self + 0x980u)), I8(1u)}); // CustomIDWork::SetChildNoDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1F3504u, {I((self + 0x980u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x2D6948u, 0x1F350Cu, {I((self + 0x980u))}); // CustomIDWork::ResetColorAnim
        c.call(0x2D64D0u, 0x1F3534u, {I((self + 0x980u)), I8(0u)}); // CustomIDWork::SetNoDisp
        c.call(0x2D6510u, 0x1F3540u, {I((self + 0x980u)), I8(0u)}); // CustomIDWork::SetChildNoDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1F3528u, {I((self + 0x980u)), I(600), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x2D64D0u, 0x1F3534u, {I((self + 0x980u)), I8(0u)}); // CustomIDWork::SetNoDisp
        c.call(0x2D6510u, 0x1F3540u, {I((self + 0x980u)), I8(0u)}); // CustomIDWork::SetChildNoDisp
        break;
        case 3:;
        c.put32(o0, 0x80000000u);
        c.call(0x2D6898u, 0x1F3554u, {I((self + 0x980u)), I(c.u32(o0)), I16(8u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D64D0u, 0x1F3560u, {I((self + 0x980u)), I8(0u)}); // CustomIDWork::SetNoDisp
        c.call(0x2D6510u, 0x1F356Cu, {I((self + 0x980u)), I8(0u)}); // CustomIDWork::SetChildNoDisp
        break;
    }
done:
    return c.leave();
}

// ---- ntb/src/ColiseumEmSelect.cpp

// ColiseumEmSelect::ColiseumEmSelect (ColiseumEmSelect)
template <class Env>
bool f1F3580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x3A52F0u, 0x1F359Cu, {I(self), I(0), I(0x54u)}); // memset
    }
    c.put32((self + 0x54u), 0u);
    c.call(0x1F45D8u, 0x1F35A8u, {I((self + 0x60u))}); // ColiseumEmSelectId::ColiseumEmSelectId
done:
    c.returnI(self);
    return c.leave();
}

// ColiseumEmSelect::Initialize (ColiseumEmSelect__Initialize)
template <class Env>
bool f1F35C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    int32_t no{};
    int32_t t1{};
    int32_t top{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    c.put32((self + 0x54u), 0u);
    {
        t1 = static_cast<int32_t>(c.s16(0x568250u));
    }
    no = t1;
    {
        t2 = static_cast<int32_t>(c.s16(0x568252u));
    }
    top = t2;
    c.put16((self + 0x37D0u), static_cast<int16_t>(no));
    c.put16((self + 0x37D4u), static_cast<int16_t>(top));
    c.put16((self + 0x37D2u), static_cast<int16_t>((sub(no, top))));
    c.copy((self + 0x37A8u), (0x3BE8B0u + static_cast<uint32_t>(no) * 40u), 0x28u);
    c.call(0x2ACFA8u, 0x1F3698u, {I(c.u32(0x3C2388u)), I(o0), I(0x42BF40u), I8((-1))}); // cIDManager::getLocalFileName
    c.call(0x200CB0u, 0x1F36C8u, {I(0x583F20u), I(o0), I((self + 0x37D8u)), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x201160u, 0x1F36D4u, {I(0x583F20u), I(t3)}); // cDvd::CheckWait
    c.call(0x2ACCF8u, 0x1F36ECu, {I(c.u32(c.u32(0x3C2384u))), I(0x15u), I(c.u32((self + 0x37D8u)))}); // cIDManager::setIDData
    c.call(0x1F4648u, 0x1F36F4u, {I((self + 0x60u))}); // ColiseumEmSelectId::Initialize
    c.call(0x1FA710u, 0x1F36FCu, {I(0x569B70u)}); // cCoreSave::getGold
    t4 = static_cast<int32_t>(c.v0());
    c.call(0x1F4B78u, 0x1F3708u, {I((self + 0x60u)), I(t4)}); // ColiseumEmSelectId::SetGold
    c.call(0x1F4840u, 0x1F3710u, {I((self + 0x60u))}); // ColiseumEmSelectId::InitDisp
    c.call(0x1F4068u, 0x1F372Cu, {I(self), I16(0u), I((0x3BE8B0u + static_cast<uint32_t>(c.s16((self + 0x37D4u))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
    c.call(0x1F4068u, 0x1F374Cu, {I(self), I16(1u), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 1))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
    c.call(0x1F4068u, 0x1F376Cu, {I(self), I16(2u), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 2))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
    c.call(0x1F4068u, 0x1F378Cu, {I(self), I16(3u), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 3))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
    c.call(0x1F4068u, 0x1F37ACu, {I(self), I16(4u), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 4))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
    c.call(0x1F4068u, 0x1F37CCu, {I(self), I16(5u), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 5))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
    c.call(0x1F4068u, 0x1F37ECu, {I(self), I16(6u), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), 6))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
    c.call(0x1F4248u, 0x1F37F8u, {I(self), I(1)}); // ColiseumEmSelect::SetStatus
    c.call(0x1F52A0u, 0x1F3808u, {I((self + 0x60u)), I16(static_cast<uint16_t>(c.s16((self + 0x37D2u)))), I(1)}); // ColiseumEmSelectId::SetCursor
    if ((c.u32(0x747A2Cu) & 0x200u) != 0)
    {
        t5 = c.u32(0x569B70u);
        c.put32((t5 + 0x14u), c.u32((t5 + 0x14u)) | 0x800000u);
    }
    if ((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x800000u) != 0)
    {
        c.put16((self + 0x37D6u), 51);
    }
    else
    {
        c.put16((self + 0x37D6u), 50);
    }
    c.call(0x1F5510u, 0x1F3860u, {I((self + 0x60u)), I(static_cast<int32_t>(c.s16((self + 0x37D6u)))), I(7)}); // ColiseumEmSelectId::InitScroll
    c.call(0x1F53A8u, 0x1F386Cu, {I((self + 0x60u)), I(1)}); // ColiseumEmSelectId::SetCursorAnim
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0xCu), 0);
done:
    return c.leave();
}

// ColiseumEmSelect::Release (ColiseumEmSelect_close)
template <class Env>
bool f1F38A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F46E0u, 0x1F38B8u, {I((self + 0x60u))}); // ColiseumEmSelectId::Release
    self_2 = c.u32(c.u32(0x3C2384u));
    {
        c.put32(((self_2 + 0x15u * 8u) + 0x4u), 0x0u);
        c.put32((self_2 + 0x15u * 8u), 0x0u);
    }
    if (c.u32((self + 0x37D8u)) != 0)
    {
        p = c.u32((self + 0x37D8u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x1F38E0u, {I(t1), I(c.u32((self + 0x37D8u)))}); // cHeap::free
    }
done:
    return c.leave();
}

// ColiseumEmSelect::Main (ColiseumEmSelect_Main)
template <class Env>
bool f1F38F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BF0A8u + static_cast<uint32_t>(c.s32((self + 0x4u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1F3920u, {I(t2)});
done:
    return c.leave();
}

// ColiseumEmSelect::MoveSelect (func_001F3930)
template <class Env>
bool f1F3930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        c.call(0x1F4428u, 0x1F3984u, {I(self), I8(0u)}); // ColiseumEmSelect::StartFade
        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        break;
        case 1:;
        {
            t1 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t1 != 0)
        {
            c.call(0x1F44E0u, 0x1F39ACu, {I(self)}); // ColiseumEmSelect::EndFade
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
        {
            if ((c.u64(0x747650u) & UINT64_C(0x1100001000000)) != 0)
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
                        c.put16((self + 0x37D2u), 0);
                        c.put16((self + 0x37D4u), c.s16((self + 0x37D0u)));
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
                if ((c.u64(0x747650u) & UINT64_C(0x2200002000000)) != 0)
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
                    c.call(0x1F4068u, 0x1F3B18u, {I(self), I16(static_cast<uint16_t>(i)), I((0x3BE8B0u + static_cast<uint32_t>((add(static_cast<int32_t>(c.s16((self + 0x37D4u))), i))) * 40u)), I(1)}); // ColiseumEmSelect::SetLine
                }
                i = add(i, 1);
            }
            c.copy((self + 0x37A8u), (0x3BE8B0u + static_cast<uint32_t>(c.s16((self + 0x37D0u))) * 40u), 0x28u);
            c.call(0x1F4248u, 0x1F3B98u, {I(self), I(1)}); // ColiseumEmSelect::SetStatus
            c.call(0x1F52A0u, 0x1F3BA8u, {I((self + 0x60u)), I16(static_cast<uint16_t>(c.s16((self + 0x37D2u)))), I(1)}); // ColiseumEmSelectId::SetCursor
            c.call(0x1F55C0u, 0x1F3BBCu, {I((self + 0x60u)), I(static_cast<int32_t>(c.s16((self + 0x37D6u)))), I(7), I(static_cast<int32_t>(c.s16((self + 0x37D4u))))}); // ColiseumEmSelectId::SetScroll
            c.call(0x2CB8A0u, 0x1F3BE0u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
            {
                c.call(0x1F4428u, 0x1F3C00u, {I(self), I8(1u)}); // ColiseumEmSelect::StartFade
                c.call(0x2CB8A0u, 0x1F3C24u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    c.call(0x1F4530u, 0x1F3C50u, {I(self), I(static_cast<int32_t>(c.s16((self + 0x37A8u)))), I(static_cast<int32_t>(c.u16((self + 0x37ACu))))}); // ColiseumEmSelect::IsOpen
                    t2 = static_cast<int32_t>(c.v0());
                    if (t2 != 0)
                    {
                        c.call(0x1FC518u, 0x1F3C64u, {I(0x569B70u), I(static_cast<int32_t>(c.s16((self + 0x37D0u))))}); // cCoreSave::SetFightingRingEmListNo
                        c.put8(0x586AA4u, c.u8((self + 0x37AEu)));
                        c.call(0x1F53A8u, 0x1F3C7Cu, {I((self + 0x60u)), I(0)}); // ColiseumEmSelectId::SetCursorAnim
                        c.call(0x1F4428u, 0x1F3C88u, {I(self), I8(1u)}); // ColiseumEmSelect::StartFade
                        c.call(0x2CB8A0u, 0x1F3CACu, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 2));
                    }
                }
            }
        }
        break;
        case 3:;
        {
            t3 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t3 != 0)
        {
            c.put32((self + 0x4u), 1);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
        case 4:;
        {
            t4 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t4 != 0)
        {
            c.put32((self + 0x4u), 2);
            c.put32((self + 0x8u), 0);
            c.put32((self + 0xCu), 0);
        }
        break;
    }
    c.call(0x1F4700u, 0x1F3D0Cu, {I((self + 0x60u))}); // ColiseumEmSelectId::Move
    c.call(0x1F4758u, 0x1F3D14u, {I((self + 0x60u))}); // ColiseumEmSelectId::Trans
done:
    return c.leave();
}

// ColiseumEmSelect::MoveCancel (ColiseumBattle_stepEmSelectStart)
template <class Env>
bool f1F3D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        {
            t1 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t1 != 0)
        {
            c.call(0x1F38A0u, 0x1F3D88u, {I(self)}); // ColiseumEmSelect::Release
            c.call(0x1F4428u, 0x1F3D94u, {I(self), I8(0u)}); // ColiseumEmSelect::StartFade
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 1:;
        {
            t2 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t2 != 0)
        {
            {
                c.put16(0x568250u, static_cast<int16_t>(0));
            }
            {
                c.put16(0x568252u, static_cast<int16_t>(0));
            }
            c.put32((self + 0x54u), c.u32((self + 0x54u)) | 1u);
            c.call(0x1F44E0u, 0x1F3DD4u, {I(self)}); // ColiseumEmSelect::EndFade
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
        case 2:;
        break;
    }
done:
    return c.leave();
}

// ColiseumEmSelect::MoveStart (ColiseumEmSelect_startRoomJump)
template <class Env>
bool f1F3DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    int32_t no{};
    int32_t top{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    float vx{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x8u)))
    {
        case 0:;
        {
            t1 = static_cast<uint8_t>((static_cast<int32_t>(c.u8(0x74748Cu)) & 4) != 0);
        }
        if (t1 != 0)
        {
            no = static_cast<int32_t>(c.s16((self + 0x37D0u)));
            {
                c.put16(0x568250u, static_cast<int16_t>(no));
            }
            top = static_cast<int32_t>(c.s16((self + 0x37D4u)));
            {
                c.put16(0x568252u, static_cast<int16_t>(top));
            }
            c.call(0x1F38A0u, 0x1F3E48u, {I(self)}); // ColiseumEmSelect::Release
            c.call(0x2C3C10u, 0x1F3E50u, {I(c.u32(0x3C2F84u))}); // cScenario::endSoftEvent
            c.copy(0x568258u, (self + 0x37A8u), 0x28u);
            switch (static_cast<int32_t>(c.u16((self + 0x37AAu))))
            {
                case 79:;
                default:;
                {
                    c.putF(o0, 3.6f);
                    c.putF((o0 + 0x4u), 0.0f);
                    c.putF((o0 + 0x8u), 0.6f);
                    c.putF((o0 + 0xCu), 1.0f);
                }
                c.call(0x2C4548u, 0x1F3F24u, {I(c.u32(0x3C2F84u)), I16(0x4Fu), I(o0), I8(0u), I(0x80000000u), I8(1u)}, {(-1.5882496f)}); // cScenario::beginRoomJump
                break;
                case 64:;
                {
                    c.putF(o1, 0.3f);
                    c.putF((o1 + 0x4u), 1.0f);
                    c.putF((o1 + 0x8u), 3.8f);
                    c.putF((o1 + 0xCu), 1.0f);
                }
                c.call(0x2C4548u, 0x1F3F84u, {I(c.u32(0x3C2F84u)), I16(0x40u), I(o1), I8(0u), I(0x80000000u), I8(1u)}, {(-3.1415927f)}); // cScenario::beginRoomJump
                break;
                case 65:;
                {
                    c.putF(o2, 0.0f);
                    c.putF((o2 + 0x4u), 1.0f);
                    c.putF((o2 + 0x8u), 3.5f);
                    c.putF((o2 + 0xCu), 1.0f);
                }
                c.call(0x2C4548u, 0x1F3FE4u, {I(c.u32(0x3C2F84u)), I16(0x41u), I(o2), I8(0u), I(0x80000000u), I8(1u)}, {3.1415927f}); // cScenario::beginRoomJump
                break;
                case 66:;
                {
                    c.putF(o3, 0.0f);
                    c.putF((o3 + 0x4u), 1.0f);
                    c.putF((o3 + 0x8u), 3.5f);
                    c.putF((o3 + 0xCu), 1.0f);
                }
                c.call(0x2C4548u, 0x1F3FE4u, {I(c.u32(0x3C2F84u)), I16(0x42u), I(o3), I8(0u), I(0x80000000u), I8(1u)}, {3.1415927f}); // cScenario::beginRoomJump
                break;
                case 78:;
                vx = (-3.0f);
                {
                    c.putF(o4, vx);
                    c.putF((o4 + 0x4u), 0.0f);
                    c.putF((o4 + 0x8u), 8.4f);
                    c.putF((o4 + 0xCu), 1.0f);
                }
                c.call(0x2C4548u, 0x1F4040u, {I(c.u32(0x3C2F84u)), I16(0x4Eu), I(o4), I8(0u), I(0x80000000u), I8(1u)}, {(-3.1415927f)}); // cScenario::beginRoomJump
                break;
            }
            c.put32((self + 0x8u), add(c.s32((self + 0x8u)), 1));
        }
        break;
    }
done:
    return c.leave();
}

// ColiseumEmSelect::SetLine (func_001F4068)
template <class Env>
bool f1F4068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    uint32_t pEntry{};
    int32_t isDisp{};
    int32_t t1{};
    int32_t t2{};
    uint16_t t3{};
    int32_t t4{};
    uint16_t t5{};
    int32_t t6{};
    uint16_t t7{};
    int32_t t8{};
    uint16_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    pEntry = static_cast<uint32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(line) < 7)
    {
        c.call(0x1F4C40u, 0x1F40B0u, {I((self + 0x60u)), I16(line), I(static_cast<int32_t>(c.s16(pEntry))), I(isDisp)}); // ColiseumEmSelectId::SetNo
        c.call(0x1F4530u, 0x1F40C0u, {I(self), I(static_cast<int32_t>(c.s16(pEntry))), I(static_cast<int32_t>(c.u16((pEntry + 0x4u))))}); // ColiseumEmSelect::IsOpen
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            t3 = line;
            c.call(0x1FC4D0u, 0x1F40D8u, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(pEntry)))}); // cCoreSave::CkFightingRingClearFlag
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x1F4B98u, 0x1F40ECu, {I((self + 0x60u)), I16(t3), I(t2), I(isDisp)}); // ColiseumEmSelectId::SetClear
            c.call(0x1F4CA8u, 0x1F4100u, {I((self + 0x60u)), I16(line), I(static_cast<int32_t>(c.s16((pEntry + 0x8u)))), I(isDisp)}); // ColiseumEmSelectId::SetType
            c.call(0x1F4FF0u, 0x1F4114u, {I((self + 0x60u)), I16(line), I(static_cast<int32_t>(c.s16((pEntry + 0xAu)))), I(isDisp)}); // ColiseumEmSelectId::SetEmNum
            c.call(0x1F5098u, 0x1F4128u, {I((self + 0x60u)), I16(line), I(0), I(isDisp)}); // ColiseumEmSelectId::SetDummy
            c.call(0x1F50A0u, 0x1F413Cu, {I((self + 0x60u)), I16(line), I(c.s32((pEntry + 0xCu))), I(isDisp)}); // ColiseumEmSelectId::SetTime
            t5 = line;
            c.call(0x1FC4D0u, 0x1F4148u, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(pEntry)))}); // cCoreSave::CkFightingRingClearFlag
            t4 = static_cast<int32_t>(c.v0());
            c.call(0x1F5210u, 0x1F4164u, {I((self + 0x60u)), I16(t5), I(((t4 != 0) ? 0 : c.s32((pEntry + 0x10u)))), I(isDisp)}); // ColiseumEmSelectId::SetPrize
            c.call(0x1F5278u, 0x1F4174u, {I((self + 0x60u)), I16(line), I(0)}); // ColiseumEmSelectId::SetLocked
        }
        else
        {
            t7 = line;
            c.call(0x1FC4D0u, 0x1F418Cu, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(pEntry)))}); // cCoreSave::CkFightingRingClearFlag
            t6 = static_cast<int32_t>(c.v0());
            c.call(0x1F4B98u, 0x1F41A0u, {I((self + 0x60u)), I16(t7), I(t6), I(0)}); // ColiseumEmSelectId::SetClear
            c.call(0x1F4CA8u, 0x1F41B4u, {I((self + 0x60u)), I16(line), I(static_cast<int32_t>(c.s16((pEntry + 0x8u)))), I(0)}); // ColiseumEmSelectId::SetType
            c.call(0x1F4FF0u, 0x1F41C8u, {I((self + 0x60u)), I16(line), I(static_cast<int32_t>(c.s16((pEntry + 0xAu)))), I(0)}); // ColiseumEmSelectId::SetEmNum
            c.call(0x1F5098u, 0x1F41DCu, {I((self + 0x60u)), I16(line), I(0), I(0)}); // ColiseumEmSelectId::SetDummy
            c.call(0x1F50A0u, 0x1F41F0u, {I((self + 0x60u)), I16(line), I(c.s32((pEntry + 0xCu))), I(0)}); // ColiseumEmSelectId::SetTime
            t9 = line;
            c.call(0x1FC4D0u, 0x1F41FCu, {I(0x569B70u), I(static_cast<uint32_t>(c.s16(pEntry)))}); // cCoreSave::CkFightingRingClearFlag
            t8 = static_cast<int32_t>(c.v0());
            c.call(0x1F5210u, 0x1F4218u, {I((self + 0x60u)), I16(t9), I(((t8 != 0) ? 0 : c.s32((pEntry + 0x10u)))), I(0)}); // ColiseumEmSelectId::SetPrize
            c.call(0x1F5278u, 0x1F4228u, {I((self + 0x60u)), I16(line), I(isDisp)}); // ColiseumEmSelectId::SetLocked
        }
    }
done:
    return c.leave();
}

// ColiseumEmSelect::SetStatus (func_001F4248)
template <class Env>
bool f1F4248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isDisp{};
    int32_t t1{};
    int16_t vitalMax{};
    int16_t vital{};
    int16_t heatMax{};
    int16_t heat{};
    int32_t t2{};
    float rate{};
    float rate_2{};
    int16_t reelItem{};
    int16_t reelNum{};
    int16_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<int32_t>(c.arg(1));
    c.call(0x1F4530u, 0x1F4274u, {I(self), I(static_cast<int32_t>(c.s16((self + 0x37A8u)))), I(static_cast<int32_t>(c.u16((self + 0x37ACu))))}); // ColiseumEmSelect::IsOpen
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
            c.call(0x1FAC80u, 0x1F42ACu, {I(0x569B70u)}); // cCoreSave::getVitalMax
            t2 = static_cast<int32_t>(c.v0());
            vitalMax = static_cast<int16_t>(t2);
            rate = toFloat(static_cast<int32_t>(c.s16((self + 0x37BEu))));
            if (flt(1e+02f, rate))
            {
                rate = 1e+02f;
            }
            vital = static_cast<int16_t>(toInt((fmul((fdiv(rate, 1e+02f)), toFloat(static_cast<int32_t>(vitalMax))))));
        }
        if (static_cast<int32_t>(c.s16((self + 0x37C0u))) != (-1))
        {
            heatMax = static_cast<int16_t>((add((mul(static_cast<int32_t>(c.s16((self + 0x37C0u))), 30)), 120)));
            heat = static_cast<int16_t>(toInt(c.f32((self + 0x37C4u))));
        }
        else
        {
            heatMax = static_cast<int16_t>(toInt(c.f32(0x5CB000u)));
            rate_2 = c.f32((self + 0x37C4u));
            if (flt(1e+02f, rate_2))
            {
                rate_2 = 1e+02f;
            }
            heat = static_cast<int16_t>(toInt((fmul((fdiv(rate_2, 1e+02f)), toFloat(static_cast<int32_t>(heatMax))))));
        }
        if (static_cast<int32_t>(c.s16((self + 0x37C8u))) != (-1))
        {
            reelItem = c.s16((self + 0x37C8u));
            reelNum = static_cast<int16_t>(c.u8((self + 0x37CAu)));
        }
        else
        {
            c.call(0x1FAEE0u, 0x1F43B8u, {I(0x569B70u)}); // cCoreSave::getReelItem
            t3 = static_cast<int16_t>(c.v0());
            reelItem = t3;
            reelNum = static_cast<int16_t>(c.u8((self + 0x37CAu)));
        }
        c.call(0x1F5650u, 0x1F43DCu, {I((self + 0x60u)), I8(2u), I16(vitalMax), I16(vital), I16(heatMax), I16(heat), I16(reelItem), I16(reelNum)}); // ColiseumEmSelectId::SetStatus
    }
    else
    {
        c.call(0x1F5650u, 0x1F4408u, {I((self + 0x60u)), I8(1u), I16(0), I16(0), I16(0), I16(0), I16(0), I16(0)}); // ColiseumEmSelectId::SetStatus
    }
done:
    return c.leave();
}

// ColiseumEmSelect::StartFade (ColiseumUi_StartFade)
template <class Env>
bool f1F4428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x54u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x3076E0u, 0x1F4460u, {I(0x747470u)}); // classFADE::kill
        flag_2 = (self + 0x54u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 1)))));
        }
    }
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        default:;
        c.call(0x307208u, 0x1F44B8u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xFF000000u), I(0u), I(0xFu)}); // classFADE::start
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 2u);
        break;
        case 1:;
        c.call(0x307208u, 0x1F44B8u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0xFu)}); // classFADE::start
        c.put32((self + 0x54u), c.u32((self + 0x54u)) | 2u);
        break;
    }
done:
    return c.leave();
}

// ColiseumEmSelect::EndFade (func_001F44E0)
template <class Env>
bool f1F44E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x54u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x3076E0u, 0x1F4510u, {I(0x747470u)}); // classFADE::kill
        flag_2 = (self + 0x54u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 1)))));
        }
    }
done:
    return c.leave();
}

// ColiseumEmSelect::IsOpen (func_001F4530)
template <class Env>
bool f1F4530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t stage{};
    int32_t result{};
    uint16_t t1{};
    uint32_t isLast{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    stage = static_cast<int32_t>(c.arg(2));
    if ((c.u32(0x747A2Cu) & 0x200u) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x1FA6C0u, 0x1F4578u, {I(0x569B70u)}); // cCoreSave::getClearNum
    t1 = static_cast<uint16_t>(c.v0());
    if (t1 != 0)
    {
        if (no == 51)
        {
            isLast = (c.u32((c.u32(0x569B70u) + 0x14u)) & 0x800000u);
            result = ((isLast != 0) ? 1 : 0);
            goto done;
        }
        result = 1;
        goto done;
    }
    if (no <= 40)
    {
        c.call(0x1FBFD0u, 0x1F45B8u, {I(0x569B70u), I16(static_cast<uint16_t>(stage))}); // cCoreSave::ckClearStage
        t2 = static_cast<int32_t>(c.v0());
        result = ((t2 != 0) ? 1 : 0);
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ColiseumEmSelectId::ColiseumEmSelectId (func_001F45D8)
template <class Env>
bool f1F45D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2A9DC0u, 0x1F460Cu, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 110;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1F461Cu, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// ColiseumEmSelectId::Initialize (InitUiIdWorksAndShowAll)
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
    c.call(0x2A9EA0u, 0x1F467Cu, {I((self + 0x10u)), I(0x15u), I(0u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1F4688u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 111)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1F4694u, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1F46A4u, {I(t2), I(t1)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x1F4778u, 0x1F46C0u, {I(self), I(111), I(0)}); // ColiseumEmSelectId::SetDisp
done:
    return c.leave();
}

// ColiseumEmSelectId::Release (func_001F46E0)
template <class Env>
bool f1F46E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1F46F0u, {I((self + 0x10u))}); // cIDBase::release
done:
    return c.leave();
}

// ColiseumEmSelectId::Move (func_001F4700)
template <class Env>
bool f1F4700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 111)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1F472Cu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1F4740u, {I((self + 0x10u))}); // cIDBase::move
done:
    return c.leave();
}

// ColiseumEmSelectId::Trans (func_001F4758)
template <class Env>
bool f1F4758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1F4768u, {I((self + 0x10u))}); // cIDBase::trans
done:
    return c.leave();
}

// ColiseumEmSelectId::SetDisp (SetCustomIDDispOneOrAll_1F4778)
template <class Env>
bool f1F4778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<int32_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 111)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 111)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2D6490u, 0x1F47B4u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F47DCu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
        }
    }
    else
    {
        if (no == 111)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 111)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x2D6490u, 0x1F4804u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            c.call(0x2D6490u, 0x1F482Cu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
        }
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::InitDisp (DispMenu_open)
template <class Env>
bool f1F4840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F4778u, 0x1F485Cu, {I(self), I(111), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F486Cu, {I(self), I(0), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F487Cu, {I(self), I(1), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F488Cu, {I(self), I(2), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F489Cu, {I(self), I(3), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F48ACu, {I(self), I(4), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F48BCu, {I(self), I(5), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F48CCu, {I(self), I(6), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F48DCu, {I(self), I(7), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F48ECu, {I(self), I(8), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F48FCu, {I(self), I(9), I(1)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F5478u, 0x1F4908u, {I(self), I(1)}); // ColiseumEmSelectId::SetDispScroll
    c.call(0x1F4928u, 0x1F4914u, {I(self), I(1)}); // ColiseumEmSelectId::SetDispStatus
done:
    return c.leave();
}

// ColiseumEmSelectId::SetDispStatus (func_001F4928)
template <class Env>
bool f1F4928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<int32_t>(c.arg(1));
    c.call(0x1F4778u, 0x1F494Cu, {I(self), I(80), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F495Cu, {I(self), I(81), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F496Cu, {I(self), I(82), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F497Cu, {I(self), I(83), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F498Cu, {I(self), I(84), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F499Cu, {I(self), I(85), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F49ACu, {I(self), I(86), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F49BCu, {I(self), I(87), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F49CCu, {I(self), I(88), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F49DCu, {I(self), I(89), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F49ECu, {I(self), I(90), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F49FCu, {I(self), I(91), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F4A0Cu, {I(self), I(92), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F4A1Cu, {I(self), I(93), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F4A2Cu, {I(self), I(94), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F4A3Cu, {I(self), I(95), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F4A4Cu, {I(self), I(96), I(0)}); // ColiseumEmSelectId::SetDisp
    if (isDisp != 0)
    {
        c.call(0x1F4778u, 0x1F4A60u, {I(self), I(80), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4A70u, {I(self), I(81), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4A80u, {I(self), I(82), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4A90u, {I(self), I(83), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4AA0u, {I(self), I(84), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4AB0u, {I(self), I(85), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4AC0u, {I(self), I(86), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4AD0u, {I(self), I(87), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4AE0u, {I(self), I(88), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4AF0u, {I(self), I(89), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4B00u, {I(self), I(90), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4B10u, {I(self), I(91), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4B20u, {I(self), I(92), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4B30u, {I(self), I(93), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4B40u, {I(self), I(94), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4B50u, {I(self), I(95), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4B60u, {I(self), I(96), I(1)}); // ColiseumEmSelectId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetGold (func_001F4B78)
template <class Env>
bool f1F4B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1F4B88u, {I((self + 0x158u)), I(gold)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// ColiseumEmSelectId::SetClear (Panel_showSlotMark)
template <class Env>
bool f1F4B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t isClear{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    isClear = static_cast<int32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(line) < 7)
    {
        c.call(0x1F4778u, 0x1F4BDCu, {I(self), I((add(10, static_cast<int32_t>(line)))), I(0)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F4BF0u, {I(self), I((add(17, static_cast<int32_t>(line)))), I(0)}); // ColiseumEmSelectId::SetDisp
        if (isDisp != 0)
        {
            if (isClear != 0)
            {
                c.call(0x1F4778u, 0x1F4C0Cu, {I(self), I((add(17, static_cast<int32_t>(line)))), I(1)}); // ColiseumEmSelectId::SetDisp
            }
            else
            {
                c.call(0x1F4778u, 0x1F4C20u, {I(self), I((add(10, static_cast<int32_t>(line)))), I(1)}); // ColiseumEmSelectId::SetDisp
            }
        }
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetNo (SetCustomIDSlotNumber_1F4C40)
template <class Env>
bool f1F4C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t no{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(line) < 7)
    {
        c.call(0x2D6548u, 0x1F4C80u, {I(((self + static_cast<uint32_t>((add(24, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(no)}); // CustomIDWork::SetNumber
        c.call(0x1F4778u, 0x1F4C90u, {I(self), I((add(24, static_cast<int32_t>(line)))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetType (func_001F4CA8)
template <class Env>
bool f1F4CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t type{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    type = static_cast<int32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(line) < 7)
    {
        if (c.s32(0x747A0Cu) == 0)
        {
            switch (type)
            {
                case 1:;
                default:;
                c.call(0x2D65F8u, 0x1F4E20u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.17f, 0.35f, 0.27f, 0.46f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4E2Cu, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(47)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4E38u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(172)}); // CustomIDWork::SetLocalPosX
                break;
                case 2:;
                c.call(0x2D65F8u, 0x1F4D88u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.3f, 0.36f, 0.41f, 0.46f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4D94u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(50)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4DA0u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(174)}); // CustomIDWork::SetLocalPosX
                break;
                case 3:;
                c.call(0x2D65F8u, 0x1F4E20u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.17f, 0.48f, 0.27f, 0.58f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4E2Cu, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(47)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4E38u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(172)}); // CustomIDWork::SetLocalPosX
                break;
                case 5:;
                c.call(0x2D65F8u, 0x1F4E20u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.3f, 0.48f, 0.41f, 0.59f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4E2Cu, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(47)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4E38u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(172)}); // CustomIDWork::SetLocalPosX
                break;
            }
        }
        else
        {
            switch (type)
            {
                case 1:;
                default:;
                c.call(0x2D65F8u, 0x1F4F48u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.17f, 0.35f, 0.27f, 0.46f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4F54u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(47)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4F60u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(165)}); // CustomIDWork::SetLocalPosX
                break;
                case 2:;
                c.call(0x2D65F8u, 0x1F4EE4u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.3f, 0.36f, 0.41f, 0.46f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4EF0u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(50)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4EFCu, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(167)}); // CustomIDWork::SetLocalPosX
                break;
                case 3:;
                c.call(0x2D65F8u, 0x1F4F48u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.17f, 0.48f, 0.27f, 0.58f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4F54u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(47)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4F60u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(165)}); // CustomIDWork::SetLocalPosX
                break;
                case 5:;
                c.call(0x2D65F8u, 0x1F4FA8u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u))}, {0.3f, 0.48f, 0.41f, 0.59f}); // CustomIDWork::SetUV
                c.call(0x2D6578u, 0x1F4FB4u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(47)}); // CustomIDWork::SetW
                c.call(0x2D6630u, 0x1F4FC0u, {I(((self + static_cast<uint32_t>((add(31, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(165)}); // CustomIDWork::SetLocalPosX
                break;
            }
        }
        c.call(0x1F4778u, 0x1F4FD0u, {I(self), I((add(31, static_cast<int32_t>(line)))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetEmNum (CustomIDOwner_setColumnNumber)
template <class Env>
bool f1F4FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t num{};
    int32_t isDisp{};
    int32_t x{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(line) < 7)
    {
        if (num < 10)
        {
            x = (-17);
        }
        else
        {
            if (num < 100)
            {
                x = (-10);
            }
            else
            {
                x = 0;
            }
        }
        no = (add(38, static_cast<int32_t>(line)));
        c.call(0x2D66D0u, 0x1F505Cu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I(x)}); // CustomIDWork::SetOffsetPosX
        c.call(0x2D6548u, 0x1F5068u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I(num)}); // CustomIDWork::SetNumber
        c.call(0x1F4778u, 0x1F5078u, {I(self), I(no), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetDummy (NoOp_1F5098)
template <class Env>
bool f1F5098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t unused{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    unused = static_cast<int32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
done:
    return c.leave();
}

// ColiseumEmSelectId::SetTime (CustomIDOwner_setTimeRow)
template <class Env>
bool f1F50A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t time{};
    int32_t isDisp{};
    int32_t min_{};
    int32_t sec{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    time = static_cast<int32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(line) < 7)
    {
        c.call(0x1F4778u, 0x1F5108u, {I(self), I((add(45, (mul(static_cast<int32_t>(line), 3))))), I(0)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F511Cu, {I(self), I((add((add(45, (mul(static_cast<int32_t>(line), 3)))), 1))), I(0)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F512Cu, {I(self), I((add((add(45, (mul(static_cast<int32_t>(line), 3)))), 2))), I(0)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F513Cu, {I(self), I((add(104, static_cast<int32_t>(line)))), I(0)}); // ColiseumEmSelectId::SetDisp
        if (time != 0)
        {
            min_ = (quotient(time, 60));
            sec = (remainder(time, 60));
            c.call(0x2D6548u, 0x1F5170u, {I(((self + static_cast<uint32_t>((add(45, (mul(static_cast<int32_t>(line), 3))))) * 124u) + 0x60u)), I(min_)}); // CustomIDWork::SetNumber
            c.call(0x2D6548u, 0x1F5180u, {I(((self + static_cast<uint32_t>((add((add(45, (mul(static_cast<int32_t>(line), 3)))), 1))) * 124u) + 0x60u)), I(sec)}); // CustomIDWork::SetNumber
            c.call(0x1F4778u, 0x1F5190u, {I(self), I((add(45, (mul(static_cast<int32_t>(line), 3))))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
            c.call(0x1F4778u, 0x1F51A0u, {I(self), I((add((add(45, (mul(static_cast<int32_t>(line), 3)))), 1))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
            c.call(0x1F4778u, 0x1F51B0u, {I(self), I((add((add(45, (mul(static_cast<int32_t>(line), 3)))), 2))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
        }
        else
        {
            c.call(0x2D6560u, 0x1F51D0u, {I(((self + static_cast<uint32_t>((add(104, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(0x102B)}); // CustomIDWork::SetMessNo
            c.call(0x1F4778u, 0x1F51E0u, {I(self), I((add(104, static_cast<int32_t>(line)))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
        }
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetPrize (SetCustomIDSlotNumberAlt_1F5210)
template <class Env>
bool f1F5210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t prize{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    prize = static_cast<int32_t>(c.arg(2));
    isDisp = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(line) < 7)
    {
        c.call(0x2D6548u, 0x1F5250u, {I(((self + static_cast<uint32_t>((add(66, static_cast<int32_t>(line)))) * 124u) + 0x60u)), I(prize)}); // CustomIDWork::SetNumber
        c.call(0x1F4778u, 0x1F5260u, {I(self), I((add(66, static_cast<int32_t>(line)))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetLocked (func_001F5278)
template <class Env>
bool f1F5278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t line{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    isDisp = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(line) < 7)
    {
        c.call(0x1F4778u, 0x1F5294u, {I(self), I((add(73, static_cast<int32_t>(line)))), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetCursor (CustomIDWork_placeByIndex)
template <class Env>
bool f1F52A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // cursorY
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // barY
    uint32_t self{};
    uint16_t line{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint16_t>(c.arg(1));
    isDisp = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(line) < 7)
    {
        c.put32(o0, 158);
        c.put32((o0 + 0x4u), 187);
        c.put32((o0 + 0x8u), 215);
        c.put32((o0 + 0xCu), 246);
        c.put32((o0 + 0x10u), 274);
        c.put32((o0 + 0x14u), 305);
        c.put32((o0 + 0x18u), 332);
        c.call(0x2D6658u, 0x1F531Cu, {I((self + 0x440u)), I(c.s32((o0 + line * 4u)))}); // CustomIDWork::SetLocalPosY
        c.put32(o1, 158);
        c.put32((o1 + 0x4u), 187);
        c.put32((o1 + 0x8u), 215);
        c.put32((o1 + 0xCu), 245);
        c.put32((o1 + 0x10u), 273);
        c.put32((o1 + 0x14u), 304);
        c.put32((o1 + 0x18u), 333);
        c.call(0x2D6658u, 0x1F536Cu, {I((self + 0x4BCu)), I(c.s32((o1 + line * 4u)))}); // CustomIDWork::SetLocalPosY
        c.call(0x1F4778u, 0x1F537Cu, {I(self), I(8), I(isDisp)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F538Cu, {I(self), I(9), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetCursorAnim (MarkObj_setPulse)
template <class Env>
bool f1F53A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    int32_t isAnim{};
    self = static_cast<uint32_t>(c.arg(0));
    isAnim = static_cast<int32_t>(c.arg(1));
    if (isAnim != 0)
    {
        c.call(0x2D67B0u, 0x1F53D4u, {I((self + 0x440u)), I(3), I16(0x10u)}); // CustomIDWork::SetMoveOffsetPosXSin
        c.put8(o0, 0x80u);
        c.put8((o0 + 0x1u), 0x80u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x3u), 0x80u);
        c.put8(o1, 0xC0u);
        c.put8((o1 + 0x1u), 0xC0u);
        c.put8((o1 + 0x2u), 0xC0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1F5448u, {I((self + 0x4BCu)), I(c.u32(o0)), I(c.u32(o1)), I16(4u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6870u, 0x1F5458u, {I((self + 0x440u))}); // CustomIDWork::ResetMoveOffsetPos
        c.call(0x2D6948u, 0x1F5460u, {I((self + 0x4BCu))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// ColiseumEmSelectId::SetDispScroll (CustomIDOwner_setAllShown)
template <class Env>
bool f1F5478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<int32_t>(c.arg(1));
    c.call(0x1F4778u, 0x1F549Cu, {I(self), I(97), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F54ACu, {I(self), I(98), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F54BCu, {I(self), I(99), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F54CCu, {I(self), I(100), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F54DCu, {I(self), I(101), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F54ECu, {I(self), I(102), I(isDisp)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F54FCu, {I(self), I(103), I(isDisp)}); // ColiseumEmSelectId::SetDisp
done:
    return c.leave();
}

// ColiseumEmSelectId::InitScroll (func_001F5510)
template <class Env>
bool f1F5510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // h
    uint32_t self{};
    int32_t num{};
    int32_t lineNum{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    lineNum = static_cast<int32_t>(c.arg(2));
    c.unset(o0, 0x4u);
    c.call(0x2D65D0u, 0x1F553Cu, {I((self + 0x30D0u)), I(o0)}); // CustomIDWork::GetH
    rate = (fdiv(toFloat(lineNum), toFloat(num)));
    if (flt(1.0f, rate))
    {
        rate = 1.0f;
    }
    c.call(0x2D65A0u, 0x1F5588u, {I((self + 0x31C8u)), I(toInt((fmul(c.f32(o0), rate))))}); // CustomIDWork::SetH
    c.call(0x2D6838u, 0x1F5598u, {I((self + 0x2F5Cu)), I((-3)), I16(0x10u)}); // CustomIDWork::SetMoveOffsetPosYSin
    c.call(0x2D6838u, 0x1F55A8u, {I((self + 0x2FD8u)), I(3), I16(0x10u)}); // CustomIDWork::SetMoveOffsetPosYSin
done:
    return c.leave();
}

// ColiseumEmSelectId::SetScroll (func_001F55C0)
template <class Env>
bool f1F55C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // h
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // barH
    uint32_t self{};
    int32_t num{};
    int32_t lineNum{};
    int32_t top{};
    float step{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    lineNum = static_cast<int32_t>(c.arg(2));
    top = static_cast<int32_t>(c.arg(3));
    c.unset(o0, 0x4u);
    c.call(0x2D65D0u, 0x1F55ECu, {I((self + 0x30D0u)), I(o0)}); // CustomIDWork::GetH
    c.unset(o1, 0x4u);
    c.call(0x2D65D0u, 0x1F55FCu, {I((self + 0x31C8u)), I(o1)}); // CustomIDWork::GetH
    step = (fdiv(c.f32(o0), toFloat(num)));
    c.call(0x2D66F8u, 0x1F5638u, {I((self + 0x31C8u)), I(toInt((fmul(step, toFloat(top)))))}); // CustomIDWork::SetOffsetPosY
done:
    return c.leave();
}

// ColiseumEmSelectId::SetStatus (func_001F5650)
template <class Env>
bool f1F5650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // color
    uint32_t self{};
    uint8_t status{};
    int16_t vitalMax{};
    int16_t vital{};
    int16_t heatMax{};
    int16_t heat{};
    int16_t reelItem{};
    int16_t reelNum{};
    float vitalMaxRate{};
    float vitalRate{};
    float heatMaxRate{};
    float heatRate{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    status = static_cast<uint8_t>(c.arg(1));
    vitalMax = static_cast<int16_t>(c.arg(2));
    vital = static_cast<int16_t>(c.arg(3));
    heatMax = static_cast<int16_t>(c.arg(4));
    heat = static_cast<int16_t>(c.arg(5));
    reelItem = static_cast<int16_t>(c.arg(6));
    reelNum = static_cast<int16_t>(c.arg(7));
    c.call(0x1F4778u, 0x1F56C4u, {I(self), I(80), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F56D4u, {I(self), I(81), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F56E4u, {I(self), I(82), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F56F4u, {I(self), I(83), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5704u, {I(self), I(84), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5714u, {I(self), I(85), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5724u, {I(self), I(86), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5734u, {I(self), I(87), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5744u, {I(self), I(88), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5754u, {I(self), I(89), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5764u, {I(self), I(90), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5774u, {I(self), I(91), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5784u, {I(self), I(92), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F5794u, {I(self), I(93), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F57A4u, {I(self), I(94), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F57B4u, {I(self), I(95), I(0)}); // ColiseumEmSelectId::SetDisp
    c.call(0x1F4778u, 0x1F57C4u, {I(self), I(96), I(0)}); // ColiseumEmSelectId::SetDisp
    switch (static_cast<int32_t>(status))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x1F4778u, 0x1F57FCu, {I(self), I(96), I(1)}); // ColiseumEmSelectId::SetDisp
        break;
        case 2:;
        vitalMaxRate = (fdiv(toFloat(static_cast<int32_t>(vitalMax)), 1e+02f));
        c.call(0x2D69A8u, 0x1F5838u, {I((self + 0x2A84u)), I16(1u)}, {vitalMaxRate, vitalMaxRate}); // CustomIDWork::SetScaleXAnimNormal
        vitalRate = (fdiv(toFloat(static_cast<int32_t>(vital)), 1e+02f));
        c.call(0x2D69A8u, 0x1F5860u, {I((self + 0x2B00u)), I16(1u)}, {vitalRate, vitalRate}); // CustomIDWork::SetScaleXAnimNormal
        heatMaxRate = (fdiv(toFloat(static_cast<int32_t>(heatMax)), 1e+02f));
        c.call(0x2D69A8u, 0x1F5888u, {I((self + 0x2C74u)), I16(1u)}, {heatMaxRate, heatMaxRate}); // CustomIDWork::SetScaleXAnimNormal
        heatRate = (fdiv(toFloat(static_cast<int32_t>(heat)), 1e+02f));
        c.call(0x2D69A8u, 0x1F58B0u, {I((self + 0x2CF0u)), I16(1u)}, {heatRate, heatRate}); // CustomIDWork::SetScaleXAnimNormal
        c.call(0x1F4778u, 0x1F58C0u, {I(self), I(86), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F58D0u, {I(self), I(87), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F58E0u, {I(self), I(88), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F58F0u, {I(self), I(89), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F5900u, {I(self), I(90), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F5910u, {I(self), I(91), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F5920u, {I(self), I(92), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F5930u, {I(self), I(93), I(1)}); // ColiseumEmSelectId::SetDisp
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(reelItem))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                no = (add(80, i));
                if (i < static_cast<int32_t>(reelNum))
                {
                    c.put32(o0, 0x80808080u);
                    c.call(0x2D6898u, 0x1F5968u, {I(((self + static_cast<uint32_t>((add(80, i))) * 124u) + 0x60u)), I(c.u32(o0)), I16(1u)}); // CustomIDWork::SetColorAnimNormal
                    c.call(0x2D65F8u, 0x1F5990u, {I(((self + static_cast<uint32_t>((add(80, i))) * 124u) + 0x60u))}, {0.0f, 0.0f, 0.57f, 0.56f}); // CustomIDWork::SetUV
                }
                else
                {
                    c.put32(o1, 0x626C6C6Cu);
                    c.call(0x2D6898u, 0x1F59ACu, {I(((self + static_cast<uint32_t>((add(80, i))) * 124u) + 0x60u)), I(c.u32(o1)), I16(1u)}); // CustomIDWork::SetColorAnimNormal
                    c.call(0x2D65F8u, 0x1F59D0u, {I(((self + static_cast<uint32_t>((add(80, i))) * 124u) + 0x60u))}, {0.49f, 0.5f, 1.0f, 1.0f}); // CustomIDWork::SetUV
                }
                c.call(0x1F4778u, 0x1F59E4u, {I(self), I(no), I(1)}); // ColiseumEmSelectId::SetDisp
            }
            i = add(i, 1);
        }
        c.call(0x1F4778u, 0x1F5A00u, {I(self), I(94), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F5A10u, {I(self), I(95), I(1)}); // ColiseumEmSelectId::SetDisp
        c.call(0x1F4778u, 0x1F5A20u, {I(self), I(96), I(1)}); // ColiseumEmSelectId::SetDisp
        break;
    }
done:
    return c.leave();
}

// ---- ntb/src/JukeBox.cpp

// JukeBox::JukeBox (JukeBox)
template <class Env>
bool f1F5A58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x4u), 0u);
    c.call(0x2A9DC0u, 0x1F5A74u, {I((self + 0x30u))}); // cIDBase::cIDBase
    c.put32((self + 0x80u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// JukeBox::Initialize (JukeBox_Load)
template <class Env>
bool f1F5A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    uint8_t t5{};
    uint8_t t6{};
    uint8_t t7{};
    uint8_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    c.call(0x2ACFA8u, 0x1F5ACCu, {I(c.u32(0x3C2388u)), I(o0), I(0x42C000u), I8((-1))}); // cIDManager::getLocalFileName
    c.call(0x200CB0u, 0x1F5B00u, {I(0x583F20u), I(o0), I((self + 0x80u)), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x201160u, 0x1F5B0Cu, {I(0x583F20u), I(t1)}); // cDvd::CheckWait
    c.call(0x2ACCF8u, 0x1F5B24u, {I(c.u32(c.u32(0x3C2384u))), I(0x1Eu), I(c.u32((self + 0x80u)))}); // cIDManager::setIDData
    c.call(0x2A9EA0u, 0x1F5B34u, {I((self + 0x30u)), I(0x1Eu), I(0u)}); // cIDBase::initialize
    t2 = static_cast<int32_t>(c.v0());
    t4 = !(t2 != 0);
    if (t4 == 0)
    {
        c.call(0x2A9F30u, 0x1F5B48u, {I((self + 0x30u)), I(0x1Eu), I(1u)}); // cIDBase::setPackedMessData
        t3 = static_cast<int32_t>(c.v0());
        t4 = !(t3 != 0);
    }
    if ((t4 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(0x7474B0u, 1);
    c.put8((self + 0x4u), 0u);
    c.put32((self + 0xCu), 1);
    c.put32((self + 0x20u), 0);
    c.put8((self + 0x5u), 0u);
    c.put32((self + 0x24u), (-2));
    c.put32((self + 0x8u), 10);
    {
        t5 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((59 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((59 & 31)) & 31u))))) != 0u);
    }
    if (t5 != 0)
    {
        c.put32((self + 0x10u), 1);
    }
    else
    {
        c.put32((self + 0x10u), 0);
    }
    {
        t6 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((58 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((58 & 31)) & 31u))))) != 0u);
    }
    if (t6 != 0)
    {
        c.put32((self + 0x14u), 1);
    }
    else
    {
        c.put32((self + 0x14u), 0);
    }
    {
        t7 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((57 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((57 & 31)) & 31u))))) != 0u);
    }
    if (t7 != 0)
    {
        c.put32((self + 0x18u), 1);
    }
    else
    {
        c.put32((self + 0x18u), 0);
    }
    {
        t8 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((56 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((56 & 31)) & 31u))))) != 0u);
    }
    if (t8 != 0)
    {
        c.put32((self + 0x1Cu), 1);
    }
    else
    {
        c.put32((self + 0x1Cu), 0);
    }
    c.call(0x1F6A80u, 0x1F5C18u, {I(self)}); // JukeBox::PrevPage
    {
        c.put8(self, 0u);
        c.put8((self + 0x1u), 0u);
        c.put8((self + 0x2u), 0u);
        c.put8((self + 0x3u), 0u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// JukeBox::Release (JukeBox_Release)
template <class Env>
bool f1F5C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(0x7474B0u, 0);
    c.call(0x2D1768u, 0x1F5C84u, {I(0x5FEE00u), I(c.s32((self + 0x24u)))}, {2e+01f, 0.0f, (-1.0f)}); // cSnd::BgmEventFade
    c.call(0x2AA078u, 0x1F5C8Cu, {I((self + 0x30u))}); // cIDBase::release
    self_2 = c.u32(0x3C2388u);
    {
        c.put32(((self_2 + 0x1Eu * 8u) + 0x4u), 0x0u);
        c.put32((self_2 + 0x1Eu * 8u), 0x0u);
    }
    if (c.u32((self + 0x80u)) != 0)
    {
        p = c.u32((self + 0x80u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x1F5CB0u, {I(t1), I(c.u32((self + 0x80u)))}); // cHeap::free
    }
done:
    return c.leave();
}

// JukeBox::Move (Entry_runHookAndDraw)
template <class Env>
bool f1F5E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BF0E0u + c.u8(self) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1F5EC8u, {I(t2)});
    c.put16(0x5CAE40u, 10);
    c.call(0x2AAA40u, 0x1F5EDCu, {I((self + 0x30u))}); // cIDBase::move
    c.call(0x2AAC28u, 0x1F5EE4u, {I((self + 0x30u))}); // cIDBase::trans
done:
    return c.leave();
}

// JukeBox::MoveMain (func_001F5F70)
template <class Env>
bool f1F5F70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BF0F8u + c.u8((self + 0x1u)) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1F5FACu, {I(t2)});
    if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
    {
        {
            c.put8((self + 0x1u), 2u);
            c.put8((self + 0x2u), 0u);
            c.put8((self + 0x3u), 0u);
        }
    }
    c.call(0x1F6680u, 0x1F5FD8u, {I(self)}); // JukeBox::DispPage
    c.call(0x1F6758u, 0x1F5FE0u, {I(self)}); // JukeBox::DispBgm
    c.call(0x1F6A20u, 0x1F5FE8u, {I(self)}); // JukeBox::DispEnd
    c.put32((self + 0x8u), sub(c.s32((self + 0x8u)), 1));
    if (c.s32((self + 0x8u)) < 0)
    {
        if (c.u8((self + 0x5u)) != 0)
        {
            if (c.s32((self + 0x24u)) != (-2))
            {
                c.put8((self + 0x5u), 0u);
                c.call(0x2D1610u, 0x1F6024u, {I(0x5FEE00u), I(c.s32((self + 0x24u))), I(0), I(0)}); // cSnd::BgmEventStart
            }
        }
        else
        {
            if (c.s32((self + 0x24u)) != (-2))
            {
                c.call(0x2D1578u, 0x1F6044u, {I(0x5FEE00u), I(c.s32((self + 0x24u)))}); // cSnd::BgmEventCheck
                t4 = static_cast<int32_t>(c.v0());
                if (!(t4 != 0))
                {
                    c.call(0x2D1610u, 0x1F6060u, {I(0x5FEE00u), I(c.s32((self + 0x24u))), I(0), I(0)}); // cSnd::BgmEventStart
                }
            }
        }
    }
done:
    return c.leave();
}

// JukeBox::SelectPage (MenuInput_stepPageKeys)
template <class Env>
bool f1F60D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u64(0x747650u) & UINT64_C(0x8000000)) != 0)
    {
        c.call(0x1F6A80u, 0x1F6190u, {I(self)}); // JukeBox::PrevPage
        c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
    }
    else
    {
        if ((c.u64(0x747650u) & UINT64_C(0x4000000)) != 0)
        {
            c.call(0x1F6AF8u, 0x1F6110u, {I(self)}); // JukeBox::NextPage
            c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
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
                c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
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
                    c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                else
                {
                    if ((c.u64(0x747650u) & UINT64_C(0x1000000000)) != 0)
                    {
                        c.call(0x1F6A80u, 0x1F6190u, {I(self)}); // JukeBox::PrevPage
                        c.call(0x2CB8A0u, 0x1F61B4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                    else
                    {
                        if ((c.u64(0x747650u) & UINT64_C(0x10000000000)) != 0)
                        {
                            c.call(0x1F6AF8u, 0x1F61D8u, {I(self)}); // JukeBox::NextPage
                            c.call(0x2CB8A0u, 0x1F61FCu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// JukeBox::SelectBgm (func_001F6208)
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
                c.call(0x2D1498u, 0x1F6284u, {I(0x5FEE00u)}, {2e+01f}); // cSnd::BattleBgmAllPause
            }
            c.call(0x2D1768u, 0x1F62A4u, {I(0x5FEE00u), I(c.s32((self + 0x24u)))}, {2e+01f, 0.0f, (-1.0f)}); // cSnd::BgmEventFade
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
            c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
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
                c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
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
                    c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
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
                        c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                    else
                    {
                        if ((c.u64(0x747650u) & UINT64_C(0x1000000000)) != 0)
                        {
                            c.call(0x1F6A80u, 0x1F6440u, {I(self)}); // JukeBox::PrevPage
                            if (c.s32((self + 0x20u)) > (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)))
                            {
                                c.put32((self + 0x20u), (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)));
                            }
                            c.call(0x2CB8A0u, 0x1F6490u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                        else
                        {
                            if ((c.u64(0x747650u) & UINT64_C(0x10000000000)) != 0)
                            {
                                c.call(0x1F6AF8u, 0x1F64B4u, {I(self)}); // JukeBox::NextPage
                                if (c.s32((self + 0x20u)) > (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)))
                                {
                                    c.put32((self + 0x20u), (sub(c.s32((0x3BF0D0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)), 1)));
                                }
                                c.call(0x2CB8A0u, 0x1F6504u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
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

// JukeBox::SelectEnd (MenuInput_stepPad)
template <class Env>
bool f1F6520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0)
    {
        {
            c.put8(self, 2u);
            c.put8((self + 0x1u), 0u);
            c.put8((self + 0x2u), 0u);
            c.put8((self + 0x3u), 0u);
        }
        c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0u), I16(352), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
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
            c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x1000000)) != 0)
            {
                c.put32((self + 0x20u), 5);
                {
                    c.put8((self + 0x1u), 1u);
                    c.put8((self + 0x2u), 0u);
                    c.put8((self + 0x3u), 0u);
                }
                c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x1000000000)) != 0)
                {
                    c.call(0x1F6A80u, 0x1F6604u, {I(self)}); // JukeBox::PrevPage
                    c.call(0x2CB8A0u, 0x1F6628u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                else
                {
                    if ((c.u64(0x747650u) & UINT64_C(0x10000000000)) != 0)
                    {
                        c.call(0x1F6AF8u, 0x1F664Cu, {I(self)}); // JukeBox::NextPage
                        c.call(0x2CB8A0u, 0x1F6670u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// JukeBox::DispPage (func_001F6680)
template <class Env>
bool f1F6680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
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
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t isHide_3{};
    uint32_t self_5{};
    int32_t no_4{};
    uint32_t t4{};
    uint8_t isHide_4{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u)) != 0)
            {
                self_2 = (self + 0x30u);
                no = i;
                {
                    c.call(0x2AA410u, 0x1F66CCu, {I(self_2), I(no)}); // cIDBase::getIDWork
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
            }
            else
            {
                self_3 = (self + 0x30u);
                no_2 = i;
                {
                    c.call(0x2AA410u, 0x1F66E4u, {I(self_3), I(no_2)}); // cIDBase::getIDWork
                    t2 = static_cast<uint32_t>(c.v0());
                    isHide_2 = static_cast<uint8_t>(0u ^ 1);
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
            }
            if (i == c.s32((self + 0xCu)))
            {
                self_4 = (self + 0x30u);
                no_3 = (add(i, 4));
                {
                    c.call(0x2AA410u, 0x1F6708u, {I(self_4), I(no_3)}); // cIDBase::getIDWork
                    t3 = static_cast<uint32_t>(c.v0());
                    isHide_3 = static_cast<uint8_t>(1u ^ 1);
                    {
                        if (isHide_3 != 0)
                        {
                            {
                                c.put32((t3 + 0x2Cu), c.u32((t3 + 0x2Cu)) | 0x20000000u);
                            }
                        }
                        else
                        {
                            {
                                c.put32((t3 + 0x2Cu), c.u32((t3 + 0x2Cu)) & 0xDFFFFFFFu);
                            }
                        }
                    }
                }
            }
            else
            {
                self_5 = (self + 0x30u);
                no_4 = (add(i, 4));
                {
                    c.call(0x2AA410u, 0x1F671Cu, {I(self_5), I(no_4)}); // cIDBase::getIDWork
                    t4 = static_cast<uint32_t>(c.v0());
                    isHide_4 = static_cast<uint8_t>(0u ^ 1);
                    {
                        if (isHide_4 != 0)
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
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// JukeBox::DispBgm (func_001F6758)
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
                    c.call(0x2AA410u, 0x1F67C8u, {I(self_2), I(no)}); // cIDBase::getIDWork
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
                    c.call(0x2AA410u, 0x1F67E8u, {I(self_3), I(no_2)}); // cIDBase::getIDWork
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
                c.call(0x2AA410u, 0x1F6800u, {I((self + 0x30u)), I((add(i, 48)))}); // cIDBase::getIDWork
                t3 = static_cast<uint32_t>(c.v0());
                c.put16((t3 + 0x90u), static_cast<uint16_t>((add(c.s32((c.u32((0x3BF0C0u + static_cast<uint32_t>(c.s32((self + 0xCu))) * 4u)) + static_cast<uint32_t>(i) * 4u)), 0x2000))));
            }
            else
            {
                self_4 = (self + 0x30u);
                no_3 = (add(i, 16));
                {
                    c.call(0x2AA410u, 0x1F6830u, {I(self_4), I(no_3)}); // cIDBase::getIDWork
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
                    c.call(0x2AA410u, 0x1F684Cu, {I(self_5), I(no_4)}); // cIDBase::getIDWork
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
                    c.call(0x2AA410u, 0x1F687Cu, {I(self_6), I(no_5)}); // cIDBase::getIDWork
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
                    c.call(0x2AA410u, 0x1F6890u, {I(self_7), I(no_6)}); // cIDBase::getIDWork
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
                c.call(0x2AA410u, 0x1F68D4u, {I(self_8), I(8)}); // cIDBase::getIDWork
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
                c.call(0x2AA410u, 0x1F68F8u, {I(self_9), I(9)}); // cIDBase::getIDWork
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
            c.call(0x2AA410u, 0x1F6914u, {I((self + 0x30u)), I(8)}); // cIDBase::getIDWork
            t10 = static_cast<uint32_t>(c.v0());
            c.putF((t10 + 0x3Cu), (fadd((fmul(toFloat(c.s32((self + 0x20u))), 40.2f)), 153.0f)));
        }
        else
        {
            self_10 = (self + 0x30u);
            {
                c.call(0x2AA410u, 0x1F6948u, {I(self_10), I(8)}); // cIDBase::getIDWork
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
                c.call(0x2AA410u, 0x1F6968u, {I(self_11), I(9)}); // cIDBase::getIDWork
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
            c.call(0x2AA410u, 0x1F6988u, {I((self + 0x30u)), I(9)}); // cIDBase::getIDWork
            t13 = static_cast<uint32_t>(c.v0());
            c.putF((t13 + 0x3Cu), (fadd((fmul(toFloat((sub(c.s32((self + 0x20u)), 6))), 40.2f)), 153.0f)));
        }
    }
    else
    {
        self_12 = (self + 0x30u);
        {
            c.call(0x2AA410u, 0x1F69C8u, {I(self_12), I(8)}); // cIDBase::getIDWork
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
            c.call(0x2AA410u, 0x1F69E4u, {I(self_13), I(9)}); // cIDBase::getIDWork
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

// JukeBox::DispEnd (CustomID_toggleBit29)
template <class Env>
bool f1F6A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    uint8_t isHide{};
    uint32_t self_3{};
    uint32_t t2{};
    uint8_t isHide_2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x1u))) == 2)
    {
        self_2 = (self + 0x30u);
        {
            c.call(0x2AA410u, 0x1F6A40u, {I(self_2), I(10)}); // cIDBase::getIDWork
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
    }
    else
    {
        self_3 = (self + 0x30u);
        {
            c.call(0x2AA410u, 0x1F6A60u, {I(self_3), I(10)}); // cIDBase::getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            isHide_2 = static_cast<uint8_t>(0u ^ 1);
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
    }
done:
    return c.leave();
}

// JukeBox::PrevPage (SlotList_selectPrev)
template <class Env>
bool f1F6A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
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
            if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u)) != 0)
            {
                c.put32((self + 0xCu), i);
                goto done;
            }
        }
        i = sub(i, 1);
    }
    i_2 = 3;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 > c.s32((self + 0xCu)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x10u)) != 0)
            {
                c.put32((self + 0xCu), i_2);
                goto done;
            }
        }
        i_2 = sub(i_2, 1);
    }
done:
    return c.leave();
}

// JukeBox::NextPage (func_001F6AF8)
template <class Env>
bool f1F6AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = (add(c.s32((self + 0xCu)), 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x10u)) != 0)
            {
                c.put32((self + 0xCu), i);
                goto done;
            }
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < c.s32((self + 0xCu)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x10u)) != 0)
            {
                c.put32((self + 0xCu), i_2);
                goto done;
            }
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// JukeBox::SetDispStop (func_001F6B78)
template <class Env>
bool f1F6B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isStop{};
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
    self = static_cast<uint32_t>(c.arg(0));
    isStop = static_cast<int32_t>(c.arg(1));
    if (isStop != 0)
    {
        {
            t1 = (0x747A80u + static_cast<uint32_t>((26 >> 5)) * 4u);
            c.put32(t1, c.u32(t1) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((26 & 31)) & 31u)))));
        }
        {
            t2 = (0x747A80u + static_cast<uint32_t>((25 >> 5)) * 4u);
            c.put32(t2, c.u32(t2) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u)))));
        }
        {
            t3 = (0x747A80u + static_cast<uint32_t>((30 >> 5)) * 4u);
            c.put32(t3, c.u32(t3) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((30 & 31)) & 31u)))));
        }
        {
            t4 = (0x747A80u + static_cast<uint32_t>((31 >> 5)) * 4u);
            c.put32(t4, c.u32(t4) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((31 & 31)) & 31u)))));
        }
        {
            t5 = (0x747A80u + static_cast<uint32_t>((21 >> 5)) * 4u);
            c.put32(t5, c.u32(t5) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((21 & 31)) & 31u)))));
        }
        {
            t6 = (0x747A80u + static_cast<uint32_t>((29 >> 5)) * 4u);
            c.put32(t6, c.u32(t6) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u)))));
        }
        {
            t7 = (0x747A80u + static_cast<uint32_t>((28 >> 5)) * 4u);
            c.put32(t7, c.u32(t7) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((28 & 31)) & 31u)))));
        }
        {
            t8 = (0x747A80u + static_cast<uint32_t>((27 >> 5)) * 4u);
            c.put32(t8, c.u32(t8) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((27 & 31)) & 31u)))));
        }
    }
    else
    {
        {
            t9 = (0x747A80u + static_cast<uint32_t>((26 >> 5)) * 4u);
            c.put32(t9, c.u32(t9) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((26 & 31)) & 31u))))));
        }
        {
            t10 = (0x747A80u + static_cast<uint32_t>((25 >> 5)) * 4u);
            c.put32(t10, c.u32(t10) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))));
        }
        {
            t11 = (0x747A80u + static_cast<uint32_t>((30 >> 5)) * 4u);
            c.put32(t11, c.u32(t11) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((30 & 31)) & 31u))))));
        }
        {
            t12 = (0x747A80u + static_cast<uint32_t>((31 >> 5)) * 4u);
            c.put32(t12, c.u32(t12) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((31 & 31)) & 31u))))));
        }
        {
            t13 = (0x747A80u + static_cast<uint32_t>((21 >> 5)) * 4u);
            c.put32(t13, c.u32(t13) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((21 & 31)) & 31u))))));
        }
        {
            t14 = (0x747A80u + static_cast<uint32_t>((29 >> 5)) * 4u);
            c.put32(t14, c.u32(t14) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))));
        }
        {
            t15 = (0x747A80u + static_cast<uint32_t>((28 >> 5)) * 4u);
            c.put32(t15, c.u32(t15) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((28 & 31)) & 31u))))));
        }
        {
            t16 = (0x747A80u + static_cast<uint32_t>((27 >> 5)) * 4u);
            c.put32(t16, c.u32(t16) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((27 & 31)) & 31u))))));
        }
    }
done:
    return c.leave();
}

// JukeBox::SetMoveStop (func_001F6C40)
template <class Env>
bool f1F6C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isStop{};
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
    self = static_cast<uint32_t>(c.arg(0));
    isStop = static_cast<int32_t>(c.arg(1));
    if (isStop != 0)
    {
        {
            t1 = (0x747A78u + static_cast<uint32_t>((31 >> 5)) * 4u);
            c.put32(t1, c.u32(t1) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((31 & 31)) & 31u)))));
        }
        {
            t2 = (0x747A78u + static_cast<uint32_t>((30 >> 5)) * 4u);
            c.put32(t2, c.u32(t2) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((30 & 31)) & 31u)))));
        }
        {
            t3 = (0x747A78u + static_cast<uint32_t>((29 >> 5)) * 4u);
            c.put32(t3, c.u32(t3) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((29 & 31)) & 31u)))));
        }
        {
            t4 = (0x747A78u + static_cast<uint32_t>((28 >> 5)) * 4u);
            c.put32(t4, c.u32(t4) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((28 & 31)) & 31u)))));
        }
        {
            t5 = (0x747A78u + static_cast<uint32_t>((19 >> 5)) * 4u);
            c.put32(t5, c.u32(t5) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((19 & 31)) & 31u)))));
        }
        {
            t6 = (0x747A78u + static_cast<uint32_t>((18 >> 5)) * 4u);
            c.put32(t6, c.u32(t6) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((18 & 31)) & 31u)))));
        }
    }
    else
    {
        {
            t7 = (0x747A78u + static_cast<uint32_t>((31 >> 5)) * 4u);
            c.put32(t7, c.u32(t7) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((31 & 31)) & 31u))))));
        }
        {
            t8 = (0x747A78u + static_cast<uint32_t>((30 >> 5)) * 4u);
            c.put32(t8, c.u32(t8) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((30 & 31)) & 31u))))));
        }
        {
            t9 = (0x747A78u + static_cast<uint32_t>((29 >> 5)) * 4u);
            c.put32(t9, c.u32(t9) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((29 & 31)) & 31u))))));
        }
        {
            t10 = (0x747A78u + static_cast<uint32_t>((28 >> 5)) * 4u);
            c.put32(t10, c.u32(t10) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((28 & 31)) & 31u))))));
        }
        {
            t11 = (0x747A78u + static_cast<uint32_t>((19 >> 5)) * 4u);
            c.put32(t11, c.u32(t11) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((19 & 31)) & 31u))))));
        }
        {
            t12 = (0x747A78u + static_cast<uint32_t>((18 >> 5)) * 4u);
            c.put32(t12, c.u32(t12) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((18 & 31)) & 31u))))));
        }
    }
done:
    return c.leave();
}

// CasinoWork::CasinoWork (ClearField00_1F6CE0)
template <class Env>
bool f1F6CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0u);
done:
    c.returnI(self);
    return c.leave();
}

// CasinoWork::init (Obj0000_Clear_Fields_00_08_0C_0E_10_12_1F6CF8)
template <class Env>
bool f1F6CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x8u), 0.0f);
    c.put16((self + 0xCu), 0);
    c.put16((self + 0xEu), 0u);
    c.put16((self + 0x10u), 0);
    c.put16((self + 0x12u), 0);
    c.put32(self, 0u);
done:
    return c.leave();
}

// CasinoWork::SetWarmUpRoom (CasinoWork_SetWarmUpRoom)
template <class Env>
bool f1F6D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t vital{};
    float heatGage{};
    int16_t levelPoint{};
    uint16_t godItem{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    vital = static_cast<int32_t>(c.arg(1));
    heatGage = c.argF(0);
    levelPoint = static_cast<int16_t>(c.arg(2));
    godItem = static_cast<uint16_t>(c.arg(3));
    c.put32((self + 0x4u), vital);
    c.putF((self + 0x8u), heatGage);
    c.put16((self + 0xCu), levelPoint);
    c.put16((self + 0xEu), godItem);
    {
        t1 = (self + static_cast<uint32_t>((0 >> 5)) * 4u);
        c.put32(t1, c.u32(t1) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((0 & 31)) & 31u)))));
    }
done:
    return c.leave();
}

// CasinoWork::ResetWarmUpRoom (CasinoWork_ResetWarmUpRoom)
template <class Env>
bool f1F6D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    int32_t vital{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1F6D58u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    vital = c.s32((self + 0x4u));
    if (vital >= static_cast<int32_t>(c.s16((pPl + 0x548u))))
    {
        c.put16((pPl + 0x54Au), c.s16((pPl + 0x548u)));
    }
    else
    {
        c.put16((pPl + 0x54Au), static_cast<int16_t>(vital));
    }
    c.call(0x1FAC98u, 0x1F6D98u, {I(0x569B70u), I(c.s32((self + 0x4u)))}); // cCoreSave::setVital
    c.call(0x2A9C58u, 0x1F6DA8u, {I(0x5CB000u)}, {c.f32((self + 0x8u))}); // cHeatSys::SetHeatGage
    c.call(0x1FA638u, 0x1F6DB4u, {I(0x569B70u), I16(c.s16((self + 0xCu)))}); // cCoreSave::setGameLevelPoint
    c.call(0x1FAB28u, 0x1F6DBCu, {I(0x569B70u)}); // cCoreSave::clearGodItem
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((self + 0xEu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FAB50u, 0x1F6DD8u, {I(0x569B70u), I8(1u)}); // cCoreSave::addGodItem
        }
        i = add(i, 1);
    }
    {
        t2 = (self + static_cast<uint32_t>((0 >> 5)) * 4u);
        c.put32(t2, c.u32(t2) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((0 & 31)) & 31u))))));
    }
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

// ---- ntb/src/tty.cpp

// ttyOpen (func_001F6E68)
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
done:
    c.returnI(result);
    return c.leave();
}

// ttyWrite (Tramp_003B4AD8_1F6E98)
template <class Env>
bool f1F6E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t text{};
    int32_t size{};
    int32_t result{};
    text = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.call(0x3B4AD8u, 0x1F6EC0u, {I(c.s32(0x568280u)), I(text), I(size)}); // sceWrite
    result = size;
done:
    c.returnI(result);
    return c.leave();
}

// ttyClose (NoOp_1F6ED8)
template <class Env>
bool f1F6ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- ntb/src/cOtTag.cpp

// cActionButtonUnit::setOk (cActionButtonUnit_setOk)
template <class Env>
bool f1F6EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x35u))) == 1)
    {
        t1 = c.u32(0x3BD6E8u);
        c.put32((t1 + 0xF30u), c.u32((t1 + 0xF30u)) | 0x10000000u);
    }
done:
    return c.leave();
}

// cActionButtonUnit::setExit (cActionButtonUnit_setExit)
template <class Env>
bool f1F6F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        if (static_cast<int32_t>(c.u8((self + 0x35u))) == 1)
        {
            t1 = c.u32(0x3BD6E8u);
            c.put32((t1 + 0xF30u), c.u32((t1 + 0xF30u)) | 0x20000000u);
        }
    }
    c.call(0x1F7228u, 0x1F6F48u, {I(self)}); // cActionButtonUnit::finish
done:
    return c.leave();
}

// cActionButtonUnit::isReelOk (ReturnOne_1F6FA0)
template <class Env>
bool f1F6FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cActionButtonUnit::isPush (func_001F6FA8)
template <class Env>
bool f1F6FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t push{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    push = (c.u64(0x747640u) & UINT64_C(0x77F00000000));
    if ((((push & UINT64_C(0x800000000)) != 0) && (static_cast<int32_t>(c.u32((self + 0x20u))) == 0)))
    {
        result = 1;
        goto done;
    }
    if ((((push & UINT64_C(0x100000000)) != 0) && (static_cast<int32_t>(c.u32((self + 0x20u))) == 1)))
    {
        result = 1;
        goto done;
    }
    if ((((push & UINT64_C(0x200000000)) != 0) && (static_cast<int32_t>(c.u32((self + 0x20u))) == 2)))
    {
        result = 1;
        c.loop();
        goto done;
    }
    if ((((push & UINT64_C(0x400000000)) != 0) && (static_cast<int32_t>(c.u32((self + 0x20u))) == 3)))
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cActionButtonUnit::isActOk (func_001F7050)
template <class Env>
bool f1F7050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u32((self + 0x1Cu))))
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
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x12BAB8u, 0x1F7090u, {I(t1)}); // pl00::CkSubScreen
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
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x12BF50u, 0x1F70A8u, {I(t3)}); // pl00::ckAtkActBtnEnable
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
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cActionButtonUnit::moveReel (AnimNode_stepPlayback)
template <class Env>
bool f1F70C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    int32_t skill{};
    int32_t t3{};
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
        c.call(0x1F6FA0u, 0x1F710Cu, {I(self)}); // cActionButtonUnit::isReelOk
        t1 = static_cast<int32_t>(c.v0());
        if (!(t1 != 0))
        {
            {
                if (static_cast<int32_t>(c.u8((self + 0x35u))) == 1)
                {
                    t2 = c.u32(0x3BD6E8u);
                    c.put32((t2 + 0xF30u), c.u32((t2 + 0xF30u)) | 0x20000000u);
                }
            }
            c.put8((self + 0x35u), 0u);
            result = 0;
            goto done;
        }
    }
    else
    {
        c.put16((self + 0x32u), static_cast<int16_t>(c.s16((self + 0x32u)) - 1));
    }
    c.call(0x1451E0u, 0x1F7160u, {I((c.u32(0x3BD6E8u) + 0xEA0u))}); // cCockRoulette::getSkill
    t3 = static_cast<int32_t>(c.v0());
    skill = t3;
    if (skill >= 0)
    {
        {
            if (static_cast<int32_t>(c.u8((self + 0x35u))) == 1)
            {
                t4 = c.u32(0x3BD6E8u);
                c.put32((t4 + 0xF30u), c.u32((t4 + 0xF30u)) | 0x20000000u);
            }
        }
        c.put32((self + 0x2Cu), skill);
        c.put8((self + 0x36u), 1u);
        c.put16((self + 0x32u), 2);
        result = 1;
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x35u))))
    {
        case 0:;
        if (skill != (-2))
        {
            break;
        }
        c.call(0x144FD8u, 0x1F71ECu, {I((c.u32(0x3BD6E8u) + 0xEA0u)), I(c.u32((self + 0x38u))), I(c.u32((self + 0x3Cu))), I(c.u32((self + 0x40u))), I16(static_cast<int16_t>(c.u8((self + 0x34u)))), I16(c.u16((self + 0x30u)))}); // cCockRoulette::start
        c.put16((self + 0x32u), 45);
        c.put8((self + 0x35u), static_cast<uint8_t>(c.u8((self + 0x35u)) + 1));
        case 1:;
        c.put16((self + 0x30u), static_cast<uint16_t>((add(static_cast<int32_t>(c.s16((c.u32(0x3BD6E8u) + 0x12C2u))), 1))));
        break;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cActionButtonUnit::finish (cActionButtonEnt_reset)
template <class Env>
bool f1F7228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7820u, 0x1F7248u, {I(0x568288u), I(self)}); // cActionButton::delOt
    {
        c.put32(self, c.u32(self) & 0xFFFFFFFEu);
        c.put32((self + 0xCu), 1);
        c.put32((self + 0x10u), 0x0u);
        c.put32((self + 0x14u), 0x0u);
        c.put32((self + 0x18u), 0u);
        c.put32((self + 0x1Cu), 0x31u);
        c.put32((self + 0x24u), 0u);
        c.put32((self + 0x20u), 0u);
        c.put32((self + 0x28u), 0x0u);
        c.put32((self + 0x2Cu), 31);
        c.put16((self + 0x30u), 0u);
        c.put8((self + 0x34u), 0u);
        c.put8((self + 0x35u), 0u);
        c.put16((self + 0x32u), 0);
        c.put8((self + 0x36u), 0u);
        c.put32((self + 0x38u), 0x0u);
        c.put32((self + 0x3Cu), 0x0u);
        c.put32((self + 0x40u), 0x0u);
    }
done:
    return c.leave();
}

// cActionButton::roomInit (cActionButton_resetEntries)
template <class Env>
bool f1F72C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F77D0u, 0x1F72D4u, {I(self)}); // cActionButton::clearOt
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = ((self + i * 68u) + 0x104u);
            {
                c.put32(self_2, c.u32(self_2) & 0xFFFFFFFEu);
                c.put32((self_2 + 0xCu), 1);
                c.put32((self_2 + 0x10u), 0x0u);
                c.put32((self_2 + 0x14u), 0x0u);
                c.put32((self_2 + 0x18u), 0u);
                c.put32((self_2 + 0x1Cu), 0x31u);
                c.put32((self_2 + 0x24u), 0u);
                c.put32((self_2 + 0x20u), 0u);
                c.put32((self_2 + 0x28u), 0x0u);
                c.put32((self_2 + 0x2Cu), 31);
                c.put16((self_2 + 0x30u), 0u);
                c.put8((self_2 + 0x34u), 0u);
                c.put8((self_2 + 0x35u), 0u);
                c.put16((self_2 + 0x32u), 0);
                c.put8((self_2 + 0x36u), 0u);
                c.put32((self_2 + 0x38u), 0x0u);
                c.put32((self_2 + 0x3Cu), 0x0u);
                c.put32((self_2 + 0x40u), 0x0u);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cActionButton::move (func_001F7360)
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
        c.call(0x1F75B0u, 0x1F73ACu, {I(self)}); // cActionButton::hide
        c.call(0x1F75D0u, 0x1F73B4u, {I(self)}); // cActionButton::moveUnit
        goto done;
    }
    {
        t3 = static_cast<uint8_t>((c.u32((0x747A78u + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    if (t3 != 0)
    {
        goto done;
    }
    c.call(0x1F75B0u, 0x1F73DCu, {I(self)}); // cActionButton::hide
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
                        c.call(0x1F7050u, 0x1F7420u, {I(pUnit)}); // cActionButtonUnit::isActOk
                        t4 = static_cast<int32_t>(c.v0());
                        t5 = t4 != 0;
                    }
                    if ((t5 != 0))
                    {
                        switch (static_cast<int32_t>(c.u32((pUnit + 0x24u))))
                        {
                            case 0:;
                            c.call(0x1F7680u, 0x1F746Cu, {I(self), I(pUnit)}); // cActionButton::show
                            c.call(0x1F6FA8u, 0x1F7474u, {I(pUnit)}); // cActionButtonUnit::isPush
                            t6 = static_cast<int32_t>(c.v0());
                            if (((t6 == 1) && (c.u32((pUnit + 0x10u)) != 0)))
                            {
                                c.callAt(c.u32((pUnit + 0x10u)), 0x1F7490u, {I(c.u32((pUnit + 0x14u)))});
                            }
                            break;
                            case 1:;
                            c.call(0x1F7680u, 0x1F74A4u, {I(self), I(pUnit)}); // cActionButton::show
                            c.call(0x1F6FA8u, 0x1F74ACu, {I(pUnit)}); // cActionButtonUnit::isPush
                            t7 = static_cast<int32_t>(c.v0());
                            if (((t7 == 1) && (c.u32((pUnit + 0x10u)) != 0)))
                            {
                                c.call(0x31B410u, 0x1F74C8u, {I(0x5E8140u), I(0x747618u)}); // classPAD_WORK::stopKey
                                c.put32(0x7474A8u, 0u);
                                c.call(0x2C38D8u, 0x1F74E4u, {I(c.u32(0x3C2F84u)), I(c.u32((pUnit + 0x10u))), I(c.u32((pUnit + 0x14u))), I((-1))}); // cScenario::taskExec
                            }
                            break;
                            case 2:;
                            c.call(0x1F7680u, 0x1F74F8u, {I(self), I(pUnit)}); // cActionButton::show
                            c.call(0x1F6FA8u, 0x1F7500u, {I(pUnit)}); // cActionButtonUnit::isPush
                            t8 = static_cast<int32_t>(c.v0());
                            if (((t8 == 1) && (c.u32((pUnit + 0x10u)) != 0)))
                            {
                                c.call(0x31B410u, 0x1F751Cu, {I(0x5E8140u), I(0x747618u)}); // classPAD_WORK::stopKey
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
                                    c.call(0x2C29F8u, 0x1F7558u, {I(0x5FEA60u), I16(c.u16((pAt + 0x36u)))}); // cSceAtManager::SetDisable
                                }
                            }
                            break;
                            case 3:;
                            c.call(0x1F70C8u, 0x1F7568u, {I(pUnit)}); // cActionButtonUnit::moveReel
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
    c.call(0x1F75D0u, 0x1F7580u, {I(self)}); // cActionButton::moveUnit
done:
    return c.leave();
}

// cActionButton::hide (Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0)
template <class Env>
bool f1F75B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = (c.u32(0x3BD6E8u) + 0x1380u);
    {
        c.put8((self_2 + 0x94u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self_2 + 0x94u))) & (-2)));
    }
done:
    return c.leave();
}

// cActionButton::moveUnit (cActionButton_updateEntries)
template <class Env>
bool f1F75D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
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
            self_2 = ((self + i * 68u) + 0x104u);
            {
                t1 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
            }
            if (static_cast<int32_t>(t1) == 1)
            {
                if (static_cast<int32_t>(c.u32(((self + i * 68u) + 0x128u))) != 3)
                {
                    c.call(0x1F7228u, 0x1F7634u, {I(((self + i * 68u) + 0x104u))}); // cActionButtonUnit::finish
                }
                else
                {
                    c.call(0x1F6F58u, 0x1F7644u, {I(((self + i * 68u) + 0x104u))}); // cActionButtonUnit::moveEnd
                }
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- ntb/edits/1F7680/cOtTag.cpp

// cActionButton::show (func_001F7680)
template <class Env>
bool f1F7680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t self_2{};
    uint32_t self_3{};
    float x{};
    float y{};
    uint32_t self_4{};
    float x_2{};
    float y_2{};
    uint32_t self_5{};
    float x_3{};
    float y_3{};
    uint32_t self_6{};
    float x_4{};
    float y_4{};
    uint32_t self_7{};
    float x_5{};
    float y_5{};
    uint32_t self_8{};
    float x_6{};
    float y_6{};
    uint32_t self_9{};
    float x_7{};
    float y_7{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    self_2 = (c.u32(0x3BD6E8u) + 0x1380u);
    {
        c.put8((self_2 + 0x94u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self_2 + 0x94u))) | 1));
    }
    switch (static_cast<int32_t>(c.u32((pUnit + 0x20u))))
    {
        case 0:;
        default:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 1u);
        self_3 = (c.u32(0x3BD6E8u) + 0x1380u);
        x = 2e+02f;
        y = 3.3e+02f;
        {
            c.putF((self_3 + 0xA0u), x);
            c.putF((self_3 + 0xA4u), y);
        }
        break;
        case 1:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 0u);
        self_4 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_2 = 2e+02f;
        y_2 = 3.3e+02f;
        {
            c.putF((self_4 + 0xA0u), x_2);
            c.putF((self_4 + 0xA4u), y_2);
        }
        break;
        case 2:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 3u);
        self_5 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_3 = 2e+02f;
        y_3 = 3.3e+02f;
        {
            c.putF((self_5 + 0xA0u), x_3);
            c.putF((self_5 + 0xA4u), y_3);
        }
        break;
        case 3:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 2u);
        self_6 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_4 = 2e+02f;
        y_4 = 3.3e+02f;
        {
            c.putF((self_6 + 0xA0u), x_4);
            c.putF((self_6 + 0xA4u), y_4);
        }
        break;
        case 16:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 4u);
        self_7 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_5 = 2.3e+02f;
        y_5 = 2.9e+02f;
        {
            c.putF((self_7 + 0xA0u), x_5);
            c.putF((self_7 + 0xA4u), y_5);
        }
        break;
        case 17:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 5u);
        self_8 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_6 = 2.3e+02f;
        y_6 = 2.9e+02f;
        {
            c.putF((self_8 + 0xA0u), x_6);
            c.putF((self_8 + 0xA4u), y_6);
        }
        break;
        case 18:;
        c.put8((c.u32(0x3BD6E8u) + 0x1415u), 6u);
        self_9 = (c.u32(0x3BD6E8u) + 0x1380u);
        x_7 = 2.3e+02f;
        y_7 = 2.9e+02f;
        {
            c.putF((self_9 + 0xA0u), x_7);
            c.putF((self_9 + 0xA4u), y_7);
        }
        break;
    }
    t1 = km_prompt_message(c, (add(static_cast<int32_t>(c.u32((pUnit + 0x1Cu))), 0x3011)), pUnit);
    c.put32((c.u32(0x3BD6E8u) + 0x1464u), t1);
done:
    return c.leave();
}

// ---- ntb/src/cOtTag.cpp

// cActionButton::getFreeUnit (func_001F7798)
template <class Env>
bool f1F7798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = ((self + i * 68u) + 0x104u);
            {
                t1 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
            }
            if (!(t1 != 0))
            {
                result = ((self + i * 68u) + 0x104u);
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cActionButton::clearOt (func_001F77D0)
template <class Env>
bool f1F77D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t pNext{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i > 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = ((self + static_cast<uint32_t>(i) * 16u) + 0x4u);
            pNext = ((self + static_cast<uint32_t>((sub(i, 1))) * 16u) + 0x4u);
            {
                c.put32((self_2 + 0x4u), pNext);
                c.put32((self_2 + 0xCu), 0);
            }
        }
        i = sub(i, 1);
    }
    self_3 = (self + 0x4u);
    {
        c.put32((self_3 + 0x4u), 0x0u);
        c.put32((self_3 + 0xCu), 0);
    }
done:
    return c.leave();
}

// cActionButton::addOt (Obj0000_Swap_Field_4_In_Scaled_A1_Entry_1F7800)
template <class Env>
bool f1F7800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t priority{};
    uint32_t pUnit{};
    uint32_t pOt{};
    uint32_t self_2{};
    uint32_t pUnit_2{};
    uint32_t pNext{};
    self = static_cast<uint32_t>(c.arg(0));
    priority = static_cast<uint32_t>(c.arg(1));
    pUnit = static_cast<uint32_t>(c.arg(2));
    pOt = ((self + priority * 16u) + 0x4u);
    self_2 = pOt;
    pUnit_2 = pUnit;
    {
        pNext = c.u32((self_2 + 0x4u));
        c.put32((self_2 + 0x4u), pUnit_2);
        c.put32((pUnit_2 + 0x4u), pNext);
    }
done:
    return c.leave();
}

// cActionButton::delOt (func_001F7820)
template <class Env>
bool f1F7820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t pTag{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = static_cast<uint32_t>(c.arg(1));
    pTag = (self + 0xF4u);
    once0 = 0u;
    for (;;)
    {
        if (!(pTag != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((pTag + 0x4u)) == pUnit)
            {
                c.put32((pTag + 0x4u), c.u32((pUnit + 0x4u)));
                c.put32((pUnit + 0x4u), 0x0u);
                goto done;
            }
        }
        pTag = c.u32((pTag + 0x4u));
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

// ---- ntb/src/cOtTag.cpp

// cActionButtonUnit::clear (Setup_1F7AE8)
template <class Env>
bool f1F7AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, c.u32(self) & 0xFFFFFFFEu);
    c.put32((self + 0xCu), 1);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x18u), 0u);
    c.put32((self + 0x1Cu), 0x31u);
    c.put32((self + 0x24u), 0u);
    c.put32((self + 0x20u), 0u);
    c.put32((self + 0x28u), 0x0u);
    c.put32((self + 0x2Cu), 31);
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

// cUnit::vfunc_02 (NoOp_1F7B50)
template <class Env>
bool f1F7B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cUnit::vfunc_03 (NoOp_1F7B58)
template <class Env>
bool f1F7B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOtTag::~cOtTag (InitVtableAndClearFlags_1F7B60)
template <class Env>
bool f1F7B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    {
        c.put32((self + 0x8u), 0x42C320u);
        c.put32(self, c.u32(self) & 0xFFFFF9FCu);
    }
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

// ---- ntb/src/cOtTag.cpp

// cActionButtonUnit::~cActionButtonUnit (InitVtablePtrAndClearFlags_1F7C60)
template <class Env>
bool f1F7C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x8u), 0x42C2B0u);
    {
        {
            c.put32((self + 0x8u), 0x42C320u);
            c.put32(self, c.u32(self) & 0xFFFFF9FCu);
        }
    }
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

// ---- ntb/src/cOtTag.cpp

// cUnit::~cUnit (Node_dtor)
template <class Env>
bool f1F7CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x8u), 0x42C320u);
    c.put32(self, c.u32(self) & 0xFFFFF9FCu);
    if ((how & 1) != 0)
    {
        c.call(0x1F7D18u, 0x1F7D08u, {I(self), I(12u)}); // operator delete
    }
done:
    return c.leave();
}

// cUnit::operator delete (NoOp_1F7D18)
template <class Env>
bool f1F7D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unnamed{};
    uint32_t unnamed_2{};
    unnamed = static_cast<uint32_t>(c.arg(0));
    unnamed_2 = static_cast<uint32_t>(c.arg(1));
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

// ---- ntb/src/cArea.cpp

// capVu0Length (capVu0Length)
template <class Env>
bool f1F7DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    float r{};
    float t1{};
    __m128i g2{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    float q = c.q();
    v = static_cast<uint32_t>(c.arg(0));
    vf4 = c.quad(v);
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1))));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    q = vsqrt(ctx, lane(vf4, 0));
    vf4 = blend<1>(vf4, PS2_VADD(vf0, _mm_set1_ps(q)));
    g2 = _mm_castps_si128(vf4);
    t1 = bitsF(static_cast<uint32_t>(_mm_cvtsi128_si32(g2)));
    r = t1;
    result = r;
done:
    c.setVf(4, vf4);
    c.returnF(result);
    return c.leave();
}

// capVu0LengthSq (capVu0LengthSq)
template <class Env>
bool f1F7E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    float r{};
    float t1{};
    __m128i g2{};
    float result{};
    __m128 vf4 = c.vf(4);
    v = static_cast<uint32_t>(c.arg(0));
    vf4 = c.quad(v);
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1))));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    g2 = _mm_castps_si128(vf4);
    t1 = bitsF(static_cast<uint32_t>(_mm_cvtsi128_si32(g2)));
    r = t1;
    result = r;
done:
    c.setVf(4, vf4);
    c.returnF(result);
    return c.leave();
}

// capVu0LengthAB (capVu0LengthAB)
template <class Env>
bool f1F7E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    float r{};
    float t1{};
    __m128i g2{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    float q = c.q();
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a);
    vf5 = c.quad(b);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1))));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    q = vsqrt(ctx, lane(vf4, 0));
    vf4 = blend<1>(vf4, PS2_VADD(vf0, _mm_set1_ps(q)));
    g2 = _mm_castps_si128(vf4);
    t1 = bitsF(static_cast<uint32_t>(_mm_cvtsi128_si32(g2)));
    r = t1;
    result = r;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// capVu0MagnitudeXZ (capVu0MagnitudeXZ)
template <class Env>
bool f1F7E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    float r{};
    float t1{};
    __m128i g2{};
    float result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    float q = c.q();
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a);
    vf5 = c.quad(b);
    vf4 = blend<5>(vf4, PS2_VSUB(vf4, vf5));
    vf4 = blend<5>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    q = vsqrt(ctx, lane(vf4, 0));
    vf4 = blend<1>(vf4, PS2_VADD(vf0, _mm_set1_ps(q)));
    g2 = _mm_castps_si128(vf4);
    t1 = bitsF(static_cast<uint32_t>(_mm_cvtsi128_si32(g2)));
    r = t1;
    result = r;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// capVu0MagnitudeSqXZ (capVu0MagnitudeSqXZ)
template <class Env>
bool f1F7EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    float r{};
    float t1{};
    __m128i g2{};
    float result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    vf4 = c.quad(a);
    vf5 = c.quad(b);
    vf4 = blend<5>(vf4, PS2_VSUB(vf4, vf5));
    vf4 = blend<5>(vf4, PS2_VMUL(vf4, vf4));
    vf4 = blend<1>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2))));
    g2 = _mm_castps_si128(vf4);
    t1 = bitsF(static_cast<uint32_t>(_mm_cvtsi128_si32(g2)));
    r = t1;
    result = r;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// capVu0AddVectorXYZ (capVu0AddVectorXYZ)
template <class Env>
bool f1F7ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t a{};
    uint32_t b{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    d = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(a);
    vf5 = c.quad(b);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(d, vf4);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// capVu0Acos (capVu0Acos)
template <class Env>
bool f1F8140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float x{};
    float y{};
    float x_2{};
    float t1{};
    float r{};
    float t2{};
    float result{};
    float t3{};
    x = c.argF(0);
    x_2 = (fsub(1.0f, (fmul(x, x))));
    {
        t2 = fsqrt(x_2);
        r = t2;
        t1 = r;
    }
    y = t1;
    c.call(0x1F8180u, 0x1F8170u, {}, {y, x}); // capVu0Atan2
    t3 = c.f0();
    result = t3;
done:
    c.returnF(result);
    return c.leave();
}

// capVu0ApplyMatrixXYZ (capVu0ApplyMatrixXYZ)
template <class Env>
bool f1F8350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t m{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    __m128 vf8 = c.vf(8);
    __m128 acc = c.acc();
    d = static_cast<uint32_t>(c.arg(0));
    m = static_cast<uint32_t>(c.arg(1));
    v = static_cast<uint32_t>(c.arg(2));
    vf4 = c.quad(v);
    vf5 = c.quad(m);
    vf6 = c.quad((m + 0x10u));
    vf7 = c.quad((m + 0x20u));
    acc = PS2_VMUL(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 0, 0, 0)));
    acc = PS2_VMADD(acc, vf6, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(1, 1, 1, 1)));
    vf8 = PS2_VMADD(acc, vf7, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(2, 2, 2, 2)));
    c.putQuad(d, vf8);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    c.setVf(8, vf8);
    return c.leave();
}

// cArea::HitCheck (cArea_HitCheck_1F83E8)
template <class Env>
bool f1F83E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint8_t result{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x1u))))
    {
        case 1:;
        c.call(0x1F8488u, 0x1F8418u, {I(self), I(pos)}); // cArea::hitCheckQuad
        t1 = static_cast<uint8_t>(c.v0());
        result = t1;
        goto done;
        case 2:;
        c.call(0x1F8550u, 0x1F8428u, {I(self), I(pos)}); // cArea::hitCheckCircle
        t2 = static_cast<uint8_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cArea::HitCheck (cArea_HitCheck)
template <class Env>
bool f1F8438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float scale{};
    uint8_t result{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    scale = c.argF(0);
    switch (static_cast<int32_t>(c.u8((self + 0x1u))))
    {
        case 1:;
        c.call(0x1F85D0u, 0x1F8468u, {I(self), I(pos)}, {scale}); // cArea::hitCheckQuad
        t1 = static_cast<uint8_t>(c.v0());
        result = t1;
        goto done;
        case 2:;
        c.call(0x1F8810u, 0x1F8478u, {I(self), I(pos)}, {scale}); // cArea::hitCheckCircle
        t2 = static_cast<uint8_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cArea::hitCheckQuad (cArea_HitCheckQuad)
template <class Env>
bool f1F8488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // b
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // c
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // d
    uint32_t self{};
    uint32_t pos{};
    float y{};
    float low{};
    float high{};
    uint8_t result{};
    float vx{};
    float vz{};
    float vx_2{};
    float vz_2{};
    float vx_3{};
    float vz_3{};
    float vx_4{};
    float vz_4{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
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
    y = c.f32((pos + 0x4u));
    low = c.f32((self + 0x4u));
    high = (fadd(low, c.f32((self + 0x8u))));
    if (flt(y, low))
    {
        result = 0u;
        goto done;
    }
    if (flt(high, y))
    {
        result = 0u;
        goto done;
    }
    vx = c.f32((self + 0x10u));
    vz = c.f32((self + 0x14u));
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), vz);
    }
    vx_2 = c.f32((self + 0x18u));
    vz_2 = c.f32((self + 0x1Cu));
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), vz_2);
    }
    vx_3 = c.f32((self + 0x20u));
    vz_3 = c.f32((self + 0x24u));
    {
        c.putF(o2, vx_3);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), vz_3);
    }
    vx_4 = c.f32((self + 0x28u));
    vz_4 = c.f32((self + 0x2Cu));
    {
        c.putF(o3, vx_4);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), vz_4);
    }
    c.call(0x1573C8u, 0x1F8538u, {I(pos), I(o0), I(o1), I(o2), I(o3)}); // isInsideQuad
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint8_t>(t1 != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cArea::hitCheckCircle (func_001F8550)
template <class Env>
bool f1F8550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float y{};
    float low{};
    float high{};
    uint8_t result{};
    float dx{};
    float dz{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    y = c.f32((pos + 0x4u));
    low = c.f32((self + 0x4u));
    high = (fadd(low, c.f32((self + 0x8u))));
    if (flt(y, low))
    {
        result = 0u;
        goto done;
    }
    if (flt(high, y))
    {
        result = 0u;
        goto done;
    }
    dx = (fsub(c.f32(pos), c.f32((self + 0x10u))));
    dz = (fsub(c.f32((pos + 0x8u)), c.f32((self + 0x14u))));
    x = (fadd((fmul(dx, dx)), (fmul(dz, dz))));
    {
        t2 = fsqrt(x);
        r = t2;
        t1 = r;
    }
    if (flt(t1, c.f32((self + 0xCu))))
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cArea::hitCheckQuad (func_001F85D0)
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
    c.call(0x1573C8u, 0x1F87F4u, {I(pos), I(o0), I(o1), I(o2), I(o3)}); // isInsideQuad
    t7 = static_cast<int32_t>(c.v0());
    result = static_cast<uint8_t>(t7 != 0);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cArea::hitCheckCircle (func_001F8810)
template <class Env>
bool f1F8810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float scale{};
    float y{};
    float low{};
    float high{};
    uint8_t result{};
    float dx{};
    float dz{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    scale = c.argF(0);
    y = (fmul(c.f32((pos + 0x4u)), scale));
    low = c.f32((self + 0x4u));
    high = (fadd(low, c.f32((self + 0x8u))));
    if (flt(y, low))
    {
        result = 0u;
        goto done;
    }
    if (flt(high, y))
    {
        result = 0u;
        goto done;
    }
    dx = (fsub(c.f32(pos), (fmul(c.f32((self + 0x10u)), scale))));
    dz = (fsub(c.f32((pos + 0x8u)), (fmul(c.f32((self + 0x14u)), scale))));
    x = (fadd((fmul(dx, dx)), (fmul(dz, dz))));
    {
        t2 = fsqrt(x);
        r = t2;
        t1 = r;
    }
    if (flt(t1, c.f32((self + 0xCu))))
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cArea::set (func_001F88A8)
template <class Env>
bool f1F88A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float width{};
    float depth{};
    float height{};
    uint8_t kind{};
    float x{};
    float z{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    width = c.argF(0);
    depth = c.argF(1);
    height = c.argF(2);
    kind = static_cast<uint8_t>(c.arg(2));
    c.put8(self, 1u);
    c.put8((self + 0x1u), kind);
    c.put16((self + 0x2u), 0);
    switch (static_cast<int32_t>(kind))
    {
        case 1:;
        x = (fmul(width, 0.5f));
        z = (fmul(depth, 0.5f));
        c.putF((self + 0x4u), c.f32((pos + 0x4u)));
        c.putF((self + 0x8u), height);
        c.putF((self + 0xCu), x);
        c.putF((self + 0x10u), (fsub(c.f32(pos), x)));
        c.putF((self + 0x14u), (fsub(c.f32((pos + 0x8u)), z)));
        c.putF((self + 0x18u), (fsub(c.f32(pos), x)));
        c.putF((self + 0x1Cu), (fadd(c.f32((pos + 0x8u)), z)));
        c.putF((self + 0x20u), (fadd(c.f32(pos), x)));
        c.putF((self + 0x24u), (fadd(c.f32((pos + 0x8u)), z)));
        c.putF((self + 0x28u), (fadd(c.f32(pos), x)));
        c.putF((self + 0x2Cu), (fsub(c.f32((pos + 0x8u)), z)));
        break;
        case 2:;
        c.putF((self + 0x10u), c.f32(pos));
        c.putF((self + 0x14u), c.f32((pos + 0x8u)));
        c.putF((self + 0x4u), c.f32((pos + 0x4u)));
        c.putF((self + 0x8u), height);
        c.putF((self + 0xCu), (fmul(width, 0.5f)));
        c.putF((self + 0x18u), 0.0f);
        c.putF((self + 0x1Cu), 0.0f);
        c.putF((self + 0x20u), 0.0f);
        c.putF((self + 0x24u), 0.0f);
        c.putF((self + 0x28u), 0.0f);
        c.putF((self + 0x2Cu), 0.0f);
        break;
    }
done:
    return c.leave();
}

// cArea::AreaGetCenterPos (cArea_AreaGetCenterPos)
template <class Env>
bool f1F89A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x1u))))
    {
        case 1:;
        c.putF(pos, (fmul((fadd((fadd((fadd(c.f32((self + 0x10u)), c.f32((self + 0x18u)))), c.f32((self + 0x20u)))), c.f32((self + 0x28u)))), 0.25f)));
        c.putF((pos + 0x4u), c.f32((self + 0x4u)));
        c.putF((pos + 0x8u), (fmul((fadd((fadd((fadd(c.f32((self + 0x14u)), c.f32((self + 0x1Cu)))), c.f32((self + 0x24u)))), c.f32((self + 0x2Cu)))), 0.25f)));
        break;
        case 2:;
        c.putF(pos, c.f32((self + 0x10u)));
        c.putF((pos + 0x4u), c.f32((self + 0x4u)));
        c.putF((pos + 0x8u), c.f32((self + 0x14u)));
        break;
    }
done:
    return c.leave();
}

// cBoundingBox::cBoundingBox (cBoundingBox)
template <class Env>
bool f1F8A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF(self, 0.0f);
    c.putF((self + 0x4u), 0.0f);
    c.putF((self + 0x8u), 0.0f);
    c.putF((self + 0xCu), 0.0f);
    c.putF((self + 0x10u), 0.0f);
    c.putF((self + 0x14u), 0.0f);
done:
    c.returnI(self);
    return c.leave();
}

// cBoundingBox::~cBoundingBox (cBoundingBox__dtor)
template <class Env>
bool f1F8A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1F8A78u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// cBoundingBox::set (func_001F8A88)
template <class Env>
bool f1F8A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float minX{};
    float maxX{};
    float minY{};
    float maxY{};
    float minZ{};
    float maxZ{};
    float x{};
    float y{};
    float z{};
    self = static_cast<uint32_t>(c.arg(0));
    minX = c.argF(0);
    maxX = c.argF(1);
    minY = c.argF(2);
    maxY = c.argF(3);
    minZ = c.argF(4);
    maxZ = c.argF(5);
    x = (fmul((fsub(maxX, minX)), 0.5f));
    y = (fmul((fsub(maxY, minY)), 0.5f));
    z = (fmul((fsub(maxZ, minZ)), 0.5f));
    c.putF(self, (fadd(x, minX)));
    c.putF((self + 0x4u), (fadd(y, minY)));
    c.putF((self + 0x8u), (fadd(z, minZ)));
    c.putF((self + 0xCu), x);
    c.putF((self + 0x10u), y);
    c.putF((self + 0x14u), z);
done:
    return c.leave();
}

// cBoundingBox::isInView (func_001F8AD8)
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
    c.call(0x147548u, 0x1F8C9Cu, {I(o3), I((c.u32(0x5CAFF0u) + 0x80u)), I(o3)}); // MtxMultiply
    c.unset(o5, 0x10u);
    c.call(0x2A38E8u, 0x1F8CACu, {I(o5), I(o3), I(o4)}); // ApplyMatrixClip
    c.call(0x2A3930u, 0x1F8CB8u, {I(o5), I((o4 + 0x10u))}); // ApplyMatrixClipNext
    c.call(0x2A3930u, 0x1F8CC4u, {I(o5), I((o4 + 0x30u))}); // ApplyMatrixClipNext
    c.call(0x2A3930u, 0x1F8CD0u, {I(o5), I((o4 + 0x20u))}); // ApplyMatrixClipNext
    t4 = static_cast<uint32_t>(c.v0());
    top = t4;
    c.call(0x2A3930u, 0x1F8CE0u, {I(o5), I((o4 + 0x40u))}); // ApplyMatrixClipNext
    c.call(0x2A3930u, 0x1F8CECu, {I(o5), I((o4 + 0x50u))}); // ApplyMatrixClipNext
    c.call(0x2A3930u, 0x1F8CF8u, {I(o5), I((o4 + 0x70u))}); // ApplyMatrixClipNext
    c.call(0x2A3930u, 0x1F8D04u, {I(o5), I((o4 + 0x60u))}); // ApplyMatrixClipNext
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

// isNearBox (HitBox_containsPoint)
template <class Env>
bool f1F9070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    uint32_t box{};
    uint32_t mtx{};
    uint32_t pos{};
    float x{};
    float y{};
    float z{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t1{};
    uint32_t t2{};
    float sizeX{};
    float sizeY{};
    float sizeZ{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    box = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    vx = c.f32(box);
    vy = c.f32((box + 0x4u));
    vz = c.f32((box + 0x8u));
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
            c.call(0x30A2B0u, 0x1F90E0u, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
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
    sizeX = (fadd(c.f32((box + 0xCu)), x));
    sizeY = (fadd(c.f32((box + 0x10u)), y));
    sizeZ = (fadd(c.f32((box + 0x14u)), z));
    if ((((((fle(c.f32((pos + 0x4u)), (fadd(c.f32((o0 + 0x4u)), sizeY))) && fle((fsub(c.f32((o0 + 0x4u)), sizeY)), c.f32((pos + 0x4u)))) && fle(c.f32(pos), (fadd(c.f32(o0), sizeX)))) && fle((fsub(c.f32(o0), sizeX)), c.f32(pos))) && fle(c.f32((pos + 0x8u)), (fadd(c.f32((o0 + 0x8u)), sizeZ)))) && fle((fsub(c.f32((o0 + 0x8u)), sizeZ)), c.f32((pos + 0x8u)))))
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cBoundingBox::add (Box_growToContain)
template <class Env>
bool f1F91D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t box{};
    float minX{};
    float maxX{};
    float minY{};
    float maxY{};
    float minZ{};
    float maxZ{};
    float a{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    box = static_cast<uint32_t>(c.arg(1));
    a = (fsub(c.f32(self), c.f32((self + 0xCu))));
    minX = (fsub(c.f32(box), c.f32((box + 0xCu))));
    if (flt(a, minX))
    {
        minX = a;
    }
    a = (fadd(c.f32(self), c.f32((self + 0xCu))));
    maxX = (fadd(c.f32(box), c.f32((box + 0xCu))));
    if (flt(maxX, a))
    {
        maxX = a;
    }
    a = (fsub(c.f32((self + 0x4u)), c.f32((self + 0x10u))));
    minY = (fsub(c.f32((box + 0x4u)), c.f32((box + 0x10u))));
    if (flt(a, minY))
    {
        minY = a;
    }
    a = (fadd(c.f32((self + 0x4u)), c.f32((self + 0x10u))));
    maxY = (fadd(c.f32((box + 0x4u)), c.f32((box + 0x10u))));
    if (flt(maxY, a))
    {
        maxY = a;
    }
    a = (fsub(c.f32((self + 0x8u)), c.f32((self + 0x14u))));
    minZ = (fsub(c.f32((box + 0x8u)), c.f32((box + 0x14u))));
    if (flt(a, minZ))
    {
        minZ = a;
    }
    a = (fadd(c.f32((self + 0x8u)), c.f32((self + 0x14u))));
    maxZ = (fadd(c.f32((box + 0x8u)), c.f32((box + 0x14u))));
    if (flt(maxZ, a))
    {
        maxZ = a;
    }
    c.call(0x1F8A88u, 0x1F92A8u, {I(self)}, {minX, maxX, minY, maxY, minZ, maxZ}); // cBoundingBox::set
    result = self;
done:
    c.returnI(result);
    return c.leave();
}

// cBoundingBox::isHitLine (func_001F92C0)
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
                c.call(0x101E28u, 0x1F95ACu, {I(o12)}); // cVec::magnitude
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
                c.call(0x101E28u, 0x1F962Cu, {I(o16)}); // cVec::magnitude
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
                c.call(0x101E28u, 0x1F96D8u, {I(o10)}); // cVec::magnitude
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
                    c.call(0x1365B8u, 0x1F9760u, {I((pLine + static_cast<uint32_t>((mul(j_2, 2))) * 16u)), I((pLine + static_cast<uint32_t>((add((mul(j_2, 2)), 1))) * 16u)), I(o7), I(o9), I(o8)}); // LineSquare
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

// ---- ntb/src/cCoreSave.cpp

// cCoreSave::systemInit (cCoreSave_systemInit)
template <class Env>
bool f1F9848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x1F9874u, {I(0x5686D0u), I(0), I(0x14A0u)}); // memset
    c.put32(0x569B70u, 0x5686D0u);
    c.call(0x1FAFA8u, 0x1F9884u, {I(self)}); // cCoreSave::initSaveItem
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
    c.call(0x1FC138u, 0x1F98B0u, {I(self)}); // cCoreSave::clearPaper
    c.call(0x1FA658u, 0x1F98BCu, {I(self), I(1u)}); // cCoreSave::setGameDifficulty
done:
    return c.leave();
}

// cCoreSave::gameInit (cCoreSave_gameInit)
template <class Env>
bool f1F98D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FAB28u, 0x1F98E4u, {I(self)}); // cCoreSave::clearGodItem
    c.call(0x1FA6F8u, 0x1F98F0u, {I(self), I(0)}); // cCoreSave::setGold
    c.call(0x1FA148u, 0x1F98FCu, {I(self), I(1)}); // cCoreSave::setGameLevel
    c.call(0x1FACB0u, 0x1F9904u, {I(self)}); // cCoreSave::calcVitalMax
    c.call(0x1FAC80u, 0x1F990Cu, {I(self)}); // cCoreSave::getVitalMax
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x1FAC98u, 0x1F9918u, {I(self), I(t1)}); // cCoreSave::setVital
    c.call(0x1FB980u, 0x1F9920u, {I(self)}); // cCoreSave::initCombo
    c.call(0x1FBDA0u, 0x1F992Cu, {I(self), I16(128)}); // cCoreSave::setField0x88
    c.call(0x1FBD00u, 0x1F9938u, {I(self), I8(4u)}); // cCoreSave::setComboST
    c.call(0x1FAA68u, 0x1F9948u, {I(self), I(0), I(0)}); // cCoreSave::setKeyItemNum
    c.call(0x1FAA68u, 0x1F9958u, {I(self), I(1), I(0)}); // cCoreSave::setKeyItemNum
    c.call(0x1FAA68u, 0x1F9968u, {I(self), I(2), I(0)}); // cCoreSave::setKeyItemNum
    c.call(0x1FAA68u, 0x1F9978u, {I(self), I(3), I(0)}); // cCoreSave::setKeyItemNum
    c.call(0x1FA690u, 0x1F9984u, {I(self), I16(0u)}); // cCoreSave::setClearNum
    c.call(0x1FBDD0u, 0x1F998Cu, {I(self)}); // cCoreSave::clearKillEmNum
    c.call(0x1FBEB8u, 0x1F9994u, {I(self)}); // cCoreSave::clearKillNpcNum
    c.call(0x1FA820u, 0x1F999Cu, {I(self)}); // cCoreSave::initAddGold
    c.call(0x1FBF60u, 0x1F99A4u, {I(self)}); // cCoreSave::initContinueNum
    c.call(0x1FC090u, 0x1F99ACu, {I(self)}); // cCoreSave::clearClearStage
    c.call(0x1FC100u, 0x1F99B8u, {I(self), I8(0u)}); // cCoreSave::initCostumeNo
    c.call(0x1F9FC0u, 0x1F99C0u, {I(self)}); // cCoreSave::clearEventReserve
    c.call(0x1FC278u, 0x1F99C8u, {I(self)}); // cCoreSave::initReelCommand
    c.call(0x1FC320u, 0x1F99D0u, {I(self)}); // cCoreSave::clearMenuFlag
    c.call(0x1FAE28u, 0x1F99DCu, {I(self), I8(2u)}); // cCoreSave::setReelItem
    c.call(0x1FC438u, 0x1F99E4u, {I(self)}); // cCoreSave::clearFightingRingClearFlag
    c.call(0x1FC5E8u, 0x1F99ECu, {I(self)}); // cCoreSave::clearAllContinueNum
    c.call(0x1FC548u, 0x1F99F4u, {I(self)}); // cCoreSave::clearAllKillEmNum
    c.call(0x1FC5B8u, 0x1F99FCu, {I(self)}); // cCoreSave::clearAllKillNpcNum
    c.call(0x1FC618u, 0x1F9A04u, {I(self)}); // cCoreSave::clearAllStageTime
    c.call(0x1FA678u, 0x1F9A0Cu, {I(self)}); // cCoreSave::getGameDifficulty
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        case 1:;
        default:;
        c.call(0x1F9AD0u, 0x1F9A44u, {I(self)}); // cCoreSave::gameInitNormal
        break;
        case 0:;
        c.call(0x1F9A98u, 0x1F9A54u, {I(self)}); // cCoreSave::gameInitEasy
        break;
        case 2:;
        c.call(0x1F9AF0u, 0x1F9A64u, {I(self)}); // cCoreSave::gameInitHard
        break;
    }
    c.call(0x1FAB50u, 0x1F9A70u, {I(self), I8(1u)}); // cCoreSave::addGodItem
    c.call(0x1FAB50u, 0x1F9A7Cu, {I(self), I8(1u)}); // cCoreSave::addGodItem
    c.call(0x1FAB50u, 0x1F9A88u, {I(self), I8(1u)}); // cCoreSave::addGodItem
done:
    return c.leave();
}

// cCoreSave::gameInitEasy (cCoreSave_initEasyStart)
template <class Env>
bool f1F9A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FAE28u, 0x1F9AB0u, {I(self), I8(3u)}); // cCoreSave::setReelItem
    c.call(0x1FA148u, 0x1F9ABCu, {I(self), I(1)}); // cCoreSave::setGameLevel
done:
    return c.leave();
}

// cCoreSave::gameInitNormal (cCoreSave_setGameLevel1_1F9AD0)
template <class Env>
bool f1F9AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA148u, 0x1F9AE0u, {I(self), I(1)}); // cCoreSave::setGameLevel
done:
    return c.leave();
}

// cCoreSave::gameInitHard (cCoreSave_setGameLevel5_1F9AF0)
template <class Env>
bool f1F9AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FA148u, 0x1F9B00u, {I(self), I(5)}); // cCoreSave::setGameLevel
done:
    return c.leave();
}

// cCoreSave::stageInit (cCoreSave_stageInit)
template <class Env>
bool f1F9B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FBDD0u, 0x1F9B24u, {I(self)}); // cCoreSave::clearKillEmNum
    c.call(0x1FBEB8u, 0x1F9B2Cu, {I(self)}); // cCoreSave::clearKillNpcNum
    c.call(0x1FBF60u, 0x1F9B34u, {I(self)}); // cCoreSave::initContinueNum
    c.call(0x1FAFA8u, 0x1F9B3Cu, {I(self)}); // cCoreSave::initSaveItem
    c.call(0x2D9D48u, 0x1F9B4Cu, {I(0x61A990u), I(0u)}); // cWorldTime::setStageTime
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 32)
    {
        c.call(0x1FAC80u, 0x1F9B68u, {I(self)}); // cCoreSave::getVitalMax
        t1 = static_cast<int32_t>(c.v0());
        c.call(0x1FAC98u, 0x1F9B74u, {I(self), I(t1)}); // cCoreSave::setVital
    }
done:
    return c.leave();
}

// cCoreSave::saveState (cCoreSave_snapshot)
template <class Env>
bool f1F9B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t all{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    all = static_cast<uint8_t>(c.arg(1));
    c.call(0x1F9C88u, 0x1F9BA4u, {I(self)}); // cCoreSave::saveRoomNo
    if (all != 0)
    {
        c.call(0x1F9ED0u, 0x1F9BB4u, {I(self)}); // cCoreSave::saveCasinoJump
        c.call(0x1F9C30u, 0x1F9BBCu, {I(self)}); // cCoreSave::saveWorldTime
        c.call(0x1F9C58u, 0x1F9BC4u, {I(self)}); // cCoreSave::countSave
        c.call(0x1F9DD0u, 0x1F9BCCu, {I(self)}); // cCoreSave::saveVibration
        c.call(0x1F9E28u, 0x1F9BD4u, {I(self)}); // cCoreSave::saveSoundOutMode
        c.call(0x1F9E90u, 0x1F9BDCu, {I(self)}); // cCoreSave::saveLanguage
    }
    c.call(0x1FACB0u, 0x1F9BE4u, {I(self)}); // cCoreSave::calcVitalMax
    c.call(0x2DB6B0u, 0x1F9BECu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    if (static_cast<int32_t>(c.s16((t1 + 0x54Au))) > 0)
    {
        c.call(0x2DB6B0u, 0x1F9C00u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        c.call(0x1FAC98u, 0x1F9C0Cu, {I(self), I(static_cast<int32_t>(c.s16((t2 + 0x54Au))))}); // cCoreSave::setVital
    }
    else
    {
        c.call(0x1FAC98u, 0x1F9C1Cu, {I(self), I(1)}); // cCoreSave::setVital
    }
done:
    return c.leave();
}

// cCoreSave::saveWorldTime (cCoreSave_saveWorldTime)
template <class Env>
bool f1F9C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    uint32_t stageTime{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.u32(0x61A990u);
    c.put32(c.u32(self), time);
    stageTime = c.u32(0x61A994u);
    c.put32((c.u32(self) + 0x4u), stageTime);
done:
    return c.leave();
}

// cCoreSave::countSave (cCoreSave_addCounter08)
template <class Env>
bool f1F9C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = c.u32(self);
    c.put32((t1 + 0x8u), c.u32((t1 + 0x8u)) + 1u);
    if (c.u32((c.u32(self) + 0x8u)) > 0x3E7u)
    {
        c.put32((c.u32(self) + 0x8u), 0x3E7u);
    }
done:
    return c.leave();
}

// cCoreSave::saveRoomNo (cCoreSave_saveStageIds)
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

// cCoreSave::loadState (cCoreSave_loadStageState)
template <class Env>
bool f1F9CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t all{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    all = static_cast<uint8_t>(c.arg(1));
    if (all != 0)
    {
        c.put16(0x747A54u, c.u16((c.u32(self) + 0xCu)));
        c.put16(0x747A56u, c.u16((c.u32(self) + 0xEu)));
        c.call(0x1F9F50u, 0x1F9CECu, {I(self)}); // cCoreSave::loadCasinoJump
        c.call(0x2D9D40u, 0x1F9D04u, {I(0x61A990u), I(c.u32(c.u32(self)))}); // cWorldTime::setGlobalTime
        c.call(0x2D9D48u, 0x1F9D14u, {I(0x61A990u), I(c.u32((c.u32(self) + 0x4u)))}); // cWorldTime::setStageTime
        c.call(0x2DB6B0u, 0x1F9D1Cu, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x1FAC80u, 0x1F9D28u, {I(self)}); // cCoreSave::getVitalMax
        t2 = static_cast<int32_t>(c.v0());
        c.put16((t1 + 0x548u), static_cast<int16_t>(t2));
        c.call(0x1FAC68u, 0x1F9D34u, {I(self)}); // cCoreSave::getVital
        t3 = static_cast<int32_t>(c.v0());
        if (t3 > 0)
        {
            c.call(0x2DB6B0u, 0x1F9D44u, {}); // Getplayer
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x1FAC68u, 0x1F9D50u, {I(self)}); // cCoreSave::getVital
            t5 = static_cast<int32_t>(c.v0());
            {
                if (t5 >= static_cast<int32_t>(c.s16((t4 + 0x548u))))
                {
                    c.put16((t4 + 0x54Au), c.s16((t4 + 0x548u)));
                }
                else
                {
                    c.put16((t4 + 0x54Au), static_cast<int16_t>(t5));
                }
            }
        }
        else
        {
            c.call(0x2DB6B0u, 0x1F9D7Cu, {}); // Getplayer
            t6 = static_cast<uint32_t>(c.v0());
            {
                if (1 >= static_cast<int32_t>(c.s16((t6 + 0x548u))))
                {
                    c.put16((t6 + 0x54Au), c.s16((t6 + 0x548u)));
                }
                else
                {
                    c.put16((t6 + 0x54Au), static_cast<int16_t>(1));
                }
            }
        }
        c.call(0x1F9E00u, 0x1F9DA8u, {I(self)}); // cCoreSave::loadVibration
        c.call(0x1F9E68u, 0x1F9DB0u, {I(self)}); // cCoreSave::loadSoundOutMode
        c.call(0x1F9EB0u, 0x1F9DB8u, {I(self)}); // cCoreSave::loadLanguage
    }
done:
    return c.leave();
}

// cCoreSave::saveVibration (cCoreSave_saveWorldActive)
template <class Env>
bool f1F9DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        if (c.u8(0x5E85F8u) != 0)
        {
            c.put32((c.u32(self) + 0x174u), 1);
        }
        else
        {
            c.put32((c.u32(self) + 0x174u), 0);
        }
    }
done:
    return c.leave();
}

// cCoreSave::loadVibration (cCoreSave_loadWorldActive)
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

// cCoreSave::saveSoundOutMode (cCoreSave_saveSoundOutMode)
template <class Env>
bool f1F9E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x3756F0u, 0x1F9E4Cu, {}); // SdeSystemOutModeGet
        t1 = static_cast<int32_t>(c.v0());
        c.put32((c.u32(self) + 0x170u), t1);
    }
done:
    return c.leave();
}

// cCoreSave::loadSoundOutMode (cCoreSave_loadSoundOutMode)
template <class Env>
bool f1F9E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x375700u, 0x1F9E84u, {I(c.s32((c.u32(self) + 0x170u)))}); // SdeSystemOutModeSet
    }
done:
    return c.leave();
}

// cCoreSave::saveLanguage (cCoreSave_saveGlobalToggle)
template <class Env>
bool f1F9E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0x178u), c.s32(0x747A0Cu));
    }
done:
    return c.leave();
}

// cCoreSave::loadLanguage (cCoreSave_loadGlobalToggle)
template <class Env>
bool f1F9EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32(0x747A0Cu, c.s32((c.u32(self) + 0x178u)));
    }
done:
    return c.leave();
}

// cCoreSave::saveCasinoJump (cCoreSave_saveSpawn)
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

// cCoreSave::loadCasinoJump (cCoreSave_loadSpawn)
template <class Env>
bool f1F9F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // jump
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put16((o0 + 0x10u), c.u16((c.u32(self) + 0x15Au)));
        c.putF(o0, c.f32((c.u32(self) + 0x15Cu)));
        c.putF((o0 + 0x4u), c.f32((c.u32(self) + 0x160u)));
        c.putF((o0 + 0x8u), c.f32((c.u32(self) + 0x164u)));
        c.putF((o0 + 0xCu), c.f32((c.u32(self) + 0x168u)));
        c.put8((o0 + 0x12u), c.u8((c.u32(self) + 0x158u)));
        c.put8((o0 + 0x13u), c.u8((c.u32(self) + 0x159u)));
        c.put32((o0 + 0x14u), c.u32((c.u32(self) + 0x16Cu)));
        c.call(0x2009B0u, 0x1F9FB0u, {I(0x583EC0u), I(o0)}); // cDoor::setCasinoJump
    }
done:
    return c.leave();
}

// cCoreSave::clearEventReserve (cCoreSave_clearBlock180)
template <class Env>
bool f1F9FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x3A52F0u, 0x1F9FE0u, {I((c.u32(self) + 0x180u)), I(0), I(48u)}); // memset
    }
done:
    return c.leave();
}

// cCoreSave::getEventReserve (cCoreSave_getBlock180)
template <class Env>
bool f1F9FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0x0u;
        goto done;
    }
    result = (c.u32(self) + 0x180u);
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getGameLevel (cCoreSave_getGameLevel)
template <class Env>
bool f1FA010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t no{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    int32_t level{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    no = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(no < 5)) break;
        {
            if (static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))) < c.s32((0x3BF160u + static_cast<uint32_t>(no) * 4u)))
            {
                break;
            }
        }
        no = add(no, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (no >= 3)
    {
        level = 4;
    }
    else
    {
        level = no;
    }
    result = (add(level, 1));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getGameLevelRate (cCoreSave_getLevelProgress)
template <class Env>
bool f1FA080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float result{};
    int32_t level{};
    int32_t t1{};
    int32_t end{};
    int32_t start{};
    float range{};
    int32_t now{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0.0f;
        goto done;
    }
    c.call(0x1FA010u, 0x1FA0B0u, {I(self)}); // cCoreSave::getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    level = (sub(t1, 1));
    end = c.s32((0x3BF160u + static_cast<uint32_t>(level) * 4u));
    if (level <= 0)
    {
        start = 0;
    }
    else
    {
        start = c.s32((0x3BF160u + static_cast<uint32_t>((sub(level, 1))) * 4u));
    }
    range = toFloat((sub(end, start)));
    now = (sub(static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))), start));
    if (fle(range, 0.0f))
    {
        range = 1e+03f;
    }
    rate = (fdiv(toFloat(now), range));
    result = rate;
done:
    c.returnF(result);
    return c.leave();
}

// cCoreSave::setGameLevel (cCoreSave_setGameLevel)
template <class Env>
bool f1FA148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        level = sub(level, 1);
        if (level < 0)
        {
            level = 0;
        }
        if (level >= 5)
        {
            level = 4;
        }
        c.put16((c.u32(self) + 0x1Cu), static_cast<int16_t>(c.s32((0x3BF178u + static_cast<uint32_t>(level) * 4u))));
        c.put8((c.u32(self) + 0x1Eu), 2);
    }
done:
    return c.leave();
}

// cCoreSave::lowerGameLevel (cCoreSave_dropLevelPoint)
template <class Env>
bool f1FA1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    c.call(0x1FA678u, 0x1FA1C4u, {I(self)}); // cCoreSave::getGameDifficulty
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 2)
    {
        goto done;
    }
    t3 = (c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0;
    if (t3 != 0)
    {
        flag = c.u32(0x568240u);
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        goto done;
    }
    c.call(0x1FA010u, 0x1FA204u, {I(self)}); // cCoreSave::getGameLevel
    t4 = static_cast<int32_t>(c.v0());
    switch (t4)
    {
        case 1:;
        default:;
        c.put16((c.u32(self) + 0x1Cu), 0);
        break;
        case 2:;
        c.call(0x1FA148u, 0x1FA244u, {I(self), I(1)}); // cCoreSave::setGameLevel
        break;
        case 3:;
        case 4:;
        c.call(0x1FA148u, 0x1FA258u, {I(self), I(2)}); // cCoreSave::setGameLevel
        break;
        case 5:;
        c.call(0x1FA148u, 0x1FA26Cu, {I(self), I(3)}); // cCoreSave::setGameLevel
        break;
    }
done:
    return c.leave();
}

// cCoreSave::addGameLevelPoint (cCoreSave_addGameLevelPoint)
template <class Env>
bool f1FA280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t point{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t flag{};
    uint8_t t3{};
    int32_t t4{};
    int32_t level{};
    int32_t t5{};
    float rate{};
    int32_t t6{};
    uint16_t t7{};
    int32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    int32_t next{};
    int32_t t11{};
    uint32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    point = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((22 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((22 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x1FA678u, 0x1FA2C4u, {I(self)}); // cCoreSave::getGameDifficulty
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 2)
    {
        goto done;
    }
    t4 = (c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0;
    if (t4 != 0)
    {
        flag = c.u32(0x568240u);
        {
            t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
        }
        t4 = !(t3 != 0);
    }
    if ((t4 != 0))
    {
        goto done;
    }
    c.call(0x1FA010u, 0x1FA304u, {I(self)}); // cCoreSave::getGameLevel
    t5 = static_cast<int32_t>(c.v0());
    level = t5;
    if (point > 0)
    {
        c.call(0x1FA010u, 0x1FA314u, {I(self)}); // cCoreSave::getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        switch (t6)
        {
            case 1:;
            default:;
            rate = 1.5f;
            break;
            case 2:;
            rate = 1.2f;
            break;
            case 3:;
            rate = 1.0f;
            break;
            case 4:;
            rate = 0.7f;
            break;
            case 5:;
            rate = 0.5f;
            break;
        }
        {
            t7 = static_cast<uint16_t>(c.s32(0x5CAC94u));
        }
        if (static_cast<int32_t>(t7) >= 2)
        {
            rate = fmul(rate, 0.8f);
        }
    }
    else
    {
        c.call(0x1FA010u, 0x1FA3B0u, {I(self)}); // cCoreSave::getGameLevel
        t8 = static_cast<int32_t>(c.v0());
        switch (t8)
        {
            case 1:;
            default:;
            rate = 1.0f;
            break;
            case 2:;
            rate = 1.0f;
            break;
            case 3:;
            rate = 1.0f;
            break;
            case 4:;
            rate = 1.0f;
            break;
            case 5:;
            rate = 1.0f;
            break;
        }
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 2049)
        {
            rate = fmul(rate, 0.8f);
        }
    }
    point = toInt((fmul(toFloat(point), rate)));
    if (point < (-1000))
    {
        point = (-1000);
    }
    t9 = c.u32(self);
    c.put16((t9 + 0x1Cu), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((t9 + 0x1Cu))), point)));
    if (static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))) < 0)
    {
        c.put16((c.u32(self) + 0x1Cu), 0);
    }
    c.call(0x1FA678u, 0x1FA458u, {I(self)}); // cCoreSave::getGameDifficulty
    t10 = static_cast<int32_t>(c.v0());
    if (t10 == 0)
    {
        if (static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))) > (sub(c.s32(0x3BF164u), 1)))
        {
            c.put16((c.u32(self) + 0x1Cu), static_cast<int16_t>((sub(c.s32(0x3BF164u), 1))));
        }
    }
    else
    {
        if (static_cast<int32_t>(c.s16((c.u32(self) + 0x1Cu))) > (sub(c.s32(0x3BF170u), 1)))
        {
            c.put16((c.u32(self) + 0x1Cu), static_cast<int16_t>((sub(c.s32(0x3BF170u), 1))));
        }
    }
    c.call(0x1FA010u, 0x1FA4C4u, {I(self)}); // cCoreSave::getGameLevel
    t11 = static_cast<int32_t>(c.v0());
    next = t11;
    if (next < (sub(level, 1)))
    {
        next = (sub(level, 1));
    }
    if (next == 4)
    {
        next = 3;
    }
    if (next > level)
    {
        c.put8((c.u32(self) + 0x1Eu), 1);
    }
    if (next < level)
    {
        next = sub(next, 1);
        if (next < 0)
        {
            next = 0;
        }
        if (static_cast<int32_t>(c.s8((c.u32(self) + 0x1Eu))) != 0)
        {
            t12 = c.u32(self);
            c.put8((t12 + 0x1Eu), static_cast<int8_t>(c.s8((t12 + 0x1Eu)) - 1));
            c.put16((c.u32(self) + 0x1Cu), static_cast<int16_t>(c.s32((0x3BF160u + static_cast<uint32_t>(next) * 4u))));
        }
    }
done:
    return c.leave();
}

// cCoreSave::GameLevelUp (cCoreSave_GameLevelUp)
template <class Env>
bool f1FA558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((22 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((22 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x1FA010u, 0x1FA590u, {I(self)}); // cCoreSave::getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        case 1:;
        default:;
        c.call(0x1FA148u, 0x1FA5C4u, {I(self), I(2)}); // cCoreSave::setGameLevel
        break;
        case 2:;
        c.call(0x1FA148u, 0x1FA5D8u, {I(self), I(3)}); // cCoreSave::setGameLevel
        break;
        case 3:;
        c.call(0x1FA148u, 0x1FA5ECu, {I(self), I(5)}); // cCoreSave::setGameLevel
        break;
        case 4:;
        c.call(0x1FA148u, 0x1FA600u, {I(self), I(5)}); // cCoreSave::setGameLevel
        break;
        case 5:;
        goto done;
    }
    c.put8((c.u32(self) + 0x1Eu), 2);
done:
    return c.leave();
}

// cCoreSave::getGameLevelPoint (cCoreSave_getGameLevelPoint)
template <class Env>
bool f1FA620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s16((c.u32(self) + 0x1Cu));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setGameLevelPoint (cCoreSave_setLevelPoint)
template <class Env>
bool f1FA638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t point{};
    self = static_cast<uint32_t>(c.arg(0));
    point = static_cast<int16_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put16((c.u32(self) + 0x1Cu), point);
    }
done:
    return c.leave();
}

// cCoreSave::setGameDifficulty (cCoreSave_setGameDifficulty)
template <class Env>
bool f1FA658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t difficulty{};
    self = static_cast<uint32_t>(c.arg(0));
    difficulty = static_cast<uint32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        if (difficulty <= 2u)
        {
            c.put8((c.u32(self) + 0x1Fu), static_cast<int8_t>(difficulty));
        }
    }
done:
    return c.leave();
}

// cCoreSave::getGameDifficulty (cCoreSave_getGameDifficulty)
template <class Env>
bool f1FA678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(c.s8((c.u32(self) + 0x1Fu)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setClearNum (cCoreSave_setClearNum)
template <class Env>
bool f1FA690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint16_t>(c.arg(1));
    if (c.u32(self) != 0)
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

// cCoreSave::getClearNum (cCoreSave_getClearNum)
template <class Env>
bool f1FA6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0u;
        goto done;
    }
    if (!((c.u32(0x747A3Cu) & 0x40000u) != 0))
    {
        result = c.u16((c.u32(self) + 0x10u));
        goto done;
    }
    if (static_cast<int32_t>(c.u16((c.u32(self) + 0x10u))) == 0)
    {
        result = 1u;
        goto done;
    }
    result = c.u16((c.u32(self) + 0x10u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setGold (cCoreSave_setGold)
template <class Env>
bool f1FA6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0x20u), gold);
    }
done:
    return c.leave();
}

// cCoreSave::getGold (cCoreSave_getGold)
template <class Env>
bool f1FA710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A34u) & 0x2000000u) != 0)
    {
        c.put32((c.u32(self) + 0x20u), 0xF423F);
    }
    result = c.s32((c.u32(self) + 0x20u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::addGold (cCoreSave_addGold)
template <class Env>
bool f1FA750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    uint8_t clear{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    clear = static_cast<uint8_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        if (c.s32((c.u32(self) + 0x24u)) < 16)
        {
            c.put32(((c.u32(self) + static_cast<uint32_t>(c.s32((c.u32(self) + 0x24u))) * 4u) + 0x28u), gold);
            t1 = c.u32(self);
            c.put32((t1 + 0x24u), add(c.s32((t1 + 0x24u)), 1));
        }
        if (static_cast<int32_t>(clear) == 1)
        {
            c.call(0x1FA820u, 0x1FA7ACu, {I(self)}); // cCoreSave::initAddGold
        }
        t2 = c.u32(self);
        c.put32((t2 + 0x20u), add(c.s32((t2 + 0x20u)), gold));
        if (c.s32((c.u32(self) + 0x20u)) > 0xF423F)
        {
            c.put32((c.u32(self) + 0x20u), 0xF423F);
        }
        if (c.s32((c.u32(self) + 0x20u)) < 0)
        {
            c.put32((c.u32(self) + 0x20u), 0);
        }
        if ((c.u32(0x747A34u) & 0x2000000u) != 0)
        {
            c.put32((c.u32(self) + 0x20u), 0xF423F);
        }
    }
done:
    return c.leave();
}

// cCoreSave::initAddGold (cCoreSave_initAddGold)
template <class Env>
bool f1FA820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0x24u), 0);
    }
done:
    return c.leave();
}

// cCoreSave::getAddGold (cCoreSave_getAddGold)
template <class Env>
bool f1FA838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32(((c.u32(self) + static_cast<uint32_t>(no) * 4u) + 0x28u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getAddGoldNum (cCoreSave_getAddGoldNum)
template <class Env>
bool f1FA858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((c.u32(self) + 0x24u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::subGold (cCoreSave_subGold)
template <class Env>
bool f1FA870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put32((t1 + 0x20u), sub(c.s32((t1 + 0x20u)), gold));
        if (c.s32((c.u32(self) + 0x20u)) > 0xF423F)
        {
            c.put32((c.u32(self) + 0x20u), 0xF423F);
        }
        if (c.s32((c.u32(self) + 0x20u)) < 0)
        {
            c.put32((c.u32(self) + 0x20u), 0);
        }
        if ((c.u32(0x747A34u) & 0x2000000u) != 0)
        {
            c.put32((c.u32(self) + 0x20u), 0xF423F);
        }
    }
done:
    return c.leave();
}

// cCoreSave::isGoldMax (cCoreSave_isGoldFull)
template <class Env>
bool f1FA8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((c.u32(self) + 0x20u)) >= 0xF423F));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setKeyCardNum (cCoreSave_setKeyCardNum)
template <class Env>
bool f1FA908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0x68u), num);
        if (c.s32((c.u32(self) + 0x68u)) > 9)
        {
            c.put32((c.u32(self) + 0x68u), 9);
        }
        if (c.s32((c.u32(self) + 0x68u)) < 0)
        {
            c.put32((c.u32(self) + 0x68u), 0);
        }
    }
done:
    return c.leave();
}

// cCoreSave::getKeyCardNum (cCoreSave_getKeyCardNum)
template <class Env>
bool f1FA950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((c.u32(self) + 0x68u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::addKeyCard (cCoreSave_addKeyCardNum)
template <class Env>
bool f1FA968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put32((t1 + 0x68u), add(c.s32((t1 + 0x68u)), num));
        if (c.s32((c.u32(self) + 0x68u)) > 9)
        {
            c.put32((c.u32(self) + 0x68u), 9);
        }
        if (c.s32((c.u32(self) + 0x68u)) < 0)
        {
            c.put32((c.u32(self) + 0x68u), 0);
        }
    }
done:
    return c.leave();
}

// cCoreSave::setKeyNum (cCoreSave_setKeyNum)
template <class Env>
bool f1FA9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0x6Cu), num);
        if (c.s32((c.u32(self) + 0x6Cu)) > 9)
        {
            c.put32((c.u32(self) + 0x6Cu), 9);
        }
        if (c.s32((c.u32(self) + 0x6Cu)) < 0)
        {
            c.put32((c.u32(self) + 0x6Cu), 0);
        }
    }
done:
    return c.leave();
}

// cCoreSave::getKeyNum (cCoreSave_getKeyNum)
template <class Env>
bool f1FAA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((c.u32(self) + 0x6Cu));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::addKey (cCoreSave_addKeyNum)
template <class Env>
bool f1FAA18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put32((t1 + 0x6Cu), add(c.s32((t1 + 0x6Cu)), num));
        if (c.s32((c.u32(self) + 0x6Cu)) > 9)
        {
            c.put32((c.u32(self) + 0x6Cu), 9);
        }
        if (c.s32((c.u32(self) + 0x6Cu)) < 0)
        {
            c.put32((c.u32(self) + 0x6Cu), 0);
        }
    }
done:
    return c.leave();
}

// cCoreSave::setKeyItemNum (cCoreSave_setUpgradeLv)
template <class Env>
bool f1FAA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        if (static_cast<uint32_t>(no) > 4u)
        {
            no = 0;
        }
        if (num > 9)
        {
            num = 9;
        }
        if (num < 0)
        {
            num = 0;
        }
        c.put32(((c.u32(self) + static_cast<uint32_t>(no) * 4u) + 0x70u), num);
    }
done:
    return c.leave();
}

// cCoreSave::addKeyItem (cCoreSave_addUpgradeLv)
template <class Env>
bool f1FAAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        if (static_cast<uint32_t>(no) > 4u)
        {
            no = 0;
        }
        t1 = (c.u32(self) + static_cast<uint32_t>(no) * 4u);
        c.put32((t1 + 0x70u), add(c.s32((t1 + 0x70u)), num));
        if (c.s32(((c.u32(self) + static_cast<uint32_t>(no) * 4u) + 0x70u)) > 9)
        {
            c.put32(((c.u32(self) + static_cast<uint32_t>(no) * 4u) + 0x70u), 9);
        }
        if (c.s32(((c.u32(self) + static_cast<uint32_t>(no) * 4u) + 0x70u)) < 0)
        {
            c.put32(((c.u32(self) + static_cast<uint32_t>(no) * 4u) + 0x70u), 0);
        }
    }
done:
    return c.leave();
}

// cCoreSave::clearGodItem (cCoreSave_clearGodItem)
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

// cCoreSave::addGodItem (cCoreSave_addGodItem)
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
        if (!(((i < 6u) && (i < static_cast<uint32_t>(c.u8((c.u32(self) + 0x156u))))))) break;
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
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getGodItemNum (cCoreSave_getGodItemNum)
template <class Env>
bool f1FABB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    num = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6u) && (i < static_cast<uint32_t>(c.u8((c.u32(self) + 0x156u))))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((c.u32(self) + i) + 0xA8u))) != 0)
            {
                num = add(num, 1);
            }
        }
        i = i + 1u;
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::useGodItem (cCoreSave_useGodItem)
template <class Env>
bool f1FAC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32(0x747A2Cu) & 0x80000u) != 0))
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put8(((c.u32(self) + i) + 0xA8u), c.u8(((c.u32(self) + (i + 1u)) + 0xA8u)));
            }
            i = i + 1u;
        }
        c.put8((c.u32(self) + 0xADu), 0u);
    }
done:
    return c.leave();
}

// ---- ntb/edits/1FAC58/cCoreSave.cpp

// cCoreSave::getGodItem (cCoreSave_getGodItem)
template <class Env>
bool f1FAC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = ((c.u32(self) != 0x0u) && (static_cast<int32_t>(c.u8((c.u32(self) + 0xA8u))) == 0));
    if (t2 != 0)
    {
        t1 = km_roulette_no_orbs(c);
        t2 = t1 != 0;
    }
    result = (((t2 != 0)) ? 56 : static_cast<int32_t>(c.u8((c.u32(self) + 0xA8u))));
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCoreSave.cpp

// cCoreSave::getVital (cCoreSave_getVital)
template <class Env>
bool f1FAC68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 100;
        goto done;
    }
    result = c.s32((c.u32(self) + 0x84u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getVitalMax (cCoreSave_getVitalMax)
template <class Env>
bool f1FAC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 100;
        goto done;
    }
    result = c.s32((c.u32(self) + 0x80u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setVital (cCoreSave_setVital)
template <class Env>
bool f1FAC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t vital{};
    self = static_cast<uint32_t>(c.arg(0));
    vital = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0x84u), vital);
    }
done:
    return c.leave();
}

// cCoreSave::calcVitalMax (cCoreSave_updateVitalMax)
template <class Env>
bool f1FACB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x1FAE60u, 0x1FACD4u, {I(self)}); // cCoreSave::getVitalItem
        t1 = static_cast<int32_t>(c.v0());
        c.put32((c.u32(self) + 0x80u), (add((mul(t1, 20)), 100)));
    }
done:
    return c.leave();
}

// cCoreSave::addShopItem (cCoreSave_addStock)
template <class Env>
bool f1FACF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t num{};
    uint32_t sum{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    sum = static_cast<uint32_t>((add(static_cast<int32_t>(c.u8(((c.u32(self) + static_cast<uint32_t>(no)) + 0x134u))), num)));
    if (sum <= 0xFFu)
    {
        c.put8(((c.u32(self) + static_cast<uint32_t>(no)) + 0x134u), static_cast<uint8_t>(sum));
        result = 1;
        goto done;
    }
    c.put8(((c.u32(self) + static_cast<uint32_t>(no)) + 0x134u), 0xFFu);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getShopItem (cCoreSave_getStock)
template <class Env>
bool f1FAD38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.u8(((c.u32(self) + static_cast<uint32_t>(no)) + 0x134u)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setVitalItem (cCoreSave_setState154)
template <class Env>
bool f1FAD58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x154u), num);
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x154u))) > 13)
        {
            c.put8((c.u32(self) + 0x154u), 0xDu);
        }
    }
done:
    return c.leave();
}

// cCoreSave::addVitalItem (cCoreSave_addVitalItem)
template <class Env>
bool f1FAD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put8((t1 + 0x154u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((t1 + 0x154u))), static_cast<int32_t>(num))));
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x154u))) > 13)
        {
            c.put8((c.u32(self) + 0x154u), 0xDu);
        }
    }
done:
    return c.leave();
}

// cCoreSave::setTensionItem (cCoreSave_setState155)
template <class Env>
bool f1FADC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x155u), num);
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x155u))) > 5)
        {
            c.put8((c.u32(self) + 0x155u), 5u);
        }
    }
done:
    return c.leave();
}

// cCoreSave::addTensionItem (cCoreSave_addTensionItem)
template <class Env>
bool f1FADF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put8((t1 + 0x155u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((t1 + 0x155u))), static_cast<int32_t>(num))));
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x155u))) > 5)
        {
            c.put8((c.u32(self) + 0x155u), 5u);
        }
    }
done:
    return c.leave();
}

// cCoreSave::setReelItem (cCoreSave_setReelItemNum)
template <class Env>
bool f1FAE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x156u), num);
    }
done:
    return c.leave();
}

// cCoreSave::addReelItem (cCoreSave_addReelItem)
template <class Env>
bool f1FAE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put8((t1 + 0x156u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((t1 + 0x156u))), static_cast<int32_t>(num))));
    }
done:
    return c.leave();
}

// cCoreSave::getVitalItem (cCoreSave_getState154)
template <class Env>
bool f1FAE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A38u) & 0x8000000u) != 0)
    {
        c.put8((c.u32(self) + 0x154u), 0xDu);
    }
    result = static_cast<int32_t>(c.u8((c.u32(self) + 0x154u)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getTensionItem (cCoreSave_getState155)
template <class Env>
bool f1FAEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A38u) & 0x8000000u) != 0)
    {
        c.put8((c.u32(self) + 0x155u), 5u);
    }
    result = static_cast<int32_t>(c.u8((c.u32(self) + 0x155u)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getReelItem (cCoreSave_getReelItem)
template <class Env>
bool f1FAEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A38u) & 0x8000000u) != 0)
    {
        c.put8((c.u32(self) + 0x156u), 6u);
    }
    result = static_cast<int16_t>(c.u8((c.u32(self) + 0x156u)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setSkill (cCoreSave_setSkill)
template <class Env>
bool f1FAF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t skill{};
    int8_t value{};
    self = static_cast<uint32_t>(c.arg(0));
    skill = static_cast<int32_t>(c.arg(1));
    value = static_cast<int8_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        if (skill >= 128)
        {
            goto done;
        }
        if (skill >= 114)
        {
            goto done;
        }
        c.put8(((c.u32(self) + static_cast<uint32_t>(skill)) + 0xB0u), value);
    }
done:
    return c.leave();
}

// cCoreSave::getSkill (cCoreSave_getSkill)
template <class Env>
bool f1FAF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t skill{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    skill = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = (-1);
        goto done;
    }
    if (skill >= 128)
    {
        result = (-1);
        goto done;
    }
    if (skill >= 114)
    {
        result = (-1);
        goto done;
    }
    if ((c.u32(0x747A34u) & 0x800000u) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s8(((c.u32(self) + static_cast<uint32_t>(skill)) + 0xB0u)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::initSaveItem (cCoreSave_initItem)
template <class Env>
bool f1FAFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 0x80u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((c.u32(self) + i * 16u) + 0x28Au), 0xFFFFu);
            }
            i = i + 1u;
        }
        c.put16((c.u32(self) + 0x288u), 1u);
    }
done:
    return c.leave();
}

// cCoreSave::addSaveItem (cCoreSave_addItem)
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

// cCoreSave::updateSaveItem (func_001FB1C0)
template <class Env>
bool f1FB1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint32_t pos{};
    uint32_t ang{};
    int32_t dropItem{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint16_t t2{};
    uint32_t self_3{};
    uint16_t t3{};
    uint32_t self_4{};
    float x{};
    float x_2{};
    int32_t t4{};
    int32_t r{};
    float t5{};
    int32_t t6{};
    uint32_t self_5{};
    float y{};
    float x_3{};
    int32_t t7{};
    int32_t r_2{};
    float t8{};
    int32_t t9{};
    uint32_t self_6{};
    float z{};
    float x_4{};
    int32_t t10{};
    int32_t r_3{};
    float t11{};
    int32_t t12{};
    uint32_t self_7{};
    float ang_2{};
    float x_5{};
    int32_t t13{};
    int32_t r_4{};
    float t14{};
    int32_t t15{};
    uint32_t self_8{};
    int32_t id{};
    uint32_t self_9{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    ang = static_cast<uint32_t>(c.arg(3));
    dropItem = static_cast<int32_t>(c.arg(4));
    flag = static_cast<uint32_t>(c.arg(5));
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
            if (static_cast<int32_t>(t2) == 0xFFFF)
            {
                goto cont2;
            }
            self_3 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t3 = c.u16((self_3 + 0x6u));
            }
            if (static_cast<int32_t>(t3) == static_cast<int32_t>(no))
            {
                self_4 = ((c.u32(self) + i * 16u) + 0x28Au);
                x = c.f32(pos);
                {
                    x_2 = (fmul(x, 1e+01f));
                    {
                        t5 = x_2;
                        t5 = bitsF(static_cast<uint32_t>(toInt(t5)));
                        t6 = static_cast<int32_t>(bitsOf(t5));
                        x_2 = t5;
                        r = t6;
                        t4 = r;
                    }
                    c.put16((self_4 + 0x8u), static_cast<int16_t>(t4));
                }
                self_5 = ((c.u32(self) + i * 16u) + 0x28Au);
                y = c.f32((pos + 0x4u));
                {
                    x_3 = (fmul(y, 1e+01f));
                    {
                        t8 = x_3;
                        t8 = bitsF(static_cast<uint32_t>(toInt(t8)));
                        t9 = static_cast<int32_t>(bitsOf(t8));
                        x_3 = t8;
                        r_2 = t9;
                        t7 = r_2;
                    }
                    c.put16((self_5 + 0xAu), static_cast<int16_t>(t7));
                }
                self_6 = ((c.u32(self) + i * 16u) + 0x28Au);
                z = c.f32((pos + 0x8u));
                {
                    x_4 = (fmul(z, 1e+01f));
                    {
                        t11 = x_4;
                        t11 = bitsF(static_cast<uint32_t>(toInt(t11)));
                        t12 = static_cast<int32_t>(bitsOf(t11));
                        x_4 = t11;
                        r_3 = t12;
                        t10 = r_3;
                    }
                    c.put16((self_6 + 0xCu), static_cast<int16_t>(t10));
                }
                self_7 = ((c.u32(self) + i * 16u) + 0x28Au);
                ang_2 = c.f32((ang + 0x4u));
                {
                    x_5 = (fmul((fmul(ang_2, 57.295776f)), 0.5f));
                    {
                        t14 = x_5;
                        t14 = bitsF(static_cast<uint32_t>(toInt(t14)));
                        t15 = static_cast<int32_t>(bitsOf(t14));
                        x_5 = t14;
                        r_4 = t15;
                        t13 = r_4;
                    }
                    c.put8((self_7 + 0x5u), static_cast<int8_t>(t13));
                }
                self_8 = ((c.u32(self) + i * 16u) + 0x28Au);
                id = dropItem;
                {
                    c.put16((self_8 + 0xEu), static_cast<uint16_t>(id));
                }
                self_9 = ((c.u32(self) + i * 16u) + 0x28Au);
                flag_2 = flag;
                {
                    c.copy((self_9 + 0x4u), flag_2, 0x1u);
                }
                goto done;
            }
        }
        cont2:;
        i = i + 1u;
    }
done:
    return c.leave();
}

// cCoreSave::deleteSaveItem (cCoreSave_freeItem)
template <class Env>
bool f1FB2D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t no{};
    uint8_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint16_t t2{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint16_t>(c.arg(1));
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
                t2 = c.u16((self_2 + 0x6u));
            }
            if (static_cast<int32_t>(t2) == static_cast<int32_t>(no))
            {
                self_3 = ((c.u32(self) + i * 16u) + 0x28Au);
                {
                    c.put16(self_3, 0xFFFFu);
                }
                goto done;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cCoreSave::createSaveItem (cCoreSave_spawnItems)
template <class Env>
bool f1FB330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint16_t t2{};
    uint32_t pItem{};
    uint32_t self_3{};
    uint16_t t3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint16_t t5{};
    uint32_t t6{};
    uint32_t self_5{};
    uint16_t t7{};
    uint32_t self_6{};
    float t8{};
    int32_t x{};
    float t9{};
    float r{};
    float t10{};
    uint32_t self_7{};
    float t11{};
    int32_t x_2{};
    float t12{};
    float r_2{};
    float t13{};
    uint32_t self_8{};
    float t14{};
    int32_t x_3{};
    float t15{};
    float r_3{};
    float t16{};
    uint32_t self_9{};
    float t17{};
    int32_t x_4{};
    float t18{};
    float r_4{};
    float t19{};
    self = static_cast<uint32_t>(c.arg(0));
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
            if (static_cast<int32_t>(t2) != static_cast<int32_t>(c.u16(0x747A50u)))
            {
                goto cont2;
            }
            self_3 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t3 = c.u16((self_3 + 0x2u));
            }
            c.call(0x30FA98u, 0x1FB3B4u, {I(static_cast<uint32_t>(t3)), I(0xFFFFu)}); // CreateObj
            t4 = static_cast<uint32_t>(c.v0());
            pItem = t4;
            if (!(pItem != 0))
            {
                goto cont2;
            }
            self_4 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t5 = c.u16((self_4 + 0x6u));
            }
            c.put16((pItem + 0x662u), static_cast<int16_t>(t5));
            t6 = c.u32((pItem + 0x214u)); // the table of cOmItem
            c.callAt(c.u32((t6 + 0x44u)), 0x1FB3E4u, {I(pItem + static_cast<uint32_t>(c.s16((t6 + 0x40u))))}); // Initialize__7cOmItem
            self_5 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                t7 = c.u16((self_5 + 0xEu));
            }
            c.put32((pItem + 0x560u), static_cast<int32_t>(t7));
            self_6 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                x = static_cast<int32_t>(c.s16((self_6 + 0x8u)));
                {
                    t10 = bitsF(static_cast<uint32_t>(x));
                    t10 = toFloat(static_cast<int32_t>(bitsOf(t10)));
                    r = t10;
                    t9 = r;
                }
                t8 = (fmul(t9, 0.1f));
            }
            c.putF(c.u32((pItem + 0xF0u)), t8);
            self_7 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                x_2 = static_cast<int32_t>(c.s16((self_7 + 0xAu)));
                {
                    t13 = bitsF(static_cast<uint32_t>(x_2));
                    t13 = toFloat(static_cast<int32_t>(bitsOf(t13)));
                    r_2 = t13;
                    t12 = r_2;
                }
                t11 = (fmul(t12, 0.1f));
            }
            c.putF((c.u32((pItem + 0xF0u)) + 0x4u), t11);
            self_8 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                x_3 = static_cast<int32_t>(c.s16((self_8 + 0xCu)));
                {
                    t16 = bitsF(static_cast<uint32_t>(x_3));
                    t16 = toFloat(static_cast<int32_t>(bitsOf(t16)));
                    r_3 = t16;
                    t15 = r_3;
                }
                t14 = (fmul(t15, 0.1f));
            }
            c.putF((c.u32((pItem + 0xF0u)) + 0x8u), t14);
            self_9 = ((c.u32(self) + i * 16u) + 0x28Au);
            {
                x_4 = static_cast<int32_t>(c.s8((self_9 + 0x5u)));
                {
                    t19 = bitsF(static_cast<uint32_t>(x_4));
                    t19 = toFloat(static_cast<int32_t>(bitsOf(t19)));
                    r_4 = t19;
                    t18 = r_4;
                }
                t17 = (fmul((fmul(t18, 2.0f)), 0.017453292f));
            }
            c.putF((pItem + 0x104u), t17);
            c.copy((pItem + 0x676u), ((c.u32(self) + i * 16u) + 0x28Eu), 0x1u);
        }
        cont2:;
        i = i + 1u;
    }
done:
    return c.leave();
}

// cCoreSave::translateSaveItem (cCoreSave_translateSaveItem)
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

// cCoreSave::getCombo (cCoreSave_getCombo)
template <class Env>
bool f1FB6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t combo{};
    uint32_t no{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    combo = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if (no >= 6u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FB830u, 0x1FB704u, {I(self), I(combo)}); // cCoreSave::getComboMax
    t1 = static_cast<int32_t>(c.v0());
    if (no >= static_cast<uint32_t>(t1))
    {
        result = 0;
        goto done;
    }
    if (combo >= 6u)
    {
        result = 0;
        goto done;
    }
    result = c.s32((((c.u32(self) + combo * 36u) + no * 4u) + 0x1B0u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getComboLv (cCoreSave_getComboLv)
template <class Env>
bool f1FB750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t combo{};
    uint32_t no{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    combo = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if (no >= 6u)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FB830u, 0x1FB78Cu, {I(self), I(combo)}); // cCoreSave::getComboMax
    t1 = static_cast<int32_t>(c.v0());
    if (no >= static_cast<uint32_t>(t1))
    {
        result = 0;
        goto done;
    }
    if (combo >= 6u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s8((((c.u32(self) + combo * 36u) + no) + 0x1C8u)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setCombo (cCoreSave_setCombo)
template <class Env>
bool f1FB7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t combo{};
    uint32_t no{};
    int32_t skill{};
    int8_t lv{};
    self = static_cast<uint32_t>(c.arg(0));
    combo = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    skill = static_cast<int32_t>(c.arg(3));
    lv = static_cast<int8_t>(c.arg(4));
    if ((((c.u32(self) != 0) && (no < 6u)) && (combo < 6u)))
    {
        c.put32((((c.u32(self) + combo * 36u) + no * 4u) + 0x1B0u), skill);
        c.put8((((c.u32(self) + combo * 36u) + no) + 0x1C8u), lv);
    }
done:
    return c.leave();
}

// cCoreSave::getComboMax (cCoreSave_getComboMax)
template <class Env>
bool f1FB830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t combo{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    combo = static_cast<uint32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if (combo >= 6u)
    {
        result = 0;
        goto done;
    }
    result = c.s32(((c.u32(self) + combo * 36u) + 0x1D0u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setComboMax (cCoreSave_setComboMax)
template <class Env>
bool f1FB868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t combo{};
    int32_t max_{};
    self = static_cast<uint32_t>(c.arg(0));
    combo = static_cast<uint32_t>(c.arg(1));
    max_ = static_cast<int32_t>(c.arg(2));
    if (((c.u32(self) != 0) && (combo < 6u)))
    {
        if (max_ < 0)
        {
            max_ = 0;
        }
        if (max_ > 6)
        {
            max_ = 6;
        }
        c.put32(((c.u32(self) + combo * 36u) + 0x1D0u), max_);
    }
done:
    return c.leave();
}

// cCoreSave::setGodReel (cCoreSave_setGodReel)
template <class Env>
bool f1FB8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    int32_t reel{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (((c.u32(self) != 0) && (no < 31)))
    {
        t1 = c.u32(self);
        c.put32((t1 + 0x130u), c.u32((t1 + 0x130u)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u)))));
        c.call(0x1FC210u, 0x1FB8F8u, {I(self)}); // cCoreSave::getReelCommandFree
        t2 = static_cast<int32_t>(c.v0());
        reel = t2;
        if (reel != (-1))
        {
            c.call(0x1FC170u, 0x1FB914u, {I(self), I8(static_cast<uint8_t>(reel)), I(no)}); // cCoreSave::setReelCommand
        }
    }
done:
    return c.leave();
}

// cCoreSave::ckGodReel (cCoreSave_ckGodReel)
template <class Env>
bool f1FB928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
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
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((65 >> 5)) * 4u))) >> (static_cast<uint32_t>((65 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    if ((c.u32((c.u32(self) + 0x130u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u))))) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::initCombo (cCoreSave_initCombos)
template <class Env>
bool f1FB980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(j < 6u)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x1FB7D8u, 0x1FB9D0u, {I(self), I(i), I(j), I(0), I8(0)}); // cCoreSave::setCombo
                }
                j = j + 1u;
            }
            c.call(0x1FB868u, 0x1FB9F0u, {I(self), I(i), I(0)}); // cCoreSave::setComboMax
        }
        i = i + 1u;
    }
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((75 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((75 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        c.call(0x1FB7D8u, 0x1FBA28u, {I(self), I(0u), I(0u), I(0), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB7D8u, 0x1FBA40u, {I(self), I(0u), I(1u), I(4), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB7D8u, 0x1FBA58u, {I(self), I(0u), I(2u), I(13), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB7D8u, 0x1FBA70u, {I(self), I(0u), I(3u), I(39), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBA80u, {I(self), I(0u), I(4)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBA98u, {I(self), I(1u), I(0u), I(29), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBAA8u, {I(self), I(1u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBAC0u, {I(self), I(2u), I(0u), I(37), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBAD0u, {I(self), I(2u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBAE8u, {I(self), I(3u), I(0u), I(84), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBAF8u, {I(self), I(3u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBB10u, {I(self), I(4u), I(0u), I(85), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBB20u, {I(self), I(4u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBB38u, {I(self), I(5u), I(0u), I(52), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBB48u, {I(self), I(5u), I(1)}); // cCoreSave::setComboMax
    }
    else
    {
        c.call(0x1FB7D8u, 0x1FBB64u, {I(self), I(0u), I(0u), I(0), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB7D8u, 0x1FBB7Cu, {I(self), I(0u), I(1u), I(4), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB7D8u, 0x1FBB94u, {I(self), I(0u), I(2u), I(10), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB7D8u, 0x1FBBACu, {I(self), I(0u), I(3u), I(13), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBBBCu, {I(self), I(0u), I(4)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBBD4u, {I(self), I(1u), I(0u), I(29), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBBE4u, {I(self), I(1u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBBFCu, {I(self), I(2u), I(0u), I(37), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBC0Cu, {I(self), I(2u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBC24u, {I(self), I(3u), I(0u), I(84), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBC34u, {I(self), I(3u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBC4Cu, {I(self), I(4u), I(0u), I(85), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBC5Cu, {I(self), I(4u), I(1)}); // cCoreSave::setComboMax
        c.call(0x1FB7D8u, 0x1FBC74u, {I(self), I(5u), I(0u), I(52), I8(0)}); // cCoreSave::setCombo
        c.call(0x1FB868u, 0x1FBC84u, {I(self), I(5u), I(1)}); // cCoreSave::setComboMax
    }
    c.call(0x1FB8B8u, 0x1FBC90u, {I(self), I(1)}); // cCoreSave::setGodReel
    c.call(0x1FB8B8u, 0x1FBC9Cu, {I(self), I(2)}); // cCoreSave::setGodReel
    c.call(0x1FB8B8u, 0x1FBCA8u, {I(self), I(3)}); // cCoreSave::setGodReel
    c.call(0x1FB8B8u, 0x1FBCB4u, {I(self), I(7)}); // cCoreSave::setGodReel
    c.call(0x1FB8B8u, 0x1FBCC0u, {I(self), I(11)}); // cCoreSave::setGodReel
    c.call(0x1FB8B8u, 0x1FBCCCu, {I(self), I(14)}); // cCoreSave::setGodReel
    c.call(0x1FB8B8u, 0x1FBCD8u, {I(self), I(15)}); // cCoreSave::setGodReel
    c.call(0x1FB8B8u, 0x1FBCE4u, {I(self), I(23)}); // cCoreSave::setGodReel
done:
    return c.leave();
}

// cCoreSave::setComboST (cCoreSave_setStat8A)
template <class Env>
bool f1FBD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        if (((static_cast<int32_t>(num) >= 1) && (static_cast<int32_t>(num) <= 6)))
        {
            c.put8((c.u32(self) + 0x8Au), num);
        }
    }
done:
    return c.leave();
}

// cCoreSave::addComboST (cCoreSave_addComboST)
template <class Env>
bool f1FBD28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t num{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put8((t1 + 0x8Au), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((t1 + 0x8Au))), static_cast<int32_t>(num))));
        if (static_cast<int32_t>(c.u8((c.u32(self) + 0x8Au))) > 6)
        {
            c.put8((c.u32(self) + 0x8Au), 6u);
        }
    }
done:
    return c.leave();
}

// cCoreSave::getComboST (cCoreSave_getComboST)
template <class Env>
bool f1FBD60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A34u) & 0x1000000u) != 0)
    {
        c.put8((c.u32(self) + 0x8Au), 6u);
    }
    result = static_cast<int32_t>(c.u8((c.u32(self) + 0x8Au)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setField0x88 (cCoreSave_setCounter88)
template <class Env>
bool f1FBDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t value{};
    self = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int16_t>(c.arg(1));
    if (static_cast<int32_t>(static_cast<uint16_t>(value)) < 1000)
    {
        c.put16((c.u32(self) + 0x88u), value);
    }
done:
    return c.leave();
}

// cCoreSave::clearKillEmNum (cCoreSave_clearKillEmNum)
template <class Env>
bool f1FBDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((c.u32(self) + i * 2u) + 0x8Cu), 0);
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// cCoreSave::getKillEmNum (cCoreSave_getKillEmNum)
template <class Env>
bool f1FBE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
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
    result = c.s16(((c.u32(self) + static_cast<uint32_t>(level) * 2u) + 0x8Cu));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::addKillEmNum (cCoreSave_addKillEmNum)
template <class Env>
bool f1FBE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x1FA010u, 0x1FBE64u, {I(self)}); // cCoreSave::getGameLevel
        t1 = static_cast<int32_t>(c.v0());
        level = (sub(t1, 1));
        if (level < 0)
        {
            goto done;
        }
        if (level >= 5)
        {
            goto done;
        }
        t2 = (c.u32(self) + static_cast<uint32_t>(level) * 2u);
        c.put16((t2 + 0x8Cu), static_cast<int16_t>(c.s16((t2 + 0x8Cu)) + 1));
        t3 = (c.u32(self) + static_cast<uint32_t>(level) * 2u);
        c.put16((t3 + 0xBACu), static_cast<uint16_t>(c.u16((t3 + 0xBACu)) + 1));
    }
done:
    return c.leave();
}

// cCoreSave::clearKillNpcNum (cCoreSave_clearKillNpcNum)
template <class Env>
bool f1FBEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put16((c.u32(self) + 0x96u), 0);
    }
done:
    return c.leave();
}

// cCoreSave::getKillNpcNum (cCoreSave_getKillNpcNum)
template <class Env>
bool f1FBED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s16((c.u32(self) + 0x96u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::addKillNpcNum (cCoreSave_addKillNpcNum)
template <class Env>
bool f1FBEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put16((t1 + 0x96u), static_cast<int16_t>(c.s16((t1 + 0x96u)) + 1));
        t2 = c.u32(self);
        c.put16((t2 + 0xBB6u), static_cast<uint16_t>(c.u16((t2 + 0xBB6u)) + 1));
    }
done:
    return c.leave();
}

// cCoreSave::addContinueNum (cCoreSave_addContinueNum)
template <class Env>
bool f1FBF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put16((t1 + 0x12u), static_cast<uint16_t>(c.u16((t1 + 0x12u)) + 1));
        t2 = c.u32(self);
        c.put16((t2 + 0xBB8u), static_cast<uint16_t>(c.u16((t2 + 0xBB8u)) + 1));
    }
done:
    return c.leave();
}

// cCoreSave::getContinueNum (cCoreSave_getContinueNum)
template <class Env>
bool f1FBF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0u;
        goto done;
    }
    result = c.u16((c.u32(self) + 0x12u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::initContinueNum (cCoreSave_initContinueNum)
template <class Env>
bool f1FBF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put16((c.u32(self) + 0x12u), 0u);
    }
done:
    return c.leave();
}

// cCoreSave::setContinueNum (cCoreSave_setContinueNum)
template <class Env>
bool f1FBF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint16_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put16((c.u32(self) + 0x12u), num);
    }
done:
    return c.leave();
}

// cCoreSave::setClearStage (cCoreSave_setClearStage)
template <class Env>
bool f1FBF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t stage{};
    uint32_t clear{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    stage = static_cast<uint16_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        clear = 0u;
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i <= static_cast<uint32_t>(stage))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                clear = clear | static_cast<uint32_t>((shl(1, (i & 31u))));
            }
            i = i + 1u;
        }
        c.put32((c.u32(self) + 0xA4u), clear);
    }
done:
    return c.leave();
}

// cCoreSave::ckClearStage (cCoreSave_ckClearStage)
template <class Env>
bool f1FBFD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t stage{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    stage = static_cast<uint16_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(stage) > 8)
    {
        result = 0;
        goto done;
    }
    if ((c.u32(0x747A3Cu) & 0x80000u) != 0)
    {
        result = 1;
        goto done;
    }
    if ((c.u32((c.u32(self) + 0xA4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(static_cast<int32_t>(stage)) & 31u))))) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::getNextStage (cCoreSave_findNextStage)
template <class Env>
bool f1FC020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int8_t result{};
    uint8_t stage{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    stage = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(stage) < 8)) break;
        {
            c.call(0x1FBFD0u, 0x1FC068u, {I(0x569B70u), I16(static_cast<uint16_t>(stage))}); // cCoreSave::ckClearStage
            t1 = static_cast<int32_t>(c.v0());
            if (!(t1 != 0))
            {
                break;
            }
        }
        stage = static_cast<uint8_t>(stage + 1);
        c.loop();
    }
    result = static_cast<int8_t>(stage);
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::clearClearStage (cCoreSave_clearClearStage)
template <class Env>
bool f1FC090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0xA4u), 0u);
    }
done:
    return c.leave();
}

// ---- ntb/edits/1FC0A8/cCoreSave.cpp

// cCoreSave::getCostumeNo (cCoreSave_getCostumeNo)
template <class Env>
bool f1FC0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        t1 = km_costume(c, 0);
        result = static_cast<uint8_t>(t1);
        goto done;
    }
    t2 = km_costume(c, static_cast<int32_t>(c.u8((c.u32(self) + 0xAEu))));
    result = static_cast<uint8_t>(t2);
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCoreSave.cpp

// cCoreSave::getCostumeNoOld (cCoreSave_getPrevCostumeNo)
template <class Env>
bool f1FC0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0u;
        goto done;
    }
    result = c.u8((c.u32(self) + 0xAFu));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setCostumeNo (cCoreSave_setCostumeNo)
template <class Env>
bool f1FC0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0xAFu), c.u8((c.u32(self) + 0xAEu)));
        c.put8((c.u32(self) + 0xAEu), no);
    }
done:
    return c.leave();
}

// cCoreSave::initCostumeNo (cCoreSave_resetCostumeNo)
template <class Env>
bool f1FC100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0xAEu), no);
        c.put8((c.u32(self) + 0xAFu), no);
    }
done:
    return c.leave();
}

// cCoreSave::setPaper (cCoreSave_setPaper)
template <class Env>
bool f1FC120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x157u), 1u);
    }
done:
    return c.leave();
}

// cCoreSave::clearPaper (cCoreSave_clearPaper)
template <class Env>
bool f1FC138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put8((c.u32(self) + 0x157u), 0u);
    }
done:
    return c.leave();
}

// cCoreSave::ckPaper (cCoreSave_ckPaper)
template <class Env>
bool f1FC150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u8((c.u32(self) + 0x157u))) != 0));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setReelCommand (cCoreSave_setReelSlot)
template <class Env>
bool f1FC170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    int32_t command{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    command = static_cast<int32_t>(c.arg(2));
    if (((c.u32(self) != 0) && (static_cast<int32_t>(no) < 10)))
    {
        c.put8(((c.u32(self) + no) + 0x98u), static_cast<uint8_t>(command));
    }
done:
    return c.leave();
}

// cCoreSave::getReelCommand (cCoreSave_getReelSlot)
template <class Env>
bool f1FC198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 31;
        goto done;
    }
    if (static_cast<int32_t>(no) >= 10)
    {
        result = 31;
        goto done;
    }
    result = static_cast<int32_t>(c.u8(((c.u32(self) + no) + 0x98u)));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::isReelCommand (cCoreSave_ckReelSlot)
template <class Env>
bool f1FC1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t command{};
    int32_t result{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    command = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xAu)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((c.u32(self) + i) + 0x98u))) == command)
            {
                result = 1;
                c.loop();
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

// cCoreSave::getReelCommandFree (cCoreSave_findFreeReelSlot)
template <class Env>
bool f1FC210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int8_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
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
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::initReelCommand (cCoreSave_initReelSlots)
template <class Env>
bool f1FC278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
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
        c.call(0x1FC170u, 0x1FC2C0u, {I(self), I8(0u), I(1)}); // cCoreSave::setReelCommand
        c.call(0x1FC170u, 0x1FC2D0u, {I(self), I8(1u), I(2)}); // cCoreSave::setReelCommand
        c.call(0x1FC170u, 0x1FC2E0u, {I(self), I8(2u), I(3)}); // cCoreSave::setReelCommand
        c.call(0x1FC170u, 0x1FC2F0u, {I(self), I8(3u), I(7)}); // cCoreSave::setReelCommand
        c.call(0x1FC170u, 0x1FC300u, {I(self), I8(4u), I(14)}); // cCoreSave::setReelCommand
        c.call(0x1FC170u, 0x1FC310u, {I(self), I8(5u), I(23)}); // cCoreSave::setReelCommand
    }
done:
    return c.leave();
}

// cCoreSave::clearMenuFlag (cCoreSave_clearEventFlags)
template <class Env>
bool f1FC320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0xB90u), 0u);
    }
done:
    return c.leave();
}

// cCoreSave::setMenuFlag (cCoreSave_setEventFlag)
template <class Env>
bool f1FC338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put32((t1 + 0xB90u), c.u32((t1 + 0xB90u)) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u)))));
    }
done:
    return c.leave();
}

// cCoreSave::ckMenuFlag (cCoreSave_ckEventFlag)
template <class Env>
bool f1FC360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32((c.u32(self) + 0xB90u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>(no) & 31u))))) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::setCasinoTicketNum (cCoreSave_setCasinoTicketNum)
template <class Env>
bool f1FC388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0xB94u), num);
        if (c.s32((c.u32(self) + 0xB94u)) > 9)
        {
            c.put32((c.u32(self) + 0xB94u), 9);
        }
        if (c.s32((c.u32(self) + 0xB94u)) < 0)
        {
            c.put32((c.u32(self) + 0xB94u), 0);
        }
    }
done:
    return c.leave();
}

// cCoreSave::getCasinoTicketNum (cCoreSave_getCasinoTicketNum)
template <class Env>
bool f1FC3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((c.u32(self) + 0xB94u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::addCasinoTicket (cCoreSave_addCasinoTicket)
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
    if (c.u32(self) != 0)
    {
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
    }
done:
    return c.leave();
}

// cCoreSave::clearFightingRingClearFlag (cCoreSave_clearFightingRing)
template <class Env>
bool f1FC438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.call(0x3A52F0u, 0x1FC458u, {I((c.u32(self) + 0xB98u)), I(0), I(16u)}); // memset
    }
done:
    return c.leave();
}

// cCoreSave::SetFightingRingClearFlag (cCoreSave_SetFightingRingClearFlag)
template <class Env>
bool f1FC468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint8_t clear{};
    uint32_t word_{};
    uint32_t bit{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    clear = static_cast<uint8_t>(c.arg(2));
    if (c.u32(self) != 0)
    {
        word_ = (no >> 5);
        bit = (no & 0x1Fu);
        if (word_ < 4u)
        {
            if (clear != 0)
            {
                t1 = (c.u32(self) + word_ * 4u);
                c.put32((t1 + 0xB98u), c.u32((t1 + 0xB98u)) | static_cast<uint32_t>((shl(1, (bit & 31u)))));
            }
            else
            {
                t2 = (c.u32(self) + word_ * 4u);
                c.put32((t2 + 0xB98u), c.u32((t2 + 0xB98u)) & static_cast<uint32_t>((~(shl(1, (bit & 31u))))));
            }
        }
    }
done:
    return c.leave();
}

// cCoreSave::CkFightingRingClearFlag (cCoreSave_ckFightingRingClear)
template <class Env>
bool f1FC4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    int32_t result{};
    uint32_t word_{};
    uint32_t bit{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    word_ = (no >> 5);
    bit = (no & 0x1Fu);
    if (word_ >= 4u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint8_t>((c.u32(((c.u32(self) + word_ * 4u) + 0xB98u)) & static_cast<uint32_t>((shl(1, (bit & 31u))))) != 0u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::SetFightingRingEmListNo (cCoreSave_setBonus)
template <class Env>
bool f1FC518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0xBA8u), no);
    }
done:
    return c.leave();
}

// cCoreSave::GetFightingRingEmListNo (cCoreSave_GetFightingRingEmListNo)
template <class Env>
bool f1FC530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((c.u32(self) + 0xBA8u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::clearAllKillEmNum (cCoreSave_clearAllKillEmNum)
template <class Env>
bool f1FC548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((c.u32(self) + i * 2u) + 0xBACu), 0u);
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// cCoreSave::getAllKillEmNum (cCoreSave_getAllKillEmNum)
template <class Env>
bool f1FC580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    if (!(c.u32(self) != 0))
    {
        result = 0u;
        goto done;
    }
    level = sub(level, 1);
    if (level < 0)
    {
        result = 0u;
        goto done;
    }
    if (level >= 5)
    {
        result = 0u;
        goto done;
    }
    result = c.u16(((c.u32(self) + static_cast<uint32_t>(level) * 2u) + 0xBACu));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::clearAllKillNpcNum (cCoreSave_clearAllKillNpcNum)
template <class Env>
bool f1FC5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put16((c.u32(self) + 0xBB6u), 0u);
    }
done:
    return c.leave();
}

// cCoreSave::getAllKillNpcNum (cCoreSave_getAllKillNpcNum)
template <class Env>
bool f1FC5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0u;
        goto done;
    }
    result = c.u16((c.u32(self) + 0xBB6u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::clearAllContinueNum (cCoreSave_clearAllContinueNum)
template <class Env>
bool f1FC5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put16((c.u32(self) + 0xBB8u), 0u);
    }
done:
    return c.leave();
}

// cCoreSave::getAllContinueNum (cCoreSave_getAllContinueNum)
template <class Env>
bool f1FC600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0u;
        goto done;
    }
    result = c.u16((c.u32(self) + 0xBB8u));
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::clearAllStageTime (cCoreSave_clearAllStageTime)
template <class Env>
bool f1FC618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0xBBCu), 0u);
    }
done:
    return c.leave();
}

// cCoreSave::addAllStageTime (cCoreSave_addAllStageTime)
template <class Env>
bool f1FC630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put32((t1 + 0xBBCu), c.u32((t1 + 0xBBCu)) + time);
    }
done:
    return c.leave();
}

// cCoreSave::getAllStageTime (cCoreSave_getAllStageTime)
template <class Env>
bool f1FC650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hour{};
    uint32_t min_{};
    uint32_t sec{};
    uint32_t time{};
    uint32_t h{};
    uint32_t m{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    hour = static_cast<uint32_t>(c.arg(1));
    min_ = static_cast<uint32_t>(c.arg(2));
    sec = static_cast<uint32_t>(c.arg(3));
    if (c.u32(self) != 0)
    {
        time = c.u32((c.u32(self) + 0xBBCu));
        h = (quotient(time, 0x1A5E0u));
        time = time - (h * 0x1A5E0u);
        m = (quotient(time, 0x708u));
        time = time - (m * 0x708u);
        s = (quotient(time, 0x1Eu));
        if (hour != 0)
        {
            c.put32(hour, h);
        }
        if (min_ != 0)
        {
            c.put32(min_, m);
        }
        if (sec != 0)
        {
            c.put32(sec, s);
        }
    }
done:
    return c.leave();
}

// cCoreSave::offBossBar (cCoreSave_clearStateBit0)
template <class Env>
bool f1FC6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put16((t1 + 0xBBAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((t1 + 0xBBAu))) & (-2)));
    }
done:
    return c.leave();
}

// cCoreSave::onBossBar (cCoreSave_setStateBit0)
template <class Env>
bool f1FC6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        t1 = c.u32(self);
        c.put16((t1 + 0xBBAu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((t1 + 0xBBAu))) | 1));
    }
done:
    return c.leave();
}

// cCoreSave::isBossBar (cCoreSave_getStateBit0)
template <class Env>
bool f1FC708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = (static_cast<int32_t>(c.u16((c.u32(self) + 0xBBAu))) & 1);
done:
    c.returnI(result);
    return c.leave();
}

// cCoreSave::SetOliviaCostumeNo (cCoreSave_SetOliviaCostumeNo)
template <class Env>
bool f1FC728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (c.u32(self) != 0)
    {
        c.put32((c.u32(self) + 0xBC0u), no);
    }
done:
    return c.leave();
}

// cCoreSave::GetOliviaCostumeNo (cCoreSave_GetOliviaCostumeNo)
template <class Env>
bool f1FC740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.u32((c.u32(self) + 0xBC0u)));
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

// ---- ntb/src/cDamageUnit.cpp

// cDamageColl::cDamageColl (func_001FC7C8)
template <class Env>
bool f1FC7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(self, vf0);
    }
    self_2 = (self + 0x10u);
    {
        c.putQuad(self_2, vf0);
    }
    c.put16((self + 0x2Cu), (-1));
    c.put32((self + 0x28u), 0x0u);
    c.put8((self + 0x2Eu), 0u);
    c.put32((self + 0x20u), 0x0u);
    c.put32((self + 0x24u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cDamageColl::init (ClearFields_20_24_28_30_1FC7F8)
template <class Env>
bool f1FC7F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x28u), 0x0u);
    c.put16((self + 0x30u), 0);
    c.put32((self + 0x20u), 0x0u);
    c.put32((self + 0x24u), 0x0u);
done:
    return c.leave();
}

// cDamageColl::getHit (func_001FC810)
template <class Env>
bool f1FC810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pHit{};
    uint16_t max_{};
    uint16_t num{};
    uint32_t self_2{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t self_3{};
    int32_t t3{};
    int32_t t4{};
    uint32_t self_4{};
    int32_t t5{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pUnit{};
    float distSq{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t self_5{};
    int32_t t6{};
    uint32_t pUnit_2{};
    uint32_t self_6{};
    uint32_t no{};
    uint32_t t7{};
    uint32_t self_7{};
    uint8_t t8{};
    int32_t t9{};
    uint16_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    pHit = static_cast<uint32_t>(c.arg(1));
    max_ = static_cast<uint16_t>(c.arg(2));
    num = 0u;
    t2 = !(c.u32((self + 0x28u)) != 0);
    if (t2 == 0)
    {
        self_2 = c.u32((self + 0x28u));
        {
            t1 = static_cast<uint8_t>((c.u32(self_2) & 0x203u) == 3u);
        }
        t2 = !(t1 != 0);
    }
    t4 = (t2 != 0);
    if (t4 == 0)
    {
        self_3 = (c.u32((self + 0x28u)) + 0x38u);
        {
            t3 = static_cast<int32_t>(c.u32((self_3 + 0xA0u)));
        }
        t4 = t3 <= 0;
    }
    if ((t4 != 0))
    {
        goto done;
    }
    self_4 = (c.u32((self + 0x28u)) + 0x38u);
    {
        {
            t5 = static_cast<int32_t>(c.u32((self_4 + 0xA0u)));
        }
        if (t5 < 2)
        {
            goto end3;
        }
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < (c.u32((self_4 + 0xA0u)) - 1u))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                j = i;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < c.u32((self_4 + 0xA0u)))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        if (flt(c.f32(((self_4 + j * 4u) + 0x50u)), c.f32(((self_4 + i * 4u) + 0x50u))))
                        {
                            pUnit = c.u32((self_4 + i * 4u));
                            distSq = c.f32(((self_4 + i * 4u) + 0x50u));
                            c.put32((self_4 + i * 4u), c.u32((self_4 + j * 4u)));
                            c.putF(((self_4 + i * 4u) + 0x50u), c.f32(((self_4 + j * 4u) + 0x50u)));
                            c.put32((self_4 + j * 4u), pUnit);
                            c.putF(((self_4 + j * 4u) + 0x50u), distSq);
                        }
                    }
                    j = j + 1u;
                }
            }
            i = i + 1u;
        }
    }
end3:;
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        self_5 = (c.u32((self + 0x28u)) + 0x38u);
        {
            t6 = static_cast<int32_t>(c.u32((self_5 + 0xA0u)));
        }
        if (!(i_2 < t6)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            self_6 = (c.u32((self + 0x28u)) + 0x38u);
            no = static_cast<uint32_t>(i_2);
            {
                if (no >= c.u32((self_6 + 0xA0u)))
                {
                    t7 = 0x0u;
                    goto end9;
                }
                t7 = c.u32((self_6 + no * 4u));
            }
        end9:;
            pUnit_2 = t7;
            t9 = pUnit_2 != 0;
            if (t9 != 0)
            {
                self_7 = pUnit_2;
                {
                    t8 = static_cast<uint8_t>((c.u32(self_7) & 0x203u) == 3u);
                }
                t9 = static_cast<int32_t>(t8) == 1;
            }
            if ((t9 != 0))
            {
                t10 = num;
                num = static_cast<uint16_t>(t10 + 1);
                c.put32((pHit + t10 * 4u), pUnit_2);
                if (static_cast<int32_t>(num) >= static_cast<int32_t>(max_))
                {
                    break;
                }
            }
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// cDamageColl::setBox (cDamageNode_attachBox)
template <class Env>
bool f1FC988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t pOwner{};
    uint32_t t1{};
    int32_t result{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    size = static_cast<uint32_t>(c.arg(5));
    pOwner = static_cast<uint32_t>(c.arg(6));
    c.call(0x2BA020u, 0x1FC9ACu, {I(0x5E8040u), I(layer), I(mtx), I(pos), I(rot), I(size)}); // cCollisionManager::createRectbox
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x28u), t1);
    if (!(c.u32((self + 0x28u)) != 0))
    {
        result = (-1);
        goto done;
    }
    c.call(0x2BB0C8u, 0x1FC9CCu, {I((c.u32((self + 0x28u)) + 0x14u)), I(1), I(pOwner)}); // cCollisionUserData::set
    self_2 = c.u32((c.u32((self + 0x28u)) + 0x34u));
    {
        t2 = c.u32((self_2 + 0xC0u));
    }
    self_3 = (self + 0x10u);
    {
        if (self_3 != t2)
        {
            c.putF(self_3, c.f32(t2));
            c.putF((self_3 + 0x4u), c.f32((t2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((t2 + 0x8u)));
        }
        t3 = self_3;
    }
    {
        if (self != t3)
        {
            c.putF(self, c.f32(t3));
            c.putF((self + 0x4u), c.f32((t3 + 0x4u)));
            c.putF((self + 0x8u), c.f32((t3 + 0x8u)));
        }
        t4 = self;
    }
    c.put8((self + 0x2Eu), 1u);
    result = static_cast<int32_t>(c.s16((self + 0x2Cu)));
done:
    c.returnI(result);
    return c.leave();
}

// cDamageColl::setSphere (cDamageNode_attachSphere)
template <class Env>
bool f1FCA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint32_t mtx{};
    uint32_t pos{};
    float radius{};
    uint32_t pOwner{};
    uint32_t t1{};
    int32_t result{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    radius = c.argF(0);
    pOwner = static_cast<uint32_t>(c.arg(4));
    c.call(0x2B9DF0u, 0x1FCA5Cu, {I(0x5E8040u), I(layer), I(mtx), I(pos)}, {radius}); // cCollisionManager::createSphere
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x28u), t1);
    if (!(c.u32((self + 0x28u)) != 0))
    {
        result = (-1);
        goto done;
    }
    c.call(0x2BB0C8u, 0x1FCA7Cu, {I((c.u32((self + 0x28u)) + 0x14u)), I(1), I(pOwner)}); // cCollisionUserData::set
    self_2 = c.u32((c.u32((self + 0x28u)) + 0x34u));
    {
        t2 = c.u32((self_2 + 0xC0u));
    }
    self_3 = (self + 0x10u);
    {
        if (self_3 != t2)
        {
            c.putF(self_3, c.f32(t2));
            c.putF((self_3 + 0x4u), c.f32((t2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((t2 + 0x8u)));
        }
        t3 = self_3;
    }
    {
        if (self != t3)
        {
            c.putF(self, c.f32(t3));
            c.putF((self + 0x4u), c.f32((t3 + 0x4u)));
            c.putF((self + 0x8u), c.f32((t3 + 0x8u)));
        }
        t4 = self;
    }
    c.put8((self + 0x2Eu), 1u);
    result = static_cast<int32_t>(c.s16((self + 0x2Cu)));
done:
    c.returnI(result);
    return c.leave();
}

// cDamageColl::setCylinder (cDamageNode_attachCylinder)
template <class Env>
bool f1FCAE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t layer{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t rot{};
    float height{};
    float radius{};
    uint32_t pOwner{};
    uint32_t t1{};
    int32_t result{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    height = c.argF(0);
    radius = c.argF(1);
    pOwner = static_cast<uint32_t>(c.arg(5));
    c.call(0x2B9EF0u, 0x1FCB0Cu, {I(0x5E8040u), I(layer), I(mtx), I(pos), I(rot)}, {height, radius}); // cCollisionManager::createCylinder
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x28u), t1);
    if (!(c.u32((self + 0x28u)) != 0))
    {
        result = (-1);
        goto done;
    }
    c.call(0x2BB0C8u, 0x1FCB2Cu, {I((c.u32((self + 0x28u)) + 0x14u)), I(1), I(pOwner)}); // cCollisionUserData::set
    self_2 = c.u32((c.u32((self + 0x28u)) + 0x34u));
    {
        t2 = c.u32((self_2 + 0xC0u));
    }
    self_3 = (self + 0x10u);
    {
        if (self_3 != t2)
        {
            c.putF(self_3, c.f32(t2));
            c.putF((self_3 + 0x4u), c.f32((t2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((t2 + 0x8u)));
        }
        t3 = self_3;
    }
    {
        if (self != t3)
        {
            c.putF(self, c.f32(t3));
            c.putF((self + 0x4u), c.f32((t3 + 0x4u)));
            c.putF((self + 0x8u), c.f32((t3 + 0x8u)));
        }
        t4 = self;
    }
    c.put8((self + 0x2Eu), 1u);
    result = static_cast<int32_t>(c.s16((self + 0x2Cu)));
done:
    c.returnI(result);
    return c.leave();
}

// cDamageColl::release (func_001FCBA0)
template <class Env>
bool f1FCBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pUnit{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t pUnit_2{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_3{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pUnit = c.u32((self + 0x28u));
    {
        if (!(pUnit != 0))
        {
            goto end1;
        }
        self_2 = pUnit;
        {
            t1 = static_cast<uint8_t>((c.u32(self_2) & 0x201u) == 1u);
        }
        if (t1 != 0)
        {
            pUnit_2 = pUnit;
            {
                p = c.u32(0x5E8050u);
                if (p == pUnit_2)
                {
                    c.put32(0x5E8050u, c.u32((pUnit_2 + 0x4u)));
                    c.put32((pUnit_2 + 0x4u), 0x0u);
                    goto end3;
                }
                once0 = 0u;
                for (;;)
                {
                    if (!(c.u32((p + 0x4u)) != 0)) break;
                    c.loop();
                    {
                        if (c.u32((p + 0x4u)) == pUnit_2)
                        {
                            c.put32((p + 0x4u), c.u32((pUnit_2 + 0x4u)));
                            c.put32((pUnit_2 + 0x4u), 0x0u);
                            c.loop();
                            goto end3;
                        }
                    }
                    p = c.u32((p + 0x4u));
                }
            }
        end3:;
        }
        switch (static_cast<int32_t>(c.u8(0x5E804Cu)))
        {
            case 0:;
            self_3 = pUnit;
            {
                t2 = static_cast<uint8_t>((c.u32(self_3) & 0x201u) == 1u);
            }
            if (t2 != 0)
            {
                t3 = pUnit;
                if (t3 != 0u)
                {
                    t4 = c.u32((t3 + 0x8u));
                    c.callAt(c.u32((t4 + 0xCu)), 0x1FCC84u, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x8u)))), I(3)});
                }
                c.put32(pUnit, 0u);
            }
            break;
            case 1:;
            c.put32(pUnit, c.u32(pUnit) | 0x600u);
            break;
            case 2:;
            c.put32(pUnit, c.u32(pUnit) | 0x200u);
            break;
        }
    }
end1:;
    c.put32((self + 0x28u), 0x0u);
    c.put8((self + 0x2Eu), 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageColl::stepFlash (func_001FCCC0)
template <class Env>
bool f1FCCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x30u))) != 0)
    {
        c.put16((self + 0x30u), static_cast<int16_t>(c.s16((self + 0x30u)) - 1));
        if (static_cast<int32_t>(c.s16((self + 0x30u))) == 0)
        {
            self_2 = c.u32((self + 0x28u));
            {
                {
                    c.put32(self_2, c.u32(self_2) & 0xFFFFFFFDu);
                }
            }
        }
    }
done:
    return c.leave();
}

// cDamageUnit::init (ActorRec_reset)
template <class Env>
bool f1FCD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0u);
    c.put8((self + 0x4Au), 0u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x10u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    self_3 = (self + 0x20u);
    {
        if (self_3 != o1)
        {
            c.putF(self_3, c.f32(o1));
            c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t2 = self_3;
    }
    c.put32((self + 0x30u), 0x0u);
    c.put32((self + 0x38u), 0x0u);
    c.put32((self + 0x3Cu), 0x0u);
    c.put32((self + 0x40u), (-1));
    c.put16((self + 0x44u), 0);
    c.put16((self + 0x46u), 0);
    c.call(0x1FD988u, 0x1FCDA0u, {I(self), I(4u)}); // cDamageUnit::setKind
    c.put32((self + 0x4Cu), 0);
done:
    return c.leave();
}

// cDamageGive::init (func_001FCDB8)
template <class Env>
bool f1FCDB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FCD00u, 0x1FCDCCu, {I(self)}); // cDamageUnit::init
    c.put8((self + 0x49u), 1);
    c.put32((self + 0x34u), 0x0u);
done:
    return c.leave();
}

// cDamageTake::init (ResetObjectFields_1FCDE8)
template <class Env>
bool f1FCDE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FCD00u, 0x1FCDFCu, {I(self)}); // cDamageUnit::init
    c.put8((self + 0x49u), 2);
    c.put32((self + 0x34u), 0x0u);
    c.put32((self + 0x60u), 0u);
done:
    return c.leave();
}

// cDamageGive::cDamageGive (InitObjectA_1FCE20)
template <class Env>
bool f1FCE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put32((self + 0x50u), 0x42C4D8u);
        c.put32(self, 0u);
        self_2 = (self + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (self + 0x20u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put32((self + 0x3Cu), 0x0u);
    }
    c.put32((self + 0x50u), 0x42C4B8u);
    c.put8((self + 0x49u), 1);
    c.call(0x1FCDB8u, 0x1FCE68u, {I(self)}); // cDamageGive::init
done:
    c.returnI(self);
    return c.leave();
}

// cDamageGive::~cDamageGive (cDamageGive__dtor)
template <class Env>
bool f1FCE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x50u), 0x42C4B8u);
    {
        c.put32((self + 0x50u), 0x42C4D8u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x1FCEA4u, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// cDamageGive::updatePos (Trail_snapToSources)
template <class Env>
bool f1FCEB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x34u), 0x0u);
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = c.u32((c.u32((p + 0x28u)) + 0x34u));
            {
                t1 = c.u32((self_2 + 0xC0u));
            }
            self_3 = p;
            {
                if (self_3 != t1)
                {
                    c.putF(self_3, c.f32(t1));
                    c.putF((self_3 + 0x4u), c.f32((t1 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((t1 + 0x8u)));
                }
                t2 = self_3;
            }
            self_4 = (p + 0x10u);
            o = p;
            {
                if (self_4 != o)
                {
                    c.putF(self_4, c.f32(o));
                    c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = self_4;
            }
        }
        p = c.u32((p + 0x24u));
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

// ---- ntb/src/cDamageUnit.cpp

// cDamageGive::setup (SetObjTargetAndActivate_1FD2C0)
template <class Env>
bool f1FD2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint32_t pObj{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = 1;
        goto done;
    }
    c.put32((self + 0x34u), 0x0u);
    c.put32((self + 0x30u), pObj);
    c.call(0x1FD988u, 0x1FD2E8u, {I(self), I(kind)}); // cDamageUnit::setKind
    c.put8((self + 0x4Au), 1u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageGive::SetDmgGiveHitVec (cDamageGive_SetDmgGiveHitVec)
template <class Env>
bool f1FD308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vec{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    vec = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x10u);
    o = vec;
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

// cDamageGive::SetDmgGiveHitVecDir (cDamageGive_SetDmgGiveHitVecDir)
template <class Env>
bool f1FD338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // vec
    uint32_t self{};
    uint32_t rot{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 1.0f);
    c.call(0x147728u, 0x1FD370u, {I(o0), I(rot), I8(0u)}); // MtxInitRotVec
    c.call(0x30A2B0u, 0x1FD384u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
    self_2 = (self + 0x10u);
    {
        if (self_2 != o1)
        {
            c.putF(self_2, c.f32(o1));
            c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t4 = self_2;
    }
done:
    return c.leave();
}

// cDamageTake::cDamageTake (InitObjectB_1FD3B8)
template <class Env>
bool f1FD3B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put32((self + 0x50u), 0x42C4D8u);
        c.put32(self, 0u);
        self_2 = (self + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (self + 0x20u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put32((self + 0x3Cu), 0x0u);
    }
    c.put32((self + 0x50u), 0x42C498u);
    c.put8((self + 0x49u), 2);
    c.put32((self + 0x60u), 0u);
    c.call(0x1FCDE8u, 0x1FD404u, {I(self)}); // cDamageTake::init
done:
    c.returnI(self);
    return c.leave();
}

// cDamageTake::~cDamageTake (cDamageTake__dtor)
template <class Env>
bool f1FD418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x50u), 0x42C498u);
    {
        c.put32((self + 0x50u), 0x42C4D8u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x1FD43Cu, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// cDamageTake::move (NoOp_1FD528)
template <class Env>
bool f1FD528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cDamageTake::setup (SetTarget_1FD530)
template <class Env>
bool f1FD530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t kind{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = 1;
        goto done;
    }
    c.put32((self + 0x30u), pObj);
    c.put8((self + 0x4Au), 1u);
    c.call(0x1FD988u, 0x1FD55Cu, {I(self), I(kind)}); // cDamageUnit::setKind
    c.put32((self + 0x34u), 0x0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageUnit::releaseColl (cDvd_releaseAll)
template <class Env>
bool f1FD580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    p = c.u32((self + 0x3Cu));
    if (p != 0)
    {
        for (;;)
        {
            {
                c.call(0x1FCBA0u, 0x1FD5A8u, {I(c.u32((self + 0x3Cu)))}); // cDamageColl::release
                t1 = static_cast<int32_t>(c.v0());
                if (!(t1 != 0))
                {
                    result = 0;
                    goto done;
                }
                p = c.u32((self + 0x3Cu));
                c.put32((self + 0x3Cu), c.u32((p + 0x24u)));
                if (c.u32((p + 0x20u)) != 0)
                {
                    c.put32((c.u32((p + 0x20u)) + 0x24u), c.u32((p + 0x24u)));
                }
                if (c.u32((p + 0x24u)) != 0)
                {
                    c.put32((c.u32((p + 0x24u)) + 0x20u), c.u32((p + 0x20u)));
                }
                c.call(0x1FC7F8u, 0x1FD5F0u, {I(p)}); // cDamageColl::init
            }
            if (!(c.u32((self + 0x3Cu)) != 0)) break;
            c.loop();
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageUnit::SetDamageCollActive (cDamageUnit_SetDamageCollActive_1FD610)
template <class Env>
bool f1FD610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t on{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t on_2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    on = static_cast<uint8_t>(c.arg(2));
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s16((p + 0x2Cu))) == no)
            {
                self_2 = c.u32((p + 0x28u));
                on_2 = on;
                {
                    if (static_cast<int32_t>(on_2) == 1)
                    {
                        c.put32(self_2, c.u32(self_2) | 2u);
                    }
                    else
                    {
                        c.put32(self_2, c.u32(self_2) & 0xFFFFFFFDu);
                    }
                }
                goto done;
            }
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// cDamageUnit::SetDamageCollActive (cDamageUnit_SetDamageCollActive)
template <class Env>
bool f1FD668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint8_t on_2{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = c.u32((p + 0x28u));
            on_2 = on;
            {
                if (static_cast<int32_t>(on_2) == 1)
                {
                    c.put32(self_2, c.u32(self_2) | 2u);
                }
                else
                {
                    c.put32(self_2, c.u32(self_2) & 0xFFFFFFFDu);
                }
            }
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// cDamageUnit::stepFlash (cDamageUnit_UpdateDamageCollFlash)
template <class Env>
bool f1FD770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FCCC0u, 0x1FD790u, {I(p)}); // cDamageColl::stepFlash
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// cDamageUnit::SetDamageCollRadius (cDamageUnit_SetDamageCollRadius)
template <class Env>
bool f1FD7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    float radius{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    radius = c.argF(0);
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s16((p + 0x2Cu))) == no)
            {
                t1 = c.u32((c.u32((p + 0x28u)) + 0x34u));
                t2 = c.u32((t1 + 0x100u)); // the table of cCollisionShape
                c.callAt(c.u32((t2 + 0x1Cu)), 0x1FD7ECu, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x18u))))}, {radius}); // setRadius__15cCollisionShapef
                goto done;
            }
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// cDamageUnit::SetDamageCollSize (ForwardEventToList_1FD820)
template <class Env>
bool f1FD820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t size{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = c.u32((c.u32((p + 0x28u)) + 0x34u));
            t2 = c.u32((t1 + 0x100u)); // the table of cCollisionShape
            c.callAt(c.u32((t2 + 0x3Cu)), 0x1FD85Cu, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x38u)))), I(size)}); // setSize__15cCollisionShapeRC4cVec
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// cDamageUnit::SetDamageCollOffset (cDamageUnit_SetDamageCollOffset)
template <class Env>
bool f1FD888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2BB258u, 0x1FD8B4u, {I(c.u32((c.u32((p + 0x28u)) + 0x34u))), I(pos)}); // cCollisionShape::setOffsetPos
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// cDamageUnit::getCollUnit (func_001FD8D8)
template <class Env>
bool f1FD8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s16((p + 0x2Cu))) == no)
            {
                result = c.u32((p + 0x28u));
                goto done;
            }
        }
        p = c.u32((p + 0x24u));
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageUnit::getLayer (func_001FD908)
template <class Env>
bool f1FD908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.gap(static_cast<int32_t>(c.s8((self + 0x48u))), {0, 1, 2, 3, 4}, {3, 5, 7}))
    {
        case 0:;
        if (static_cast<int32_t>(c.s8((self + 0x49u))) == 1)
        {
            result = 1u;
            goto done;
        }
        result = 2u;
        goto done;
        case 1:;
        if (static_cast<int32_t>(c.s8((self + 0x49u))) == 1)
        {
            result = 3u;
            goto done;
        }
        result = 4u;
        goto done;
        case 2:;
        if (static_cast<int32_t>(c.s8((self + 0x49u))) == 1)
        {
            result = 5u;
            goto done;
        }
        result = 6u;
        goto done;
        case 3:;
        if (static_cast<int32_t>(c.s8((self + 0x49u))) == 1)
        {
            result = 7u;
            goto done;
        }
        result = 8u;
        goto done;
        case 4:;
        break;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageUnit::setKind (func_001FD988)
template <class Env>
bool f1FD988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint32_t layer{};
    uint32_t t1{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    c.put8((self + 0x48u), static_cast<int8_t>(kind));
    c.call(0x1FD908u, 0x1FD9A0u, {I(self)}); // cDamageUnit::getLayer
    t1 = static_cast<uint32_t>(c.v0());
    layer = t1;
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((c.u32((p + 0x28u)) + 0x10u), layer);
        }
        p = c.u32((p + 0x24u));
    }
done:
    return c.leave();
}

// cDamageUnit::AddDamageCollBox (func_001FD9D8)
template <class Env>
bool f1FD9D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t size{};
    int32_t result{};
    uint32_t pColl{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t no{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t pColl_2{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    rot = static_cast<uint32_t>(c.arg(3));
    size = static_cast<uint32_t>(c.arg(4));
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = (-1);
        goto done;
    }
    t1 = c.u32((self + 0x50u)); // the table of cDamageUnit
    c.callAt(c.u32((t1 + 0x14u)), 0x1FDA28u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u))))}); // getFreeColl__11cDamageUnit
    t2 = static_cast<uint32_t>(c.v0());
    pColl = t2;
    if (!(pColl != 0))
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDA3Cu, {I(self)}); // cDamageUnit::getLayer
    t3 = static_cast<uint32_t>(c.v0());
    if (static_cast<int32_t>(t3) == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDA54u, {I(self)}); // cDamageUnit::getLayer
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x1FC988u, 0x1FDA74u, {I(pColl), I(t4), I(mtx), I(pos), I(rot), I(size), I(self)}); // cDamageColl::setBox
    t5 = static_cast<int32_t>(c.v0());
    no = t5;
    if (no == (-1))
    {
        result = (-1);
        goto done;
    }
    pColl_2 = pColl;
    {
        if (c.u32((self + 0x3Cu)) != 0)
        {
            p = c.u32((self + 0x3Cu));
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32((p + 0x24u)) != 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    p = c.u32((p + 0x24u));
                }
            }
            c.put32((p + 0x24u), pColl_2);
            c.put32((pColl_2 + 0x20u), p);
        }
        else
        {
            c.put32((self + 0x3Cu), pColl_2);
        }
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageUnit::AddDamageCollSphere (cDamageUnit_AddDamageCollSphere)
template <class Env>
bool f1FDAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t pos{};
    float radius{};
    int32_t result{};
    uint32_t pColl{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t no{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t pColl_2{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    radius = c.argF(0);
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = (-1);
        goto done;
    }
    t1 = c.u32((self + 0x50u)); // the table of cDamageUnit
    c.callAt(c.u32((t1 + 0x14u)), 0x1FDB38u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u))))}); // getFreeColl__11cDamageUnit
    t2 = static_cast<uint32_t>(c.v0());
    pColl = t2;
    if (!(pColl != 0))
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDB4Cu, {I(self)}); // cDamageUnit::getLayer
    t3 = static_cast<uint32_t>(c.v0());
    if (static_cast<int32_t>(t3) == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDB64u, {I(self)}); // cDamageUnit::getLayer
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x1FCA38u, 0x1FDB80u, {I(pColl), I(t4), I(mtx), I(pos), I(self)}, {radius}); // cDamageColl::setSphere
    t5 = static_cast<int32_t>(c.v0());
    no = t5;
    if (no == (-1))
    {
        result = (-1);
        goto done;
    }
    pColl_2 = pColl;
    {
        if (c.u32((self + 0x3Cu)) != 0)
        {
            p = c.u32((self + 0x3Cu));
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32((p + 0x24u)) != 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    p = c.u32((p + 0x24u));
                }
            }
            c.put32((p + 0x24u), pColl_2);
            c.put32((pColl_2 + 0x20u), p);
        }
        else
        {
            c.put32((self + 0x3Cu), pColl_2);
        }
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageUnit::AddDamageCollCylinder (cDamageUnit_AddDamageCollCylinder)
template <class Env>
bool f1FDC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t pos{};
    uint32_t rot{};
    float height{};
    float radius{};
    int32_t result{};
    uint32_t pColl{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t no{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t pColl_2{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    mtx = static_cast<uint32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    rot = static_cast<uint32_t>(c.arg(3));
    height = c.argF(0);
    radius = c.argF(1);
    if (static_cast<int32_t>(c.s8((self + 0x49u))) == 0)
    {
        result = (-1);
        goto done;
    }
    t1 = c.u32((self + 0x50u)); // the table of cDamageUnit
    c.callAt(c.u32((t1 + 0x14u)), 0x1FDC58u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x10u))))}); // getFreeColl__11cDamageUnit
    t2 = static_cast<uint32_t>(c.v0());
    pColl = t2;
    if (!(pColl != 0))
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDC6Cu, {I(self)}); // cDamageUnit::getLayer
    t3 = static_cast<uint32_t>(c.v0());
    if (static_cast<int32_t>(t3) == 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x1FD908u, 0x1FDC84u, {I(self)}); // cDamageUnit::getLayer
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x1FCAE8u, 0x1FDCA8u, {I(pColl), I(t4), I(mtx), I(pos), I(rot), I(self)}, {height, radius}); // cDamageColl::setCylinder
    t5 = static_cast<int32_t>(c.v0());
    no = t5;
    if (no == (-1))
    {
        result = (-1);
        goto done;
    }
    pColl_2 = pColl;
    {
        if (c.u32((self + 0x3Cu)) != 0)
        {
            p = c.u32((self + 0x3Cu));
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32((p + 0x24u)) != 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    p = c.u32((p + 0x24u));
                }
            }
            c.put32((p + 0x24u), pColl_2);
            c.put32((pColl_2 + 0x20u), p);
        }
        else
        {
            c.put32((self + 0x3Cu), pColl_2);
        }
    }
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageUnit::isHit (func_001FDD38)
template <class Env>
bool f1FDD38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // hit
    uint32_t self{};
    uint32_t pObj{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    uint32_t pHit{};
    uint32_t pUnit{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x50u);
    c.call(0x3A52F0u, 0x1FDD68u, {I(o0), I(0), I(0x50u)}); // memset
    p = c.u32((self + 0x3Cu));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FC810u, 0x1FDD88u, {I(p), I(o0), I16(0x14u)}); // cDamageColl::getHit
            i = 0;
            once1 = 0u;
            mided1 = 0u;
            for (;;)
            {
                if (!(i < 20)) break;
                {
                    pHit = c.u32((o0 + static_cast<uint32_t>(i) * 4u));
                    if (!(pHit != 0))
                    {
                        break;
                    }
                    if (mided1 != 0u) c.loop();
                    mided1 = 1u;
                    c.call(0x2BB138u, 0x1FDDA8u, {I((pHit + 0x14u)), I(1)}); // cCollisionUserData::get
                    t1 = static_cast<uint32_t>(c.v0());
                    pUnit = t1;
                    if (c.u32((pUnit + 0x30u)) == pObj)
                    {
                        result = 1;
                        goto done;
                    }
                }
                i = add(i, 1);
            }
        }
        p = c.u32((p + 0x24u));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::cDamageManage (func_001FDE00)
template <class Env>
bool f1FDE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = self;
    t2 = 159;
    for (;;)
    {
        c.call(0x1FCE20u, 0x1FDE34u, {I(t1)}); // cDamageGive::cDamageGive
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    t3 = (self + 0x3C00u);
    t4 = 255;
    for (;;)
    {
        c.call(0x1FD3B8u, 0x1FDE5Cu, {I(t3)}); // cDamageTake::cDamageTake
        t3 += 112u;
        if (--t4 == -1) break;
        c.loop();
    }
    c.call(0x1FCE20u, 0x1FDE74u, {I((self + 0xAC00u))}); // cDamageGive::cDamageGive
    c.call(0x1FD3B8u, 0x1FDE80u, {I((self + 0xAC60u))}); // cDamageTake::cDamageTake
done:
    c.returnI(self);
    return c.leave();
}

// cDamageManage::reset (func_001FDEA8)
template <class Env>
bool f1FDEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xA0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FCDB8u, 0x1FDED0u, {I((self + i * 96u))}); // cDamageGive::init
        }
        i = i + 1u;
    }
    i_2 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 0x100u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1FCDE8u, 0x1FDEF4u, {I(((self + i_2 * 112u) + 0x3C00u))}); // cDamageTake::init
        }
        i_2 = i_2 + 1u;
    }
    self_2 = (self + 0xAC00u);
    {
        c.put8((self_2 + 0x49u), static_cast<int8_t>(0u));
    }
    self_3 = (self + 0xAC60u);
    {
        c.put8((self_3 + 0x49u), static_cast<int8_t>(0u));
    }
    i_3 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < 0xA0u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.call(0x1FC7F8u, 0x1FDF30u, {I((0x569B80u + i_3 * 64u))}); // cDamageColl::init
            c.put16(((0x569B80u + i_3 * 64u) + 0x2Cu), static_cast<int16_t>(i_3));
        }
        i_3 = i_3 + 1u;
    }
    i_4 = 0u;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < 0x200u)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.call(0x1FC7F8u, 0x1FDF58u, {I((0x56C380u + i_4 * 64u))}); // cDamageColl::init
            c.put16(((0x56C380u + i_4 * 64u) + 0x2Cu), static_cast<int16_t>(i_4));
        }
        i_4 = i_4 + 1u;
    }
done:
    return c.leave();
}

// cDamageManage::init (func_001FDF88)
template <class Env>
bool f1FDF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FDEA8u, 0x1FDF98u, {I(self)}); // cDamageManage::reset
done:
    return c.leave();
}

// cDamageManage::releaseAll (InitPools_1FDFA8)
template <class Env>
bool f1FDFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FE188u, 0x1FDFBCu, {I(self)}); // cDamageManage::releaseAllGive
    c.call(0x1FE2B8u, 0x1FDFC4u, {I(self)}); // cDamageManage::releaseAllTake
done:
    return c.leave();
}

// cDamageManage::CreateDamageGive (cDamageManage_CreateDamageGive)
template <class Env>
bool f1FE0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint32_t pObj{};
    uint32_t pGive{};
    uint32_t t1{};
    uint32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    pObj = static_cast<uint32_t>(c.arg(2));
    c.call(0x1FE1E0u, 0x1FE108u, {I(self)}); // cDamageManage::getFreeGive
    t1 = static_cast<uint32_t>(c.v0());
    pGive = t1;
    if (pGive != 0)
    {
        c.call(0x1FD2C0u, 0x1FE120u, {I(pGive), I(kind), I(pObj)}); // cDamageGive::setup
        t2 = static_cast<int32_t>(c.v0());
        result = ((t2 != 0) ? pGive : 0x0u);
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::ReleaseDamageGive (cDamageManage_ReleaseDamageGive)
template <class Env>
bool f1FE148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pGive{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pGive = static_cast<uint32_t>(c.arg(1));
    if (!(pGive != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x1FD580u, 0x1FE164u, {I(pGive)}); // cDamageUnit::releaseColl
    c.call(0x1FCDB8u, 0x1FE16Cu, {I(pGive)}); // cDamageGive::init
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::releaseAllGive (InitEntryPool_1FE188)
template <class Env>
bool f1FE188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xA0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FE148u, 0x1FE1B8u, {I(self), I((self + i * 96u))}); // cDamageManage::ReleaseDamageGive
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cDamageManage::getFreeGive (func_001FE1E0)
template <class Env>
bool f1FE1E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pGive{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xA0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pGive = (self + i * 96u);
            if (!(c.u8((pGive + 0x4Au)) != 0))
            {
                result = pGive;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = (self + 0xAC00u);
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::CreateDamageTake (cDamageManage_CreateDamageTake)
template <class Env>
bool f1FE218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t kind{};
    uint32_t pTake{};
    uint32_t t1{};
    uint32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<uint32_t>(c.arg(2));
    c.call(0x1FE310u, 0x1FE238u, {I(self)}); // cDamageManage::getFreeTake
    t1 = static_cast<uint32_t>(c.v0());
    pTake = t1;
    if (pTake != 0)
    {
        c.call(0x1FD530u, 0x1FE250u, {I(pTake), I(pObj), I(kind)}); // cDamageTake::setup
        t2 = static_cast<int32_t>(c.v0());
        result = ((t2 != 0) ? pTake : 0x0u);
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::ReleaseDamageTake (ClearAndResetFields_1FE278)
template <class Env>
bool f1FE278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTake{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pTake = static_cast<uint32_t>(c.arg(1));
    if (!(pTake != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x1FD580u, 0x1FE294u, {I(pTake)}); // cDamageUnit::releaseColl
    c.call(0x1FCDE8u, 0x1FE29Cu, {I(pTake)}); // cDamageTake::init
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::releaseAllTake (InitNodePool_1FE2B8)
template <class Env>
bool f1FE2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FE278u, 0x1FE2E4u, {I(self), I(((self + i * 112u) + 0x3C00u))}); // cDamageManage::ReleaseDamageTake
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cDamageManage::getFreeTake (func_001FE310)
template <class Env>
bool f1FE310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pTake{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x100u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pTake = ((self + i * 112u) + 0x3C00u);
            if (!(c.u8((pTake + 0x4Au)) != 0))
            {
                result = pTake;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = (self + 0xAC60u);
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::setHitStop (StartHitStop_1FE348)
template <class Env>
bool f1FE348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t frame{};
    self = static_cast<uint32_t>(c.arg(0));
    frame = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xACD0u), frame);
done:
    return c.leave();
}

// cDamageManage::CkHitStop (cDamageManage_CkHitStop)
template <class Env>
bool f1FE358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0xACD0u)) != 0));
done:
    c.returnI(result);
    return c.leave();
}

// cDamageManage::releaseOf (func_001FE370)
template <class Env>
bool f1FE370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pGive{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pTake{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xA0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pGive = (self + i * 96u);
            if (((c.u8((pGive + 0x4Au)) != 0) && (c.u32((pGive + 0x30u)) == pObj)))
            {
                c.call(0x1FE148u, 0x1FE3C0u, {I(self), I(pGive)}); // cDamageManage::ReleaseDamageGive
            }
        }
        i = i + 1u;
    }
    i_2 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 0x100u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            pTake = ((self + i_2 * 112u) + 0x3C00u);
            if (((c.u8((pTake + 0x4Au)) != 0) && (c.u32((pTake + 0x30u)) == pObj)))
            {
                c.call(0x1FE278u, 0x1FE3FCu, {I(self), I(pTake)}); // cDamageManage::ReleaseDamageTake
            }
        }
        i_2 = i_2 + 1u;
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

// ---- ntb/src/cDamageUnit.cpp

// cDamageUnit::~cDamageUnit (cDamageUnit__dtor)
template <class Env>
bool f1FE500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x50u), 0x42C4D8u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x1FE524u, {I(self)}); // operator delete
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

// ---- ntb/src/cDamageUnit.cpp

// cDamageGive::getFreeColl (func_001FE5A8)
template <class Env>
bool f1FE5A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0xA0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (!(c.u8(((0x569B80u + i * 64u) + 0x2Eu)) != 0))
            {
                result = (0x569B80u + i * 64u);
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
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

// ---- ntb/src/cDamageUnit.cpp

// cDamageTake::getFreeColl (func_001FE660)
template <class Env>
bool f1FE660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x200u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (!(c.u8(((0x56C380u + i * 64u) + 0x2Eu)) != 0))
            {
                result = (0x56C380u + i * 64u);
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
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

// ---- ntb/src/cDataManager.cpp

// cDataManager::cDataManager (SetFields_4_And_8_1FE6B8)
template <class Env>
bool f1FE6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pHolder{};
    int32_t num{};
    self = static_cast<uint32_t>(c.arg(0));
    pHolder = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    c.put32((self + 0x4u), num);
    c.put32((self + 0x8u), pHolder);
done:
    c.returnI(self);
    return c.leave();
}

// cDataManager::systemInit (ResetSlotArray_1FE6C8)
template <class Env>
bool f1FE6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pHeap{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pHeap = static_cast<uint32_t>(c.arg(1));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF028u, 0x1FE718u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::systemInit
        }
    }
    c.put32(self, pHeap);
done:
    return c.leave();
}

// cDataManager::move (func_001FE748)
template <class Env>
bool f1FE748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint8_t t2{};
    int32_t id{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint8_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF110u, 0x1FE7ACu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::move
            c.call(0x1FF6E0u, 0x1FE7BCu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)), I(0xFFFEu)}); // cDataHolder::isLinked
            t2 = static_cast<uint8_t>(c.v0());
            if (t2 != 0)
            {
                if (c.s32((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)) == 8)
                {
                    id = c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u));
                    c.call(0x1FF710u, 0x1FE7E8u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)), I(0xFFFEu)}); // cDataHolder::unlink
                    j = c.s32((self + 0x4u));
                    once1 = 0u;
                    for (;;)
                    {
                        t3 = j;
                        j = sub(t3, 1);
                        if (!(t3 != 0)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            c.call(0x1FF0D8u, 0x1FE80Cu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u))}); // cDataHolder::isUsed
                            t4 = static_cast<uint8_t>(c.v0());
                            t6 = t4 != 0;
                            if (t6 != 0)
                            {
                                c.call(0x1FF6E0u, 0x1FE820u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u)), I(static_cast<uint32_t>(id))}); // cDataHolder::isLinked
                                t5 = static_cast<uint8_t>(c.v0());
                                t6 = t5 != 0;
                            }
                            t8 = (t6 != 0);
                            if (t8 != 0)
                            {
                                c.call(0x1FF710u, 0x1FE834u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u)), I(static_cast<uint32_t>(id))}); // cDataHolder::unlink
                                t7 = static_cast<uint8_t>(c.v0());
                                t8 = t7 != 0;
                            }
                            if ((t8 != 0))
                            {
                                c.put32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u) + 0x4u), 0);
                                c.call(0x1FF2E0u, 0x1FE854u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(j) * 92u)), I8(0u)}); // cDataHolder::release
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

// cDataManager::isLoaded (cDataManager_isLoaded)
template <class Env>
bool f1FE9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t no{};
    int32_t t1{};
    uint8_t result{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FE9CCu, {I(self), I(id)}); // cDataManager::getNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no >= 0)
    {
        c.call(0x1FF238u, 0x1FE9F0u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 92u))}); // cDataHolder::isLoaded
        t2 = static_cast<uint8_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager::seeDataAddress (cDataManager_seeDataAddress)
template <class Env>
bool f1FEA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t no{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FEA14u, {I(self), I(id)}); // cDataManager::getNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no >= 0)
    {
        result = c.u32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 92u) + 0x10u));
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager::getDataAddress (cDataManager_useDataAddress)
template <class Env>
bool f1FEA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t no{};
    int32_t t1{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FEA60u, {I(self), I(id)}); // cDataManager::getNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no >= 0)
    {
        c.call(0x1FF090u, 0x1FEA80u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 92u))}); // cDataHolder::use
        result = c.u32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 92u) + 0x10u));
        goto done;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager::remove (cDataManager_freeKind)
template <class Env>
bool f1FEC90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    c.call(0x1FEE00u, 0x1FECA4u, {I(self), I(id)}); // cDataManager::getNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no < 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF028u, 0x1FECC0u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 92u))}); // cDataHolder::systemInit
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager::setData (cDataManager_addPinnedData)
template <class Env>
bool f1FECE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t pData{};
    int32_t t1{};
    int32_t no{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pData = static_cast<uint32_t>(c.arg(2));
    c.call(0x1FEE00u, 0x1FED08u, {I(self), I(id)}); // cDataManager::getNo
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 0)
    {
        c.call(0x1FEC90u, 0x1FED18u, {I(self), I(id)}); // cDataManager::remove
    }
    c.call(0x1FEEA0u, 0x1FED20u, {I(self)}); // cDataManager::getFreeNo
    t2 = static_cast<int32_t>(c.v0());
    no = t2;
    if (no < 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1FF470u, 0x1FED40u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 92u)), I(id), I(pData)}); // cDataHolder::set
    c.put32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(no) * 92u) + 0x4u), (-100));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager::release (cDataManager_resetKind)
template <class Env>
bool f1FED78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint8_t force{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    force = static_cast<uint8_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u)) == static_cast<int32_t>(id))
            {
                c.call(0x1FF2E0u, 0x1FEDCCu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)), I8(force)}); // cDataHolder::release
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cDataManager::getNo (cDataManager_findKind)
template <class Env>
bool f1FEE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint8_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF0D8u, 0x1FEE4Cu, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::isUsed
            t2 = static_cast<uint8_t>(c.v0());
            if (((t2 != 0) && (c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u)) == static_cast<int32_t>(id))))
            {
                result = i;
                goto done;
            }
        }
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager::getFreeNo (cDataManager_findFreeSlot)
template <class Env>
bool f1FEEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    int32_t t3{};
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
            c.call(0x1FF0D8u, 0x1FEED4u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::isUsed
            t1 = static_cast<uint8_t>(c.v0());
            t3 = !(t1 != 0);
            if (t3 != 0)
            {
                flag = ((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x8u);
                {
                    t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 2) & UINT64_C(0x1)) != 0);
                }
                t3 = !(t2 != 0);
            }
            if ((t3 != 0))
            {
                result = i;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager::clear (cDataManager_clear)
template <class Env>
bool f1FEF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF448u, 0x1FEF78u, {I((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::clear
        }
    }
done:
    return c.leave();
}

// cDataManager::isUnload (cDataManager_isUnload)
template <class Env>
bool f1FEFD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    i = c.s32((self + 0x4u));
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((c.s32(((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u) + 0x20u)) == static_cast<int32_t>(id)) && (c.s32((c.u32((self + 0x8u)) + static_cast<uint32_t>(i) * 92u)) != 8)))
            {
                result = 0;
                goto done;
            }
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cDataHolder::systemInit (cDataHolder_systemInit)
template <class Env>
bool f1FF028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.put32((self + 0x4u), 0);
    c.put32((self + 0xCu), (-1));
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0x1Cu), 0u);
    c.put32((self + 0x20u), 0xFFFF);
    c.put32((self + 0x4Cu), 0xFFFFu);
    c.put32((self + 0x50u), 0xFFFFu);
    c.put32((self + 0x54u), 0xFFFFu);
    c.put32((self + 0x58u), 0xFFFFu);
    c.put32((self + 0x18u), 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u), (-1));
        }
        i = add(i, 1);
    }
    c.put32((self + 0x14u), 0x0u);
done:
    return c.leave();
}

// cDataHolder::use (func_001FF090)
template <class Env>
bool f1FF090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x4u)) >= 0)
    {
        c.put32((self + 0x4u), add(c.s32((self + 0x4u)), 1));
    }
    c.put32(self, 3);
done:
    return c.leave();
}

// cDataHolder::unuse (func_001FF0B0)
template <class Env>
bool f1FF0B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x4u)) > 0)
    {
        c.put32((self + 0x4u), sub(c.s32((self + 0x4u)), 1));
    }
    if (c.s32((self + 0x4u)) == 0)
    {
        c.put32(self, 4);
    }
done:
    return c.leave();
}

// cDataHolder::isUsed (func_001FF0D8)
template <class Env>
bool f1FF0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x4u)) != 0)
    {
        result = 1u;
        goto done;
    }
    flag = (self + 0x8u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 2) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        result = 0u;
        goto done;
    }
    result = static_cast<uint8_t>(c.u32((self + 0x10u)) != 0x0u);
done:
    c.returnI(result);
    return c.leave();
}

// cDataHolder::move (func_001FF110)
template <class Env>
bool f1FF110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32(self))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x1FF238u, 0x1FF14Cu, {I(self)}); // cDataHolder::isLoaded
        break;
        case 2:;
        case 3:;
        case 4:;
        break;
        case 5:;
        c.put32(self, 6);
        break;
        case 6:;
        c.put32(self, 7);
        break;
        case 7:;
        c.call(0x1FF338u, 0x1FF174u, {I(self)}); // cDataHolder::checkUnload
        break;
        case 8:;
        break;
    }
done:
    return c.leave();
}

// cDataHolder::load (FileLoadRec_start)
template <class Env>
bool f1FF180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // name
    uint32_t self{};
    uint32_t id{};
    uint32_t pHeap{};
    int32_t fileNo{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pHeap = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x10u);
    c.call(0x3078E0u, 0x1FF1ACu, {I(id)}); // FileNoFromObjId
    t1 = static_cast<int32_t>(c.v0());
    fileNo = t1;
    c.put32((self + 0x14u), pHeap);
    c.call(0x307918u, 0x1FF1C0u, {I(o0), I(id)}); // FileNameFromObjId
    c.call(0x200CB0u, 0x1FF1E8u, {I(0x583F20u), I(o0), I((self + 0x10u)), I(c.u32((self + 0x14u))), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1Cu), t2);
    if (static_cast<int32_t>(c.u32((self + 0x1Cu))) == 0)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((self + 0xCu), fileNo);
    c.put32(self, 1);
    c.put32((self + 0x8u), c.s32((self + 0x8u)) | 1);
    c.put32((self + 0x20u), static_cast<int32_t>(id));
    result = c.u32((self + 0x10u));
done:
    c.returnI(result);
    return c.leave();
}

// cDataHolder::isLoaded (UpdateStateReady_1FF238)
template <class Env>
bool f1FF238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t check{};
    int32_t t1{};
    uint8_t result{};
    uint8_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x8u)) & 1) != 0)
    {
        c.call(0x201098u, 0x1FF264u, {I(0x583F20u), I(c.u32((self + 0x1Cu)))}); // cDvd::Check
        t1 = static_cast<int32_t>(c.v0());
        check = t1;
        if (check == 1)
        {
            result = 0u;
            goto done;
        }
        switch (check)
        {
            case 0:;
            c.put32((self + 0x8u), c.s32((self + 0x8u)) & (-2));
            break;
            case 2:;
            result = 0u;
            goto done;
        }
    }
    t3 = c.s32((self + 0x20u)) != 0xFFFF;
    if (t3 != 0)
    {
        c.call(0x1FF540u, 0x1FF2B4u, {I(self)}); // cDataHolder::isSeLoaded
        t2 = static_cast<uint8_t>(c.v0());
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        result = 0u;
        goto done;
    }
    c.put32(self, 2);
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cDataHolder::release (ResetSlotState_1FF2E0)
template <class Env>
bool f1FF2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t force{};
    self = static_cast<uint32_t>(c.arg(0));
    force = static_cast<uint8_t>(c.arg(1));
    if (force != 0)
    {
        c.put32((self + 0x4u), 0);
    }
    c.call(0x1FF0B0u, 0x1FF300u, {I(self)}); // cDataHolder::unuse
    if (c.s32((self + 0x4u)) == 0)
    {
        c.call(0x1FF5B8u, 0x1FF314u, {I(self)}); // cDataHolder::releaseSe
        c.put32(self, 5);
    }
    else
    {
        c.put32(self, 3);
    }
done:
    return c.leave();
}

// cDataHolder::checkUnload (cDataManager_retireSlot)
template <class Env>
bool f1FF338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint32_t flag{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x4u)) < 0)
    {
        result = 0u;
        goto done;
    }
    if (c.s32((self + 0x4u)) > 0)
    {
        result = 1u;
        goto done;
    }
    flag = (self + 0x8u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.s32(flag)) >> 1) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        result = 0u;
        goto done;
    }
    c.call(0x1FF638u, 0x1FF378u, {I(self)}); // cDataHolder::isSeReleased
    t2 = static_cast<uint8_t>(c.v0());
    if (!(t2 != 0))
    {
        result = 0u;
        goto done;
    }
    c.call(0x1FF3A0u, 0x1FF388u, {I(self)}); // cDataHolder::unload
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cDataHolder::unload (cDataSlot_resetSeHandles)
template <class Env>
bool f1FF3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    if (c.u32((self + 0x10u)) != 0)
    {
        p = c.u32((self + 0x10u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x1FF3D8u, {I(t1), I(c.u32((self + 0x10u)))}); // cHeap::free
    }
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0xCu), (-1));
    c.put32((self + 0x1Cu), 0u);
    c.put32((self + 0x18u), 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CB340u, 0x1FF410u, {I(0x5FEE00u), I(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u)))}); // cSnd::SeDataRelease
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u), (-1));
        }
        i = add(i, 1);
    }
    c.put32(self, 8);
done:
    return c.leave();
}

// cDataHolder::clear (func_001FF448)
template <class Env>
bool f1FF448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x4u)) >= 0)
    {
        c.call(0x1FF3A0u, 0x1FF464u, {I(self)}); // cDataHolder::unload
    }
done:
    return c.leave();
}

// cDataHolder::set (InitRec_start)
template <class Env>
bool f1FF470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t pData{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    pData = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x4u), 1);
    c.call(0x3078E0u, 0x1FF4A0u, {I(id)}); // FileNoFromObjId
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0xCu), t1);
    c.put32((self + 0x10u), pData);
    c.put32((self + 0x20u), static_cast<int32_t>(id));
    c.put32(self, 2);
done:
    return c.leave();
}

// cDataHolder::loadSe (AddQueueEntry_1FF4D0)
template <class Env>
bool f1FF4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(id) >= 512) && (static_cast<int32_t>(id) < 767)))
    {
        c.call(0x2CB278u, 0x1FF4F8u, {I(0x5FEE00u), I(id)}); // cSnd::SeDataLoad
        t1 = static_cast<int32_t>(c.v0());
        c.put32(((self + static_cast<uint32_t>(c.s32((self + 0x18u))) * 4u) + 0x24u), t1);
        if (c.s32(((self + static_cast<uint32_t>(c.s32((self + 0x18u))) * 4u) + 0x24u)) != (-1))
        {
            c.put32((self + 0x18u), add(c.s32((self + 0x18u)), 1));
        }
    }
done:
    return c.leave();
}

// cDataHolder::isSeLoaded (IsSlotArrayValid_1FF540)
template <class Env>
bool f1FF540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2CB778u, 0x1FF56Cu, {I(0x5FEE00u), I(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u)))}); // cSnd::SeDataLoadCk
            t1 = static_cast<int32_t>(c.v0());
            if (!(t1 != 0))
            {
                result = 0u;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cDataHolder::releaseSe (ClearSlotArray_1FF5B8)
template <class Env>
bool f1FF5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u)) >= 0)
            {
                c.put32((self + 0x8u), c.s32((self + 0x8u)) | 4);
                c.call(0x2CB340u, 0x1FF60Cu, {I(0x5FEE00u), I(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u)))}); // cSnd::SeDataRelease
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u), (-1));
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cDataHolder::isSeReleased (cDataSlot_releaseLoadedSe)
template <class Env>
bool f1FF638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t released{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    released = 1u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u)) >= 0)
            {
                c.call(0x2CB830u, 0x1FF68Cu, {I(0x5FEE00u), I(c.s32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u)))}); // cSnd::SeDataReleaseCk
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x24u), (-1));
                    c.put32((self + 0x8u), c.s32((self + 0x8u)) & (-5));
                    released = 1u;
                }
                else
                {
                    if (released != 0)
                    {
                        released = 0u;
                    }
                }
            }
        }
        i = add(i, 1);
    }
    result = released;
done:
    c.returnI(result);
    return c.leave();
}

// cDataHolder::isLinked (func_001FF6E0)
template <class Env>
bool f1FF6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x4Cu)) == id)
            {
                result = 1u;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0u;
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

// ---- ntb/src/fileLoad.cpp

// cDir::cDir (InitSlotTable_1FF800)
template <class Env>
bool f1FF800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0);
    c.put32((self + 0xCu), 3072);
    c.call(0x3A52F0u, 0x1FF83Cu, {I(0x580D80u), I(0), I(0x3000u)}); // memset
done:
    c.returnI(self);
    return c.leave();
}

// cDir::init (func_001FF858)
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
    c.call(0x1FFBF0u, 0x1FF900u, {I(self), I(0x42C6B8u)}); // cDir::loadPartition
    c.call(0x1FFC60u, 0x1FF910u, {I(self), I(0x42C6C8u)}); // cDir::loadFile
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

// cDir::getFileNo (FindEntryValue_1FF9C0)
template <class Env>
bool f1FF9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t path{};
    uint32_t pSize{};
    uint32_t unnamed{};
    uint32_t p{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    pSize = static_cast<uint32_t>(c.arg(2));
    unnamed = static_cast<uint32_t>(c.arg(3));
    if (pSize != 0x0u)
    {
        c.put32(pSize, 0u);
    }
    c.call(0x1FFA68u, 0x1FF9ECu, {I(self), I(path)}); // cDir::search
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = (-1);
        goto done;
    }
    if (pSize != 0x0u)
    {
        c.call(0x1FFD98u, 0x1FFA08u, {I(self), I(p)}); // cDir::getSize
        t2 = static_cast<uint32_t>(c.v0());
        c.put32(pSize, t2);
    }
    result = c.s32((p + 0x8u));
done:
    c.returnI(result);
    return c.leave();
}

// cDir::getFileSize (GetBuiltPackedAddr_1FFA28)
template <class Env>
bool f1FFA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t path{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    c.call(0x1FFA68u, 0x1FFA3Cu, {I(self), I(path)}); // cDir::search
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0u;
        goto done;
    }
    c.call(0x1FFD98u, 0x1FFA4Cu, {I(self), I(p)}); // cDir::getSize
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// cDir::search (func_001FFA68)
template <class Env>
bool f1FFA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // name
    uint32_t self{};
    uint32_t path{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    int32_t __x{};
    int32_t t1{};
    uint32_t p{};
    uint32_t token{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t3{};
    uint32_t result{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0x40u);
    if (c.u32(self) != 0x0u)
    {
        s = o0;
        c.call(0x3A57C4u, 0x1FFAA8u, {I(o0), I(path)}); // strcpy
        once0 = 0u;
        for (;;)
        {
            if (!(static_cast<int32_t>(c.s8(s)) != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.s8(s)) == 47)
                {
                    c.put8(s, 92);
                }
                __x = static_cast<int32_t>(c.s8(s));
                t1 = (((static_cast<int32_t>(c.s8((0x45F039u + static_cast<uint32_t>(__x)))) & 1) != 0) ? (add((sub(__x, 65)), 97)) : __x);
                c.put8(s, static_cast<int8_t>(t1));
            }
            s = s + 1u;
        }
        p = c.u32(self);
        c.call(0x3A9470u, 0x1FFB10u, {I(o0), I(0x42C750u)}); // strtok
        t2 = static_cast<uint32_t>(c.v0());
        token = t2;
        once1 = 0u;
        for (;;)
        {
            if (!(token != 0x0u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                once2 = 0u;
                for (;;)
                {
                    if (!(static_cast<int32_t>(c.u8(p)) != 3)) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        if (static_cast<int32_t>(c.u8(p)) == 2)
                        {
                            c.call(0x3A5678u, 0x1FFB4Cu, {I(c.u32((p + 0x4u))), I(token)}); // strcmp
                            t3 = static_cast<int32_t>(c.v0());
                            if (t3 == 0)
                            {
                                result = p;
                                goto done;
                            }
                        }
                        else
                        {
                            if (static_cast<int32_t>(c.u8(p)) == 1)
                            {
                                c.call(0x3A5678u, 0x1FFB70u, {I(c.u32((p + 0x4u))), I(token)}); // strcmp
                                t4 = static_cast<int32_t>(c.v0());
                                t6 = t4 == 0;
                                if (t6 == 0)
                                {
                                    c.call(0x3A5678u, 0x1FFB80u, {I((self + 0x19u)), I(token)}); // strcmp
                                    t5 = static_cast<int32_t>(c.v0());
                                    t6 = t5 == 0;
                                }
                                if ((t6 != 0))
                                {
                                    p = c.u32((p + 0x8u));
                                    break;
                                }
                            }
                        }
                        p = p + 12u;
                    }
                }
                if (static_cast<int32_t>(c.u8(p)) == 0)
                {
                    break;
                }
            }
            c.call(0x3A9470u, 0x1FFBB0u, {I(0x0u), I(0x42C750u)}); // strtok
            t7 = static_cast<uint32_t>(c.v0());
            token = t7;
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cDir::loadPartition (LoadAndWaitReady_1FFBF0)
template <class Env>
bool f1FFBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t fname{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    c.call(0x322AF8u, 0x1FFC18u, {I(0), I(fname), I(0x0u), I(0x580D80u)}); // ADXF_LoadPartitionNw
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put8((self + 0x18u), 1u);
        once0 = 0u;
        for (;;)
        {
            c.call(0x323000u, 0x1FFC40u, {I(0)}); // ADXF_GetPtStat
            t2 = static_cast<int32_t>(c.v0());
            if (!(t2 != 3)) break;
            c.loop();
            {
                c.call(0x395398u, 0x1FFC38u, {I(0)}); // sceGsSyncV
            }
        }
        c.put8((self + 0x18u), 0u);
    }
done:
    return c.leave();
}

// cDir::loadFile (AllocSlotEntry_1FFC60)
template <class Env>
bool f1FFC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t fname{};
    uint32_t adxf{};
    uint32_t t1{};
    int32_t sectors{};
    int32_t t2{};
    uint32_t p{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t4{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    c.call(0x323618u, 0x1FFC88u, {I(fname), I(0x0u)}); // ADXF_Open
    t1 = static_cast<uint32_t>(c.v0());
    adxf = t1;
    c.call(0x3243C8u, 0x1FFC94u, {I(adxf)}); // ADXF_GetFsizeSct
    t2 = static_cast<int32_t>(c.v0());
    sectors = t2;
    c.call(0x30EE08u, 0x1FFCACu, {I(static_cast<uint32_t>((mul(sectors, 2048)))), I(0x40u), I(0x754200u)}); // _MemoryAlloc
    t3 = static_cast<uint32_t>(c.v0());
    p = t3;
    c.call(0x323E80u, 0x1FFCC0u, {I(adxf), I(sectors), I(p)}); // ADXF_ReadNw
    once0 = 0u;
    for (;;)
    {
        c.call(0x3244C8u, 0x1FFCD8u, {I(adxf)}); // ADXF_GetStat
        t4 = static_cast<int32_t>(c.v0());
        if (!(t4 != 3)) break;
        c.loop();
        {
            c.call(0x395398u, 0x1FFCD0u, {I(0)}); // sceGsSyncV
        }
    }
    result = p;
done:
    c.returnI(result);
    return c.leave();
}

// cDir::read (LoadEntryByValue_1FFD00)
template <class Env>
bool f1FFD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    uint32_t self{};
    uint32_t path{};
    uint32_t buf{};
    int32_t no{};
    int32_t t1{};
    uint32_t adxf{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    c.unset(o0, 0x4u);
    c.call(0x1FF9C0u, 0x1FFD2Cu, {I(0x580D40u), I(path), I(o0), I(0x0u)}); // cDir::getFileNo
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    if (no >= 0)
    {
        c.call(0x323918u, 0x1FFD3Cu, {I(0), I(no)}); // ADXF_OpenAfs
        t2 = static_cast<uint32_t>(c.v0());
        adxf = t2;
        c.call(0x323E80u, 0x1FFD54u, {I(adxf), I(static_cast<int32_t>(c.u32(o0))), I(buf)}); // ADXF_ReadNw
        once0 = 0u;
        for (;;)
        {
            c.call(0x3244C8u, 0x1FFD70u, {I(adxf)}); // ADXF_GetStat
            t3 = static_cast<int32_t>(c.v0());
            if (!(t3 != 3)) break;
            c.loop();
            {
                c.call(0x395398u, 0x1FFD68u, {I(0)}); // sceGsSyncV
            }
        }
        c.call(0x323A70u, 0x1FFD80u, {I(adxf)}); // ADXF_Close
    }
done:
    return c.leave();
}

// ---- ntb/edits/1FFD98/fileLoad.cpp

// cDir::getSize (BuildPackedAddr_1FFD98)
template <class Env>
bool f1FFD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    t1 = km_served_size(c, static_cast<int32_t>(self), p, (mul((add(static_cast<int32_t>(c.u16((p + 0x2u))), (shl(static_cast<int32_t>(c.u8((p + 0x1u))), 16)))), 16)));
    result = static_cast<uint32_t>(t1);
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

// ---- ntb/src/cDoor.cpp

// cDoor::systemInit (NoOp_1FFE00)
template <class Env>
bool f1FFE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cDoor::roomInit (Obj0000_Set_Short_00_1FFE08)
template <class Env>
bool f1FFE08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16(self, 0);
done:
    return c.leave();
}

// cDoor::move (func_001FFE10)
template <class Env>
bool f1FFE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16(self)) != 0)
    {
        c.put16(self, static_cast<int16_t>(c.s16(self) - 1));
    }
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((25 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        c.call(0x2000F8u, 0x1FFE50u, {I(self)}); // cDoor::jump
    }
done:
    return c.leave();
}

// cDoor::setDoorJump (SetColorRgba_1FFE60)
template <class Env>
bool f1FFE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t no{};
    uint8_t kind{};
    uint32_t flag{};
    uint8_t isNoMap{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint8_t>(c.arg(1));
    kind = static_cast<uint8_t>(c.arg(2));
    flag = static_cast<uint32_t>(c.arg(3));
    isNoMap = static_cast<uint8_t>(c.arg(4));
    c.call(0x2004C8u, 0x1FFE88u, {I(self), I8(no), I8(kind), I8(static_cast<uint8_t>(flag)), I8(0u), I8(isNoMap)}); // cDoor::getJumpData
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x1FFF80u, 0x1FFE9Cu, {I(self)}); // cDoor::setDoorJump
    }
done:
    return c.leave();
}

// cDoor::setRoomJump (cDoor_aimJump)
template <class Env>
bool f1FFEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t pos{};
    float angY{};
    uint8_t kind{};
    uint32_t flag{};
    uint8_t isNoMap{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angY = c.argF(0);
    kind = static_cast<uint8_t>(c.arg(3));
    flag = static_cast<uint32_t>(c.arg(4));
    isNoMap = static_cast<uint8_t>(c.arg(5));
    c.put16((self + 0x14u), static_cast<uint16_t>(((static_cast<int32_t>(room) == static_cast<int32_t>(c.u16(0x747A50u))) ? 0xFFFF : static_cast<int32_t>(room))));
    c.putF((self + 0x4u), c.f32(pos));
    c.putF((self + 0x8u), c.f32((pos + 0x4u)));
    c.putF((self + 0xCu), c.f32((pos + 0x8u)));
    c.putF((self + 0x10u), angY);
    c.put8((self + 0x16u), 0xFFu);
    c.put8((self + 0x17u), kind);
    c.put32((self + 0x18u), flag);
    c.put8((self + 0x3Au), isNoMap);
    c.call(0x1FFF80u, 0x1FFF20u, {I(self)}); // cDoor::setDoorJump
done:
    return c.leave();
}

// cDoor::setJump (func_001FFF30)
template <class Env>
bool f1FFF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t room{};
    uint32_t pos{};
    float angY{};
    uint8_t kind{};
    uint32_t flag{};
    uint8_t isNoMap{};
    self = static_cast<uint32_t>(c.arg(0));
    room = static_cast<uint16_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    angY = c.argF(0);
    kind = static_cast<uint8_t>(c.arg(3));
    flag = static_cast<uint32_t>(c.arg(4));
    isNoMap = static_cast<uint8_t>(c.arg(5));
    c.put16((self + 0x14u), room);
    c.putF((self + 0x4u), c.f32(pos));
    c.putF((self + 0x8u), c.f32((pos + 0x4u)));
    c.putF((self + 0xCu), c.f32((pos + 0x8u)));
    c.putF((self + 0x10u), angY);
    c.put8((self + 0x16u), 0xFFu);
    c.put8((self + 0x17u), kind);
    c.put32((self + 0x18u), flag);
    c.put8((self + 0x3Au), isNoMap);
    c.call(0x1FFF80u, 0x1FFF74u, {I(self)}); // cDoor::setDoorJump
done:
    return c.leave();
}

// cDoor::setDoorJump (cDoor_setDoorJump)
template <class Env>
bool f1FFF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t pl{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A84u + static_cast<uint32_t>((25 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u))))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A24u + static_cast<uint32_t>((8 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((8 & 31)) & 31u))))) != 0u);
    }
    if (t2 != 0)
    {
        {
            t3 = (0x747A24u + static_cast<uint32_t>((8 >> 5)) * 4u);
            c.put32(t3, c.u32(t3) & static_cast<uint32_t>((~(shl(1, (static_cast<uint32_t>((8 & 31)) & 31u))))));
        }
    }
    else
    {
        c.call(0x2AECD0u, 0x1FFFD8u, {I(c.u32(0x3C23A4u))}); // cMessage::closeAll
    }
    if ((c.u32((self + 0x18u)) & 1u) != 0)
    {
        c.call(0x307208u, 0x200034u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0xA0A0A0u), I(0x80A0A0A0u), I(0x1Eu)}); // classFADE::start
        c.put16(0x5CAE40u, 30);
    }
    else
    {
        if ((c.u32((self + 0x18u)) & 2u) != 0)
        {
            c.call(0x307208u, 0x200034u, {I(0x747470u), I(0u), I(0xAu), I(0u), I(0u), I(0xFF000000u), I(0x1Eu)}); // classFADE::start
            c.put16(0x5CAE40u, 30);
        }
    }
    c.put8((self + 0x38u), 0);
    c.put8((self + 0x39u), 0);
    {
        t4 = (0x747A84u + static_cast<uint32_t>((25 >> 5)) * 4u);
        c.put32(t4, c.u32(t4) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((25 & 31)) & 31u)))));
    }
    c.call(0x31AFA0u, 0x200060u, {}); // KeyStop
    {
        t5 = (0x747A78u + static_cast<uint32_t>((23 >> 5)) * 4u);
        c.put32(t5, c.u32(t5) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((23 & 31)) & 31u)))));
    }
    {
        t6 = (0x747A78u + static_cast<uint32_t>((26 >> 5)) * 4u);
        c.put32(t6, c.u32(t6) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((26 & 31)) & 31u)))));
    }
    {
        t7 = (0x747A78u + static_cast<uint32_t>((22 >> 5)) * 4u);
        c.put32(t7, c.u32(t7) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((22 & 31)) & 31u)))));
    }
    {
        t8 = (0x747A78u + static_cast<uint32_t>((20 >> 5)) * 4u);
        c.put32(t8, c.u32(t8) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((20 & 31)) & 31u)))));
    }
    {
        t9 = (0x747A80u + static_cast<uint32_t>((20 >> 5)) * 4u);
        c.put32(t9, c.u32(t9) | static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((20 & 31)) & 31u)))));
    }
    t10 = c.u32(0x3C2F84u);
    c.put32((t10 + 0x48u), c.u32((t10 + 0x48u)) | 1u);
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 32)
    {
        c.call(0x2DB6B0u, 0x2000C0u, {}); // Getplayer
        t11 = static_cast<uint32_t>(c.v0());
        pl = t11;
        c.call(0x12AC60u, 0x2000CCu, {I(pl)}); // pl00::DiscardWeapon
        c.call(0x12B9F0u, 0x2000D4u, {I(pl)}); // pl00::DiscardThrowObj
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
    {"func_001FD908", 0x1FD908u, &leafEntry<&f1FD908<kamite::native::RealEnv>>},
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
