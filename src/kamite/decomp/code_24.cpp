// Written by tools/decomp (decomp.h): the decomp's C at 0x240000 to 0x24FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cEm00.cpp

// cEm00::endSit (InitStateBytes_2478B8)
template <class Env>
bool f2478B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pEm{};
    uint32_t pObj{};
    pEm = static_cast<uint32_t>(c.arg(0));
    pObj = pEm;
    {
        c.put8((pObj + 0x2F4u), 0u);
        c.put8((pObj + 0x2F5u), 0x99u);
        c.put8((pObj + 0x2F6u), 2u);
        c.put8((pObj + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm00::approachArenaEdge (cEm00_orbitAnchorBlend)
template <class Env>
bool f2495E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // r
    uint32_t self{};
    float addAng{};
    float rate{};
    float ang{};
    uint32_t self_2{};
    uint32_t t1{};
    float t2{};
    float t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    addAng = c.argF(0);
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    rate = (fsub(1.0f, (fmul(c.f32((self + 0x5A8u)), 0.1f))));
    self_2 = c.u32((self + 0xF0u));
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(0x5850B0u);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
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
        t1 = o1;
    }
    c.call(0x1F8180u, 0x249678u, {}, {c.f32(o1), c.f32((o1 + 0x8u))}); // capVu0Atan2
    t2 = c.f0();
    c.call(0x1F7D48u, 0x249680u, {}, {(fadd(t2, addAng))}); // Adjust_theta
    t3 = c.f0();
    ang = t3;
    c.call(0x147988u, 0x249690u, {I(o0)}, {ang}); // MtxInitRotY
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 26.0f);
    {
        c.call(0x30A2B0u, 0x2496B4u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
        t4 = o1;
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(0x5850B0u);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t5 = o1;
    }
    c.putF(c.u32((self + 0xF0u)), (fadd((fmul(c.f32(c.u32((self + 0xF0u))), rate)), (fmul(c.f32(o1), (fsub(1.0f, rate)))))));
    c.putF((c.u32((self + 0xF0u)) + 0x8u), (fadd((fmul(c.f32((c.u32((self + 0xF0u)) + 0x8u)), rate)), (fmul(c.f32((o1 + 0x8u)), (fsub(1.0f, rate)))))));
    c.call(0x1F7D48u, 0x249714u, {}, {(fadd(ang, 3.1415927f))}); // Adjust_theta
    t6 = c.f0();
    c.call(0x2DA1F8u, 0x249734u, {}, {c.f32((self + 0x104u)), t6, (fmul(c.f32((self + 0x5A8u)), 0.012271847f))}); // Turn_dest_dir
    t7 = c.f0();
    c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), t7));
    c.call(0x1F7D48u, 0x249748u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
    t8 = c.f0();
    c.putF((self + 0x104u), t8);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::moveArenaEdge (func_00249770)
template <class Env>
bool f249770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // r
    uint32_t self{};
    float addAng{};
    float ang{};
    uint32_t self_2{};
    uint32_t t1{};
    float t2{};
    float t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    addAng = c.argF(0);
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    self_2 = c.u32((self + 0xF0u));
    {
        {
            c.putQuad(o3, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(0x5850B0u);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o3, vf4);
        {
            vf4 = c.quad(o3);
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
        t1 = o1;
    }
    c.call(0x1F8180u, 0x2497E0u, {}, {c.f32(o1), c.f32((o1 + 0x8u))}); // capVu0Atan2
    t2 = c.f0();
    c.call(0x1F7D48u, 0x2497E8u, {}, {(fadd(t2, addAng))}); // Adjust_theta
    t3 = c.f0();
    ang = t3;
    c.call(0x147988u, 0x2497F8u, {I(o0)}, {ang}); // MtxInitRotY
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 26.0f);
    {
        c.call(0x30A2B0u, 0x24981Cu, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
        t4 = o1;
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(0x5850B0u);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t5 = o1;
    }
    c.putF(c.u32((self + 0xF0u)), c.f32(o1));
    c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((o1 + 0x8u)));
    c.call(0x1F7D48u, 0x249858u, {}, {(fadd(ang, 3.1415927f))}); // Adjust_theta
    t6 = c.f0();
    c.call(0x2DA1F8u, 0x249878u, {}, {c.f32((self + 0x104u)), t6, (fmul(c.f32((self + 0x5A8u)), 0.012271847f))}); // Turn_dest_dir
    t7 = c.f0();
    c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), t7));
    c.call(0x1F7D48u, 0x24988Cu, {}, {c.f32((self + 0x104u))}); // Adjust_theta
    t8 = c.f0();
    c.putF((self + 0x104u), t8);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::setArenaEdge (cGameObj_placeBeforeAnchor)
template <class Env>
bool f2498A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    uint32_t self{};
    float ang{};
    float t1{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    ang = c.argF(0);
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    c.putF((self + 0x104u), (fadd(ang, 3.1415927f)));
    c.call(0x1F7D48u, 0x2498E4u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
    t1 = c.f0();
    c.putF((self + 0x104u), t1);
    c.call(0x147988u, 0x2498F4u, {I(o0)}, {ang}); // MtxInitRotY
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 26.0f);
    {
        c.call(0x30A2B0u, 0x249918u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
        t2 = o1;
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(0x5850B0u);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t3 = o1;
    }
    c.putF(c.u32((self + 0xF0u)), c.f32(o1));
    c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((o1 + 0x8u)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::ckHitBackWall (func_0024BF20)
template <class Env>
bool f24BF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // hit
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // normal
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // pInfo
    [[maybe_unused]] const uint32_t o5 = sp + 0x70u; // mtx
    [[maybe_unused]] const uint32_t o6 = sp + 0xB0u; // pos
    uint32_t self{};
    int32_t result{};
    uint32_t m{};
    uint32_t t1{};
    uint32_t m_2{};
    uint32_t t2{};
    int32_t t3{};
    float ang{};
    float t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t t7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 520:;
        case 521:;
        case 523:;
        case 526:;
        case 527:;
        case 528:;
        case 529:;
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 540:;
        case 543:;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        case 550:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 612:;
        case 613:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        case 629:;
        case 630:;
        case 632:;
        case 633:;
        case 638:;
        result = 0;
        goto done;
        default:;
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
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.5f);
        c.putF((o1 + 0x8u), (-0.8f));
        m = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x24BFC4u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
            t1 = o0;
        }
        m_2 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x24BFD4u, {I(o1), I(m_2), I(o1)}); // sceVu0ApplyMatrix
            t2 = o1;
        }
        c.unset(o4, 0x4u);
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x24C010u, {I(o0), I(o1), I(o2), I(o3), I(1u), I(0u), I(o4), I(1u)}, {}, 5); // ChkLine
        t3 = static_cast<int32_t>(c.v0());
        if (((t3 == 0) || (!((c.u32((c.u32(o4) + 0x4u)) & 0x120u) != 0))))
        {
            result = 0;
            goto done;
        }
        c.unset(o5, 0x40u);
        {
            c.putQuad(o6, vf0);
        }
        c.call(0x1F8180u, 0x24C040u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
        t4 = c.f0();
        ang = t4;
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), (-0.5f));
        c.call(0x147988u, 0x24C068u, {I(o5)}, {ang}); // MtxInitRotY
        {
            c.call(0x30A2B0u, 0x24C078u, {I(o6), I(o5), I(o6)}); // sceVu0ApplyMatrix
            t5 = o6;
        }
        {
            vf4 = c.quad(o6);
            vf5 = c.quad(o2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o6, vf4);
            t6 = o6;
        }
        c.putF((o6 + 0x4u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        self_2 = (self + 0x6D0u);
        {
            if (self_2 != o6)
            {
                c.putF(self_2, c.f32(o6));
                c.putF((self_2 + 0x4u), c.f32((o6 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o6 + 0x8u)));
            }
            t7 = self_2;
        }
        c.putF((self + 0x6E0u), ang);
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x17u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode24[5] = {
    {"InitStateBytes_2478B8", 0x2478B8u, &leafEntry<&f2478B8<kamite::native::RealEnv>>},
    {"cEm00_orbitAnchorBlend", 0x2495E0u, &callEntry<&f2495E0<kamite::native::RealEnv>>},
    {"func_00249770", 0x249770u, &callEntry<&f249770<kamite::native::RealEnv>>},
    {"cGameObj_placeBeforeAnchor", 0x2498A8u, &callEntry<&f2498A8<kamite::native::RealEnv>>},
    {"func_0024BF20", 0x24BF20u, &callEntry<&f24BF20<kamite::native::RealEnv>>},
};
}
