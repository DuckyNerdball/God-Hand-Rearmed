// Written by tools/decomp (decomp.h): the decomp's C at 0x270000 to 0x27FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cEm00.cpp

// cEm00::swingPart (func_00270160)
template <class Env>
bool f270160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    uint32_t self{};
    int32_t no{};
    float swing{};
    float pull{};
    uint32_t pParts{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t t3{};
    uint32_t t4{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    swing = c.argF(0);
    pull = c.argF(1);
    {
        c.putQuad(o0, vf0);
    }
    if (static_cast<uint32_t>(no) < 8u)
    {
        no_2 = c.s32((0x3BF8B8u + static_cast<uint32_t>(no) * 4u));
        c.put32(o1, no_2);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o2)) && (c.s32(o1) < c.s32(o3))));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end2;
            }
            t1 = 0x0u;
        }
    end2:;
        pParts = t1;
        if (pParts != 0)
        {
            flag = (pParts + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 9))));
            }
            flag_2 = (pParts + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 20))));
            }
            swing = fadd(swing, c.f32((self + 0x1940u)));
            if (flt(0.0f, swing))
            {
                swing = fmul(swing, c.f32((0x3BF8D8u + static_cast<uint32_t>(no) * 4u)));
            }
            else
            {
                swing = fmul(swing, c.f32((0x3BF8F8u + static_cast<uint32_t>(no) * 4u)));
            }
            t3 = (self + static_cast<uint32_t>(no) * 4u);
            c.putF((t3 + 0x1920u), fadd(c.f32((t3 + 0x1920u)), swing));
            if (flt(0.0f, pull))
            {
                swing = (fmul(pull, c.f32((0x3BF8D8u + static_cast<uint32_t>(no) * 4u))));
            }
            else
            {
                swing = (fmul(pull, c.f32((0x3BF8F8u + static_cast<uint32_t>(no) * 4u))));
            }
            t4 = (self + static_cast<uint32_t>(no) * 4u);
            c.putF((t4 + 0x1920u), fadd(c.f32((t4 + 0x1920u)), swing));
            vx = c.f32((pParts + 0x30u));
            vy = c.f32((pParts + 0x34u));
            vz = c.f32((pParts + 0x38u));
            {
                c.putF(o4, vx);
                c.putF((o4 + 0x4u), vy);
                c.putF((o4 + 0x8u), vz);
                c.putF((o4 + 0xCu), 1.0f);
            }
            {
                if (o0 != o4)
                {
                    c.putF(o0, c.f32(o4));
                    c.putF((o0 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t5 = o0;
            }
            c.putF(o0, fadd(c.f32(o0), (fmul(c.f32(((self + static_cast<uint32_t>(no) * 4u) + 0x1920u)), c.f32((self + 0x5A8u))))));
            if (flt(c.f32(o0), c.f32((0x3BF918u + static_cast<uint32_t>(no) * 4u))))
            {
                c.putF(o0, c.f32((0x3BF918u + static_cast<uint32_t>(no) * 4u)));
                c.putF(((self + static_cast<uint32_t>(no) * 4u) + 0x1920u), 0.0f);
            }
            if (flt(c.f32((0x3BF938u + static_cast<uint32_t>(no) * 4u)), c.f32(o0)))
            {
                c.putF(o0, c.f32((0x3BF938u + static_cast<uint32_t>(no) * 4u)));
                c.putF(((self + static_cast<uint32_t>(no) * 4u) + 0x1920u), 0.0f);
            }
            self_2 = c.u32((pParts + 0xD0u));
            {
                if (self_2 != o0)
                {
                    c.putF(self_2, c.f32(o0));
                    c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t6 = self_2;
            }
        }
    }
done:
    return c.leave();
}

// cEm00::setDizzy (func_00270C78)
template <class Env>
bool f270C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.s32((self + 0x564u)) == 613) && ((c.u32((self + 0x16D4u)) & 0x20000000u) != 0)))
    {
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x9Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
    }
    else
    {
        if (c.s32((self + 0x564u)) == 633)
        {
            c.call(0x26B1E8u, 0x270CD8u, {I(self)}); // cEm00::dropWeapon
        }
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xFu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cEm00::isSameHeight (func_00270D00)
template <class Env>
bool f270D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // y
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    int32_t result{};
    float t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x270D14u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    switch (c.s32((self + 0x564u)))
    {
        case 523:;
        case 545:;
        case 578:;
        result = 0;
        goto done;
    }
    c.putF(o0, (fsub(c.f32((c.u32((pPl + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u)))));
    {
        t2 = ((flt(c.f32(o0), 0.0f)) ? fneg(c.f32(o0)) : c.f32(o0));
    }
    c.putF(o0, t2);
    if (flt(0.1f, c.f32(o0)))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::ckCatchPlayer (func_00270DB0)
template <class Env>
bool f270DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x70u; // inv
    [[maybe_unused]] const uint32_t o2 = sp + 0xB0u; // size
    [[maybe_unused]] const uint32_t o3 = sp + 0xC0u; // local
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xE0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0xD0u; // from
    [[maybe_unused]] const uint32_t o7 = sp + 0xE0u; // to
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    int32_t result{};
    uint8_t t2{};
    uint8_t t3{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t o_3{};
    uint32_t t8{};
    int32_t t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x270DD0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    if (flt(0.0f, c.f32((pPl + 0x54Cu))))
    {
        result = 0;
        goto done;
    }
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((3 >> 5)) * 4u))) >> (static_cast<uint32_t>((3 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((pPl + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x12C530u, 0x270E18u, {I(pPl)}); // pl00::isPl03
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 0;
        goto done;
    }
    c.unset(o0, 0x40u);
    c.unset(o1, 0x40u);
    {
        c.putQuad(o2, vf0);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 629:;
        case 630:;
        c.putF(o2, 0.4f);
        c.putF((o2 + 0x4u), 0.5f);
        c.putF((o2 + 0x8u), 1.5f);
        break;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        c.putF(o2, 1.0f);
        c.putF((o2 + 0x4u), 0.5f);
        c.putF((o2 + 0x8u), 2.0f);
        break;
        case 522:;
        case 523:;
        case 526:;
        case 536:;
        case 581:;
        case 582:;
        case 583:;
        case 592:;
        case 593:;
        case 632:;
        case 633:;
        c.putF(o2, 0.7f);
        c.putF((o2 + 0x4u), 0.5f);
        c.putF((o2 + 0x8u), 1.8f);
        break;
        case 608:;
        case 613:;
        c.putF(o2, 1.0f);
        c.putF((o2 + 0x4u), 0.5f);
        c.putF((o2 + 0x8u), 2.0f);
        break;
        case 612:;
        c.putF(o2, 1.0f);
        c.putF((o2 + 0x4u), 0.5f);
        c.putF((o2 + 0x8u), 4.0f);
        break;
        case 540:;
        if (c.u32((self + 0x6F0u)) != 0)
        {
            c.putF(o2, 1.5f);
            c.putF((o2 + 0x4u), 0.5f);
            c.putF((o2 + 0x8u), 2.5f);
        }
        else
        {
            c.putF(o2, 0.7f);
            c.putF((o2 + 0x4u), 0.5f);
            c.putF((o2 + 0x8u), 1.5f);
        }
        break;
        default:;
        c.putF(o2, 0.7f);
        c.putF((o2 + 0x4u), 0.5f);
        c.putF((o2 + 0x8u), 1.5f);
        break;
        case 529:;
        c.putF(o2, 1.0f);
        c.putF((o2 + 0x4u), 1e+01f);
        c.putF((o2 + 0x8u), 1.0f);
        break;
    }
    {
        c.putQuad(o3, vf0);
    }
    c.call(0x147988u, 0x270F70u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
    c.call(0x147C40u, 0x270F7Cu, {I(o0), I(c.u32((self + 0xF0u)))}); // MtxSetTrans
    c.call(0x147568u, 0x270F8Cu, {I(o1), I(o0)}); // MtxInverse
    c.unset(o4, 0x10u);
    v = c.u32((pPl + 0xF0u));
    {
        o = v;
        {
            vf4 = c.quad(o);
            c.putQuad(o5, vf4);
        }
        {
            c.call(0x30A2B0u, 0x270FACu, {I(o5), I(o1), I(o5)}); // sceVu0ApplyMatrix
            t4 = o5;
        }
        {
            vf4 = c.quad(t4);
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
        t5 = o3;
    }
    if ((((((flt(c.f32(o3), fneg(c.f32(o2))) || flt(c.f32(o2), c.f32(o3))) || flt(c.f32((o3 + 0x4u)), fneg(c.f32((o2 + 0x4u))))) || flt(c.f32((o2 + 0x4u)), c.f32((o3 + 0x4u)))) || flt(c.f32((o3 + 0x8u)), 0.0f)) || flt(c.f32((o2 + 0x8u)), c.f32((o3 + 0x8u)))))
    {
        result = 0;
        goto done;
    }
    {
        c.putQuad(o6, vf0);
    }
    {
        c.putQuad(o7, vf0);
    }
    o_2 = c.u32((self + 0xF0u));
    {
        if (o6 != o_2)
        {
            c.putF(o6, c.f32(o_2));
            c.putF((o6 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((o6 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t6 = o6;
    }
    c.call(0x2DB6B0u, 0x271078u, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    o_3 = c.u32((t7 + 0xF0u));
    {
        if (o7 != o_3)
        {
            c.putF(o7, c.f32(o_3));
            c.putF((o7 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((o7 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t8 = o7;
    }
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), 0.5f));
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), 0.5f));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2710F8u, {I(o6), I(o7), I(0x0u), I(0x0u), I(1u), I(0x10u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t9 = static_cast<int32_t>(c.v0());
    if (t9 == 1)
    {
        result = 0;
        goto done;
    }
    c.putF((self + 0x54Cu), 3e+01f);
    c.call(0x1351D8u, 0x27111Cu, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    result = 1;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// cEm00::setBackActBtn (func_00271148)
template <class Env>
bool f271148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ang
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // y
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x271168u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    if (flt(0.0f, c.f32((pPl + 0x54Cu))))
    {
        goto done;
    }
    if (c.u32((pPl + 0x6A0u)) != 0)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x271198u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    self_2 = c.u32((t2 + 0xF0u));
    c.call(0x2DB6B0u, 0x2711A0u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    self_3 = c.u32((self + 0xF0u));
    c.call(0x2DA038u, 0x2711BCu, {I(self_2), I(self_3)}, {c.f32((t4 + 0x104u)), 3.1415927f}); // Turn_dest
    t6 = c.f0();
    c.putF(o0, t6);
    {
        t7 = ((flt(c.f32(o0), 0.0f)) ? fneg(c.f32(o0)) : c.f32(o0));
    }
    c.putF(o0, t7);
    if (flt(c.f32(o0), 1.7453293f))
    {
        goto done;
    }
    c.putF(o1, (fsub(c.f32((c.u32((pPl + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u)))));
    {
        t8 = ((flt(c.f32(o1), 0.0f)) ? fneg(c.f32(o1)) : c.f32(o1));
    }
    c.putF(o1, t8);
    if (flt(0.5f, c.f32(o1)))
    {
        goto done;
    }
    if (flt(c.f32((self + 0x618u)), 4.0f))
    {
        if (c.s32((self + 0x564u)) != 527)
        {
            c.call(0x2DC260u, 0x271268u, {I(self)}); // SetActionBackAttack
        }
        else
        {
            c.call(0x2DC5E0u, 0x271278u, {I(self)}); // SetActionBackAttackTurn
        }
    }
done:
    return c.leave();
}

// cEm00::setFrontActBtn (func_00271298)
template <class Env>
bool f271298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // ang
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // y
    uint32_t self{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pPl{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    float t8{};
    float t9{};
    float t10{};
    uint32_t t11{};
    uint32_t self_4{};
    uint32_t t12{};
    uint32_t self_5{};
    uint32_t t13{};
    float t14{};
    self = static_cast<uint32_t>(c.arg(0));
    no = 4;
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
    c.call(0x2DB6B0u, 0x2712E4u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    pPl = t3;
    if (flt(0.0f, c.f32((pPl + 0x54Cu))))
    {
        goto done;
    }
    if (c.u32((pPl + 0x6A0u)) != 0)
    {
        goto done;
    }
    if (pParts == 0x0u)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x27131Cu, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    self_2 = c.u32((t4 + 0xF0u));
    c.call(0x2DB6B0u, 0x271324u, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    self_3 = c.u32((pParts + 0xF0u));
    c.call(0x2DA038u, 0x271340u, {I(self_2), I(self_3)}, {c.f32((t6 + 0x104u)), 3.1415927f}); // Turn_dest
    t8 = c.f0();
    c.putF(o3, t8);
    {
        t9 = ((flt(c.f32(o3), 0.0f)) ? fneg(c.f32(o3)) : c.f32(o3));
    }
    c.putF(o3, t9);
    if (flt(0.7853982f, c.f32(o3)))
    {
        goto done;
    }
    c.putF(o4, (fsub(c.f32((c.u32((pPl + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u)))));
    {
        t10 = ((flt(c.f32(o4), 0.0f)) ? fneg(c.f32(o4)) : c.f32(o4));
    }
    c.putF(o4, t10);
    if (flt(0.5f, c.f32(o4)))
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x2713C0u, {}); // Getplayer
    t11 = static_cast<uint32_t>(c.v0());
    self_4 = c.u32((t11 + 0xF0u));
    self_5 = c.u32((pParts + 0xF0u));
    c.call(0x1F7EB0u, 0x2713CCu, {I(self_4), I(self_5)}); // capVu0MagnitudeSqXZ
    t14 = c.f0();
    if (flt(t14, 9.0f))
    {
        c.call(0x2DC390u, 0x2713F0u, {I(self)}); // SetActionCatched22
    }
done:
    return c.leave();
}

// cEm00::initCloth (func_00271410)
template <class Env>
bool f271410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 532:;
        case 533:;
        case 540:;
        case 547:;
        case 579:;
        case 580:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        c.call(0x30F578u, 0x271454u, {I(44 * 160u)}); // operator new[]
        t1 = static_cast<uint32_t>(c.v0());
        t2 = t1;
        t3 = 43;
        for (;;)
        {
            {
                {
                    c.putQuad(t2, vf0);
                }
                self_2 = (t2 + 0x10u);
                {
                    c.putQuad(self_2, vf0);
                }
                self_3 = (t2 + 0x30u);
                {
                    c.putQuad(self_3, vf0);
                }
                self_4 = (t2 + 0x40u);
                {
                    c.putQuad(self_4, vf0);
                }
                self_5 = (t2 + 0x50u);
                {
                    c.putQuad(self_5, vf0);
                }
                self_6 = (t2 + 0x80u);
                {
                    c.putQuad(self_6, vf0);
                }
            }
            t2 += 160u;
            if (--t3 == -1) break;
            c.loop();
        }
        c.put32((self + 0x1860u), t1);
        if (c.u32((self + 0x1860u)) != 0)
        {
            c.call(0x2DE980u, 0x2714A0u, {I(static_cast<uint32_t>(c.s32((self + 0x564u)))), I(self), I(c.u32((self + 0x1860u))), I((self + 0x17E0u))}); // EmClothInit
        }
        break;
    }
done:
    return c.leave();
}

// cEm00::releaseCloth (func_002714B0)
template <class Env>
bool f2714B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1860u)) != 0)
    {
        t1 = c.u32((self + 0x1860u));
        c.call(0x30F5C8u, 0x2714D4u, {I(t1)}); // operator delete[]
        c.put32((self + 0x1860u), 0x0u);
    }
done:
    return c.leave();
}

// cEm00::moveCloth (func_002714E8)
template <class Env>
bool f2714E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1860u)) != 0)
    {
        c.call(0x2DF860u, 0x271508u, {I(static_cast<uint32_t>(c.s32((self + 0x564u)))), I(self), I(c.u32((self + 0x1860u))), I((self + 0x17E0u))}); // EmClothMove
    }
done:
    return c.leave();
}

// cEm00::getHitPos (func_00271518)
template <class Env>
bool f271518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // rel
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pOut{};
    uint32_t pPl{};
    uint32_t t1{};
    float length{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t3{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t no{};
    uint32_t t12{};
    uint8_t t13{};
    uint32_t self_5{};
    uint32_t o_3{};
    uint32_t t14{};
    uint32_t self_6{};
    int32_t no_2{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t17{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pOut = static_cast<uint32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x271540u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    switch (c.s32((self + 0x564u)))
    {
        default:;
        length = 0.4f;
        break;
        case 608:;
        length = 0.8f;
        break;
        case 612:;
        length = 0.8f;
        break;
        case 613:;
        length = 0.8f;
        break;
    }
    if (c.u32((self + 0x698u)) != 0)
    {
        c.unset(o0, 0x40u);
        {
            c.putQuad(o1, vf0);
        }
        self_2 = c.u32((self + 0x698u));
        {
            o = (self_2 + 0x20u);
            {
                vf4 = c.quad(o);
                c.putQuad(o2, vf4);
            }
        }
        self_3 = pOut;
        {
            if (self_3 != o2)
            {
                c.putF(self_3, c.f32(o2));
                c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t2 = self_3;
        }
        switch (c.s32((self + 0x564u)))
        {
            default:;
            self_4 = pOut;
            o_2 = c.u32((self + 0xF0u));
            {
                {
                    c.putQuad(o4, vf0);
                }
                vf4 = c.quad(self_4);
                vf5 = c.quad(o_2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o4, vf4);
                {
                    vf4 = c.quad(o4);
                    c.putQuad(o3, vf4);
                }
            }
            {
                if (o1 != o3)
                {
                    c.putF(o1, c.f32(o3));
                    c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
                }
                t3 = o1;
            }
            c.call(0x1F8180u, 0x271630u, {}, {c.f32(o1), c.f32((o1 + 0x8u))}); // capVu0Atan2
            t4 = c.f0();
            c.call(0x147988u, 0x271648u, {I(o0)}, {t4}); // MtxInitRotY
            c.call(0x31D020u, 0x271650u, {}); // fRand1_1
            t5 = c.f0();
            c.putF(o1, (fmul(t5, 0.2f)));
            c.call(0x31D020u, 0x27165Cu, {}); // fRand1_1
            t6 = c.f0();
            c.putF((o1 + 0x4u), (fmul(t6, 0.2f)));
            c.call(0x31D020u, 0x271668u, {}); // fRand1_1
            t7 = c.f0();
            c.putF((o1 + 0x8u), (fadd(length, (fmul(t7, 0.1f)))));
            {
                c.call(0x30A2B0u, 0x271690u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
                t8 = o1;
            }
            c.putF(pOut, (fadd(c.f32(c.u32((self + 0xF0u))), c.f32(o1))));
            c.putF((pOut + 0x8u), (fadd(c.f32((c.u32((self + 0xF0u)) + 0x8u)), c.f32((o1 + 0x8u)))));
            break;
            case 608:;
            case 612:;
            case 613:;
            case 618:;
            c.call(0x31D020u, 0x2716CCu, {}); // fRand1_1
            t9 = c.f0();
            c.putF(pOut, fadd(c.f32(pOut), (fmul(t9, 0.1f))));
            c.call(0x31D020u, 0x2716E0u, {}); // fRand1_1
            t10 = c.f0();
            c.putF((pOut + 0x4u), fadd(c.f32((pOut + 0x4u)), (fmul(t10, 0.1f))));
            c.call(0x31D020u, 0x2716F4u, {}); // fRand1_1
            t11 = c.f0();
            c.putF((pOut + 0x8u), fadd(c.f32((pOut + 0x8u)), (fmul(t11, 0.1f))));
            break;
        }
    }
    else
    {
        no = 4;
        c.put32(o5, no);
        {
            c.put32(o6, 0);
            c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t13 = static_cast<uint8_t>(c.s32(o5) < c.s32(o7));
            }
            if (t13 != 0)
            {
                t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                goto end11;
            }
            t12 = 0x0u;
        }
    end11:;
        self_5 = pOut;
        o_3 = c.u32((t12 + 0xF0u));
        {
            if (self_5 != o_3)
            {
                c.putF(self_5, c.f32(o_3));
                c.putF((self_5 + 0x4u), c.f32((o_3 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_3 + 0x8u)));
            }
            t14 = self_5;
        }
    }
    if (((static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 33) || (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 43)))
    {
        self_6 = pPl;
        no_2 = 20;
        c.put32(o5, no_2);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
            {
                t16 = static_cast<uint8_t>(c.s32(o5) < c.s32(o9));
            }
            if (t16 != 0)
            {
                t15 = c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                goto end14;
            }
            t15 = 0x0u;
        }
    end14:;
        self_7 = pOut;
        o_4 = c.u32((t15 + 0xF0u));
        {
            if (self_7 != o_4)
            {
                c.putF(self_7, c.f32(o_4));
                c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t17 = self_7;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::setHitEffect (func_002717D0)
template <class Env>
bool f2717D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x271518u, 0x2717E4u, {I(self), I(o0)}); // cEm00::getHitPos
    c.call(0x306838u, 0x271804u, {I(0u), I(0xBu), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
done:
    return c.leave();
}

// cEm00::setDamageEffect (func_00271810)
template <class Env>
bool f271810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // param
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x14u; // a temporary
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t pParts{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    int32_t no_4{};
    uint32_t t9{};
    uint8_t t10{};
    int32_t no_5{};
    uint32_t t11{};
    uint8_t t12{};
    int32_t no_6{};
    uint32_t t13{};
    uint8_t t14{};
    int32_t no_7{};
    uint32_t t15{};
    uint8_t t16{};
    int32_t no_8{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t o{};
    uint32_t t19{};
    float t20{};
    float t21{};
    float t22{};
    float t23{};
    float t24{};
    float t25{};
    uint32_t m{};
    uint32_t t26{};
    uint8_t t27{};
    int32_t t28{};
    uint8_t t29{};
    uint8_t t30{};
    int32_t t31{};
    uint8_t t32{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x271830u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    {
        c.putQuad(o0, vf0);
    }
    c.unset(o1, 0x80u);
    {
        {
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.putF((o1 + 0xCu), 1.0f);
        }
        self_2 = (o1 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (o1 + 0x20u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (o1 + 0x30u);
        {
            c.putF(self_4, 1.0f);
            c.putF((self_4 + 0x4u), 1.0f);
            c.putF((self_4 + 0x8u), 1.0f);
            c.putF((self_4 + 0xCu), 1.0f);
        }
        c.putF((o1 + 0x40u), 1.0f);
        c.put32((o1 + 0x44u), 0);
        c.put32((o1 + 0x48u), 0);
        c.put8((o1 + 0x4Cu), (-1));
        c.put8((o1 + 0x4Du), 0u);
        c.put8((o1 + 0x4Eu), 0u);
        c.put8((o1 + 0x4Fu), 0xFFu);
        c.put32((o1 + 0x50u), 0x0u);
        self_5 = (o1 + 0x60u);
        {
            c.putQuad(self_5, vf0);
        }
        c.put16((o1 + 0x70u), 0u);
        c.put16((o1 + 0x72u), 0u);
        c.put8((o1 + 0x74u), 0u);
        c.put32((o1 + 0x78u), 0x0u);
    }
    c.putF((o1 + 0x40u), c.f32((self + 0x114u)));
    if (((c.u32((self + 0x698u)) != 0) && (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 85)))
    {
        c.call(0x2CBA48u, 0x2718F8u, {I(0x5FEE00u), I(0u), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        if ((((c.u32((self + 0x698u)) != 0) && (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) < 54)) && (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) >= 52)))
        {
            c.call(0x306528u, 0x271994u, {I(0x58u), I(0x9Eu), I(self), I(o1), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            c.call(0x2CBA48u, 0x2719BCu, {I(0x5FEE00u), I(0u), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        break;
        case 519:;
        case 576:;
        case 585:;
        case 586:;
        case 590:;
        c.call(0x306528u, 0x271994u, {I(0x58u), I(0x9Eu), I(self), I(o1), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x2719BCu, {I(0x5FEE00u), I(0u), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        break;
        case 629:;
        case 630:;
        c.call(0x306528u, 0x2719E0u, {I(0xCDu), I(0x16u), I(self), I(o1), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x271A08u, {I(0x5FEE00u), I(0u), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        break;
    }
    if (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 35)
    {
        switch (c.s32((self + 0x564u)))
        {
            default:;
            c.call(0x31CFE0u, 0x271A50u, {}); // irand
            t2 = static_cast<uint32_t>(c.v0());
            switch ((t2 & 7u))
            {
                case 0u:;
                default:;
                no = 1;
                c.put32(o2, no);
                {
                    c.put32(o3, 0);
                    c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t4 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
                    }
                    if (t4 != 0)
                    {
                        t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end8;
                    }
                    t3 = 0x0u;
                }
            end8:;
                pParts = t3;
                break;
                case 1u:;
                no_2 = 2;
                c.put32(o2, no_2);
                {
                    c.put32(o5, 0);
                    c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t6 = static_cast<uint8_t>(c.s32(o2) < c.s32(o6));
                    }
                    if (t6 != 0)
                    {
                        t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end10;
                    }
                    t5 = 0x0u;
                }
            end10:;
                pParts = t5;
                break;
                case 2u:;
                no_3 = 3;
                c.put32(o2, no_3);
                {
                    c.put32(o7, 0);
                    c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t8 = static_cast<uint8_t>(c.s32(o2) < c.s32(o8));
                    }
                    if (t8 != 0)
                    {
                        t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end12;
                    }
                    t7 = 0x0u;
                }
            end12:;
                pParts = t7;
                break;
                case 3u:;
                no_4 = 4;
                c.put32(o2, no_4);
                {
                    c.put32(o9, 0);
                    c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t10 = static_cast<uint8_t>(c.s32(o2) < c.s32(o10));
                    }
                    if (t10 != 0)
                    {
                        t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end14;
                    }
                    t9 = 0x0u;
                }
            end14:;
                pParts = t9;
                break;
                case 4u:;
                no_5 = 9;
                c.put32(o2, no_5);
                {
                    c.put32(o11, 0);
                    c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t12 = static_cast<uint8_t>(c.s32(o2) < c.s32(o12));
                    }
                    if (t12 != 0)
                    {
                        t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end16;
                    }
                    t11 = 0x0u;
                }
            end16:;
                pParts = t11;
                break;
                case 5u:;
                no_6 = 15;
                c.put32(o2, no_6);
                {
                    c.put32(o13, 0);
                    c.put32(o14, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t14 = static_cast<uint8_t>(c.s32(o2) < c.s32(o14));
                    }
                    if (t14 != 0)
                    {
                        t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end18;
                    }
                    t13 = 0x0u;
                }
            end18:;
                pParts = t13;
                break;
                case 6u:;
                no_7 = 18;
                c.put32(o2, no_7);
                {
                    c.put32(o15, 0);
                    c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t16 = static_cast<uint8_t>(c.s32(o2) < c.s32(o16));
                    }
                    if (t16 != 0)
                    {
                        t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end20;
                    }
                    t15 = 0x0u;
                }
            end20:;
                pParts = t15;
                break;
                case 7u:;
                no_8 = 22;
                c.put32(o2, no_8);
                {
                    c.put32(o17, 0);
                    c.put32(o18, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t18 = static_cast<uint8_t>(c.s32(o2) < c.s32(o18));
                    }
                    if (t18 != 0)
                    {
                        t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                        goto end22;
                    }
                    t17 = 0x0u;
                }
            end22:;
                pParts = t17;
                break;
            }
            if (pParts == 0x0u)
            {
                goto done;
            }
            o = c.u32((pParts + 0xF0u));
            {
                if (o0 != o)
                {
                    c.putF(o0, c.f32(o));
                    c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
                }
                t19 = o0;
            }
            c.call(0x31D020u, 0x271BBCu, {}); // fRand1_1
            t20 = c.f0();
            c.putF(o0, fadd(c.f32(o0), (fmul(t20, 0.1f))));
            c.call(0x31D020u, 0x271BD0u, {}); // fRand1_1
            t21 = c.f0();
            c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), (fmul(t21, 0.1f))));
            c.call(0x31D020u, 0x271BE4u, {}); // fRand1_1
            t22 = c.f0();
            c.putF((o0 + 0x8u), fadd(c.f32((o0 + 0x8u)), (fmul(t22, 0.1f))));
            c.call(0x306838u, 0x271C14u, {I(0u), I(0xCu), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
            break;
            case 608:;
            case 612:;
            case 613:;
            case 618:;
            c.call(0x31D020u, 0x271C30u, {}); // fRand1_1
            t23 = c.f0();
            c.putF(o0, (fmul(t23, 0.3f)));
            c.call(0x31D020u, 0x271C3Cu, {}); // fRand1_1
            t24 = c.f0();
            c.putF((o0 + 0x4u), (fadd((fmul(t24, 0.2f)), 1.5f)));
            c.call(0x31D020u, 0x271C60u, {}); // fRand1_1
            t25 = c.f0();
            c.putF((o0 + 0x8u), (fadd((fmul(t25, 0.3f)), 0.5f)));
            m = (pPl + 0x80u);
            {
                c.call(0x30A2B0u, 0x271C84u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
                t26 = o0;
            }
            c.call(0x306838u, 0x271E68u, {I(0u), I(0xCu), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
            break;
        }
    }
    else
    {
        c.call(0x271518u, 0x271CA0u, {I(self), I(o0)}); // cEm00::getHitPos
        if (c.s32(0x586A04u) > 0)
        {
            c.call(0x306838u, 0x271CD0u, {I(0u), I(0xCu), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
            t28 = c.u8(0x5CB010u) != 0;
            if (t28 == 0)
            {
                c.call(0x12C748u, 0x271CE8u, {I(pPl)}); // pl00::isPowerUp
                t27 = static_cast<uint8_t>(c.v0());
                t28 = t27 != 0;
            }
            if ((t28 != 0))
            {
                c.call(0x2CBA48u, 0x271E10u, {I(0x5FEE00u), I(0u), I16(289), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
        }
        else
        {
            if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)
            {
                if ((((c.u32(0x747A30u) & 0x800u) == 0u) && ((c.u32((self + 0x16D4u)) & 0x8000u) == 0u)))
                {
                    c.call(0x292F08u, 0x271D30u, {I(0x5864F0u)}); // cEmManage::CkBigHitEffWait
                    t29 = static_cast<uint8_t>(c.v0());
                    if (!(t29 != 0))
                    {
                        c.call(0x306838u, 0x271D58u, {I(0x58u), I(0x12u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                    }
                    c.call(0x2CBA48u, 0x271D7Cu, {I(0x5FEE00u), I(0u), I16(1), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                }
                c.call(0x306838u, 0x271D9Cu, {I(0u), I(0x40u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                c.call(0x2CBA48u, 0x271E10u, {I(0x5FEE00u), I(0u), I16(289), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                t31 = c.u8(0x5CB010u) != 0;
                if (t31 == 0)
                {
                    c.call(0x12C748u, 0x271DC0u, {I(pPl)}); // pl00::isPowerUp
                    t30 = static_cast<uint8_t>(c.v0());
                    t31 = t30 != 0;
                }
                if ((t31 != 0))
                {
                    c.call(0x306838u, 0x271DE8u, {I(0u), I(0x40u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                    c.call(0x2CBA48u, 0x271E10u, {I(0x5FEE00u), I(0u), I16(289), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                }
                else
                {
                    c.call(0x1FC0A8u, 0x271E20u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
                    t32 = static_cast<uint8_t>(c.v0());
                    switch (static_cast<int32_t>(t32))
                    {
                        case 1:;
                        case 3:;
                        case 5:;
                        case 7:;
                        c.call(0x306838u, 0x271E68u, {I(0u), I(0x40u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                        break;
                        case 0:;
                        case 2:;
                        case 4:;
                        case 6:;
                        default:;
                        c.call(0x306838u, 0x271E90u, {I(0x58u), I(0x10u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                        break;
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// cEm00::StartAction (Obj0000_Or_Field_16D0_Bit_20000000_272570)
template <class Env>
bool f272570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x20000000u);
done:
    return c.leave();
}

// cEm00::setGotoWeapon (func_00272588)
template <class Env>
bool f272588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t pWeapon{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6ECu)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x6F0u)) != 0)
    {
        result = 0;
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 512:;
        case 513:;
        case 514:;
        case 515:;
        case 534:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 576:;
        case 586:;
        case 587:;
        c.call(0x2DDAB0u, 0x2725F4u, {I(c.u32((self + 0xF0u))), I(0)}, {1e+01f}); // searchWeapon
        t1 = static_cast<uint32_t>(c.v0());
        pWeapon = t1;
        if (pWeapon == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x2DB6B0u, 0x272608u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        self_2 = c.u32((t2 + 0xF0u));
        self_3 = c.u32((pWeapon + 0xF0u));
        c.call(0x1F7EB0u, 0x272614u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
        t5 = c.f0();
        if (flt(t5, 6.25f))
        {
            result = 0;
            goto done;
        }
        c.call(0x1D0AD0u, 0x272638u, {I(pWeapon)}); // cOmWeapon::reserve
        c.call(0x26E988u, 0x272654u, {I(self), I(c.u32((pWeapon + 0xF0u))), I(8u), I(0u)}, {3e+02f}); // cEm00::setGoto
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x13u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::canLostHead (func_00272688)
template <class Env>
bool f272688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = c.s32(0x747A0Cu) == 0;
    if (t2 != 0)
    {
        {
            t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x244u)));
        }
        t2 = !(t1 != 0);
    }
    if ((t2 != 0))
    {
        result = 0;
        goto done;
    }
    t4 = (c.u32((self + 0x16D4u)) & 0x1000u) != 0;
    if (t4 != 0)
    {
        {
            t3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x244u)));
        }
        t4 = !(t3 != 0);
    }
    if ((t4 != 0))
    {
        result = 0;
        c.loop();
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        result = 0;
        c.loop();
        goto done;
        case 512:;
        case 513:;
        case 514:;
        case 515:;
        case 516:;
        case 517:;
        case 518:;
        case 519:;
        case 522:;
        case 524:;
        case 525:;
        case 534:;
        case 536:;
        case 548:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 576:;
        case 577:;
        case 578:;
        case 579:;
        case 580:;
        case 581:;
        case 582:;
        case 583:;
        case 586:;
        case 587:;
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setLostHead (func_002726F8)
template <class Env>
bool f2726F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x70u; // a temporary
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t no{};
    uint32_t pHead{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t t7{};
    uint32_t self_2{};
    uint32_t t8{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t pMesh{};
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
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    t2 = c.s32(0x747A0Cu) == 0;
    if (t2 != 0)
    {
        {
            t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x244u)));
        }
        t2 = !(t1 != 0);
    }
    if ((t2 != 0))
    {
        goto done;
    }
    t4 = (c.u32((self + 0x16D4u)) & 0x1000u) != 0;
    if (t4 != 0)
    {
        {
            t3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x244u)));
        }
        t4 = !(t3 != 0);
    }
    if ((t4 != 0))
    {
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 512:;
        case 513:;
        case 514:;
        case 515:;
        case 516:;
        case 517:;
        case 519:;
        case 534:;
        case 548:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 576:;
        case 577:;
        case 578:;
        case 579:;
        case 586:;
        case 587:;
        no = 29;
        break;
        case 522:;
        case 524:;
        case 525:;
        case 536:;
        case 580:;
        case 581:;
        case 582:;
        case 583:;
        no = 30;
        break;
        case 518:;
        no = 31;
        break;
        default:;
        goto done;
    }
    no_2 = no;
    c.put32(o0, no_2);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
        }
        if (t6 != 0)
        {
            t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end3;
        }
        t5 = 0x0u;
    }
end3:;
    pHead = t5;
    if (pHead == 0x0u)
    {
        goto done;
    }
    c.put32((pHead + 0x154u), c.u32((pHead + 0x154u)) | 0x218u);
    c.unset(o3, 0x40u);
    {
        c.putQuad(o4, vf0);
    }
    c.call(0x147988u, 0x2727ECu, {I(o3)}, {c.f32((self + 0x104u))}); // MtxInitRotY
    c.putF(o4, 0.0f);
    c.putF((o4 + 0x4u), 0.4f);
    c.putF((o4 + 0x8u), (-0.1f));
    c.unset(o5, 0x10u);
    {
        {
            vf4 = c.quad(o4);
            c.putQuad(o6, vf4);
        }
        {
            c.call(0x30A2B0u, 0x272830u, {I(o6), I(o3), I(o6)}); // sceVu0ApplyMatrix
            t7 = o6;
        }
        {
            vf4 = c.quad(t7);
            c.putQuad(o5, vf4);
        }
    }
    self_2 = c.u32((pHead + 0xD0u));
    {
        if (self_2 != o5)
        {
            c.putF(self_2, c.f32(o5));
            c.putF((self_2 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t8 = self_2;
    }
    self_3 = (pHead + 0x100u);
    o = (self + 0x100u);
    {
        if (self_3 != o)
        {
            c.putF(self_3, c.f32(o));
            c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
        }
        t9 = self_3;
    }
    c.putF((self + 0x130u), (-0.5235988f));
    c.putF((self + 0x134u), 0.0f);
    c.putF((self + 0x138u), 0.0f);
    if (c.u32((self + 0x178Cu)) != 0)
    {
        t10 = c.u32((self + 0x178Cu));
        c.put32((t10 + 0x380u), c.u32((t10 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1790u)) != 0)
    {
        t11 = c.u32((self + 0x1790u));
        c.put32((t11 + 0x380u), c.u32((t11 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1794u)) != 0)
    {
        t12 = c.u32((self + 0x1794u));
        c.put32((t12 + 0x380u), c.u32((t12 + 0x380u)) & 0xFFFFFFFEu);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 516:;
        c.call(0x14B730u, 0x272924u, {I(self), I(0x42CA40u)}); // cModel::getMeshPtr
        t13 = static_cast<uint32_t>(c.v0());
        pMesh = t13;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272948u, {I(self), I(0x42CA48u)}); // cModel::getMeshPtr
        t14 = static_cast<uint32_t>(c.v0());
        pMesh = t14;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272A94u, {I(self), I(0x42CA58u)}); // cModel::getMeshPtr
        t15 = static_cast<uint32_t>(c.v0());
        pMesh = t15;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        break;
        case 513:;
        case 552:;
        c.call(0x14B730u, 0x27297Cu, {I(self), I(0x4365A8u)}); // cModel::getMeshPtr
        t16 = static_cast<uint32_t>(c.v0());
        pMesh = t16;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2729A0u, {I(self), I(0x4365B0u)}); // cModel::getMeshPtr
        t17 = static_cast<uint32_t>(c.v0());
        pMesh = t17;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        if ((c.u32((self + 0x16D4u)) & 8u) != 0)
        {
            c.call(0x14B730u, 0x272C08u, {I(self), I(0x42CA88u)}); // cModel::getMeshPtr
            t18 = static_cast<uint32_t>(c.v0());
            pMesh = t18;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
            }
        }
        else
        {
            c.call(0x14B730u, 0x272A94u, {I(self), I(0x42CA88u)}); // cModel::getMeshPtr
            t19 = static_cast<uint32_t>(c.v0());
            pMesh = t19;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 576:;
        c.call(0x14B730u, 0x2729F0u, {I(self), I(0x42CA60u)}); // cModel::getMeshPtr
        t20 = static_cast<uint32_t>(c.v0());
        pMesh = t20;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272A14u, {I(self), I(0x42CA68u)}); // cModel::getMeshPtr
        t21 = static_cast<uint32_t>(c.v0());
        pMesh = t21;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272A94u, {I(self), I(0x42CA78u)}); // cModel::getMeshPtr
        t22 = static_cast<uint32_t>(c.v0());
        pMesh = t22;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        break;
        case 579:;
        c.call(0x14B730u, 0x272A48u, {I(self), I(0x42CA98u)}); // cModel::getMeshPtr
        t23 = static_cast<uint32_t>(c.v0());
        pMesh = t23;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272A6Cu, {I(self), I(0x42CAA0u)}); // cModel::getMeshPtr
        t24 = static_cast<uint32_t>(c.v0());
        pMesh = t24;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272A94u, {I(self), I(0x42CA90u)}); // cModel::getMeshPtr
        t25 = static_cast<uint32_t>(c.v0());
        pMesh = t25;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        break;
        case 518:;
        c.call(0x14B730u, 0x272AC8u, {I(self), I(0x4365A8u)}); // cModel::getMeshPtr
        t26 = static_cast<uint32_t>(c.v0());
        pMesh = t26;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272C08u, {I(self), I(0x4365B0u)}); // cModel::getMeshPtr
        t27 = static_cast<uint32_t>(c.v0());
        pMesh = t27;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 519:;
        c.call(0x14B730u, 0x272AFCu, {I(self), I(0x42CA60u)}); // cModel::getMeshPtr
        t28 = static_cast<uint32_t>(c.v0());
        pMesh = t28;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272C08u, {I(self), I(0x42CA68u)}); // cModel::getMeshPtr
        t29 = static_cast<uint32_t>(c.v0());
        pMesh = t29;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 580:;
        c.call(0x14B730u, 0x272B30u, {I(self), I(0x42CA98u)}); // cModel::getMeshPtr
        t30 = static_cast<uint32_t>(c.v0());
        pMesh = t30;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272B54u, {I(self), I(0x42CAA0u)}); // cModel::getMeshPtr
        t31 = static_cast<uint32_t>(c.v0());
        pMesh = t31;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272B78u, {I(self), I(0x42CA90u)}); // cModel::getMeshPtr
        t32 = static_cast<uint32_t>(c.v0());
        pMesh = t32;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x272BA4u, {I(self), I(0x42CAA8u)}); // cModel::getMeshPtr
        t33 = static_cast<uint32_t>(c.v0());
        pMesh = t33;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x272BD0u, {I(self), I(0x446600u)}); // cModel::getMeshPtr
        t34 = static_cast<uint32_t>(c.v0());
        pMesh = t34;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272C08u, {I(self), I(0x446610u)}); // cModel::getMeshPtr
        t35 = static_cast<uint32_t>(c.v0());
        pMesh = t35;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 536:;
        c.call(0x14B730u, 0x272C08u, {I(self), I(0x446620u)}); // cModel::getMeshPtr
        t36 = static_cast<uint32_t>(c.v0());
        pMesh = t36;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 583:;
        c.call(0x14B730u, 0x272C34u, {I(self), I(0x446628u)}); // cModel::getMeshPtr
        t37 = static_cast<uint32_t>(c.v0());
        pMesh = t37;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272C58u, {I(self), I(0x446638u)}); // cModel::getMeshPtr
        t38 = static_cast<uint32_t>(c.v0());
        pMesh = t38;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272C7Cu, {I(self), I(0x446648u)}); // cModel::getMeshPtr
        t39 = static_cast<uint32_t>(c.v0());
        pMesh = t39;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272CA0u, {I(self), I(0x446650u)}); // cModel::getMeshPtr
        t40 = static_cast<uint32_t>(c.v0());
        pMesh = t40;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272CC4u, {I(self), I(0x446658u)}); // cModel::getMeshPtr
        t41 = static_cast<uint32_t>(c.v0());
        pMesh = t41;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272CE8u, {I(self), I(0x446660u)}); // cModel::getMeshPtr
        t42 = static_cast<uint32_t>(c.v0());
        pMesh = t42;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272D0Cu, {I(self), I(0x446668u)}); // cModel::getMeshPtr
        t43 = static_cast<uint32_t>(c.v0());
        pMesh = t43;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272D30u, {I(self), I(0x446670u)}); // cModel::getMeshPtr
        t44 = static_cast<uint32_t>(c.v0());
        pMesh = t44;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272D54u, {I(self), I(0x446678u)}); // cModel::getMeshPtr
        t45 = static_cast<uint32_t>(c.v0());
        pMesh = t45;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x272D78u, {I(self), I(0x446680u)}); // cModel::getMeshPtr
        t46 = static_cast<uint32_t>(c.v0());
        pMesh = t46;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        if (c.u32((self + 0x1794u)) != 0)
        {
            t47 = c.u32((self + 0x1794u));
            c.put32((t47 + 0x380u), c.u32((t47 + 0x380u)) | 1u);
        }
        break;
    }
    c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x40000000u);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cEm00::moveLostHead (func_00272DD8)
template <class Env>
bool f272DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // to
    [[maybe_unused]] const uint32_t o5 = sp + 0x60u; // hit
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t pHead{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_2{};
    float s{};
    float s_2{};
    uint32_t t4{};
    float s_3{};
    __m128i g5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t o_2{};
    uint32_t t7{};
    int32_t t8{};
    float y{};
    float speed{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t self_4{};
    float s_4{};
    float s_5{};
    uint32_t t12{};
    float s_6{};
    __m128i g13{};
    uint32_t self_5{};
    uint32_t t14{};
    uint32_t self_6{};
    uint32_t t15{};
    uint32_t pMesh{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x16D0u)) & 0x40000000u) == 0u)
    {
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 512:;
        case 513:;
        case 514:;
        case 515:;
        case 516:;
        case 517:;
        case 519:;
        case 534:;
        case 548:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 576:;
        case 577:;
        case 578:;
        case 579:;
        case 586:;
        case 587:;
        no = 29;
        break;
        case 522:;
        case 524:;
        case 525:;
        case 536:;
        case 580:;
        case 581:;
        case 582:;
        case 583:;
        no = 30;
        break;
        case 518:;
        no = 31;
        break;
        default:;
        goto done;
    }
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
    pHead = t1;
    if (pHead == 0x0u)
    {
        goto done;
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
    o = c.u32((pHead + 0xF0u));
    {
        if (o3 != o)
        {
            c.putF(o3, c.f32(o));
            c.putF((o3 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o + 0x8u)));
        }
        t3 = o3;
    }
    c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 0.2f));
    self_2 = c.u32((pHead + 0xD0u));
    s = c.f32((self + 0x5A8u));
    {
        {
            vf4 = c.quad(self_2);
            c.putQuad(o7, vf4);
        }
        s_2 = s;
        {
            s_3 = s_2;
            {
                vf4 = c.quad(o7);
                g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                vf5 = hold(_mm_castsi128_ps(g5));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o7, vf4);
            }
            t4 = o7;
        }
        {
            vf4 = c.quad(t4);
            c.putQuad(o6, vf4);
        }
    }
    self_3 = c.u32((pHead + 0xF0u));
    {
        vf4 = c.quad(self_3);
        vf5 = c.quad(o6);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(self_3, vf4);
        t6 = self_3;
    }
    o_2 = c.u32((pHead + 0xF0u));
    {
        if (o4 != o_2)
        {
            c.putF(o4, c.f32(o_2));
            c.putF((o4 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t7 = o4;
    }
    c.putF((o4 + 0x4u), fsub(c.f32((o4 + 0x4u)), 1e+01f));
    c.putF(o3, c.f32(o4));
    c.putF((o3 + 0x8u), c.f32((o4 + 0x8u)));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x272FACu, {I(o3), I(o4), I(o5), I(0x0u), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t8 = static_cast<int32_t>(c.v0());
    if (t8 == 1)
    {
        y = (fadd(c.f32((o5 + 0x4u)), 0.15f));
        if (flt(c.f32((c.u32((pHead + 0xF0u)) + 0x4u)), y))
        {
            c.putF((c.u32((pHead + 0xF0u)) + 0x4u), y);
            speed = c.f32((c.u32((pHead + 0xD0u)) + 0x4u));
            if (flt(speed, 0.0f))
            {
                speed = fneg(speed);
            }
            if (flt(speed, (fmul(c.f32((self + 0x170Cu)), 4.0f))))
            {
                c.putF(c.u32((pHead + 0xD0u)), 0.0f);
                c.putF((c.u32((pHead + 0xD0u)) + 0x4u), 0.0f);
                c.putF((c.u32((pHead + 0xD0u)) + 0x8u), 0.0f);
                c.putF((self + 0x130u), 0.0f);
                c.putF((self + 0x134u), 0.0f);
                c.putF((self + 0x138u), 0.0f);
            }
            else
            {
                t9 = c.u32((pHead + 0xD0u));
                c.putF(t9, fmul(c.f32(t9), 0.6f));
                t10 = c.u32((pHead + 0xD0u));
                c.putF((t10 + 0x4u), fmul(c.f32((t10 + 0x4u)), (-0.6f)));
                t11 = c.u32((pHead + 0xD0u));
                c.putF((t11 + 0x8u), fmul(c.f32((t11 + 0x8u)), 0.6f));
                c.putF((self + 0x130u), fmul(c.f32((self + 0x130u)), (-0.5f)));
                c.putF((self + 0x134u), 0.0f);
                c.putF((self + 0x138u), 0.0f);
            }
        }
    }
    self_4 = (self + 0x130u);
    s_4 = c.f32((self + 0x5A8u));
    {
        {
            vf4 = c.quad(self_4);
            c.putQuad(o9, vf4);
        }
        s_5 = s_4;
        {
            s_6 = s_5;
            {
                vf4 = c.quad(o9);
                g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                vf5 = hold(_mm_castsi128_ps(g13));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o9, vf4);
            }
            t12 = o9;
        }
        {
            vf4 = c.quad(t12);
            c.putQuad(o8, vf4);
        }
    }
    self_5 = (pHead + 0x100u);
    {
        vf4 = c.quad(self_5);
        vf5 = c.quad(o8);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(self_5, vf4);
        t14 = self_5;
    }
    self_6 = (pHead + 0x100u);
    c.call(0x1F7DA0u, 0x2730F0u, {I(self_6)}); // Adjust_theta_vec
    c.call(0x1476D0u, 0x2730FCu, {I((pHead + 0x80u)), I(c.u32((pHead + 0xF0u)))}); // MtxInitTransVec
    c.call(0x147B60u, 0x273110u, {I((pHead + 0x80u)), I((pHead + 0x80u)), I((pHead + 0x100u)), I8(0u)}); // MtxMulRotVec
    if (flt((fadd(c.f32((c.u32((self + 0xF0u)) + 0x4u)), 3.0f)), c.f32((c.u32((pHead + 0xF0u)) + 0x4u))))
    {
        if (((c.s32((self + 0x564u)) != 580) && (c.u32((self + 0x1794u)) != 0)))
        {
            t16 = c.u32((self + 0x1794u));
            c.put32((t16 + 0x380u), c.u32((t16 + 0x380u)) | 1u);
        }
        if (c.s32((self + 0x564u)) == 516)
        {
            c.call(0x14B730u, 0x273180u, {I(self), I(0x42CA58u)}); // cModel::getMeshPtr
            t17 = static_cast<uint32_t>(c.v0());
            pMesh = t17;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
            }
        }
        switch (c.s32((self + 0x564u)))
        {
            case 513:;
            case 552:;
            c.call(0x14B730u, 0x2731F8u, {I(self), I(0x42CA88u)}); // cModel::getMeshPtr
            t18 = static_cast<uint32_t>(c.v0());
            pMesh = t18;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
            }
            break;
            case 580:;
            c.call(0x14B730u, 0x2731F8u, {I(self), I(0x42CAA8u)}); // cModel::getMeshPtr
            t19 = static_cast<uint32_t>(c.v0());
            pMesh = t19;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
            }
            break;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::func_00273230 (func_00273230)
template <class Env>
bool f273230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t value{};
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
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 512:;
        case 513:;
        case 514:;
        case 515:;
        default:;
        c.call(0x1FA010u, 0x273278u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t1 = static_cast<int32_t>(c.v0());
        switch (t1)
        {
            case 1:;
            default:;
            value = 50;
            break;
            case 2:;
            value = 60;
            break;
            case 3:;
            case 4:;
            value = 100;
            break;
            case 5:;
            value = 150;
            break;
        }
        break;
        case 516:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 556:;
        case 557:;
        case 558:;
        case 559:;
        case 570:;
        case 579:;
        case 580:;
        case 586:;
        case 587:;
        case 602:;
        case 603:;
        c.call(0x1FA010u, 0x2732ACu, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t2 = static_cast<int32_t>(c.v0());
        switch (t2)
        {
            case 1:;
            default:;
            value = 200;
            break;
            case 2:;
            value = 250;
            break;
            case 3:;
            case 4:;
            value = 400;
            break;
            case 5:;
            value = 600;
            break;
        }
        break;
        case 527:;
        case 528:;
        case 550:;
        c.call(0x1FA010u, 0x2732F0u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t3 = static_cast<int32_t>(c.v0());
        switch (t3)
        {
            case 1:;
            default:;
            value = 30;
            break;
            case 2:;
            value = 40;
            break;
            case 3:;
            case 4:;
            value = 60;
            break;
            case 5:;
            value = 90;
            break;
        }
        break;
        case 522:;
        case 524:;
        case 525:;
        case 536:;
        case 581:;
        case 582:;
        case 583:;
        case 591:;
        c.call(0x1FA010u, 0x27333Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t4 = static_cast<int32_t>(c.v0());
        switch (t4)
        {
            case 1:;
            default:;
            value = 100;
            break;
            case 2:;
            value = 120;
            break;
            case 3:;
            case 4:;
            value = 200;
            break;
            case 5:;
            value = 300;
            break;
        }
        break;
        case 517:;
        case 518:;
        case 519:;
        case 548:;
        case 577:;
        c.call(0x1FA010u, 0x273370u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t5 = static_cast<int32_t>(c.v0());
        switch (t5)
        {
            case 1:;
            default:;
            value = 100;
            break;
            case 2:;
            value = 120;
            break;
            case 3:;
            case 4:;
            value = 200;
            break;
            case 5:;
            value = 300;
            break;
        }
        break;
        case 592:;
        case 593:;
        case 594:;
        c.call(0x1FA010u, 0x2733BCu, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        switch (t6)
        {
            case 1:;
            default:;
            value = 2000;
            break;
            case 2:;
            value = 2400;
            break;
            case 3:;
            case 4:;
            value = 3000;
            break;
            case 5:;
            value = 4000;
            break;
        }
        break;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        c.call(0x1FA010u, 0x2733F8u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t7 = static_cast<int32_t>(c.v0());
        switch (t7)
        {
            case 1:;
            default:;
            value = 4000;
            break;
            case 2:;
            value = 0x12C0;
            break;
            case 3:;
            case 4:;
            value = 0x1770;
            break;
            case 5:;
            value = 0x1F40;
            break;
        }
        break;
        case 538:;
        case 539:;
        case 541:;
        case 542:;
        case 549:;
        case 584:;
        case 585:;
        case 588:;
        case 589:;
        case 590:;
        c.call(0x1FA010u, 0x273444u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t8 = static_cast<int32_t>(c.v0());
        switch (t8)
        {
            case 1:;
            default:;
            value = 50;
            break;
            case 2:;
            value = 60;
            break;
            case 3:;
            case 4:;
            value = 100;
            break;
            case 5:;
            value = 150;
            break;
        }
        break;
        case 532:;
        case 533:;
        c.call(0x1FA010u, 0x273498u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t9 = static_cast<int32_t>(c.v0());
        switch (t9)
        {
            case 1:;
            default:;
            value = 750;
            break;
            case 2:;
            value = 900;
            break;
            case 3:;
            case 4:;
            value = 1500;
            break;
            case 5:;
            value = 2250;
            break;
        }
        break;
        case 520:;
        case 523:;
        case 540:;
        c.call(0x1FA010u, 0x2734E4u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t10 = static_cast<int32_t>(c.v0());
        switch (t10)
        {
            case 1:;
            default:;
            value = 2000;
            break;
            case 2:;
            value = 2500;
            break;
            case 3:;
            case 4:;
            value = 3000;
            break;
            case 5:;
            value = 4000;
            break;
        }
        break;
        case 521:;
        case 543:;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        c.call(0x1FA010u, 0x273518u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t11 = static_cast<int32_t>(c.v0());
        switch (t11)
        {
            case 1:;
            default:;
            value = 500;
            break;
            case 2:;
            value = 600;
            break;
            case 3:;
            case 4:;
            value = 1000;
            break;
            case 5:;
            value = 1500;
            break;
        }
        break;
        case 629:;
        case 630:;
        c.call(0x1FA010u, 0x27356Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t12 = static_cast<int32_t>(c.v0());
        switch (t12)
        {
            case 1:;
            default:;
            value = 2000;
            break;
            case 2:;
            value = 2500;
            break;
            case 3:;
            case 4:;
            value = 3000;
            break;
            case 5:;
            value = 4000;
            break;
        }
        break;
        case 632:;
        case 633:;
        c.call(0x1FA010u, 0x2735A0u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t13 = static_cast<int32_t>(c.v0());
        switch (t13)
        {
            case 1:;
            default:;
            value = 2000;
            break;
            case 2:;
            value = 2500;
            break;
            case 3:;
            case 4:;
            value = 3000;
            break;
            case 5:;
            value = 4000;
            break;
        }
        break;
        case 526:;
        case 529:;
        case 531:;
        case 535:;
        case 598:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        case 638:;
        c.call(0x1FA010u, 0x2735D4u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t14 = static_cast<int32_t>(c.v0());
        switch (t14)
        {
            case 1:;
            default:;
            value = 2000;
            break;
            case 2:;
            value = 2500;
            break;
            case 3:;
            case 4:;
            value = 3000;
            break;
            case 5:;
            value = 4000;
            break;
        }
        break;
    }
    c.put32((self + 0x624u), value);
done:
    return c.leave();
}

// cEm00::onDead (func_00273630)
template <class Env>
bool f273630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x20u);
done:
    return c.leave();
}

// cEm00::CkDevilEvent (cEm00_CkDevilEvent)
template <class Env>
bool f273640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0u;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2F5u))) != 4)
    {
        result = 0u;
        goto done;
    }
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x2F6u))) >= 2);
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setSitChair (cEm00_setSitChair)
template <class Env>
bool f273678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float ang{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    ang = c.argF(0);
    c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) & 0xDFFFFFFFu);
    c.put32((self + 0x16ECu), 0);
    self_2 = (self + 0x490u);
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
    c.putF((self + 0x104u), ang);
    c.put8((self + 0x1650u), 5u);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm00::clearNoMove (cEm00_clearSetFlags)
template <class Env>
bool f2736F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x1644u), c.u32((self + 0x1644u)) & 0xEFFFFFFFu);
    c.put32((self + 0x1644u), c.u32((self + 0x1644u)) & 0xFFFF7FFFu);
    c.call(0x295498u, 0x273738u, {I(0x586AB0u), I(static_cast<uint32_t>(c.u16((self + 0x640u)))), I(c.u32((self + 0x1644u)))}); // cEmSetParam::updateSetDataFlag
done:
    return c.leave();
}

// cEm00::moveBoomerang (func_00273748)
template <class Env>
bool f273748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    int32_t big{};
    uint8_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t t7{};
    float t8{};
    uint32_t pParts{};
    uint32_t self_6{};
    int32_t no{};
    uint32_t t9{};
    uint8_t t10{};
    float scale{};
    float rate{};
    float now{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x700u)) == 0x0u)
    {
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 520:;
        c.call(0x1D0B08u, 0x27378Cu, {I(c.u32((self + 0x700u)))}); // cOmWeapon::isBoomerang
        t1 = static_cast<uint8_t>(c.v0());
        if (t1 != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 14)))
            {
                goto done;
            }
            self_2 = c.u32((c.u32((self + 0x700u)) + 0xF0u));
            self_3 = c.u32((self + 0xF0u));
            c.call(0x1F7EB0u, 0x2737C4u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
            t4 = c.f0();
            if (flt(t4, 0.36f))
            {
                c.call(0x26AF20u, 0x273808u, {I(self), I(c.u32((self + 0x700u))), I(0)}); // cEm00::attachWeapon
            }
        }
        else
        {
            if ((c.u32((self + 0x16D0u)) & 0x80000000u) != 0)
            {
                c.call(0x26AF20u, 0x273808u, {I(self), I(c.u32((self + 0x700u))), I(1)}); // cEm00::attachWeapon
            }
            else
            {
                c.call(0x26AF20u, 0x273808u, {I(self), I(c.u32((self + 0x700u))), I(0)}); // cEm00::attachWeapon
            }
        }
        break;
        case 559:;
        big = 1;
        c.call(0x1D0B08u, 0x273818u, {I(c.u32((self + 0x700u)))}); // cOmWeapon::isBoomerang
        t5 = static_cast<uint8_t>(c.v0());
        if (t5 != 0)
        {
            if (!((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 14)))
            {
                self_4 = c.u32((c.u32((self + 0x700u)) + 0xF0u));
                self_5 = c.u32((self + 0xF0u));
                c.call(0x1F7EB0u, 0x273850u, {I(self_4), I(self_5)}); // capVu0MagnitudeSqXZ
                t8 = c.f0();
                if (flt(t8, 0.36f))
                {
                    c.call(0x26AF20u, 0x27387Cu, {I(self), I(c.u32((self + 0x700u))), I(2)}); // cEm00::attachWeapon
                }
            }
        }
        else
        {
            if ((c.u32((self + 0x16D0u)) & 0x80000000u) != 0)
            {
                c.call(0x26AF20u, 0x273898u, {I(self), I(c.u32((self + 0x700u))), I(3)}); // cEm00::attachWeapon
            }
            else
            {
                big = 0;
                c.call(0x26AF20u, 0x2738B0u, {I(self), I(c.u32((self + 0x700u))), I(2)}); // cEm00::attachWeapon
            }
        }
        self_6 = c.u32((self + 0x700u));
        no = 1;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
            {
                t10 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t10 != 0)
            {
                t9 = c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end5;
            }
            t9 = 0x0u;
        }
    end5:;
        pParts = t9;
        if (pParts != 0)
        {
            scale = 1.0f;
            if (big != 0)
            {
                scale = 4.0f;
            }
            rate = (fsub(1.0f, (fmul(c.f32((self + 0x5A8u)), 0.1f))));
            now = (fadd((fmul(c.f32((pParts + 0x110u)), rate)), (fmul(scale, (fsub(1.0f, rate))))));
            c.putF((pParts + 0x110u), now);
            c.putF((pParts + 0x114u), now);
            c.putF((pParts + 0x118u), now);
            t11 = c.u32((self + 0x700u));
            c.put32((t11 + 0x250u), c.u32((t11 + 0x250u)) | 0x40000u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm00::setGotoPlayerSide (func_00273960)
template <class Env>
bool f273960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x70u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x80u; // to
    uint32_t self{};
    float distance{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t o_2{};
    uint32_t t7{};
    int32_t t8{};
    int32_t result{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t o_3{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t o_4{};
    uint32_t t14{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t o_5{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t o_6{};
    uint32_t t21{};
    int32_t t22{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    distance = c.argF(0);
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    c.call(0x2DB6B0u, 0x2739A0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x147988u, 0x2739B4u, {I(o0)}, {c.f32((t1 + 0x104u))}); // MtxInitRotY
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.5f);
    c.putF((o1 + 0x8u), 0.0f);
    {
        c.call(0x30A2B0u, 0x2739D4u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
        t2 = o1;
    }
    c.call(0x2DB6B0u, 0x2739DCu, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    o = c.u32((t3 + 0xF0u));
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t4 = o1;
    }
    c.putF(o2, 0.0f);
    c.putF((o2 + 0x4u), 0.5f);
    c.putF((o2 + 0x8u), (fadd(distance, 0.5f)));
    {
        c.call(0x30A2B0u, 0x273A10u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
        t5 = o2;
    }
    c.call(0x2DB6B0u, 0x273A18u, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    o_2 = c.u32((t6 + 0xF0u));
    {
        vf4 = c.quad(o2);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o2, vf4);
        t7 = o2;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x273A70u, {I(o1), I(o2), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t8 = static_cast<int32_t>(c.v0());
    if (!(t8 != 0))
    {
        c.put32((self + 0x16E0u), 0);
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800u);
        c.call(0x26E988u, 0x273C04u, {I(self), I(o2), I(0xEu), I(1u)}, {1.2e+02f}); // cEm00::setGoto
        result = 1;
        goto done;
    }
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.5f);
    c.putF((o1 + 0x8u), 0.0f);
    {
        c.call(0x30A2B0u, 0x273A90u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
        t9 = o1;
    }
    c.call(0x2DB6B0u, 0x273A98u, {}); // Getplayer
    t10 = static_cast<uint32_t>(c.v0());
    o_3 = c.u32((t10 + 0xF0u));
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o_3);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t11 = o1;
    }
    c.putF(o2, (fadd(distance, 0.5f)));
    c.putF((o2 + 0x4u), 0.5f);
    c.putF((o2 + 0x8u), (fadd(distance, 0.5f)));
    {
        c.call(0x30A2B0u, 0x273AC8u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
        t12 = o2;
    }
    c.call(0x2DB6B0u, 0x273AD0u, {}); // Getplayer
    t13 = static_cast<uint32_t>(c.v0());
    o_4 = c.u32((t13 + 0xF0u));
    {
        vf4 = c.quad(o2);
        vf5 = c.quad(o_4);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o2, vf4);
        t14 = o2;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x273B1Cu, {I(o1), I(o2), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t15 = static_cast<int32_t>(c.v0());
    if (!(t15 != 0))
    {
        c.put32((self + 0x16E0u), 0);
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800u);
        c.call(0x26E988u, 0x273C04u, {I(self), I(o2), I(0xEu), I(1u)}, {1.2e+02f}); // cEm00::setGoto
        result = 1;
        goto done;
    }
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.5f);
    c.putF((o1 + 0x8u), 0.0f);
    {
        c.call(0x30A2B0u, 0x273B3Cu, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
        t16 = o1;
    }
    c.call(0x2DB6B0u, 0x273B44u, {}); // Getplayer
    t17 = static_cast<uint32_t>(c.v0());
    o_5 = c.u32((t17 + 0xF0u));
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o_5);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t18 = o1;
    }
    c.putF(o2, (fsub(fneg(distance), 0.5f)));
    c.putF((o2 + 0x4u), 0.5f);
    c.putF((o2 + 0x8u), (fadd(distance, 0.5f)));
    {
        c.call(0x30A2B0u, 0x273B7Cu, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
        t19 = o2;
    }
    c.call(0x2DB6B0u, 0x273B84u, {}); // Getplayer
    t20 = static_cast<uint32_t>(c.v0());
    o_6 = c.u32((t20 + 0xF0u));
    {
        vf4 = c.quad(o2);
        vf5 = c.quad(o_6);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o2, vf4);
        t21 = o2;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x273BD0u, {I(o1), I(o2), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t22 = static_cast<int32_t>(c.v0());
    if (!(t22 != 0))
    {
        c.put32((self + 0x16E0u), 0);
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800u);
        c.call(0x26E988u, 0x273C04u, {I(self), I(o2), I(0xEu), I(1u)}, {1.2e+02f}); // cEm00::setGoto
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

// cEm00::isBackFree (func_00273C38)
template <class Env>
bool f273C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    uint32_t self{};
    int32_t result{};
    int32_t ret{};
    uint32_t m{};
    uint32_t t1{};
    uint32_t m_2{};
    uint32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 544:;
        case 545:;
        case 546:;
        result = 0;
        goto done;
    }
    ret = 1;
    c.putF(o0, 0.0f);
    c.putF((o0 + 0x4u), 0.5f);
    c.putF((o0 + 0x8u), 0.0f);
    m = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x273CA0u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
        t1 = o0;
    }
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.5f);
    c.putF((o1 + 0x8u), (-6.0f));
    m_2 = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x273CC4u, {I(o1), I(m_2), I(o1)}); // sceVu0ApplyMatrix
        t2 = o1;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x273CFCu, {I(o0), I(o1), I(0x0u), I(0x0u), I(1u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 1)
    {
        ret = 0;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setAlphaMode (cEm00_setAlphaMode)
template <class Env>
bool f273D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x1868u), on);
done:
    return c.leave();
}

// cEm00::dropItem (func_00273D30)
template <class Env>
bool f273D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rnd{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x16D4u)) & 2u) != 0)
    {
        goto done;
    }
    c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 2u);
    switch (c.s32((self + 0x564u)))
    {
        case 543:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        case 629:;
        case 638:;
        goto done;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 2049)
        {
            c.call(0x31CFE0u, 0x273DA0u, {}); // irand
            t1 = static_cast<uint32_t>(c.v0());
            rnd = (remainder(t1, 0x64u));
            c.put32((self + 0x560u), 961);
            if (rnd >= 0x14u)
            {
                c.put32((self + 0x560u), 968);
            }
            if (rnd >= 0x28u)
            {
                c.put32((self + 0x560u), 977);
            }
            if (rnd >= 0x31u)
            {
                c.put32((self + 0x560u), 976);
            }
            if (rnd >= 0x32u)
            {
                c.put32((self + 0x560u), 992);
            }
            if (rnd >= 0x41u)
            {
                c.put32((self + 0x560u), 993);
            }
            if (rnd >= 0x3Bu)
            {
                c.put32((self + 0x560u), 990);
            }
            if (rnd >= 0x50u)
            {
                c.put32((self + 0x560u), 994);
            }
            if (rnd >= 0x5Au)
            {
                c.put32((self + 0x560u), 991);
            }
        }
        else
        {
            c.call(0x2920B0u, 0x273E60u, {I(0x5864F0u)}); // cEmManage::getSkillItemObjId
            t2 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x560u), static_cast<int32_t>(t2));
            c.call(0x31CFE0u, 0x273E68u, {}); // irand
            t3 = static_cast<uint32_t>(c.v0());
            if ((remainder(t3, 0x64u)) >= 0x46u)
            {
                c.put32((self + 0x560u), 984);
            }
        }
        break;
    }
    c.call(0x2923E8u, 0x273EA8u, {I(0x5864F0u), I(c.u32((self + 0xF0u))), I(static_cast<uint32_t>(c.s32((self + 0x560u)))), I(1u)}); // cEmManage::CreateItem
done:
    return c.leave();
}

// cEm00::isPairPartnerReady (func_00273EB8)
template <class Env>
bool f273EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x1720u))))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::isPairStartReady (func_00273EE0)
template <class Env>
bool f273EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x1724u))))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setEyeOff (cEm00_swapTextureAndShowMesh)
template <class Env>
bool f273F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t pMesh{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x251u)));
    }
    if (t1 != 0)
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x10u);
        c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
        c.call(0x149AD8u, 0x273F5Cu, {I(self), I(c.u32((self + 0x284u))), I((c.u32((c.u32((self + 0x304u)) + 0x60u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
        c.call(0x14B730u, 0x273F6Cu, {I(self), I(0x42CAC8u)}); // cModel::getMeshPtr
        t2 = static_cast<uint32_t>(c.v0());
        pMesh = t2;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
    }
done:
    return c.leave();
}

// cEm00::searchItem3D1 (ObjList_findActor3D1)
template <class Env>
bool f274018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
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
    int32_t t10{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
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
                t9 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((self_4 + 0x2FEu))) == static_cast<int32_t>(0x3D1u)));
            }
            if (!(t9 != 0))
            {
                continue;
            }
            c.call(0x1C2328u, 0x2740A4u, {I(pObj)}); // cOmItem::isLying
            t10 = static_cast<int32_t>(c.v0());
            if (t10 != 0)
            {
                result = pObj;
                goto done;
            }
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::canGetWeapon (func_002740D8)
template <class Env>
bool f2740D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((((c.u32((self + 0x6ECu)) != 0) || (c.u32((self + 0x6F0u)) != 0)) || (c.u32((self + 0x700u)) != 0)) || (c.u32((self + 0x704u)) != 0)))
    {
        result = 0;
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 521:;
        case 531:;
        case 535:;
        case 543:;
        case 545:;
        case 547:;
        case 548:;
        case 578:;
        case 579:;
        case 580:;
        case 594:;
        case 598:;
        case 612:;
        case 613:;
        case 618:;
        case 629:;
        case 630:;
        case 638:;
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setNoLost (cEm00_setNoLost)
template <class Env>
bool f274140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x1000u);
done:
    return c.leave();
}

// cEm00::checkFall (func_00274150)
template <class Env>
bool f274150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u16(0x747A50u)) != 512) && (static_cast<int32_t>(c.u16(0x747A50u)) != 516)))
    {
        result = 0;
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        break;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x1734u))))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C2490u, 0x274200u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I((self + 0x6C0u))}); // cSceAtManager::isHitFall
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.putF((self + 0x1734u), 3e+02f);
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setGuard (func_00274238)
template <class Env>
bool f274238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isPushed{};
    int32_t t1{};
    int32_t t2{};
    float t3{};
    int32_t t4{};
    int32_t t5{};
    float t6{};
    int32_t t7{};
    int32_t t8{};
    float t9{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isPushed = static_cast<uint8_t>(c.arg(1));
    if (!((c.u32((self + 0x16D0u)) & 0x2000u) != 0))
    {
        switch (c.s32((self + 0x564u)))
        {
            default:;
            c.call(0x1FA010u, 0x274298u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t1 = static_cast<int32_t>(c.v0());
            switch (t1)
            {
                case 1:;
                default:;
                c.putF((self + 0x173Cu), 4e+01f);
                break;
                case 2:;
                c.putF((self + 0x173Cu), 3e+01f);
                break;
                case 3:;
                c.putF((self + 0x173Cu), 2e+01f);
                break;
                case 4:;
                c.putF((self + 0x173Cu), 2e+01f);
                break;
                case 5:;
                c.putF((self + 0x173Cu), 15.0f);
                break;
            }
            c.call(0x1FA010u, 0x274418u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t2 = static_cast<int32_t>(c.v0());
            if (t2 < 5)
            {
                c.call(0x31D000u, 0x27442Cu, {}); // fRand0_1
                t3 = c.f0();
                c.putF((self + 0x173Cu), fadd(c.f32((self + 0x173Cu)), (fmul(t3, 4.0f))));
            }
            break;
            case 516:;
            case 520:;
            case 521:;
            case 523:;
            case 526:;
            case 529:;
            case 531:;
            case 532:;
            case 533:;
            case 535:;
            case 536:;
            case 540:;
            case 543:;
            case 544:;
            case 545:;
            case 546:;
            case 547:;
            case 577:;
            case 580:;
            case 583:;
            case 592:;
            case 593:;
            case 594:;
            case 598:;
            case 603:;
            case 608:;
            case 612:;
            case 613:;
            case 618:;
            case 624:;
            case 625:;
            case 626:;
            case 627:;
            case 628:;
            case 629:;
            case 630:;
            case 638:;
            c.call(0x1FA010u, 0x27431Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t4 = static_cast<int32_t>(c.v0());
            switch (t4)
            {
                case 1:;
                default:;
                c.putF((self + 0x173Cu), 1e+01f);
                break;
                case 2:;
                c.putF((self + 0x173Cu), 8.0f);
                break;
                case 3:;
                c.putF((self + 0x173Cu), 6.0f);
                break;
                case 4:;
                c.putF((self + 0x173Cu), 6.0f);
                break;
                case 5:;
                c.putF((self + 0x173Cu), 5.0f);
                break;
            }
            c.call(0x1FA010u, 0x274418u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t5 = static_cast<int32_t>(c.v0());
            if (t5 < 5)
            {
                c.call(0x31D000u, 0x27442Cu, {}); // fRand0_1
                t6 = c.f0();
                c.putF((self + 0x173Cu), fadd(c.f32((self + 0x173Cu)), (fmul(t6, 4.0f))));
            }
            break;
            case 591:;
            case 632:;
            case 633:;
            c.putF((self + 0x173Cu), 0.0f);
            break;
            case 518:;
            case 524:;
            case 525:;
            case 548:;
            case 549:;
            case 551:;
            case 552:;
            case 553:;
            case 554:;
            case 555:;
            case 556:;
            case 557:;
            case 558:;
            case 559:;
            case 570:;
            case 582:;
            case 587:;
            case 589:;
            case 602:;
            c.call(0x1FA010u, 0x274398u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t7 = static_cast<int32_t>(c.v0());
            switch (t7)
            {
                case 1:;
                default:;
                c.putF((self + 0x173Cu), 15.0f);
                break;
                case 2:;
                c.putF((self + 0x173Cu), 13.0f);
                break;
                case 3:;
                c.putF((self + 0x173Cu), 12.0f);
                break;
                case 4:;
                c.putF((self + 0x173Cu), 12.0f);
                break;
                case 5:;
                c.putF((self + 0x173Cu), 1e+01f);
                break;
            }
            c.call(0x1FA010u, 0x274418u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t8 = static_cast<int32_t>(c.v0());
            if (t8 < 5)
            {
                c.call(0x31D000u, 0x27442Cu, {}); // fRand0_1
                t9 = c.f0();
                c.putF((self + 0x173Cu), fadd(c.f32((self + 0x173Cu)), (fmul(t9, 4.0f))));
            }
            break;
        }
    }
    if (c.s32((self + 0x564u)) == 633)
    {
        c.call(0x26B1E8u, 0x27445Cu, {I(self)}); // cEm00::dropWeapon
    }
    no3 = isPushed;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x69u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
    if (isPushed != 0)
    {
        c.call(0x2CBA48u, 0x27449Cu, {I(0x5FEE00u), I(0u), I16(124), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    }
done:
    return c.leave();
}

// cEm00::isClothWind (func_002744B8)
template <class Env>
bool f2744B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        result = 0u;
        goto done;
    }
    if ((c.u32((self + 0x16D4u)) & 0x20u) != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::callVoice (func_002744E0)
template <class Env>
bool f2744E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    int32_t t11{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t t14{};
    int32_t t15{};
    int32_t t16{};
    uint32_t t17{};
    int32_t t18{};
    int32_t t19{};
    int32_t t20{};
    int32_t t21{};
    int32_t t22{};
    int32_t t23{};
    uint32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    int32_t t29{};
    uint32_t t30{};
    int32_t t31{};
    int32_t t32{};
    int32_t t33{};
    int32_t t34{};
    int32_t t35{};
    uint32_t t36{};
    int32_t t37{};
    int32_t t38{};
    uint32_t t39{};
    int32_t t40{};
    int32_t t41{};
    int32_t t42{};
    int32_t t43{};
    uint32_t t44{};
    int32_t t45{};
    int32_t t46{};
    int32_t t47{};
    uint32_t t48{};
    int32_t t49{};
    int32_t t50{};
    int32_t t51{};
    uint32_t t52{};
    int32_t t53{};
    int32_t t54{};
    int32_t t55{};
    uint32_t t56{};
    int32_t t57{};
    int32_t t58{};
    int32_t t59{};
    uint32_t t60{};
    int32_t t61{};
    int32_t t62{};
    int32_t t63{};
    uint32_t t64{};
    int32_t t65{};
    int32_t t66{};
    int32_t t67{};
    uint32_t t68{};
    int32_t t69{};
    int32_t t70{};
    int32_t t71{};
    int32_t t72{};
    int32_t t73{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 514:;
        default:;
        c.call(0x31CFE0u, 0x274528u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        if ((t1 & 1u) != 0)
        {
            c.call(0x1595F0u, 0x274540u, {I(self)}); // GetSeqSEBase
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t2, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            c.call(0x1595F0u, 0x274554u, {I(self)}); // GetSeqSEBase
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t3, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        break;
        case 523:;
        c.call(0x31CFE0u, 0x274564u, {}); // irand
        t4 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t4, 4u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x27459Cu, {I(self)}); // GetSeqSEBase
            t5 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t5, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x2745B0u, {I(self)}); // GetSeqSEBase
            t6 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t6, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x2745C0u, {I(self)}); // GetSeqSEBase
            t7 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t7, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 3u:;
            c.call(0x1595F0u, 0x2745D0u, {I(self)}); // GetSeqSEBase
            t8 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t8, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 521:;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)
        {
            c.call(0x31CFE0u, 0x2745F0u, {}); // irand
            t9 = static_cast<uint32_t>(c.v0());
            switch ((remainder(t9, 2u)))
            {
                case 0u:;
                default:;
                c.call(0x1595F0u, 0x274614u, {I(self)}); // GetSeqSEBase
                t10 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t10, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                break;
                case 1u:;
                c.call(0x1595F0u, 0x274624u, {I(self)}); // GetSeqSEBase
                t11 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t11, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                break;
            }
        }
        else
        {
            c.call(0x31CFE0u, 0x274634u, {}); // irand
            t12 = static_cast<uint32_t>(c.v0());
            if ((t12 & 1u) != 0)
            {
                c.call(0x1595F0u, 0x27464Cu, {I(self)}); // GetSeqSEBase
                t13 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t13, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                c.call(0x31CFE0u, 0x27465Cu, {}); // irand
                t14 = static_cast<uint32_t>(c.v0());
                switch ((remainder(t14, 2u)))
                {
                    case 0u:;
                    default:;
                    c.call(0x1595F0u, 0x274680u, {I(self)}); // GetSeqSEBase
                    t15 = static_cast<int32_t>(c.v0());
                    c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t15, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                    break;
                    case 1u:;
                    c.call(0x1595F0u, 0x274690u, {I(self)}); // GetSeqSEBase
                    t16 = static_cast<int32_t>(c.v0());
                    c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t16, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                    break;
                }
            }
        }
        break;
        case 543:;
        c.call(0x31CFE0u, 0x2746A0u, {}); // irand
        t17 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t17, 6u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x2746E8u, {I(self)}); // GetSeqSEBase
            t18 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t18, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274700u, {I(self)}); // GetSeqSEBase
            t19 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t19, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274718u, {I(self)}); // GetSeqSEBase
            t20 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t20, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 3u:;
            c.call(0x1595F0u, 0x274730u, {I(self)}); // GetSeqSEBase
            t21 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t21, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 4u:;
            c.call(0x1595F0u, 0x274C90u, {I(self)}); // GetSeqSEBase
            t22 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t22, 16)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 5u:;
            c.call(0x1595F0u, 0x274748u, {I(self)}); // GetSeqSEBase
            t23 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t23, 17)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 531:;
        case 535:;
        case 592:;
        case 593:;
        case 594:;
        case 608:;
        c.call(0x31CFE0u, 0x274758u, {}); // irand
        t24 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t24, 5u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x2747A0u, {I(self)}); // GetSeqSEBase
            t25 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t25, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x2747B8u, {I(self)}); // GetSeqSEBase
            t26 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t26, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x2747D0u, {I(self)}); // GetSeqSEBase
            t27 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t27, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 3u:;
            c.call(0x1595F0u, 0x2747E8u, {I(self)}); // GetSeqSEBase
            t28 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t28, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 4u:;
            c.call(0x1595F0u, 0x274C90u, {I(self)}); // GetSeqSEBase
            t29 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t29, 16)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 532:;
        case 533:;
        c.call(0x31CFE0u, 0x2747F8u, {}); // irand
        t30 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t30, 5u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x274840u, {I(self)}); // GetSeqSEBase
            t31 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t31, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274858u, {I(self)}); // GetSeqSEBase
            t32 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t32, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274870u, {I(self)}); // GetSeqSEBase
            t33 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t33, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 3u:;
            c.call(0x1595F0u, 0x274888u, {I(self)}); // GetSeqSEBase
            t34 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t34, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 4u:;
            c.call(0x1595F0u, 0x274C90u, {I(self)}); // GetSeqSEBase
            t35 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t35, 16)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 5u:;
            c.call(0x2CBA48u, 0x274D00u, {I(0x5FEE00u), I(1u), I16(26), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 612:;
        c.call(0x31CFE0u, 0x2748B0u, {}); // irand
        t36 = static_cast<uint32_t>(c.v0());
        if ((t36 & 1u) != 0)
        {
            c.call(0x1595F0u, 0x2748C8u, {I(self)}); // GetSeqSEBase
            t37 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t37, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            c.call(0x1595F0u, 0x2748DCu, {I(self)}); // GetSeqSEBase
            t38 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t38, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        break;
        case 613:;
        c.call(0x31CFE0u, 0x2748ECu, {}); // irand
        t39 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t39, 4u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x274924u, {I(self)}); // GetSeqSEBase
            t40 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t40, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274938u, {I(self)}); // GetSeqSEBase
            t41 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t41, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274948u, {I(self)}); // GetSeqSEBase
            t42 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t42, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 3u:;
            c.call(0x1595F0u, 0x274958u, {I(self)}); // GetSeqSEBase
            t43 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t43, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 618:;
        c.call(0x31CFE0u, 0x274968u, {}); // irand
        t44 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t44, 3u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x2749A4u, {I(self)}); // GetSeqSEBase
            t45 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t45, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x2749B8u, {I(self)}); // GetSeqSEBase
            t46 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t46, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x2749C8u, {I(self)}); // GetSeqSEBase
            t47 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t47, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 624:;
        c.call(0x31CFE0u, 0x2749D8u, {}); // irand
        t48 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t48, 3u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x274A14u, {I(self)}); // GetSeqSEBase
            t49 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t49, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274A28u, {I(self)}); // GetSeqSEBase
            t50 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t50, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274A38u, {I(self)}); // GetSeqSEBase
            t51 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t51, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 625:;
        c.call(0x31CFE0u, 0x274A48u, {}); // irand
        t52 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t52, 3u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x274A84u, {I(self)}); // GetSeqSEBase
            t53 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t53, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274A98u, {I(self)}); // GetSeqSEBase
            t54 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t54, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274AA8u, {I(self)}); // GetSeqSEBase
            t55 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t55, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 626:;
        c.call(0x31CFE0u, 0x274AB8u, {}); // irand
        t56 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t56, 3u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x274AF4u, {I(self)}); // GetSeqSEBase
            t57 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t57, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274B08u, {I(self)}); // GetSeqSEBase
            t58 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t58, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274B18u, {I(self)}); // GetSeqSEBase
            t59 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t59, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 627:;
        c.call(0x31CFE0u, 0x274B28u, {}); // irand
        t60 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t60, 3u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x274B64u, {I(self)}); // GetSeqSEBase
            t61 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t61, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274B78u, {I(self)}); // GetSeqSEBase
            t62 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t62, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274B88u, {I(self)}); // GetSeqSEBase
            t63 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t63, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 628:;
        c.call(0x31CFE0u, 0x274B98u, {}); // irand
        t64 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t64, 2u)))
        {
            case 0u:;
            default:;
            c.call(0x1595F0u, 0x274BBCu, {I(self)}); // GetSeqSEBase
            t65 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t65, 10)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274BCCu, {I(self)}); // GetSeqSEBase
            t66 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t66, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        break;
        case 598:;
        case 638:;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)
        {
            c.call(0x1595F0u, 0x274BF0u, {I(self)}); // GetSeqSEBase
            t67 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t67, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            c.call(0x31CFE0u, 0x274C00u, {}); // irand
            t68 = static_cast<uint32_t>(c.v0());
            switch ((remainder(t68, 5u)))
            {
                case 0u:;
                default:;
                c.call(0x1595F0u, 0x274C48u, {I(self)}); // GetSeqSEBase
                t69 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t69, 11)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                break;
                case 1u:;
                c.call(0x1595F0u, 0x274C60u, {I(self)}); // GetSeqSEBase
                t70 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t70, 14)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                break;
                case 2u:;
                c.call(0x1595F0u, 0x274C78u, {I(self)}); // GetSeqSEBase
                t71 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t71, 15)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                break;
                case 3u:;
                c.call(0x1595F0u, 0x274C90u, {I(self)}); // GetSeqSEBase
                t72 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t72, 16)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                break;
                case 4u:;
                c.call(0x1595F0u, 0x274CD4u, {I(self)}); // GetSeqSEBase
                t73 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274D00u, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t73, 17)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                break;
            }
        }
        break;
    }
done:
    return c.leave();
}

// cEm00::turnPartsToPlayer (cEm00_aimPartAtPlayer)
template <class Env>
bool f274D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // r
    uint32_t self{};
    int32_t t1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t o_2{};
    uint32_t t6{};
    float ang{};
    float x{};
    float t7{};
    float r{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    float t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x20Du)));
    }
    if (t1 != 0)
    {
        no = 31;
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
                goto end2;
            }
            t2 = 0x0u;
        }
    end2:;
        pParts = t2;
        if (pParts != 0)
        {
            if ((c.u32((self + 0x16D4u)) & 0x20000u) != 0)
            {
                {
                    c.putQuad(o3, vf0);
                }
                {
                    c.putQuad(o4, vf0);
                }
                c.call(0x2DB6B0u, 0x274D88u, {}); // Getplayer
                t4 = static_cast<uint32_t>(c.v0());
                o = c.u32((t4 + 0xF0u));
                {
                    if (o4 != o)
                    {
                        c.putF(o4, c.f32(o));
                        c.putF((o4 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((o4 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t5 = o4;
                }
                c.putF((o4 + 0x4u), fadd(c.f32((o4 + 0x4u)), 1.7f));
                o_2 = c.u32((pParts + 0xF0u));
                {
                    {
                        c.putQuad(o6, vf0);
                    }
                    vf4 = c.quad(o4);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o6, vf4);
                    {
                        vf4 = c.quad(o6);
                        c.putQuad(o5, vf4);
                    }
                }
                {
                    if (o3 != o5)
                    {
                        c.putF(o3, c.f32(o5));
                        c.putF((o3 + 0x4u), c.f32((o5 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o5 + 0x8u)));
                    }
                    t6 = o3;
                }
                x = (fadd((fmul(c.f32(o3), c.f32(o3))), (fmul(c.f32((o3 + 0x8u)), c.f32((o3 + 0x8u))))));
                {
                    t8 = fsqrt(x);
                    r = t8;
                    t7 = r;
                }
                c.call(0x1F8180u, 0x274E28u, {}, {c.f32((o3 + 0x4u)), t7}); // capVu0Atan2
                t9 = c.f0();
                ang = t9;
                c.call(0x2DA1F8u, 0x274E68u, {}, {c.f32((pParts + 0x100u)), fneg(ang), (fmul(c.f32((self + 0x5A8u)), 0.09817477f))}); // Turn_dest_dir
                t10 = c.f0();
                c.putF((pParts + 0x100u), fadd(c.f32((pParts + 0x100u)), t10));
                c.call(0x1F7D48u, 0x274E7Cu, {}, {c.f32((pParts + 0x100u))}); // Adjust_theta
                t11 = c.f0();
                c.putF((pParts + 0x100u), t11);
            }
            else
            {
                c.call(0x2DA1F8u, 0x274E68u, {}, {c.f32((pParts + 0x100u)), 0.0f, (fmul(c.f32((self + 0x5A8u)), 0.09817477f))}); // Turn_dest_dir
                t12 = c.f0();
                c.putF((pParts + 0x100u), fadd(c.f32((pParts + 0x100u)), t12));
                c.call(0x1F7D48u, 0x274E7Cu, {}, {c.f32((pParts + 0x100u))}); // Adjust_theta
                t13 = c.f0();
                c.putF((pParts + 0x100u), t13);
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::ckR700Area (cEm00_startHitUnitAim)
template <class Env>
bool f274E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // radius
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 1792)
    {
        result = 0;
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        result = 0;
        goto done;
    }
    c.unset(o1, 0x4u);
    c.call(0x2C2638u, 0x274EF0u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I(o0), I(o1)}); // cSceAtManager::isHitAt12
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    self_2 = (self + 0x580u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t2 = self_2;
    }
    c.putF((self + 0x598u), c.f32(o1));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x88u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::ckR403Pair (func_00274F50)
template <class Env>
bool f274F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x21Cu)));
    }
    if (((((((!(t1 != 0)) || (static_cast<int32_t>(c.u16(0x747A50u)) != 1027)) || flt(0.0f, c.f32((self + 0x1748u)))) || (c.u32(0x586A5Cu) == 0x0u)) || (static_cast<int32_t>(c.s16((c.u32(0x586A5Cu) + 0x54Au))) <= 0)) || (c.u32(0x586A58u) == 0x0u)))
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((c.u32(0x586A58u) + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x7Au);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setNextAfterDamage (func_00274FE8)
template <class Env>
bool f274FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    int32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        if ((c.u32((self + 0x16D4u)) & 0x100000u) != 0)
        {
            {
                c.put8((self + 0x2F4u), 2u);
                c.put8((self + 0x2F5u), 2u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        else
        {
            if ((c.u32((self + 0x1644u)) & 0x800000u) != 0)
            {
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 3u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
            else
            {
                c.call(0x25FE30u, 0x275050u, {I(self), I(0x1000000u), I(0)}); // cEm00::createDevil
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    {
                        c.put8((self + 0x2F4u), 2u);
                        c.put8((self + 0x2F5u), 2u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                }
                else
                {
                    {
                        c.put8((self + 0x2F4u), 2u);
                        c.put8((self + 0x2F5u), 1u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                }
            }
        }
        goto done;
    }
    c.call(0x274E98u, 0x275078u, {I(self)}); // cEm00::ckR700Area
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x274150u, 0x275088u, {I(self)}); // cEm00::checkFall
    t3 = static_cast<int32_t>(c.v0());
    if (((t3 != 0) || flt(0.0f, c.f32((self + 0x1734u)))))
    {
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x14u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.putF((self + 0x54Cu), 5.0f);
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        t5 = c.u8((self + 0x17C1u)) != 0;
        if (t5 != 0)
        {
            c.call(0x26F1D8u, 0x275114u, {I(self)}); // cEm00::isDizzy
            t4 = static_cast<int32_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t7 = ((t5 != 0) && flt(c.f32((self + 0x618u)), 6.25f));
        if (t7 != 0)
        {
            c.call(0x31CFE0u, 0x275144u, {}); // irand
            t6 = static_cast<uint32_t>(c.v0());
            t7 = (t6 & 3u) != 0;
        }
        if ((t7 != 0))
        {
            {
                c.put8((self + 0x2F4u), 1u);
                c.put8((self + 0x2F5u), 0x14u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            c.putF((self + 0x54Cu), 5.0f);
        }
        else
        {
            {
                c.put8((self + 0x2F4u), 1u);
                c.put8((self + 0x2F5u), 0xDu);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        break;
        case 547:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xDu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 544:;
        case 545:;
        case 546:;
        c.call(0x26F1D8u, 0x275194u, {I(self)}); // cEm00::isDizzy
        t8 = static_cast<int32_t>(c.v0());
        if (t8 != 0)
        {
            {
                c.put8((self + 0x2F4u), 1u);
                c.put8((self + 0x2F5u), 0xDu);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        else
        {
            {
                c.put8((self + 0x2F4u), 1u);
                c.put8((self + 0x2F5u), 0xEu);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        break;
    }
done:
    return c.leave();
}

// cEm00::setR302Switch (cEm00_setR302Switch)
template <class Env>
bool f2751C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x252u)));
    }
    if (t1 != 0)
    {
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x8Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cEm00::ckWaterSplash (cGameObj_checkWaterSplash)
template <class Env>
bool f2751F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // hit
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pInfo
    uint32_t self{};
    int32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if ((((!(c.u8((self + 0x17C2u)) != 0)) && (!fle(c.f32((self + 0x494u)), c.f32((c.u32((self + 0xF0u)) + 0x4u))))) && (((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 4) != 0) || flt(c.f32((self + 0x1710u)), 0.0f))))
    {
        {
            c.putQuad(o0, vf0);
        }
        c.unset(o1, 0x4u);
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x275298u, {I((self + 0x490u)), I(c.u32((self + 0xF0u))), I(o0), I(0x0u), I(7u), I(0u), I(o1), I(1u)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            if ((c.u32((c.u32(o1) + 0x4u)) & 0x400u) != 0)
            {
                c.call(0x306838u, 0x2752CCu, {I(0u), I(0x55u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                self_2 = c.u32((self + 0xF0u));
                c.call(0x2CB968u, 0x2752ECu, {I(0x5FEE00u), I(2u), I16(80), I(self_2), I(0u), I(0)}); // cSnd::SeCall
                c.put8((self + 0x17C2u), 1u);
            }
        }
    }
done:
    return c.leave();
}

// cEm00::setSuspend (cEm00_setSuspend)
template <class Env>
bool f275308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t suspend{};
    uint8_t suspend_2{};
    uint8_t suspend_3{};
    uint32_t flag{};
    uint32_t flag_2{};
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
    self = static_cast<uint32_t>(c.arg(0));
    suspend = static_cast<uint8_t>(c.arg(1));
    suspend_2 = suspend;
    {
        suspend_3 = suspend_2;
        {
            if (static_cast<int32_t>(suspend_3) == 1)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x8000u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFF7FFFu);
            }
        }
        if (static_cast<int32_t>(suspend_2) == 1)
        {
            flag = (self + 0x5A0u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
        }
        else
        {
            flag_2 = (self + 0x5A0u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
        }
    }
    if (c.u32((self + 0x6ECu)) != 0)
    {
        t1 = c.u32((self + 0x6ECu));
        t2 = c.u32((t1 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t2 + 0x64u)), 0x27538Cu, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x6F0u)) != 0)
    {
        t3 = c.u32((self + 0x6F0u));
        t4 = c.u32((t3 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t4 + 0x64u)), 0x2753ACu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x6F8u)) != 0)
    {
        t5 = c.u32((self + 0x6F8u));
        t6 = c.u32((t5 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t6 + 0x64u)), 0x2753CCu, {I(t5 + static_cast<uint32_t>(c.s16((t6 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x6FCu)) != 0)
    {
        t7 = c.u32((self + 0x6FCu));
        t8 = c.u32((t7 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t8 + 0x64u)), 0x2753ECu, {I(t7 + static_cast<uint32_t>(c.s16((t8 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x700u)) != 0)
    {
        t9 = c.u32((self + 0x700u));
        t10 = c.u32((t9 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t10 + 0x64u)), 0x27540Cu, {I(t9 + static_cast<uint32_t>(c.s16((t10 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x704u)) != 0)
    {
        t11 = c.u32((self + 0x704u));
        t12 = c.u32((t11 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t12 + 0x64u)), 0x27542Cu, {I(t11 + static_cast<uint32_t>(c.s16((t12 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x708u)) != 0)
    {
        t13 = c.u32((self + 0x708u));
        t14 = c.u32((t13 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t14 + 0x64u)), 0x27544Cu, {I(t13 + static_cast<uint32_t>(c.s16((t14 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x734u)) != 0)
    {
        t15 = c.u32((self + 0x734u));
        t16 = c.u32((t15 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t16 + 0x64u)), 0x27546Cu, {I(t15 + static_cast<uint32_t>(c.s16((t16 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x6F4u)) != 0)
    {
        t17 = c.u32((self + 0x6F4u));
        t18 = c.u32((t17 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t18 + 0x64u)), 0x27548Cu, {I(t17 + static_cast<uint32_t>(c.s16((t18 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x70Cu)) != 0)
    {
        t19 = c.u32((self + 0x70Cu));
        t20 = c.u32((t19 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t20 + 0x64u)), 0x2754ACu, {I(t19 + static_cast<uint32_t>(c.s16((t20 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x1964u)) != 0)
    {
        t21 = c.u32((self + 0x1964u));
        t22 = c.u32((t21 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t22 + 0x64u)), 0x2754CCu, {I(t21 + static_cast<uint32_t>(c.s16((t22 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x196Cu)) != 0)
    {
        t23 = c.u32((self + 0x196Cu));
        t24 = c.u32((t23 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t24 + 0x64u)), 0x2754ECu, {I(t23 + static_cast<uint32_t>(c.s16((t24 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x1970u)) != 0)
    {
        t25 = c.u32((self + 0x1970u));
        t26 = c.u32((t25 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t26 + 0x64u)), 0x27550Cu, {I(t25 + static_cast<uint32_t>(c.s16((t26 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x1974u)) != 0)
    {
        t27 = c.u32((self + 0x1974u));
        t28 = c.u32((t27 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t28 + 0x64u)), 0x27552Cu, {I(t27 + static_cast<uint32_t>(c.s16((t28 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x740u)) != 0)
    {
        t29 = c.u32((self + 0x740u));
        t30 = c.u32((t29 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t30 + 0x64u)), 0x27554Cu, {I(t29 + static_cast<uint32_t>(c.s16((t30 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x744u)) != 0)
    {
        t31 = c.u32((self + 0x744u));
        t32 = c.u32((t31 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t32 + 0x64u)), 0x27556Cu, {I(t31 + static_cast<uint32_t>(c.s16((t32 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x748u)) != 0)
    {
        t33 = c.u32((self + 0x748u));
        t34 = c.u32((t33 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t34 + 0x64u)), 0x27558Cu, {I(t33 + static_cast<uint32_t>(c.s16((t34 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x74Cu)) != 0)
    {
        t35 = c.u32((self + 0x74Cu));
        t36 = c.u32((t35 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t36 + 0x64u)), 0x2755ACu, {I(t35 + static_cast<uint32_t>(c.s16((t36 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x750u)) != 0)
    {
        t37 = c.u32((self + 0x750u));
        t38 = c.u32((t37 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t38 + 0x64u)), 0x2755CCu, {I(t37 + static_cast<uint32_t>(c.s16((t38 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
done:
    return c.leave();
}

// cEm00::setDevilFlag (cEm00_setDevilFlag)
template <class Env>
bool f2755E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 520:;
        case 521:;
        case 523:;
        case 526:;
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
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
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
        break;
        default:;
        c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x200u);
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x1000000u);
        break;
    }
done:
    return c.leave();
}

// cEm00::setDevilEventFlag (cEm00_setDevilEventFlag)
template <class Env>
bool f275638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x1644u), c.u32((self + 0x1644u)) | 0x800000u);
done:
    return c.leave();
}

// cEm00::ckBananaDance (cEm00_ckBananaDance)
template <class Env>
bool f275650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x16D4u)) & 0x2000000u) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::sinkOnSlope (func_00275668)
template <class Env>
bool f275668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // r
    uint32_t self{};
    float rate{};
    float max_{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    float length{};
    float t3{};
    float rate_2{};
    uint32_t self_3{};
    uint32_t t4{};
    float sink{};
    float old{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    rate = 0.5f;
    max_ = 0.4f;
    switch (c.s32((self + 0x564u)))
    {
        case 517:;
        case 518:;
        case 519:;
        case 520:;
        case 521:;
        case 543:;
        case 548:;
        case 577:;
        rate = 0.7f;
        max_ = 0.06f;
        break;
        case 527:;
        case 528:;
        case 547:;
        case 550:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        goto done;
    }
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
    pRoot = t1;
    if (pRoot != 0)
    {
        rate = fmul(rate, c.f32((self + 0x114u)));
        max_ = fmul(max_, c.f32((self + 0x114u)));
        c.unset(o3, 0x10u);
        self_2 = (self + 0x480u);
        {
            {
                c.putQuad(o4, vf0);
            }
            c.call(0x101E28u, 0x275724u, {I(self_2)}); // cVec::magnitude
            t3 = c.f0();
            length = t3;
            if (flt(0.0f, length))
            {
                rate_2 = (fdiv(1.0f, length));
                c.putF(o4, (fmul(c.f32(self_2), rate_2)));
                c.putF((o4 + 0x4u), (fmul(c.f32((self_2 + 0x4u)), rate_2)));
                c.putF((o4 + 0x8u), (fmul(c.f32((self_2 + 0x8u)), rate_2)));
                c.putF((o4 + 0xCu), c.f32((self_2 + 0xCu)));
            }
            {
                vf4 = c.quad(o4);
                c.putQuad(o3, vf4);
            }
        }
        self_3 = (self + 0x480u);
        {
            if (self_3 != o3)
            {
                c.putF(self_3, c.f32(o3));
                c.putF((self_3 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t4 = self_3;
        }
        if ((feq(c.f32((self + 0x484u)), 0.0f) || (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)))
        {
            sink = 0.0f;
        }
        else
        {
            sink = (fmul((fsub(1.0f, c.f32((self + 0x484u)))), rate));
            if (flt(max_, sink))
            {
                sink = max_;
            }
            if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 1068) != 0)
            {
                sink = 0.0f;
            }
            if (static_cast<int32_t>(c.u8((self + 0x2F4u))) == 2)
            {
                sink = 0.0f;
            }
        }
        old = (fsub(1.0f, (fmul(c.f32((self + 0x5A8u)), 0.15f))));
        c.putF((self + 0x1758u), (fadd((fmul(c.f32((self + 0x1758u)), old)), (fmul(sink, (fsub(1.0f, old)))))));
        if (flt(c.f32((self + 0x1758u)), 0.0f))
        {
            c.putF((self + 0x1758u), 0.0f);
        }
        t5 = c.u32((pRoot + 0xD0u));
        c.putF((t5 + 0x4u), fsub(c.f32((t5 + 0x4u)), c.f32((self + 0x1758u))));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cEm00::ckFrontWall (func_00275888)
template <class Env>
bool f275888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // mtx
    uint32_t self{};
    float length{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    length = c.argF(0);
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.unset(o2, 0x40u);
    c.call(0x147988u, 0x2758CCu, {I(o2)}, {c.f32((self + 0x104u))}); // MtxInitRotY
    c.call(0x147C40u, 0x2758D8u, {I(o2), I(c.u32((self + 0xF0u)))}); // MtxSetTrans
    c.putF(o0, 0.0f);
    c.putF((o0 + 0x4u), 0.5f);
    c.putF((o0 + 0x8u), 0.0f);
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.5f);
    c.putF((o1 + 0x8u), length);
    {
        c.call(0x30A2B0u, 0x275908u, {I(o0), I(o2), I(o0)}); // sceVu0ApplyMatrix
        t1 = o0;
    }
    {
        c.call(0x30A2B0u, 0x275918u, {I(o1), I(o2), I(o1)}); // sceVu0ApplyMatrix
        t2 = o1;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x275950u, {I(o0), I(o1), I(0x0u), I(0x0u), I(1u), I(0x124u), I(0x0u), I(1u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::getLockOnPos (cEm00_getLockOnPos)
template <class Env>
bool f275978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x14u; // a temporary
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t pParts{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t no{};
    uint32_t t4{};
    uint8_t t5{};
    float distSq{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t self_4{};
    uint32_t t7{};
    float t8{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t self_6{};
    uint32_t t13{};
    uint32_t self_7{};
    uint32_t t14{};
    float t15{};
    uint32_t self_8{};
    uint32_t o_3{};
    uint32_t t16{};
    uint32_t t17{};
    int32_t no_3{};
    uint32_t t18{};
    uint8_t t19{};
    uint32_t self_9{};
    uint32_t o_4{};
    uint32_t t20{};
    uint32_t self_10{};
    uint32_t t21{};
    int32_t no_4{};
    uint32_t t22{};
    uint8_t t23{};
    uint32_t self_11{};
    uint32_t t24{};
    uint32_t self_12{};
    uint32_t t25{};
    float t26{};
    uint32_t self_13{};
    uint32_t o_5{};
    uint32_t t27{};
    uint32_t t28{};
    int32_t no_5{};
    uint32_t t29{};
    uint8_t t30{};
    uint32_t m{};
    uint32_t t31{};
    uint32_t self_14{};
    uint32_t t32{};
    uint32_t self_15{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    int32_t no_6{};
    uint32_t t36{};
    uint8_t t37{};
    uint32_t m_2{};
    uint32_t t38{};
    uint32_t self_16{};
    uint32_t t39{};
    uint32_t t40{};
    int32_t no_7{};
    uint32_t t41{};
    uint8_t t42{};
    uint32_t m_3{};
    uint32_t t43{};
    uint32_t self_17{};
    uint32_t t44{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x27599Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    {
        c.putQuad(o0, vf0);
    }
    self_2 = (self + 0x1680u);
    o = c.u32((self + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = self_2;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 612:;
        {
            no = 4;
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
        }
        pParts = t4;
        distSq = c.f32((self + 0x618u));
        if (pParts != 0)
        {
            self_3 = c.u32((pPl + 0xF0u));
            self_4 = c.u32((pParts + 0xF0u));
            c.call(0x1F7EB0u, 0x275A48u, {I(self_3), I(self_4)}); // capVu0MagnitudeSqXZ
            t8 = c.f0();
            distSq = t8;
            self_5 = (self + 0x1680u);
            o_2 = c.u32((pParts + 0xF0u));
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t9 = self_5;
            }
            c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        {
            no_2 = 37;
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t12 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
                }
                if (t12 != 0)
                {
                    t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end10;
                }
                t11 = 0x0u;
            }
        end10:;
        }
        pParts = t11;
        if (pParts != 0)
        {
            self_6 = c.u32((pPl + 0xF0u));
            self_7 = c.u32((pParts + 0xF0u));
            c.call(0x1F7EB0u, 0x275AB4u, {I(self_6), I(self_7)}); // capVu0MagnitudeSqXZ
            t15 = c.f0();
            if (flt(t15, distSq))
            {
                self_8 = (self + 0x1680u);
                o_3 = c.u32((pParts + 0xF0u));
                {
                    if (self_8 != o_3)
                    {
                        c.putF(self_8, c.f32(o_3));
                        c.putF((self_8 + 0x4u), c.f32((o_3 + 0x4u)));
                        c.putF((self_8 + 0x8u), c.f32((o_3 + 0x8u)));
                    }
                    t16 = self_8;
                }
                c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
            }
        }
        break;
        case 613:;
        {
            no_3 = 2;
            c.put32(o1, no_3);
            {
                c.put32(o6, 0);
                c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t19 = static_cast<uint8_t>(c.s32(o1) < c.s32(o7));
                }
                if (t19 != 0)
                {
                    t18 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end16;
                }
                t18 = 0x0u;
            }
        end16:;
        }
        pParts = t18;
        if (pParts != 0)
        {
            self_9 = (self + 0x1680u);
            o_4 = c.u32((pParts + 0xF0u));
            {
                if (self_9 != o_4)
                {
                    c.putF(self_9, c.f32(o_4));
                    c.putF((self_9 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_9 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t20 = self_9;
            }
            c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        if (c.u32((self + 0x744u)) != 0)
        {
            self_10 = c.u32((self + 0x744u));
            {
                no_4 = 3;
                c.put32(o1, no_4);
                {
                    c.put32(o8, 0);
                    c.put32(o9, static_cast<int32_t>(c.u8((self_10 + 0x2B4u))));
                    {
                        t23 = static_cast<uint8_t>(c.s32(o1) < c.s32(o9));
                    }
                    if (t23 != 0)
                    {
                        t22 = c.u32((c.u32((self_10 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end20;
                    }
                    t22 = 0x0u;
                }
            end20:;
            }
            pParts = t22;
            if (pParts != 0)
            {
                self_11 = c.u32((pPl + 0xF0u));
                self_12 = c.u32((pParts + 0xF0u));
                c.call(0x1F7EB0u, 0x275B64u, {I(self_11), I(self_12)}); // capVu0MagnitudeSqXZ
                t26 = c.f0();
                if (flt(t26, c.f32((self + 0x618u))))
                {
                    self_13 = (self + 0x1680u);
                    o_5 = c.u32((pParts + 0xF0u));
                    {
                        if (self_13 != o_5)
                        {
                            c.putF(self_13, c.f32(o_5));
                            c.putF((self_13 + 0x4u), c.f32((o_5 + 0x4u)));
                            c.putF((self_13 + 0x8u), c.f32((o_5 + 0x8u)));
                        }
                        t27 = self_13;
                    }
                    c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
                }
            }
        }
        break;
        case 618:;
        {
            no_5 = 16;
            c.put32(o1, no_5);
            {
                c.put32(o10, 0);
                c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t30 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                }
                if (t30 != 0)
                {
                    t29 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end26;
                }
                t29 = 0x0u;
            }
        end26:;
        }
        pParts = t29;
        if (pParts != 0)
        {
            {
                c.putF(o0, 0.0f);
                c.putF((o0 + 0x4u), 0.2f);
                c.putF((o0 + 0x8u), 0.0f);
            }
            m = (pParts + 0x80u);
            {
                c.call(0x30A2B0u, 0x275C04u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
                t31 = o0;
            }
            c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            self_14 = (self + 0x1680u);
            {
                if (self_14 != o0)
                {
                    c.putF(self_14, c.f32(o0));
                    c.putF((self_14 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_14 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t32 = self_14;
            }
            self_15 = c.u32((pPl + 0xF0u));
            c.call(0x1F7EB0u, 0x275C34u, {I(self_15), I(o0)}); // capVu0MagnitudeSqXZ
        }
        if ((c.u32((self + 0x16D0u)) & 0x1000000u) != 0)
        {
            {
                no_6 = 9;
                c.put32(o1, no_6);
                {
                    c.put32(o12, 0);
                    c.put32(o13, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t37 = static_cast<uint8_t>(c.s32(o1) < c.s32(o13));
                    }
                    if (t37 != 0)
                    {
                        t36 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end34;
                    }
                    t36 = 0x0u;
                }
            end34:;
            }
            pParts = t36;
            if (pParts != 0)
            {
                {
                    c.putF(o0, 0.0f);
                    c.putF((o0 + 0x4u), 0.1f);
                    c.putF((o0 + 0x8u), 0.0f);
                }
                m_2 = (pParts + 0x80u);
                {
                    c.call(0x30A2B0u, 0x275C98u, {I(o0), I(m_2), I(o0)}); // sceVu0ApplyMatrix
                    t38 = o0;
                }
                c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
                self_16 = (self + 0x1680u);
                {
                    if (self_16 != o0)
                    {
                        c.putF(self_16, c.f32(o0));
                        c.putF((self_16 + 0x4u), c.f32((o0 + 0x4u)));
                        c.putF((self_16 + 0x8u), c.f32((o0 + 0x8u)));
                    }
                    t39 = self_16;
                }
            }
        }
        if ((c.u32((self + 0x16D0u)) & 0x2000000u) != 0)
        {
            {
                no_7 = 14;
                c.put32(o1, no_7);
                {
                    c.put32(o14, 0);
                    c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t42 = static_cast<uint8_t>(c.s32(o1) < c.s32(o15));
                    }
                    if (t42 != 0)
                    {
                        t41 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end40;
                    }
                    t41 = 0x0u;
                }
            end40:;
            }
            pParts = t41;
            if (pParts != 0)
            {
                {
                    c.putF(o0, 0.0f);
                    c.putF((o0 + 0x4u), 0.1f);
                    c.putF((o0 + 0x8u), 0.0f);
                }
                m_3 = (pParts + 0x80u);
                {
                    c.call(0x30A2B0u, 0x275D1Cu, {I(o0), I(m_3), I(o0)}); // sceVu0ApplyMatrix
                    t43 = o0;
                }
                c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
                self_17 = (self + 0x1680u);
                {
                    if (self_17 != o0)
                    {
                        c.putF(self_17, c.f32(o0));
                        c.putF((self_17 + 0x4u), c.f32((o0 + 0x4u)));
                        c.putF((self_17 + 0x8u), c.f32((o0 + 0x8u)));
                    }
                    t44 = self_17;
                }
            }
        }
        break;
    }
    result = (self + 0x1680u);
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::isEm63Shooting (func_00275D68)
template <class Env>
bool f275D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) != 612)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x740u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x27DD00u, 0x275D94u, {I(c.u32((self + 0x740u)))}); // cEm63::isShoot
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 != 0u));
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setEm65Collision (func_00275DA8)
template <class Env>
bool f275DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float vz{};
    float vz_2{};
    uint32_t t3{};
    int32_t no{};
    uint32_t t4{};
    uint8_t t5{};
    float vy{};
    uint32_t t6{};
    int32_t t7{};
    int32_t no_2{};
    uint32_t t8{};
    uint8_t t9{};
    float vy_2{};
    uint32_t t10{};
    int32_t t11{};
    int32_t no_3{};
    uint32_t t12{};
    uint8_t t13{};
    uint32_t t14{};
    int32_t t15{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x265u)));
    }
    if (t1 != 0)
    {
        c.call(0x1FE278u, 0x275DF4u, {I(0x574380u), I(c.u32((self + 0x698u)))}); // cDamageManage::ReleaseDamageTake
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put32((self + 0x698u), 0x0u);
            i = 0u;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 5u)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.put32(((self + i * 4u) + 0x69Cu), (-1));
                }
                i = i + 1u;
            }
        }
        c.call(0x1347E8u, 0x275E40u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
        c.call(0x1346F8u, 0x275E64u, {I(0x462FC0u), I(self), I(0u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.5f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        c.call(0x134880u, 0x275E94u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o0)}, {1.8f}); // cCollisionSolidManage::CreateSphere
        vz = (-0.8f);
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.5f);
            c.putF((o1 + 0x8u), vz);
            c.putF((o1 + 0xCu), 1.0f);
        }
        c.call(0x134880u, 0x275EC8u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o1)}, {1.0f}); // cCollisionSolidManage::CreateSphere
        vz_2 = (-1.4f);
        {
            c.putF(o2, 0.0f);
            c.putF((o2 + 0x4u), 0.5f);
            c.putF((o2 + 0x8u), vz_2);
            c.putF((o2 + 0xCu), 1.0f);
        }
        c.call(0x134880u, 0x275EFCu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o2)}, {1.0f}); // cCollisionSolidManage::CreateSphere
        c.call(0x1FE218u, 0x275F0Cu, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x698u), t3);
        t6 = c.u32((self + 0x698u));
        no = 2;
        c.put32(o3, no);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t5 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
            }
            if (t5 != 0)
            {
                t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                goto end6;
            }
            t4 = 0x0u;
        }
    end6:;
        vy = (-0.3f);
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), vy);
            c.putF((o6 + 0x8u), 0.0f);
            c.putF((o6 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x275F7Cu, {I(t6), I((t4 + 0x80u)), I(o6)}, {(fmul(c.f32((self + 0x118u)), 0.7f))}); // cDamageUnit::AddDamageCollSphere
        t7 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x69Cu), t7);
        t10 = c.u32((self + 0x698u));
        no_2 = 19;
        c.put32(o3, no_2);
        {
            c.put32(o7, 0);
            c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t9 = static_cast<uint8_t>(c.s32(o3) < c.s32(o8));
            }
            if (t9 != 0)
            {
                t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                goto end9;
            }
            t8 = 0x0u;
        }
    end9:;
        vy_2 = (-0.3f);
        {
            c.putF(o9, 0.0f);
            c.putF((o9 + 0x4u), vy_2);
            c.putF((o9 + 0x8u), 0.4f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x275FF8u, {I(t10), I((t8 + 0x80u)), I(o9)}, {(fmul(c.f32((self + 0x118u)), 0.8f))}); // cDamageUnit::AddDamageCollSphere
        t11 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x6A0u), t11);
        t14 = c.u32((self + 0x698u));
        no_3 = 32;
        c.put32(o3, no_3);
        {
            c.put32(o10, 0);
            c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t13 = static_cast<uint8_t>(c.s32(o3) < c.s32(o11));
            }
            if (t13 != 0)
            {
                t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                goto end12;
            }
            t12 = 0x0u;
        }
    end12:;
        {
            c.putF(o12, 0.0f);
            c.putF((o12 + 0x4u), 0.0f);
            c.putF((o12 + 0x8u), 0.0f);
            c.putF((o12 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x27605Cu, {I(t14), I((t12 + 0x80u)), I(o12)}, {(fmul(c.f32((self + 0x118u)), 0.7f))}); // cDamageUnit::AddDamageCollSphere
        t15 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x6A4u), t15);
        c.put32((self + 0x6A8u), (-1));
        c.put32((self + 0x6ACu), (-1));
    }
done:
    return c.leave();
}

// cEm00::setLockOff (func_00276090)
template <class Env>
bool f276090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    if (on != 0)
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x200000u);
    }
    else
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) & 0xFFDFFFFFu);
    }
done:
    return c.leave();
}

// cEm00::offSunglass (cEm00__offSunglass)
template <class Env>
bool f2760C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isOff{};
    int32_t t1{};
    uint32_t pMesh{};
    uint32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    isOff = static_cast<uint8_t>(c.arg(1));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x256u)));
    }
    if (t1 != 0)
    {
        c.call(0x14B730u, 0x2760ECu, {I(self), I(0x4479A0u)}); // cModel::getMeshPtr
        t2 = static_cast<uint32_t>(c.v0());
        pMesh = t2;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x4000000u);
        c.putF((self + 0x174Cu), 0.0f);
        c.putF((self + 0x1750u), 3e+02f);
        c.call(0x1FA010u, 0x276130u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t3 = static_cast<int32_t>(c.v0());
        switch (t3)
        {
            case 1:;
            default:;
            c.putF((self + 0x1750u), 3e+02f);
            break;
            case 2:;
            c.putF((self + 0x1750u), 4.5e+02f);
            break;
            case 3:;
            c.putF((self + 0x1750u), 6e+02f);
            break;
            case 4:;
            c.putF((self + 0x1750u), 6e+02f);
            break;
            case 5:;
            c.putF((self + 0x1750u), 6e+02f);
            break;
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x8Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cEm00::setR608EventEnd (cEm00_setR608EventEnd)
template <class Env>
bool f2761B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x68u);
        c.put8((self + 0x2F6u), 4u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm00::setEm65Separate (cEm00_setEm65Separate)
template <class Env>
bool f2761D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x54Cu), 3.0f);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x9Au);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm00::setNeckMoveOff (cEm00_setNeckMoveOff)
template <class Env>
bool f2761F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x80000000u);
done:
    return c.leave();
}

// cEm00::setNeckMoveOn (cEm00_setNeckMoveOn)
template <class Env>
bool f276210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) & 0x7FFFFFFFu);
done:
    return c.leave();
}

// cEm00::setPos (cEm00_setPos)
template <class Env>
bool f276228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    self_2 = c.u32((self + 0xF0u));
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
    self_3 = (self + 0x490u);
    o_2 = pos;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    c.putF((self + 0xB0u), c.f32(pos));
    c.putF((self + 0xB4u), c.f32((pos + 0x4u)));
    c.putF((self + 0xB8u), c.f32((pos + 0x8u)));
    c.call(0x149EB8u, 0x27629Cu, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x2762A8u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x2762B0u, {I(self)}); // cModel::calcWorldParts
    if (c.u32((self + 0x6ECu)) != 0)
    {
        c.call(0x1CF3A8u, 0x2762C4u, {I(c.u32((self + 0x6ECu)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x2762CCu, {I(c.u32((self + 0x6ECu)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x6F0u)) != 0)
    {
        c.call(0x1CF3A8u, 0x2762E0u, {I(c.u32((self + 0x6F0u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x2762E8u, {I(c.u32((self + 0x6F0u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x6F8u)) != 0)
    {
        c.call(0x1CF3A8u, 0x2762FCu, {I(c.u32((self + 0x6F8u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x276304u, {I(c.u32((self + 0x6F8u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x6FCu)) != 0)
    {
        c.call(0x1CF3A8u, 0x276318u, {I(c.u32((self + 0x6FCu)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x276320u, {I(c.u32((self + 0x6FCu)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x700u)) != 0)
    {
        c.call(0x1CF3A8u, 0x276334u, {I(c.u32((self + 0x700u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x27633Cu, {I(c.u32((self + 0x700u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x704u)) != 0)
    {
        c.call(0x1CF3A8u, 0x276350u, {I(c.u32((self + 0x704u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x276358u, {I(c.u32((self + 0x704u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x708u)) != 0)
    {
        c.call(0x1CF3A8u, 0x27636Cu, {I(c.u32((self + 0x708u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x276374u, {I(c.u32((self + 0x708u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x734u)) != 0)
    {
        c.call(0x1CF3A8u, 0x276388u, {I(c.u32((self + 0x734u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x276390u, {I(c.u32((self + 0x734u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x6F4u)) != 0)
    {
        c.call(0x1CF3A8u, 0x2763A4u, {I(c.u32((self + 0x6F4u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x2763ACu, {I(c.u32((self + 0x6F4u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x70Cu)) != 0)
    {
        c.call(0x1C2378u, 0x2763C0u, {I(c.u32((self + 0x70Cu)))}); // cOmItem::moveParent
        c.call(0x149EB8u, 0x2763C8u, {I(c.u32((self + 0x70Cu)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x740u)) != 0)
    {
        c.call(0x27D300u, 0x2763DCu, {I(c.u32((self + 0x740u)))}); // cEm63::calcParentPos
        c.call(0x149EB8u, 0x2763E4u, {I(c.u32((self + 0x740u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x744u)) != 0)
    {
        c.call(0x27E950u, 0x2763F8u, {I(c.u32((self + 0x744u)))}); // cEm66::calcParentPos
        c.call(0x149EB8u, 0x276400u, {I(c.u32((self + 0x744u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x748u)) != 0)
    {
        c.call(0x280DB8u, 0x276414u, {I(c.u32((self + 0x748u)))}); // cEm6b::calcParentPos
        c.call(0x149EB8u, 0x27641Cu, {I(c.u32((self + 0x748u)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x74Cu)) != 0)
    {
        c.call(0x283070u, 0x276430u, {I(c.u32((self + 0x74Cu)))}); // cEm6c::calcParentPos
        c.call(0x149EB8u, 0x276438u, {I(c.u32((self + 0x74Cu)))}); // cModel::calcParts
    }
    if (c.u32((self + 0x750u)) != 0)
    {
        c.call(0x283070u, 0x27644Cu, {I(c.u32((self + 0x750u)))}); // cEm6c::calcParentPos
        c.call(0x149EB8u, 0x276454u, {I(c.u32((self + 0x750u)))}); // cModel::calcParts
    }
done:
    return c.leave();
}

// cEm00::getMotionFlag (Obj0000_Get_Byte_17C3_NZ_2_276468)
template <class Env>
bool f276468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8((self + 0x17C3u)) != 0)
    {
        result = 2;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::fadeEm6a (func_00276478)
template <class Env>
bool f276478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x14u; // a temporary
    uint32_t self{};
    int32_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t o{};
    uint32_t t9{};
    int32_t isNear{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t self_2{};
    uint32_t t12{};
    uint32_t t13{};
    float t14{};
    int32_t no_2{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t self_3{};
    uint32_t t17{};
    uint32_t t18{};
    float t19{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x26Au)));
    }
    if (t1 != 0)
    {
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A84u + (2u >> 5) * 4u)) & (0x80000000u >> ((2u & 0x1Fu) & 31u))) != 0u);
        }
        t4 = !(t2 != 0);
        if (t4 != 0)
        {
            {
                t3 = static_cast<uint8_t>((c.u32((0x747A84u + (1u >> 5) * 4u)) & (0x80000000u >> ((1u & 0x1Fu) & 31u))) != 0u);
            }
            t4 = !(t3 != 0);
        }
        t6 = (t4 != 0);
        if (t6 != 0)
        {
            {
                t5 = static_cast<uint8_t>((c.u32((0x747A84u + (0x19u >> 5) * 4u)) & (0x80000000u >> ((0x19u & 0x1Fu) & 31u))) != 0u);
            }
            t6 = !(t5 != 0);
        }
        if ((t6 != 0))
        {
            if (c.u32(0x5CAFF0u) == 0x0u)
            {
                goto done;
            }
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
                t9 = o0;
            }
            isNear = 0;
            no = 16;
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end9;
                }
                t10 = 0x0u;
            }
        end9:;
            pParts = t10;
            if (pParts != 0)
            {
                self_2 = c.u32((pParts + 0xF0u));
                c.call(0x1F7EB0u, 0x276548u, {I(self_2), I(o0)}); // capVu0MagnitudeSqXZ
                t14 = c.f0();
                if (flt(t14, 64.0f))
                {
                    isNear = 1;
                }
            }
            if ((c.u32((self + 0x16D0u)) & 0x1000000u) != 0)
            {
                no_2 = 9;
                c.put32(o1, no_2);
                {
                    c.put32(o4, 0);
                    c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t16 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
                    }
                    if (t16 != 0)
                    {
                        t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end13;
                    }
                    t15 = 0x0u;
                }
            end13:;
                pParts = t15;
                if (pParts != 0)
                {
                    self_3 = c.u32((pParts + 0xF0u));
                    c.call(0x1F7EB0u, 0x2765ACu, {I(self_3), I(o0)}); // capVu0MagnitudeSqXZ
                    t19 = c.f0();
                    if (flt(t19, 36.0f))
                    {
                        isNear = 1;
                    }
                }
            }
            if (isNear != 0)
            {
                c.putF((self + 0x24Cu), 0.3f);
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
                goto done;
            }
        }
        c.putF((self + 0x24Cu), 1.0f);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    }
done:
    return c.leave();
}

// ---- src/cod/00137cb8.c

// WayPoints_initTable
template <class Env>
bool f276618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t pa{};
    uint32_t org{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0xFFFF)
    {
        goto done;
    }
    if (a0 == 0x0u)
    {
        goto done;
    }
    pa = 0x585040u;
    org = 0x5850B0u;
    c.putF(pa, (-1.157f));
    c.putF((pa + 0x4u), 0.0f);
    c.putF((pa + 0x8u), (-21.0f));
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, (-0.121f));
    c.putF((pa + 0x4u), 0.0f);
    c.putF((pa + 0x8u), (-3.74f));
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, (-4.199f));
    c.putF((pa + 0x4u), 0.0f);
    c.putF((pa + 0x8u), (-10.703f));
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, (-4.834f));
    c.putF((pa + 0x4u), 0.0f);
    c.putF((pa + 0x8u), (-10.53f));
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, (-0.943f));
    c.putF((pa + 0x4u), 0.0f);
    c.putF((pa + 0x8u), (-37.747f));
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, (-5.98f));
    c.putF((pa + 0x4u), 0.0f);
    c.putF((pa + 0x8u), (-32.094f));
    c.putF((pa + 0xCu), 1.0f);
    pa = pa + 16u;
    c.putF(pa, (-4.968f));
    c.putF((pa + 0x4u), 0.0f);
    c.putF((pa + 0x8u), (-31.884f));
    c.putF((pa + 0xCu), 1.0f);
    c.putF(org, 0.0f);
    c.putF((org + 0x4u), 0.0f);
    c.putF((org + 0x8u), 0.0f);
    c.putF((org + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_a.c

// GetSingleton7861C8_276790
template <class Env>
bool f276790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7861C8u) == 0)
    {
        c.call(0x28FDD0u, 0x2767B4u, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x2767CCu, {I(0x7861C8u), I(0x447AB8u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7861C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm00.cpp

// cEm00::getDamageTake (Obj0000_Get_Field_698_2767E0)
template <class Env>
bool f2767E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x698u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_002767E8
template <class Env>
bool f2767E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x276618u, 0x2767FCu, {I(1), I(0xFFFF)}); // WayPoints_initTable
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm12.cpp

// cEm12::Initialize (cEm12_Initialize)
template <class Env>
bool f276808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t ret{};
    uint32_t pModel{};
    uint32_t tex{};
    int32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    uint32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    pModel = (c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)));
    tex = (c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)));
    c.call(0x149738u, 0x276840u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        ret = 1;
        c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 64);
        c.put8((self + 0x531u), (-1));
        c.put32((self + 0x21B0u), 0x0u);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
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
        if (t2 != 0)
        {
            no_2 = 0;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t4 = 0x0u;
            }
        end3:;
            self_2 = (t4 + 0xE0u);
            {
                c.putF(self_2, c.f32(0x3BD880u));
                c.putF((self_2 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t6 = self_2;
            }
            no_3 = 0;
            c.put32(o0, no_3);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
            }
        end6:;
            self_3 = c.u32((t7 + 0xD0u));
            {
                c.putF(self_3, c.f32(0x3BD880u));
                c.putF((self_3 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t9 = self_3;
            }
        }
        c.call(0x149EB8u, 0x27691Cu, {I(self)}); // cModel::calcParts
        c.call(0x276C88u, 0x276924u, {I(self)}); // cEm12::initCloth
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// cEm12::isClip (cEm12_isClip)
template <class Env>
bool f276940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A80u) & 0x40000000u) != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x276964u, {I(self)}); // cModel::isClip
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm12::~cEm12 (cEm12__dtor)
template <class Env>
bool f276980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x447AD0u);
    c.call(0x2A73C8u, 0x27699Cu, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cEm12::Move (func_002769A8)
template <class Env>
bool f2769A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t pParent{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t pParts{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParent_2{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t9{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t self_6{};
    uint32_t o_3{};
    uint32_t t12{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x40000000u) != 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F4u))))
    {
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        break;
        case 4:;
        t1 = c.u32((self + 0x214u)); // the table of cObjBase
        c.callAt(c.u32((t1 + 0x5Cu)), 0x276A00u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x58u))))}); // R0_scenario__8cObjBase
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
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
            pRoot = t2;
            self_2 = c.u32((self + 0x21B0u));
            no_2 = c.s32((self + 0x21B4u));
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o4)) && (c.s32(o1) < c.s32(o5))));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
            pParent = t4;
            if (pRoot != 0)
            {
                if (pParent != 0)
                {
                    self_3 = c.u32((pParent + 0xF0u));
                    o = c.u32((pRoot + 0xF0u));
                    {
                        {
                            c.putQuad(o7, vf0);
                        }
                        vf4 = c.quad(self_3);
                        vf5 = c.quad(o);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o7, vf4);
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        if (o0 != o6)
                        {
                            c.putF(o0, c.f32(o6));
                            c.putF((o0 + 0x4u), c.f32((o6 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o6 + 0x8u)));
                        }
                        t6 = o0;
                    }
                    pParts = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((pParts + 0xB0u), fadd(c.f32((pParts + 0xB0u)), c.f32(o0)));
                            c.putF((pParts + 0xB4u), fadd(c.f32((pParts + 0xB4u)), c.f32((o0 + 0x4u))));
                            c.putF((pParts + 0xB8u), fadd(c.f32((pParts + 0xB8u)), c.f32((o0 + 0x8u))));
                            pParts = c.u32((pParts + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x276B34u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothReset
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0)
    {
        self_4 = c.u32((self + 0x21B0u));
        no_3 = c.s32((self + 0x21B4u));
        c.put32(o1, no_3);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o8)) && (c.s32(o1) < c.s32(o9))));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end11;
            }
            t7 = 0x0u;
        }
    end11:;
        pParent_2 = t7;
        self_5 = c.u32((self + 0xF0u));
        o_2 = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
        {
            if (self_5 != o_2)
            {
                c.putF(self_5, c.f32(o_2));
                c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t9 = self_5;
        }
        if (pParent_2 != 0)
        {
            no_4 = 0;
            c.put32(o1, no_4);
            {
                c.put32(o10, 0);
                c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end14;
                }
                t10 = 0x0u;
            }
        end14:;
            self_6 = c.u32((t10 + 0xF0u));
            o_3 = c.u32((pParent_2 + 0xF0u));
            {
                if (self_6 != o_3)
                {
                    c.putF(self_6, c.f32(o_3));
                    c.putF((self_6 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t12 = self_6;
            }
        }
        self_7 = (self + 0x100u);
        o_4 = (pParent_2 + 0x100u);
        {
            if (self_7 != o_4)
            {
                c.putF(self_7, c.f32(o_4));
                c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t13 = self_7;
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | (c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10u));
        if ((c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000u) != 0)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFEFFFFu);
        }
    }
    c.call(0x149EB8u, 0x276C70u, {I(self)}); // cModel::calcParts
    c.call(0x276DC8u, 0x276C78u, {I(self)}); // cEm12::moveCloth
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm12::initCloth (func_00276C88)
template <class Env>
bool f276C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2130u), 0x15u);
    c.put32((self + 0x2134u), 0x3BF958u);
    c.put32((self + 0x2138u), 0x3BF9A0u);
    c.put32((self + 0x213Cu), 0x0u);
    c.put32((self + 0x2140u), 0x0u);
    c.put32((self + 0x2144u), 0x0u);
    c.put32((self + 0x2148u), 0x3BF970u);
    c.put32((self + 0x214Cu), 0x3BF988u);
    c.put32((self + 0x2150u), 0x0u);
    c.put32((self + 0x2154u), 0x0u);
    c.put32((self + 0x2158u), 0x3BF9B8u);
    c.put32((self + 0x215Cu), 0x3BFA10u);
    c.put32((self + 0x2160u), 0x3BFA68u);
    c.put32((self + 0x2164u), 0x5850C0u);
    c.put32((self + 0x2168u), 0u);
    c.put32((self + 0x2188u), 0x0u);
    c.putF((self + 0x216Cu), 0.015f);
    c.putF((self + 0x2170u), 0.8f);
    c.put32((self + 0x2174u), 1u);
    c.putF((self + 0x2178u), 0.0f);
    c.putF((self + 0x217Cu), 0.8f);
    c.putF((self + 0x2180u), 0.5f);
    c.put32((self + 0x2184u), 0x0u);
    c.put32((self + 0x218Cu), 0x100u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x2190u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.putF((self + 0x21A0u), 0.0f);
    c.call(0x1038E0u, 0x276DB8u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}, {0.1f, 0.0f}); // ClothInit
done:
    return c.leave();
}

// cEm12::moveCloth (func_00276DC8)
template <class Env>
bool f276DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // wind
    uint32_t self{};
    uint32_t pEm{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x218Cu), 0x100u);
    pEm = c.u32((self + 0x21B0u));
    t2 = pEm != 0;
    if (t2 != 0)
    {
        c.call(0x2744B8u, 0x276DF4u, {I(pEm)}); // cEm00::isClothWind
        t1 = static_cast<uint8_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        c.unset(o0, 0x40u);
        {
            c.putQuad(o1, vf0);
        }
        c.call(0x147988u, 0x276E0Cu, {I(o0)}, {c.f32((pEm + 0x104u))}); // MtxInitRotY
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.01f);
        c.putF((o1 + 0x8u), (-0.01f));
        {
            c.call(0x30A2B0u, 0x276E40u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
            t3 = o1;
        }
        self_2 = (self + 0x2190u);
        {
            if (self_2 != o1)
            {
                c.putF(self_2, c.f32(o1));
                c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t4 = self_2;
        }
        c.put32((self + 0x218Cu), 0x500u);
    }
    c.call(0x104010u, 0x276E7Cu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothMove
done:
    return c.leave();
}

// cEm12::SetParent (cEm12_SetParent)
template <class Env>
bool f276E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t partsNo{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<uint32_t>(c.arg(2));
    if (pParent != 0)
    {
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
        pRoot = t1;
        if (pRoot != 0)
        {
            self_2 = pParent;
            no_2 = static_cast<int32_t>(partsNo);
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t3 = 0x0u;
            }
        end3:;
            pParts = t3;
            if (pParts != 0)
            {
                c.put32((pRoot + 0x148u), pParts);
                c.put32((self + 0x21B0u), pParent);
                c.put32((self + 0x21B4u), static_cast<int32_t>(partsNo));
                c.put32((self + 0x2188u), pParent);
                c.put32((self + 0x2168u), 8u);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00276f18.c

// func_00276F18
template <class Env>
bool f276F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    uint32_t e{};
    uint32_t e_2{};
    int32_t id{};
    int32_t half{};
    float x{};
    uint32_t v{};
    float x_2{};
    float y{};
    float z{};
    float w{};
    uint32_t v_2{};
    float x_3{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t e_3{};
    int32_t id_2{};
    int32_t half_2{};
    float x_4{};
    uint32_t v_3{};
    float x_5{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t v_4{};
    float x_6{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t e_4{};
    int32_t id_3{};
    int32_t half_3{};
    float x_7{};
    uint32_t v_5{};
    float x_8{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t v_6{};
    float x_9{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t e_5{};
    int32_t id_4{};
    int32_t half_4{};
    float x_10{};
    uint32_t v_7{};
    float x_11{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t v_8{};
    float x_12{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t e_6{};
    int32_t id_5{};
    int32_t half_5{};
    float x_13{};
    uint32_t v_9{};
    float x_14{};
    float y_9{};
    float z_9{};
    float w_9{};
    uint32_t v_10{};
    float x_15{};
    float y_10{};
    float z_10{};
    float w_10{};
    uint32_t e_7{};
    int32_t id_6{};
    int32_t half_6{};
    float x_16{};
    uint32_t v_11{};
    float x_17{};
    float y_11{};
    float z_11{};
    float w_11{};
    uint32_t v_12{};
    float x_18{};
    float y_12{};
    float z_12{};
    float w_12{};
    uint32_t e_8{};
    int32_t id_7{};
    int32_t half_7{};
    float x_19{};
    uint32_t v_13{};
    float x_20{};
    float y_13{};
    float z_13{};
    float w_13{};
    uint32_t v_14{};
    float x_21{};
    float y_14{};
    float z_14{};
    float w_14{};
    uint32_t e_9{};
    int32_t id_8{};
    int32_t half_8{};
    float x_22{};
    uint32_t v_15{};
    float x_23{};
    float y_15{};
    float z_15{};
    float w_15{};
    uint32_t v_16{};
    float x_24{};
    float y_16{};
    float z_16{};
    float w_16{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    if (((b != 0xFFFF) || (a == 0)))
    {
        goto done;
    }
    e = 0x5850C0u;
    e_2 = e;
    id = 2;
    half = 0;
    x = (-0.08f);
    {
        c.call(0x3A52F0u, 0x276F8Cu, {I(e_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_2 + 0x2u), static_cast<uint8_t>(id));
        c.put8((e_2 + 0x3u), static_cast<uint8_t>((add(id, half))));
        c.putF((e_2 + 0x4u), (half != 0 ? 0.5f : 1.0f));
        c.putF((e_2 + 0x8u), 0.15f);
        v = (e_2 + 0x10u);
        x_2 = x;
        y = 0.0f;
        z = 0.0f;
        w = 1.0f;
        {
            c.putF(v, x_2);
            c.putF((v + 0x4u), y);
            c.putF((v + 0x8u), z);
            c.putF((v + 0xCu), w);
        }
        v_2 = (e_2 + 0x20u);
        x_3 = x;
        y_2 = 0.0f;
        z_2 = 0.0f;
        w_2 = 1.0f;
        {
            c.putF(v_2, x_3);
            c.putF((v_2 + 0x4u), y_2);
            c.putF((v_2 + 0x8u), z_2);
            c.putF((v_2 + 0xCu), w_2);
        }
    }
    e = e + 48u;
    e_3 = e;
    id_2 = 2;
    half_2 = 0;
    x_4 = 0.08f;
    {
        c.call(0x3A52F0u, 0x276FF4u, {I(e_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_3 + 0x2u), static_cast<uint8_t>(id_2));
        c.put8((e_3 + 0x3u), static_cast<uint8_t>((add(id_2, half_2))));
        c.putF((e_3 + 0x4u), (half_2 != 0 ? 0.5f : 1.0f));
        c.putF((e_3 + 0x8u), 0.15f);
        v_3 = (e_3 + 0x10u);
        x_5 = x_4;
        y_3 = 0.0f;
        z_3 = 0.0f;
        w_3 = 1.0f;
        {
            c.putF(v_3, x_5);
            c.putF((v_3 + 0x4u), y_3);
            c.putF((v_3 + 0x8u), z_3);
            c.putF((v_3 + 0xCu), w_3);
        }
        v_4 = (e_3 + 0x20u);
        x_6 = x_4;
        y_4 = 0.0f;
        z_4 = 0.0f;
        w_4 = 1.0f;
        {
            c.putF(v_4, x_6);
            c.putF((v_4 + 0x4u), y_4);
            c.putF((v_4 + 0x8u), z_4);
            c.putF((v_4 + 0xCu), w_4);
        }
    }
    e = e + 48u;
    e_4 = e;
    id_3 = 1;
    half_3 = 0;
    x_7 = (-0.08f);
    {
        c.call(0x3A52F0u, 0x277048u, {I(e_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_4 + 0x2u), static_cast<uint8_t>(id_3));
        c.put8((e_4 + 0x3u), static_cast<uint8_t>((add(id_3, half_3))));
        c.putF((e_4 + 0x4u), (half_3 != 0 ? 0.5f : 1.0f));
        c.putF((e_4 + 0x8u), 0.15f);
        v_5 = (e_4 + 0x10u);
        x_8 = x_7;
        y_5 = 0.0f;
        z_5 = 0.0f;
        w_5 = 1.0f;
        {
            c.putF(v_5, x_8);
            c.putF((v_5 + 0x4u), y_5);
            c.putF((v_5 + 0x8u), z_5);
            c.putF((v_5 + 0xCu), w_5);
        }
        v_6 = (e_4 + 0x20u);
        x_9 = x_7;
        y_6 = 0.0f;
        z_6 = 0.0f;
        w_6 = 1.0f;
        {
            c.putF(v_6, x_9);
            c.putF((v_6 + 0x4u), y_6);
            c.putF((v_6 + 0x8u), z_6);
            c.putF((v_6 + 0xCu), w_6);
        }
    }
    e = e + 48u;
    e_5 = e;
    id_4 = 1;
    half_4 = 0;
    x_10 = 0.08f;
    {
        c.call(0x3A52F0u, 0x277094u, {I(e_5), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_5 + 0x2u), static_cast<uint8_t>(id_4));
        c.put8((e_5 + 0x3u), static_cast<uint8_t>((add(id_4, half_4))));
        c.putF((e_5 + 0x4u), (half_4 != 0 ? 0.5f : 1.0f));
        c.putF((e_5 + 0x8u), 0.15f);
        v_7 = (e_5 + 0x10u);
        x_11 = x_10;
        y_7 = 0.0f;
        z_7 = 0.0f;
        w_7 = 1.0f;
        {
            c.putF(v_7, x_11);
            c.putF((v_7 + 0x4u), y_7);
            c.putF((v_7 + 0x8u), z_7);
            c.putF((v_7 + 0xCu), w_7);
        }
        v_8 = (e_5 + 0x20u);
        x_12 = x_10;
        y_8 = 0.0f;
        z_8 = 0.0f;
        w_8 = 1.0f;
        {
            c.putF(v_8, x_12);
            c.putF((v_8 + 0x4u), y_8);
            c.putF((v_8 + 0x8u), z_8);
            c.putF((v_8 + 0xCu), w_8);
        }
    }
    e = e + 48u;
    e_6 = e;
    id_5 = 18;
    half_5 = 0;
    x_13 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2770E0u, {I(e_6), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_6 + 0x2u), static_cast<uint8_t>(id_5));
        c.put8((e_6 + 0x3u), static_cast<uint8_t>((add(id_5, half_5))));
        c.putF((e_6 + 0x4u), (half_5 != 0 ? 0.5f : 1.0f));
        c.putF((e_6 + 0x8u), 0.15f);
        v_9 = (e_6 + 0x10u);
        x_14 = x_13;
        y_9 = 0.0f;
        z_9 = 0.0f;
        w_9 = 1.0f;
        {
            c.putF(v_9, x_14);
            c.putF((v_9 + 0x4u), y_9);
            c.putF((v_9 + 0x8u), z_9);
            c.putF((v_9 + 0xCu), w_9);
        }
        v_10 = (e_6 + 0x20u);
        x_15 = x_13;
        y_10 = 0.0f;
        z_10 = 0.0f;
        w_10 = 1.0f;
        {
            c.putF(v_10, x_15);
            c.putF((v_10 + 0x4u), y_10);
            c.putF((v_10 + 0x8u), z_10);
            c.putF((v_10 + 0xCu), w_10);
        }
    }
    e = e + 48u;
    e_7 = e;
    id_6 = 18;
    half_6 = 1;
    x_16 = 0.0f;
    {
        c.call(0x3A52F0u, 0x27712Cu, {I(e_7), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_7 + 0x2u), static_cast<uint8_t>(id_6));
        c.put8((e_7 + 0x3u), static_cast<uint8_t>((add(id_6, half_6))));
        c.putF((e_7 + 0x4u), (half_6 != 0 ? 0.5f : 1.0f));
        c.putF((e_7 + 0x8u), 0.15f);
        v_11 = (e_7 + 0x10u);
        x_17 = x_16;
        y_11 = 0.0f;
        z_11 = 0.0f;
        w_11 = 1.0f;
        {
            c.putF(v_11, x_17);
            c.putF((v_11 + 0x4u), y_11);
            c.putF((v_11 + 0x8u), z_11);
            c.putF((v_11 + 0xCu), w_11);
        }
        v_12 = (e_7 + 0x20u);
        x_18 = x_16;
        y_12 = 0.0f;
        z_12 = 0.0f;
        w_12 = 1.0f;
        {
            c.putF(v_12, x_18);
            c.putF((v_12 + 0x4u), y_12);
            c.putF((v_12 + 0x8u), z_12);
            c.putF((v_12 + 0xCu), w_12);
        }
    }
    e = e + 48u;
    e_8 = e;
    id_7 = 22;
    half_7 = 0;
    x_19 = 0.0f;
    {
        c.call(0x3A52F0u, 0x27717Cu, {I(e_8), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_8 + 0x2u), static_cast<uint8_t>(id_7));
        c.put8((e_8 + 0x3u), static_cast<uint8_t>((add(id_7, half_7))));
        c.putF((e_8 + 0x4u), (half_7 != 0 ? 0.5f : 1.0f));
        c.putF((e_8 + 0x8u), 0.15f);
        v_13 = (e_8 + 0x10u);
        x_20 = x_19;
        y_13 = 0.0f;
        z_13 = 0.0f;
        w_13 = 1.0f;
        {
            c.putF(v_13, x_20);
            c.putF((v_13 + 0x4u), y_13);
            c.putF((v_13 + 0x8u), z_13);
            c.putF((v_13 + 0xCu), w_13);
        }
        v_14 = (e_8 + 0x20u);
        x_21 = x_19;
        y_14 = 0.0f;
        z_14 = 0.0f;
        w_14 = 1.0f;
        {
            c.putF(v_14, x_21);
            c.putF((v_14 + 0x4u), y_14);
            c.putF((v_14 + 0x8u), z_14);
            c.putF((v_14 + 0xCu), w_14);
        }
    }
    e = e + 48u;
    e_9 = e;
    id_8 = 22;
    half_8 = 1;
    x_22 = 0.0f;
    {
        c.call(0x3A52F0u, 0x2771C8u, {I(e_9), I(0), I(0x30u)}); // func_003A52F0
        c.put8((e_9 + 0x2u), static_cast<uint8_t>(id_8));
        c.put8((e_9 + 0x3u), static_cast<uint8_t>((add(id_8, half_8))));
        c.putF((e_9 + 0x4u), (half_8 != 0 ? 0.5f : 1.0f));
        c.putF((e_9 + 0x8u), 0.15f);
        v_15 = (e_9 + 0x10u);
        x_23 = x_22;
        y_15 = 0.0f;
        z_15 = 0.0f;
        w_15 = 1.0f;
        {
            c.putF(v_15, x_23);
            c.putF((v_15 + 0x4u), y_15);
            c.putF((v_15 + 0x8u), z_15);
            c.putF((v_15 + 0xCu), w_15);
        }
        v_16 = (e_9 + 0x20u);
        x_24 = x_22;
        y_16 = 0.0f;
        z_16 = 0.0f;
        w_16 = 1.0f;
        {
            c.putF(v_16, x_24);
            c.putF((v_16 + 0x4u), y_16);
            c.putF((v_16 + 0x8u), z_16);
            c.putF((v_16 + 0xCu), w_16);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm12__tf
template <class Env>
bool f277238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7861E8u) == 0)
    {
        c.call(0x2A9300u, 0x27725Cu, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x277274u, {I(0x7861E8u), I(0x447B70u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7861E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00277288
template <class Env>
bool f277288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x276F18u, 0x27729Cu, {I(1), I(0xFFFF)}); // func_00276F18
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm30.cpp

// cEm30::cEm30 (EnemyBase_constructTriVec)
template <class Env>
bool f2772A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x2772BCu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x447BA0u);
    self_2 = (self + 0x1530u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x1540u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x1550u);
    {
        c.putQuad(self_4, vf0);
    }
    c.put32((self + 0x4ACu), 0x447B88u);
done:
    c.returnI(self);
    return c.leave();
}

// cEm30::~cEm30 (cEm30__dtor)
template <class Env>
bool f2772F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x447BA0u);
    c.call(0x2A84A8u, 0x277320u, {I(self)}); // KillMotionEffect
    c.call(0x277540u, 0x277328u, {I(self)}); // cEm30::Release
    c.call(0x28EB88u, 0x277334u, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEm30::setup (func_00277348)
template <class Env>
bool f277348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pSet{};
    uint32_t pParent{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x564u), c.s32((pSet + 0x28u)));
    c.call(0x277F80u, 0x277378u, {I(self)}); // cEm30::initModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x277398u, {I(self), I(pSet), I(pParent)}); // cEmBase::setup
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.call(0x2A8578u, 0x2773DCu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x54u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x58u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x2773E4u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x2773ECu, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x2773F8u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x277400u, {I(self)}); // cModel::calcWorldParts
    c.call(0x1351D8u, 0x277410u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.call(0x150128u, 0x27741Cu, {I(self), I8(4u)}); // cParts::setRotationOrder
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x670u), 0x0u);
    if (c.s32((self + 0x564u)) != 560)
    {
        c.call(0x1FE218u, 0x277448u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x670u), t2);
        t5 = c.u32((self + 0x670u));
        no = 1;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end4;
            }
            t3 = 0x0u;
        }
    end4:;
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x2774A4u, {I(t5), I((t3 + 0x80u)), I(o3)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t6 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x674u), t6);
    }
    c.call(0x1346F8u, 0x2774C8u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o4, 0.0f);
        c.putF((o4 + 0x4u), 0.5f);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x277500u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o4)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.put8((self + 0x617u), 1u);
    c.putF((self + 0x1564u), 0.02f);
    c.putF((self + 0x1568u), 0.0f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm30::Release (cCollisionSolidManage_ReleaseUnit_277540)
template <class Env>
bool f277540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x277558u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
done:
    return c.leave();
}

// cEm30::R0_damage (NoOp_277F08)
template <class Env>
bool f277F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm30::R0_die (NoOp_277F10)
template <class Env>
bool f277F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm30::isClip (cEm30_isClip)
template <class Env>
bool f277F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x277F44u, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEm30::vfunc_20 (NoOp_277F78)
template <class Env>
bool f277F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm30::initModel (func_00277F80)
template <class Env>
bool f277F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x277F9Cu, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x277FB0u, {I(c.u32((self + 0x304u))), I(0x447B90u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x277FC8u, {I(c.u32((self + 0x304u))), I(0x447B98u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x277FECu, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm30::setEvent (cEm30_setEvent)
template <class Env>
bool f278000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 4u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm30__tf
template <class Env>
bool f278018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7861F8u) == 0)
    {
        c.call(0x28FDD0u, 0x27803Cu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x278054u, {I(0x7861F8u), I(0x447C90u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7861F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm32.cpp

// cEm32::cEm32 (Em_construct278068)
template <class Env>
bool f278068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27807Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x447D48u);
    self_2 = (self + 0x1530u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x1540u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x1550u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1590u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x15A0u);
    {
        c.putQuad(self_6, vf0);
    }
    c.put32((self + 0x4ACu), 0x447CB0u);
done:
    c.returnI(self);
    return c.leave();
}

// cEm32::~cEm32 (cEm32__dtor)
template <class Env>
bool f2780C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x447D48u);
    c.call(0x2A84A8u, 0x2780E8u, {I(self)}); // KillMotionEffect
    c.call(0x278368u, 0x2780F0u, {I(self)}); // cEm32::Release
    c.call(0x28EB88u, 0x2780FCu, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEm32::setup (func_00278110)
template <class Env>
bool f278110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pSet{};
    uint32_t pParent{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x564u), c.s32((pSet + 0x28u)));
    c.call(0x279938u, 0x278140u, {I(self)}); // cEm32::initModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x278160u, {I(self), I(pSet), I(pParent)}); // cEmBase::setup
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put32((self + 0x1580u), 0x0u);
    c.put32((self + 0x1584u), 0);
    if (c.s32((self + 0x564u)) == 562)
    {
        c.call(0x2799B8u, 0x278188u, {I(self)}); // cEm32::sitDown
    }
    c.call(0x2A8578u, 0x2781BCu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x2781C4u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x2781CCu, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x2781D8u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x2781E0u, {I(self)}); // cModel::calcWorldParts
    c.put8((self + 0x616u), 1u);
    c.put8((self + 0x531u), (-1));
    c.call(0x1351D8u, 0x278200u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.call(0x150128u, 0x27820Cu, {I(self), I8(4u)}); // cParts::setRotationOrder
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x670u), 0x0u);
    if (c.s32((self + 0x564u)) != 562)
    {
        c.call(0x1FE218u, 0x278238u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x670u), t2);
        t5 = c.u32((self + 0x670u));
        no = 1;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end4;
            }
            t3 = 0x0u;
        }
    end4:;
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x278294u, {I(t5), I((t3 + 0x80u)), I(o3)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t6 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x674u), t6);
    }
    c.call(0x1346F8u, 0x2782B8u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o4, 0.0f);
        c.putF((o4 + 0x4u), 0.5f);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x2782F0u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o4)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.call(0x14B730u, 0x278300u, {I(self), I(0x447CB8u)}); // cModel::getMeshPtr
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x156Cu), t7);
    c.call(0x14B730u, 0x278314u, {I(self), I(0x447CC0u)}); // cModel::getMeshPtr
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1570u), t8);
    if (c.u32((self + 0x156Cu)) != 0)
    {
        t9 = c.u32((self + 0x156Cu));
        c.put32((t9 + 0x380u), c.u32((t9 + 0x380u)) | 1u);
    }
    c.put8((self + 0x617u), 1u);
    c.putF((self + 0x1564u), 0.02f);
    c.putF((self + 0x1568u), 0.0f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm32::Release (cCollisionSolidManage_ReleaseUnit_278368)
template <class Env>
bool f278368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x278380u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
done:
    return c.leave();
}

// cEm32::checkDamage (func_00278570)
template <class Env>
bool f278570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.s32((self + 0x564u)) != 562) && (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)))
    {
        t2 = c.u32((self + 0x670u)) != 0;
        if (t2 != 0)
        {
            flag = (c.u32((self + 0x670u)) + 0x60u);
            {
                t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
            }
            t2 = t1 != 0;
        }
        if (((t2 != 0) && (!flt(0.0f, c.f32((self + 0x54Cu))))))
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 1u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
    }
done:
    return c.leave();
}

// cEm32::R0_damage (NoOp_279670)
template <class Env>
bool f279670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm32::isClip (cEm32_isClip)
template <class Env>
bool f2798D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x2798FCu, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEm32::vfunc_20 (NoOp_279930)
template <class Env>
bool f279930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm32::initModel (func_00279938)
template <class Env>
bool f279938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x279954u, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x279968u, {I(c.u32((self + 0x304u))), I(0x447D38u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x279980u, {I(c.u32((self + 0x304u))), I(0x447D40u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x2799A4u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm32::sitDown (func_002799B8)
template <class Env>
bool f2799B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x24u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x28u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x24u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x24u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    int32_t no{};
    uint32_t pSeat{};
    uint32_t pSeatParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pParts{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t t7{};
    uint32_t self_6{};
    uint32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    vx = (-0.04f);
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), 0.08f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vy = (-0.2f);
    vz = (-0.2f);
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    no = 6;
    pSeat = c.u32(0x586A7Cu);
    self_2 = pSeat;
    no_2 = no;
    c.put32(o2, no_2);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o3)) && (c.s32(o2) < c.s32(o4))));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end3;
        }
        t1 = 0x0u;
    }
end3:;
    pSeatParts = t1;
    if (pSeatParts != 0)
    {
        no_3 = 0;
        c.put32(o2, no_3);
        {
            c.put32(o5, 0);
            c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o2) < c.s32(o6));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end5;
            }
            t3 = 0x0u;
        }
    end5:;
        pParts = t3;
        if (pParts != 0)
        {
            c.put32((pParts + 0x148u), pSeatParts);
            c.putF((pParts + 0x100u), 0.0f);
            c.putF((pParts + 0x104u), 0.0f);
            c.putF((pParts + 0x108u), 0.0f);
            self_3 = c.u32((pParts + 0xD0u));
            {
                if (self_3 != o0)
                {
                    c.putF(self_3, c.f32(o0));
                    c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t5 = self_3;
            }
            self_4 = (pParts + 0x100u);
            {
                if (self_4 != o1)
                {
                    c.putF(self_4, c.f32(o1));
                    c.putF((self_4 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t6 = self_4;
            }
            c.put32((self + 0x1580u), pSeat);
            c.put32((self + 0x1584u), no);
            self_5 = (self + 0x1590u);
            {
                if (self_5 != o0)
                {
                    c.putF(self_5, c.f32(o0));
                    c.putF((self_5 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t7 = self_5;
            }
            self_6 = (self + 0x15A0u);
            {
                if (self_6 != o1)
                {
                    c.putF(self_6, c.f32(o1));
                    c.putF((self_6 + 0x4u), c.f32((o1 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o1 + 0x8u)));
                }
                t8 = self_6;
            }
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 3u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
    }
done:
    return c.leave();
}

// cEm32::calcParentPos (func_00279B20)
template <class Env>
bool f279B20(Env &env, R5900Context *ctx)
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
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1580u)) != 0)
    {
        self_2 = c.u32((self + 0x1580u));
        no = c.s32((self + 0x1584u));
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
        if (pParts != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            o = (self + 0x1590u);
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
                c.call(0x30A2B0u, 0x279BA8u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
                t4 = self_4;
            }
            self_5 = (self + 0x100u);
            o_2 = (c.u32((self + 0x1580u)) + 0x100u);
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_5;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x1580u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x1580u)) + 0x250u)) & 0x10u) != 0)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// cEm32::flyUp (func_00279C20)
template <class Env>
bool f279C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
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
    if (pParts != 0)
    {
        c.put32((pParts + 0x148u), self);
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x1580u), 0x0u);
    c.call(0x149EB8u, 0x279C7Cu, {I(self)}); // cModel::calcParts
done:
    return c.leave();
}

// cEm32::StartAction (Obj0000_Or_Field_1560_Bit_2_And_Return_279C88)
template <class Env>
bool f279C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x1560u), c.u32((self + 0x1560u)) | 4u);
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm32__tf
template <class Env>
bool f279C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786208u) == 0)
    {
        c.call(0x28FDD0u, 0x279CBCu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x279CD4u, {I(0x786208u), I(0x447E38u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786208u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm3f.cpp

// cEm3f::cEm3f (Init_Vtable214_TypeName4AC_279CE8)
template <class Env>
bool f279CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x279CFCu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x447E68u);
    self_2 = (self + 0x1530u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x1540u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x1550u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1590u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x15A0u);
    {
        c.putQuad(self_6, vf0);
    }
    c.put32((self + 0x4ACu), 0x447E50u);
done:
    c.returnI(self);
    return c.leave();
}

// cEm3f::~cEm3f (cEm3f__dtor)
template <class Env>
bool f279D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x447E68u);
    c.call(0x279E70u, 0x279D68u, {I(self)}); // cEm3f::Release
    c.call(0x28EB88u, 0x279D74u, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEm3f::Initialize (cEm3f_Initialize)
template <class Env>
bool f279D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // set
    uint32_t self{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    c.put32((self + 0x564u), 575);
    c.putF((o0 + 0x10u), 0.0f);
    c.putF((o0 + 0x14u), 0.0f);
    c.putF((o0 + 0x18u), 0.0f);
    c.putF((o0 + 0x20u), 0.0f);
    c.call(0x279F68u, 0x279DC4u, {I(self)}); // cEm3f::initModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x279DE0u, {I(self), I(o0), I(0x0u)}); // cEmBase::setup
    c.put32((self + 0x1580u), 0x0u);
    c.put32((self + 0x1584u), 0);
    c.call(0x149EB8u, 0x279DF0u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x279DFCu, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x279E04u, {I(self)}); // cModel::calcWorldParts
    c.put8((self + 0x616u), 1u);
    c.put8((self + 0x531u), (-1));
    c.call(0x1351D8u, 0x279E28u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.call(0x150128u, 0x279E34u, {I(self), I8(4u)}); // cParts::setRotationOrder
    c.put8((self + 0x617u), 0u);
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x1568u), 0);
    c.putF((self + 0x1564u), 0.02f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm3f::Release (NoOp_279E70)
template <class Env>
bool f279E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm3f::Move (cEmNear_updateNearPlayer)
template <class Env>
bool f279E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x40000000u) != 0)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x279EA4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    self_2 = c.u32((t1 + 0xF0u));
    self_3 = c.u32((self + 0xF0u));
    c.call(0x1F7EB0u, 0x279EB0u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
    t4 = c.f0();
    c.putF((self + 0x618u), t4);
    c.call(0x279FF0u, 0x279EBCu, {I(self)}); // cEm3f::calcParentPos
    c.call(0x149EB8u, 0x279EC4u, {I(self)}); // cModel::calcParts
    self_4 = (self + 0x490u);
    o = c.u32((self + 0xF0u));
    {
        if (self_4 != o)
        {
            c.putF(self_4, c.f32(o));
            c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
        }
        t5 = self_4;
    }
done:
    return c.leave();
}

// cEm3f::isClip (cEm3f_isClip)
template <class Env>
bool f279F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x279F2Cu, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEm3f::vfunc_20 (NoOp_279F60)
template <class Env>
bool f279F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm3f::initModel (func_00279F68)
template <class Env>
bool f279F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x279F84u, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x279F98u, {I(c.u32((self + 0x304u))), I(0x447E58u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x279FB0u, {I(c.u32((self + 0x304u))), I(0x447E60u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x279FD4u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm3f::calcParentPos (func_00279FF0)
template <class Env>
bool f279FF0(Env &env, R5900Context *ctx)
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
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1580u)) != 0)
    {
        self_2 = c.u32((self + 0x1580u));
        no = c.s32((self + 0x1584u));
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
        if (pParts != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            o = (self + 0x1590u);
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
                c.call(0x30A2B0u, 0x27A078u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
                t4 = self_4;
            }
            self_5 = (self + 0x100u);
            o_2 = (c.u32((self + 0x1580u)) + 0x100u);
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_5;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x1580u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x1580u)) + 0x250u)) & 0x10u) != 0)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// cEm3f::getLockOnPos (cEm3f_getLockOnPos)
template <class Env>
bool f27A0F0(Env &env, R5900Context *ctx)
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
    if (pParts != 0)
    {
        result = c.u32((pParts + 0xF0u));
        goto done;
    }
    result = c.u32((self + 0xF0u));
done:
    c.returnI(result);
    return c.leave();
}

// cEm3f::getParent (Obj0000_Get_Field_1580_27A128)
template <class Env>
bool f27A128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x1580u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm3f__tf
template <class Env>
bool f27A130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786218u) == 0)
    {
        c.call(0x28FDD0u, 0x27A154u, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x27A16Cu, {I(0x786218u), I(0x447F58u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786218u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm53.cpp

// cEm53::Initialize (cEm53_Initialize)
template <class Env>
bool f27A180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t ret{};
    uint32_t pModel{};
    uint32_t tex{};
    int32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    uint32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    pModel = (c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)));
    tex = (c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)));
    c.call(0x149738u, 0x27A1B8u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        ret = 1;
        c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 64);
        c.put8((self + 0x531u), (-1));
        c.put32((self + 0x21B0u), 0x0u);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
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
        if (t2 != 0)
        {
            no_2 = 0;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t4 = 0x0u;
            }
        end3:;
            self_2 = (t4 + 0xE0u);
            {
                c.putF(self_2, c.f32(0x3BD880u));
                c.putF((self_2 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t6 = self_2;
            }
            no_3 = 0;
            c.put32(o0, no_3);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
            }
        end6:;
            self_3 = c.u32((t7 + 0xD0u));
            {
                c.putF(self_3, c.f32(0x3BD880u));
                c.putF((self_3 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t9 = self_3;
            }
        }
        c.call(0x149EB8u, 0x27A294u, {I(self)}); // cModel::calcParts
        c.call(0x27A600u, 0x27A29Cu, {I(self)}); // cEm53::initCloth
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// cEm53::isClip (cEm53_isClip)
template <class Env>
bool f27A2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A80u) & 0x40000000u) != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x27A2DCu, {I(self)}); // cModel::isClip
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm53::~cEm53 (cEm53__dtor)
template <class Env>
bool f27A2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x447F70u);
    c.call(0x2A73C8u, 0x27A314u, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cEm53::Move (func_0027A320)
template <class Env>
bool f27A320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t pParent{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t pParts{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParent_2{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t9{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t self_6{};
    uint32_t o_3{};
    uint32_t t12{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x40000000u) != 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F4u))))
    {
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        break;
        case 4:;
        t1 = c.u32((self + 0x214u)); // the table of cObjBase
        c.callAt(c.u32((t1 + 0x5Cu)), 0x27A378u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x58u))))}); // R0_scenario__8cObjBase
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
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
            pRoot = t2;
            self_2 = c.u32((self + 0x21B0u));
            no_2 = c.s32((self + 0x21B4u));
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o4)) && (c.s32(o1) < c.s32(o5))));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
            pParent = t4;
            if (pRoot != 0)
            {
                if (pParent != 0)
                {
                    self_3 = c.u32((pParent + 0xF0u));
                    o = c.u32((pRoot + 0xF0u));
                    {
                        {
                            c.putQuad(o7, vf0);
                        }
                        vf4 = c.quad(self_3);
                        vf5 = c.quad(o);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o7, vf4);
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        if (o0 != o6)
                        {
                            c.putF(o0, c.f32(o6));
                            c.putF((o0 + 0x4u), c.f32((o6 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o6 + 0x8u)));
                        }
                        t6 = o0;
                    }
                    pParts = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((pParts + 0xB0u), fadd(c.f32((pParts + 0xB0u)), c.f32(o0)));
                            c.putF((pParts + 0xB4u), fadd(c.f32((pParts + 0xB4u)), c.f32((o0 + 0x4u))));
                            c.putF((pParts + 0xB8u), fadd(c.f32((pParts + 0xB8u)), c.f32((o0 + 0x8u))));
                            pParts = c.u32((pParts + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x27A4ACu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothReset
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0)
    {
        self_4 = c.u32((self + 0x21B0u));
        no_3 = c.s32((self + 0x21B4u));
        c.put32(o1, no_3);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o8)) && (c.s32(o1) < c.s32(o9))));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end11;
            }
            t7 = 0x0u;
        }
    end11:;
        pParent_2 = t7;
        self_5 = c.u32((self + 0xF0u));
        o_2 = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
        {
            if (self_5 != o_2)
            {
                c.putF(self_5, c.f32(o_2));
                c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t9 = self_5;
        }
        if (pParent_2 != 0)
        {
            no_4 = 0;
            c.put32(o1, no_4);
            {
                c.put32(o10, 0);
                c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end14;
                }
                t10 = 0x0u;
            }
        end14:;
            self_6 = c.u32((t10 + 0xF0u));
            o_3 = c.u32((pParent_2 + 0xF0u));
            {
                if (self_6 != o_3)
                {
                    c.putF(self_6, c.f32(o_3));
                    c.putF((self_6 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t12 = self_6;
            }
        }
        self_7 = (self + 0x100u);
        o_4 = (pParent_2 + 0x100u);
        {
            if (self_7 != o_4)
            {
                c.putF(self_7, c.f32(o_4));
                c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t13 = self_7;
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | (c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10u));
        if ((c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000u) != 0)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFEFFFFu);
        }
    }
    c.call(0x149EB8u, 0x27A5E8u, {I(self)}); // cModel::calcParts
    c.call(0x27A748u, 0x27A5F0u, {I(self)}); // cEm53::moveCloth
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm53::initCloth (func_0027A600)
template <class Env>
bool f27A600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2130u), 0x14u);
    c.put32((self + 0x2134u), 0x3BFB48u);
    c.put32((self + 0x2138u), 0x3BFB90u);
    c.put32((self + 0x213Cu), 0x0u);
    c.put32((self + 0x2140u), 0x0u);
    c.put32((self + 0x2144u), 0x0u);
    c.put32((self + 0x2148u), 0x3BFB60u);
    c.put32((self + 0x214Cu), 0x3BFB78u);
    c.put32((self + 0x2150u), 0x0u);
    c.put32((self + 0x2154u), 0x0u);
    c.put32((self + 0x2158u), 0x3BFBA8u);
    c.put32((self + 0x215Cu), 0x3BFBF8u);
    c.put32((self + 0x2160u), 0x3BFC48u);
    c.put32((self + 0x2164u), 0x585240u);
    c.put32((self + 0x2168u), 0u);
    c.put32((self + 0x2188u), 0x0u);
    c.putF((self + 0x216Cu), 0.015f);
    c.putF((self + 0x2170u), 0.8f);
    c.put32((self + 0x2174u), 1u);
    c.putF((self + 0x2178u), 0.0f);
    c.putF((self + 0x217Cu), 0.5f);
    c.putF((self + 0x2180u), 0.5f);
    c.put32((self + 0x2184u), 0x0u);
    c.put32((self + 0x218Cu), 0x100u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x2190u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.putF((self + 0x21A0u), 1.0471976f);
    c.call(0x1038E0u, 0x27A73Cu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}, {0.1f, 0.0f}); // ClothInit
done:
    return c.leave();
}

// cEm53::moveCloth (func_0027A748)
template <class Env>
bool f27A748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x104010u, 0x27A75Cu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothMove
done:
    return c.leave();
}

// cEm53::SetParent (cEm53_SetParent)
template <class Env>
bool f27A768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t partsNo{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<uint32_t>(c.arg(2));
    if (pParent != 0)
    {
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
        pRoot = t1;
        if (pRoot != 0)
        {
            self_2 = pParent;
            no_2 = static_cast<int32_t>(partsNo);
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t3 = 0x0u;
            }
        end3:;
            pParts = t3;
            if (pParts != 0)
            {
                c.put32((pRoot + 0x148u), pParts);
                c.put32((self + 0x21B0u), pParent);
                c.put32((self + 0x21B4u), static_cast<int32_t>(partsNo));
                c.put32((self + 0x2188u), pParent);
                c.put32((self + 0x2168u), 0xBu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00168080.c

// InitTrailSpriteTableA
template <class Env>
bool f27A7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t e{};
    uint32_t v{};
    uint32_t w{};
    uint32_t v_2{};
    uint32_t w_2{};
    uint32_t v_3{};
    uint32_t w_3{};
    uint32_t v_4{};
    uint32_t w_4{};
    uint32_t v_5{};
    uint32_t w_5{};
    uint32_t v_6{};
    uint32_t w_6{};
    uint32_t v_7{};
    uint32_t w_7{};
    uint32_t v_8{};
    uint32_t w_8{};
    uint32_t v_9{};
    uint32_t w_9{};
    uint32_t v_10{};
    uint32_t w_10{};
    uint32_t v_11{};
    uint32_t w_11{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0xFFFF)
    {
        goto done;
    }
    if (a0 == 0x0u)
    {
        goto done;
    }
    e = 0x585240u;
    c.call(0x3A52F0u, 0x27A848u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x11u);
    c.put8((e + 0x3u), 0x11u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.15f);
    v = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v + 0x4u), (-0.2f));
    c.putF((v + 0x8u), 0.0f);
    c.putF((v + 0xCu), 1.0f);
    w = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w + 0x4u), (-0.2f));
    c.putF((w + 0x8u), 0.0f);
    c.putF((w + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27A8CCu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x12u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_2 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_2 + 0x4u), 0.0f);
    c.putF((v_2 + 0x8u), 0.0f);
    c.putF((v_2 + 0xCu), 1.0f);
    w_2 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_2 + 0x4u), 0.0f);
    c.putF((w_2 + 0x8u), 0.0f);
    c.putF((w_2 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27A924u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 0.66f);
    c.putF((e + 0x8u), 0.11f);
    v_3 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_3 + 0x4u), 0.0f);
    c.putF((v_3 + 0x8u), 0.0f);
    c.putF((v_3 + 0xCu), 1.0f);
    w_3 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_3 + 0x4u), 0.0f);
    c.putF((w_3 + 0x8u), 0.0f);
    c.putF((w_3 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27A97Cu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_4 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_4 + 0x4u), 0.0f);
    c.putF((v_4 + 0x8u), 0.0f);
    c.putF((v_4 + 0xCu), 1.0f);
    w_4 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_4 + 0x4u), 0.0f);
    c.putF((w_4 + 0x8u), 0.0f);
    c.putF((w_4 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27A9C8u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x13u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_5 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_5 + 0x4u), 0.0f);
    c.putF((v_5 + 0x8u), 0.0f);
    c.putF((v_5 + 0xCu), 1.0f);
    w_5 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_5 + 0x4u), 0.0f);
    c.putF((w_5 + 0x8u), 0.0f);
    c.putF((w_5 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27AA14u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x13u);
    c.put8((e + 0x3u), 0x14u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_6 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_6 + 0x4u), 0.0f);
    c.putF((v_6 + 0x8u), 0.0f);
    c.putF((v_6 + 0xCu), 1.0f);
    w_6 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_6 + 0x4u), 0.0f);
    c.putF((w_6 + 0x8u), 0.0f);
    c.putF((w_6 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27AA64u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x16u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_7 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_7 + 0x4u), 0.0f);
    c.putF((v_7 + 0x8u), 0.0f);
    c.putF((v_7 + 0xCu), 1.0f);
    w_7 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_7 + 0x4u), 0.0f);
    c.putF((w_7 + 0x8u), 0.0f);
    c.putF((w_7 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27AAB0u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 0.66f);
    c.putF((e + 0x8u), 0.11f);
    v_8 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_8 + 0x4u), 0.0f);
    c.putF((v_8 + 0x8u), 0.0f);
    c.putF((v_8 + 0xCu), 1.0f);
    w_8 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_8 + 0x4u), 0.0f);
    c.putF((w_8 + 0x8u), 0.0f);
    c.putF((w_8 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27AAFCu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_9 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_9 + 0x4u), 0.0f);
    c.putF((v_9 + 0x8u), 0.0f);
    c.putF((v_9 + 0xCu), 1.0f);
    w_9 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_9 + 0x4u), 0.0f);
    c.putF((w_9 + 0x8u), 0.0f);
    c.putF((w_9 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27AB48u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x17u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_10 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_10 + 0x4u), 0.0f);
    c.putF((v_10 + 0x8u), 0.0f);
    c.putF((v_10 + 0xCu), 1.0f);
    w_10 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_10 + 0x4u), 0.0f);
    c.putF((w_10 + 0x8u), 0.0f);
    c.putF((w_10 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27AB94u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x17u);
    c.put8((e + 0x3u), 0x18u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_11 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_11 + 0x4u), 0.0f);
    c.putF((v_11 + 0x8u), 0.0f);
    c.putF((v_11 + 0xCu), 1.0f);
    w_11 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_11 + 0x4u), 0.0f);
    c.putF((w_11 + 0x8u), 0.0f);
    c.putF((w_11 + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm53__tf
template <class Env>
bool f27AC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786228u) == 0)
    {
        c.call(0x2A9300u, 0x27AC24u, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x27AC3Cu, {I(0x786228u), I(0x448010u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786228u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0027AC50
template <class Env>
bool f27AC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x27A7F0u, 0x27AC64u, {I(1), I(0xFFFF)}); // InitTrailSpriteTableA
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm57.cpp

// cEm57::Initialize (cEm57_Initialize)
template <class Env>
bool f27AC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t ret{};
    uint32_t pModel{};
    uint32_t tex{};
    int32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    uint32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    pModel = (c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)));
    tex = (c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)));
    c.call(0x149738u, 0x27ACA8u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        ret = 1;
        c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 64);
        c.put8((self + 0x531u), (-1));
        c.put32((self + 0x21B0u), 0x0u);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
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
        if (t2 != 0)
        {
            no_2 = 0;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t4 = 0x0u;
            }
        end3:;
            self_2 = (t4 + 0xE0u);
            {
                c.putF(self_2, c.f32(0x3BD880u));
                c.putF((self_2 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t6 = self_2;
            }
            no_3 = 0;
            c.put32(o0, no_3);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
            }
        end6:;
            self_3 = c.u32((t7 + 0xD0u));
            {
                c.putF(self_3, c.f32(0x3BD880u));
                c.putF((self_3 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t9 = self_3;
            }
        }
        c.call(0x149EB8u, 0x27AD84u, {I(self)}); // cModel::calcParts
        c.call(0x27B0F8u, 0x27AD8Cu, {I(self)}); // cEm57::initCloth
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// cEm57::isClip (cEm57_isClip)
template <class Env>
bool f27ADA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A80u) & 0x40000000u) != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x27ADCCu, {I(self)}); // cModel::isClip
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm57::~cEm57 (cEm57__dtor)
template <class Env>
bool f27ADE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x448028u);
    c.call(0x2A73C8u, 0x27AE04u, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cEm57::Move (func_0027AE10)
template <class Env>
bool f27AE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t pParent{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t pParts{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParent_2{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t9{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t self_6{};
    uint32_t o_3{};
    uint32_t t12{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x40000000u) != 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F4u))))
    {
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        break;
        case 4:;
        t1 = c.u32((self + 0x214u)); // the table of cObjBase
        c.callAt(c.u32((t1 + 0x5Cu)), 0x27AE68u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x58u))))}); // R0_scenario__8cObjBase
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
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
            pRoot = t2;
            self_2 = c.u32((self + 0x21B0u));
            no_2 = c.s32((self + 0x21B4u));
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o4)) && (c.s32(o1) < c.s32(o5))));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
            pParent = t4;
            if (pRoot != 0)
            {
                if (pParent != 0)
                {
                    self_3 = c.u32((pParent + 0xF0u));
                    o = c.u32((pRoot + 0xF0u));
                    {
                        {
                            c.putQuad(o7, vf0);
                        }
                        vf4 = c.quad(self_3);
                        vf5 = c.quad(o);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o7, vf4);
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        if (o0 != o6)
                        {
                            c.putF(o0, c.f32(o6));
                            c.putF((o0 + 0x4u), c.f32((o6 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o6 + 0x8u)));
                        }
                        t6 = o0;
                    }
                    pParts = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((pParts + 0xB0u), fadd(c.f32((pParts + 0xB0u)), c.f32(o0)));
                            c.putF((pParts + 0xB4u), fadd(c.f32((pParts + 0xB4u)), c.f32((o0 + 0x4u))));
                            c.putF((pParts + 0xB8u), fadd(c.f32((pParts + 0xB8u)), c.f32((o0 + 0x8u))));
                            pParts = c.u32((pParts + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x27AF9Cu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothReset
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0)
    {
        self_4 = c.u32((self + 0x21B0u));
        no_3 = c.s32((self + 0x21B4u));
        c.put32(o1, no_3);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o8)) && (c.s32(o1) < c.s32(o9))));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end11;
            }
            t7 = 0x0u;
        }
    end11:;
        pParent_2 = t7;
        if (pParent_2 != 0)
        {
            self_5 = c.u32((self + 0xF0u));
            o_2 = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t9 = self_5;
            }
            no_4 = 0;
            c.put32(o1, no_4);
            {
                c.put32(o10, 0);
                c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end14;
                }
                t10 = 0x0u;
            }
        end14:;
            self_6 = c.u32((t10 + 0xF0u));
            o_3 = c.u32((pParent_2 + 0xF0u));
            {
                if (self_6 != o_3)
                {
                    c.putF(self_6, c.f32(o_3));
                    c.putF((self_6 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t12 = self_6;
            }
        }
        self_7 = (self + 0x100u);
        o_4 = (c.u32((self + 0x21B0u)) + 0x100u);
        {
            if (self_7 != o_4)
            {
                c.putF(self_7, c.f32(o_4));
                c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t13 = self_7;
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | (c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10u));
        if ((c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000u) != 0)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFEFFFFu);
        }
    }
    c.call(0x149EB8u, 0x27B0DCu, {I(self)}); // cModel::calcParts
    c.call(0x27B240u, 0x27B0E4u, {I(self)}); // cEm57::moveCloth
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm57::initCloth (func_0027B0F8)
template <class Env>
bool f27B0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2130u), 0x16u);
    c.put32((self + 0x2134u), 0x3BFC98u);
    c.put32((self + 0x2138u), 0x3BFCE0u);
    c.put32((self + 0x213Cu), 0x0u);
    c.put32((self + 0x2140u), 0x0u);
    c.put32((self + 0x2144u), 0x0u);
    c.put32((self + 0x2148u), 0x3BFCB0u);
    c.put32((self + 0x214Cu), 0x3BFCC8u);
    c.put32((self + 0x2150u), 0x0u);
    c.put32((self + 0x2154u), 0x0u);
    c.put32((self + 0x2158u), 0x3BFCF8u);
    c.put32((self + 0x215Cu), 0x3BFD50u);
    c.put32((self + 0x2160u), 0x3BFDA8u);
    c.put32((self + 0x2164u), 0x585450u);
    c.put32((self + 0x2168u), 0u);
    c.put32((self + 0x2188u), 0x0u);
    c.putF((self + 0x216Cu), 0.015f);
    c.putF((self + 0x2170u), 0.8f);
    c.put32((self + 0x2174u), 1u);
    c.putF((self + 0x2178u), 0.0f);
    c.putF((self + 0x217Cu), 0.8f);
    c.putF((self + 0x2180u), 0.5f);
    c.put32((self + 0x2184u), 0x0u);
    c.put32((self + 0x218Cu), 0x100u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x2190u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.putF((self + 0x21A0u), 1.0471976f);
    c.call(0x1038E0u, 0x27B234u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}, {0.1f, 0.0f}); // ClothInit
done:
    return c.leave();
}

// cEm57::moveCloth (func_0027B240)
template <class Env>
bool f27B240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x104010u, 0x27B254u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothMove
done:
    return c.leave();
}

// cEm57::SetParent (cEm57_SetParent)
template <class Env>
bool f27B260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t partsNo{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<uint32_t>(c.arg(2));
    if (pParent != 0)
    {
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
        pRoot = t1;
        if (pRoot != 0)
        {
            self_2 = pParent;
            no_2 = static_cast<int32_t>(partsNo);
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t3 = 0x0u;
            }
        end3:;
            pParts = t3;
            if (pParts != 0)
            {
                c.put32((pRoot + 0x148u), pParts);
                c.put32((self + 0x21B0u), pParent);
                c.put32((self + 0x21B4u), static_cast<int32_t>(partsNo));
                c.put32((self + 0x2188u), pParent);
                c.put32((self + 0x2168u), 0xBu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00168080.c

// InitTrailSpriteTableB
template <class Env>
bool f27B2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t e{};
    uint32_t v{};
    uint32_t w{};
    uint32_t v_2{};
    uint32_t w_2{};
    uint32_t v_3{};
    uint32_t w_3{};
    uint32_t v_4{};
    uint32_t w_4{};
    uint32_t v_5{};
    uint32_t w_5{};
    uint32_t v_6{};
    uint32_t w_6{};
    uint32_t v_7{};
    uint32_t w_7{};
    uint32_t v_8{};
    uint32_t w_8{};
    uint32_t v_9{};
    uint32_t w_9{};
    uint32_t v_10{};
    uint32_t w_10{};
    uint32_t v_11{};
    uint32_t w_11{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0xFFFF)
    {
        goto done;
    }
    if (a0 == 0x0u)
    {
        goto done;
    }
    e = 0x585450u;
    c.call(0x3A52F0u, 0x27B340u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x11u);
    c.put8((e + 0x3u), 0x11u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.15f);
    v = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v + 0x4u), (-0.2f));
    c.putF((v + 0x8u), 0.0f);
    c.putF((v + 0xCu), 1.0f);
    w = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w + 0x4u), (-0.2f));
    c.putF((w + 0x8u), 0.0f);
    c.putF((w + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B3C4u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x12u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_2 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_2 + 0x4u), 0.0f);
    c.putF((v_2 + 0x8u), 0.0f);
    c.putF((v_2 + 0xCu), 1.0f);
    w_2 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_2 + 0x4u), 0.0f);
    c.putF((w_2 + 0x8u), 0.0f);
    c.putF((w_2 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B41Cu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 0.66f);
    c.putF((e + 0x8u), 0.11f);
    v_3 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_3 + 0x4u), 0.0f);
    c.putF((v_3 + 0x8u), 0.0f);
    c.putF((v_3 + 0xCu), 1.0f);
    w_3 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_3 + 0x4u), 0.0f);
    c.putF((w_3 + 0x8u), 0.0f);
    c.putF((w_3 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B474u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_4 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_4 + 0x4u), 0.0f);
    c.putF((v_4 + 0x8u), 0.0f);
    c.putF((v_4 + 0xCu), 1.0f);
    w_4 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_4 + 0x4u), 0.0f);
    c.putF((w_4 + 0x8u), 0.0f);
    c.putF((w_4 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B4C0u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x13u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_5 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_5 + 0x4u), 0.0f);
    c.putF((v_5 + 0x8u), 0.0f);
    c.putF((v_5 + 0xCu), 1.0f);
    w_5 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_5 + 0x4u), 0.0f);
    c.putF((w_5 + 0x8u), 0.0f);
    c.putF((w_5 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B50Cu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x13u);
    c.put8((e + 0x3u), 0x14u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_6 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_6 + 0x4u), 0.0f);
    c.putF((v_6 + 0x8u), 0.0f);
    c.putF((v_6 + 0xCu), 1.0f);
    w_6 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_6 + 0x4u), 0.0f);
    c.putF((w_6 + 0x8u), 0.0f);
    c.putF((w_6 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B55Cu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x16u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_7 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_7 + 0x4u), 0.0f);
    c.putF((v_7 + 0x8u), 0.0f);
    c.putF((v_7 + 0xCu), 1.0f);
    w_7 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_7 + 0x4u), 0.0f);
    c.putF((w_7 + 0x8u), 0.0f);
    c.putF((w_7 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B5A8u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 0.66f);
    c.putF((e + 0x8u), 0.11f);
    v_8 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_8 + 0x4u), 0.0f);
    c.putF((v_8 + 0x8u), 0.0f);
    c.putF((v_8 + 0xCu), 1.0f);
    w_8 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_8 + 0x4u), 0.0f);
    c.putF((w_8 + 0x8u), 0.0f);
    c.putF((w_8 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B5F4u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_9 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_9 + 0x4u), 0.0f);
    c.putF((v_9 + 0x8u), 0.0f);
    c.putF((v_9 + 0xCu), 1.0f);
    w_9 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_9 + 0x4u), 0.0f);
    c.putF((w_9 + 0x8u), 0.0f);
    c.putF((w_9 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B640u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x17u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_10 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_10 + 0x4u), 0.0f);
    c.putF((v_10 + 0x8u), 0.0f);
    c.putF((v_10 + 0xCu), 1.0f);
    w_10 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_10 + 0x4u), 0.0f);
    c.putF((w_10 + 0x8u), 0.0f);
    c.putF((w_10 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x27B68Cu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x17u);
    c.put8((e + 0x3u), 0x18u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_11 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_11 + 0x4u), 0.0f);
    c.putF((v_11 + 0x8u), 0.0f);
    c.putF((v_11 + 0xCu), 1.0f);
    w_11 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_11 + 0x4u), 0.0f);
    c.putF((w_11 + 0x8u), 0.0f);
    c.putF((w_11 + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm57__tf
template <class Env>
bool f27B6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786238u) == 0)
    {
        c.call(0x2A9300u, 0x27B71Cu, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x27B734u, {I(0x786238u), I(0x4480C8u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786238u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0027B748
template <class Env>
bool f27B748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x27B2E8u, 0x27B75Cu, {I(1), I(0xFFFF)}); // InitTrailSpriteTableB
done:
    return c.leave();
}

// ---- ntb/src/cEm63.cpp

// cEm63::cEm63 (InitObjVtable_27B768)
template <class Env>
bool f27B768(Env &env, R5900Context *ctx)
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
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27B77Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x4481A8u);
    self_2 = (self + 0x1530u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x1540u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x1550u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1590u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x15A0u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0x15C0u);
    {
        c.putQuad(self_7, vf0);
    }
    c.put32((self + 0x4ACu), 0x4480E0u);
done:
    c.returnI(self);
    return c.leave();
}

// cEm63::~cEm63 (cEm63__dtor)
template <class Env>
bool f27B7C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4481A8u);
    c.call(0x2A84A8u, 0x27B7E8u, {I(self)}); // KillMotionEffect
    c.call(0x27BB30u, 0x27B7F0u, {I(self)}); // cEm63::Release
    c.call(0x28EB88u, 0x27B7FCu, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEm63::Initialize (cEm63_Initialize)
template <class Env>
bool f27B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // set
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // rot
    uint32_t self{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t10{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t11{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    c.put32((self + 0x564u), 611);
    c.putF((o0 + 0x10u), 0.0f);
    c.putF((o0 + 0x14u), 0.0f);
    c.putF((o0 + 0x18u), 0.0f);
    c.putF((o0 + 0x20u), 0.0f);
    c.call(0x27D150u, 0x27B858u, {I(self)}); // cEm63::initModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x27B878u, {I(self), I(o0), I(0x0u)}); // cEmBase::setup
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put32((self + 0x1580u), 0x0u);
    c.put32((self + 0x1584u), 0);
    c.call(0x2A8578u, 0x27B8C0u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x14u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x27B8C8u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x27B8D0u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x27B8DCu, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x27B8E4u, {I(self)}); // cModel::calcWorldParts
    c.put8((self + 0x616u), 1u);
    c.call(0x1351D8u, 0x27B8FCu, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.call(0x150128u, 0x27B908u, {I(self), I8(4u)}); // cParts::setRotationOrder
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x670u), 0x0u);
    if (c.s32((self + 0x564u)) != 611)
    {
        c.call(0x1FE218u, 0x27B934u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x670u), t2);
        t5 = c.u32((self + 0x670u));
        no = 1;
        c.put32(o1, no);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end6;
            }
            t3 = 0x0u;
        }
    end6:;
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x27B990u, {I(t5), I((t3 + 0x80u)), I(o4)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t6 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x674u), t6);
    }
    c.call(0x1346F8u, 0x27B9B4u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.5f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x27B9ECu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o5)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.call(0x1FECE0u, 0x27BA08u, {I(0x5864E0u), I(0x369u), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u))))}); // cDataManager::setData
    c.call(0x30FA98u, 0x27BA14u, {I(0x369u), I(0xFFFFu)}); // CreateObj
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15B0u), t7);
    if (c.u32((self + 0x15B0u)) != 0)
    {
        {
            c.putQuad(o6, vf0);
        }
        {
            c.putQuad(o7, vf0);
        }
        t8 = c.u32((self + 0x15B0u));
        t9 = c.u32((t8 + 0x214u)); // the table of cOmWeapon
        c.callAt(c.u32((t9 + 0x44u)), 0x27BA3Cu, {I(t8 + static_cast<uint32_t>(c.s16((t9 + 0x40u))))}); // Initialize__9cOmWeapon
        self_3 = c.u32((c.u32((self + 0x15B0u)) + 0xF0u));
        o = c.u32((self + 0xF0u));
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t10 = self_3;
        }
        self_4 = (c.u32((self + 0x15B0u)) + 0x490u);
        o_2 = c.u32((self + 0xF0u));
        {
            if (self_4 != o_2)
            {
                c.putF(self_4, c.f32(o_2));
                c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t11 = self_4;
        }
        self_5 = (c.u32((self + 0x15B0u)) + 0x100u);
        {
            c.putF(self_5, 0.0f);
            c.putF((self_5 + 0x4u), 0.0f);
            c.putF((self_5 + 0x8u), 0.0f);
        }
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 0.0f);
        }
        {
            c.putF(o7, 0.0f);
            c.putF((o7 + 0x4u), 0.0f);
            c.putF((o7 + 0x8u), 0.0f);
        }
        c.call(0x1CF160u, 0x27BAD8u, {I(c.u32((self + 0x15B0u))), I(self), I(0x12u), I(o6), I(o7)}); // cOmWeapon::setParent
        c.call(0x1D0798u, 0x27BAE0u, {I(c.u32((self + 0x15B0u)))}); // cOmWeapon::setLoop
    }
    c.put8((self + 0x531u), (-1));
    c.put8((self + 0x617u), 1u);
    c.putF((self + 0x15B4u), 0.0f);
    c.put32((self + 0x1568u), 0);
    c.putF((self + 0x1564u), 0.02f);
    c.putF((self + 0x15D4u), 0.0f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm63::Release (EnemyOwner_releaseChild)
template <class Env>
bool f27BB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x27BB50u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    if (c.u32((self + 0x15B0u)) != 0)
    {
        c.call(0x1B79B0u, 0x27BB64u, {I(c.u32((self + 0x15B0u)))}); // cOmBase::dieCommon
        c.put32((self + 0x15B0u), 0x0u);
    }
done:
    return c.leave();
}

// cEm63::checkDamage (func_0027BDD8)
template <class Env>
bool f27BDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) == 611)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.u32((self + 0x670u)) == 0x0u)
    {
        goto done;
    }
    flag = (c.u32((self + 0x670u)) + 0x60u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x27BE64u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    no = 4;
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
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pParts = t2;
    if (pParts != 0)
    {
        c.call(0x306838u, 0x27BEACu, {I(0x58u), I(0x10u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((self + 0x54Cu), 3.0f);
    {
        if (0 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(0));
        }
    }
    {
        c.put8((self + 0x2F4u), 2u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm63::R0_damage (NoOp_27CFF8)
template <class Env>
bool f27CFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm63::R1_die_motion (NoOp_27D0D8)
template <class Env>
bool f27D0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm63::R1_die_fade (NoOp_27D0E0)
template <class Env>
bool f27D0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm63::isClip (cEm63_isClip)
template <class Env>
bool f27D0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x27D114u, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEm63::vfunc_20 (NoOp_27D148)
template <class Env>
bool f27D148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm63::initModel (func_0027D150)
template <class Env>
bool f27D150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x27D16Cu, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x27D180u, {I(c.u32((self + 0x304u))), I(0x448180u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x27D198u, {I(c.u32((self + 0x304u))), I(0x448188u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x27D1BCu, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm63::setParent (func_0027D1D0)
template <class Env>
bool f27D1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    int32_t parts{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t pParentParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pRoot{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t o_3{};
    uint32_t t7{};
    uint32_t self_6{};
    uint32_t o_4{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t o_5{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    self_2 = pParent;
    no = parts;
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
    pParentParts = t1;
    if (pParentParts != 0)
    {
        no_2 = 0;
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
        pRoot = t3;
        if (pRoot != 0)
        {
            c.put32((pRoot + 0x148u), pParentParts);
            c.putF((pRoot + 0x100u), 0.0f);
            c.putF((pRoot + 0x104u), 0.0f);
            c.putF((pRoot + 0x108u), 0.0f);
            self_3 = c.u32((pRoot + 0xD0u));
            o = pos;
            {
                if (self_3 != o)
                {
                    c.putF(self_3, c.f32(o));
                    c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                }
                t5 = self_3;
            }
            self_4 = (pRoot + 0x100u);
            o_2 = rot;
            {
                if (self_4 != o_2)
                {
                    c.putF(self_4, c.f32(o_2));
                    c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t6 = self_4;
            }
            c.put32((self + 0x1584u), parts);
            c.put32((self + 0x1580u), pParent);
            self_5 = (self + 0x1590u);
            o_3 = pos;
            {
                if (self_5 != o_3)
                {
                    c.putF(self_5, c.f32(o_3));
                    c.putF((self_5 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t7 = self_5;
            }
            self_6 = (self + 0x15A0u);
            o_4 = rot;
            {
                if (self_6 != o_4)
                {
                    c.putF(self_6, c.f32(o_4));
                    c.putF((self_6 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t8 = self_6;
            }
            self_7 = (self + 0x110u);
            o_5 = (pParent + 0x110u);
            {
                if (self_7 != o_5)
                {
                    c.putF(self_7, c.f32(o_5));
                    c.putF((self_7 + 0x4u), c.f32((o_5 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o_5 + 0x8u)));
                }
                t9 = self_7;
            }
        }
    }
done:
    return c.leave();
}

// cEm63::calcParentPos (func_0027D300)
template <class Env>
bool f27D300(Env &env, R5900Context *ctx)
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
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1580u)) != 0)
    {
        self_2 = c.u32((self + 0x1580u));
        no = c.s32((self + 0x1584u));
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
        if (pParts != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            o = (self + 0x1590u);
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
                c.call(0x30A2B0u, 0x27D388u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
                t4 = self_4;
            }
            self_5 = (self + 0x100u);
            o_2 = (c.u32((self + 0x1580u)) + 0x100u);
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_5;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x1580u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x1580u)) + 0x250u)) & 0x10u) != 0)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// cEm63::moveSwing (cEm00_swingTipPart)
template <class Env>
bool f27D400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // inv
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // v
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x70u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t v{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t t6{};
    float ang{};
    float x{};
    float t7{};
    float r{};
    float t8{};
    float t9{};
    uint32_t m{};
    uint32_t t10{};
    uint32_t self_4{};
    uint32_t t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = 19;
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
        c.unset(o3, 0x40u);
        {
            c.putQuad(o4, vf0);
        }
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
        {
            {
                c.putQuad(o6, vf0);
            }
            vf4 = c.quad(self_2);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o6, vf4);
            {
                vf4 = c.quad(o6);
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
            t3 = o4;
        }
        c.putF((o4 + 0x4u), 0.0f);
        self_3 = (self + 0x15C0u);
        {
            vf4 = c.quad(self_3);
            vf5 = c.quad(o4);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(self_3, vf4);
            t4 = self_3;
        }
        c.call(0x147568u, 0x27D4C0u, {I(o3), I((pParts + 0x80u))}); // MtxInverse
        c.unset(o7, 0x10u);
        v = (self + 0x15C0u);
        {
            o_2 = v;
            {
                vf4 = c.quad(o_2);
                c.putQuad(o8, vf4);
            }
            {
                c.call(0x30A2B0u, 0x27D4D8u, {I(o8), I(o3), I(o8)}); // sceVu0ApplyMatrix
                t5 = o8;
            }
            {
                vf4 = c.quad(t5);
                c.putQuad(o7, vf4);
            }
        }
        {
            if (o4 != o7)
            {
                c.putF(o4, c.f32(o7));
                c.putF((o4 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t6 = o4;
        }
        x = (fadd((fmul(c.f32(o4), c.f32(o4))), (fmul(c.f32((o4 + 0x8u)), c.f32((o4 + 0x8u))))));
        {
            t8 = fsqrt(x);
            r = t8;
            t7 = r;
        }
        c.call(0x1F8180u, 0x27D518u, {}, {c.f32((o4 + 0x4u)), t7}); // capVu0Atan2
        t9 = c.f0();
        ang = fneg(t9);
        if (flt(0.5235988f, ang))
        {
            ang = 0.5235988f;
        }
        if (flt(ang, (-0.5235988f)))
        {
            ang = (-0.5235988f);
        }
        ang = fmul(ang, 0.5f);
        c.putF((pParts + 0x100u), fadd(c.f32((pParts + 0x100u)), (fmul(ang, c.f32((self + 0x5A8u))))));
        c.putF((pParts + 0x100u), fadd(c.f32((pParts + 0x100u)), (fmul(c.f32((self + 0x15D0u)), c.f32((self + 0x5A8u))))));
        if (flt(0.5235988f, c.f32((pParts + 0x100u))))
        {
            c.putF((pParts + 0x100u), 0.5235988f);
            c.putF((self + 0x15D0u), 0.0f);
        }
        if (flt(c.f32((pParts + 0x100u)), (-0.5235988f)))
        {
            c.putF((pParts + 0x100u), (-0.5235988f));
            c.putF((self + 0x15D0u), 0.0f);
        }
        c.putF((self + 0x15D0u), fmul(c.f32((self + 0x15D0u)), (fsub(1.0f, (fmul(c.f32((self + 0x5A8u)), 0.2f))))));
        c.putF((self + 0x15D0u), fadd(c.f32((self + 0x15D0u)), (fmul((fmul(fneg(c.f32((pParts + 0x100u))), 0.5f)), c.f32((self + 0x5A8u))))));
        c.putF(o4, 0.0f);
        c.putF((o4 + 0x4u), 0.0f);
        c.putF((o4 + 0x8u), 0.03f);
        m = (pParts + 0x80u);
        {
            c.call(0x30A2B0u, 0x27D62Cu, {I(o4), I(m), I(o4)}); // sceVu0ApplyMatrix
            t10 = o4;
        }
        self_4 = (self + 0x15C0u);
        {
            if (self_4 != o4)
            {
                c.putF(self_4, c.f32(o4));
                c.putF((self_4 + 0x4u), c.f32((o4 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o4 + 0x8u)));
            }
            t11 = self_4;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm63::shoot (func_0027D670)
template <class Env>
bool f27D670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // target
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o15 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x50u; // r
    uint32_t self{};
    int32_t type{};
    int32_t no{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t kind{};
    uint32_t m{};
    uint32_t t4{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t m_2{};
    uint32_t t7{};
    uint32_t t8{};
    float length{};
    float t9{};
    float rate{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t t12{};
    float s{};
    __m128i g13{};
    uint32_t t14{};
    float s_2{};
    __m128i g15{};
    uint32_t m_3{};
    uint32_t t16{};
    uint32_t pParts_2{};
    uint32_t self_3{};
    int32_t no_3{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t m_4{};
    uint32_t t19{};
    float t20{};
    float t21{};
    float t22{};
    uint32_t t23{};
    float length_2{};
    float t24{};
    float rate_2{};
    uint32_t t25{};
    int32_t t26{};
    uint32_t t27{};
    float s_3{};
    __m128i g28{};
    uint32_t t29{};
    float s_4{};
    __m128i g30{};
    uint32_t t31{};
    uint32_t self_4{};
    uint32_t t32{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t33{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x30FA98u, 0x27D69Cu, {I(0x3BEu), I(0xFFFFu)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    pObj = t1;
    if (pObj != 0)
    {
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
        c.call(0x2DB6B0u, 0x27D6C0u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        o = c.u32((t2 + 0xF0u));
        {
            if (o3 != o)
            {
                c.putF(o3, c.f32(o));
                c.putF((o3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o3 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = o3;
        }
        c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 1.3f));
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        switch (type)
        {
            case 0:;
            default:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 1.3f);
            c.putF((o0 + 0x8u), 0.3f);
            m = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x27D740u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
                t4 = o0;
            }
            if (c.u32((self + 0x15B0u)) != 0)
            {
                self_2 = c.u32((self + 0x15B0u));
                no_2 = 0;
                c.put32(o4, no_2);
                {
                    c.put32(o5, 0);
                    c.put32(o6, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                    {
                        t6 = static_cast<uint8_t>(c.s32(o4) < c.s32(o6));
                    }
                    if (t6 != 0)
                    {
                        t5 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                        goto end7;
                    }
                    t5 = 0x0u;
                }
            end7:;
                pParts = t5;
                if (pParts != 0)
                {
                    c.putF(o0, 0.0f);
                    c.putF((o0 + 0x4u), 0.0f);
                    c.putF((o0 + 0x8u), 0.8f);
                    m_2 = (pParts + 0x80u);
                    {
                        c.call(0x30A2B0u, 0x27D794u, {I(o0), I(m_2), I(o0)}); // sceVu0ApplyMatrix
                        t7 = o0;
                    }
                }
            }
            {
                {
                    c.putQuad(o8, vf0);
                }
                vf4 = c.quad(o3);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o8, vf4);
                {
                    vf4 = c.quad(o8);
                    c.putQuad(o7, vf4);
                }
            }
            {
                if (o2 != o7)
                {
                    c.putF(o2, c.f32(o7));
                    c.putF((o2 + 0x4u), c.f32((o7 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o7 + 0x8u)));
                }
                t8 = o2;
            }
            c.unset(o9, 0x10u);
            {
                {
                    c.putQuad(o10, vf0);
                }
                c.call(0x101E28u, 0x27D7DCu, {I(o2)}); // cVec::magnitude
                t9 = c.f0();
                length = t9;
                if (flt(0.0f, length))
                {
                    rate = (fdiv(1.0f, length));
                    c.putF(o10, (fmul(c.f32(o2), rate)));
                    c.putF((o10 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
                    c.putF((o10 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
                    c.putF((o10 + 0xCu), c.f32((o2 + 0xCu)));
                }
                {
                    vf4 = c.quad(o10);
                    c.putQuad(o9, vf4);
                }
            }
            {
                if (o1 != o9)
                {
                    c.putF(o1, c.f32(o9));
                    c.putF((o1 + 0x4u), c.f32((o9 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o9 + 0x8u)));
                }
                t10 = o1;
            }
            c.call(0x1FA010u, 0x27D860u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t11 = static_cast<int32_t>(c.v0());
            if (t11 == 5)
            {
                {
                    s = 1.3f;
                    {
                        vf4 = c.quad(o1);
                        g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                        vf5 = hold(_mm_castsi128_ps(g13));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o1, vf4);
                    }
                    t12 = o1;
                }
            }
            else
            {
                {
                    s_2 = 1.0f;
                    {
                        vf4 = c.quad(o1);
                        g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                        vf5 = hold(_mm_castsi128_ps(g15));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o1, vf4);
                    }
                    t14 = o1;
                }
            }
            kind = 0xFu;
            break;
            case 1:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 1.3f);
            c.putF((o0 + 0x8u), 0.3f);
            m_3 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x27D8C0u, {I(o0), I(m_3), I(o0)}); // sceVu0ApplyMatrix
                t16 = o0;
            }
            if (c.u32((self + 0x15B0u)) != 0)
            {
                self_3 = c.u32((self + 0x15B0u));
                no_3 = 0;
                c.put32(o4, no_3);
                {
                    c.put32(o11, 0);
                    c.put32(o12, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
                    {
                        t18 = static_cast<uint8_t>(c.s32(o4) < c.s32(o12));
                    }
                    if (t18 != 0)
                    {
                        t17 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                        goto end23;
                    }
                    t17 = 0x0u;
                }
            end23:;
                pParts_2 = t17;
                if (pParts_2 != 0)
                {
                    c.putF(o0, 0.0f);
                    c.putF((o0 + 0x4u), 0.0f);
                    c.putF((o0 + 0x8u), 0.8f);
                    m_4 = (pParts_2 + 0x80u);
                    {
                        c.call(0x30A2B0u, 0x27D914u, {I(o0), I(m_4), I(o0)}); // sceVu0ApplyMatrix
                        t19 = o0;
                    }
                }
            }
            c.call(0x31D020u, 0x27D91Cu, {}); // fRand1_1
            t20 = c.f0();
            c.putF(o3, fadd(c.f32(o3), t20));
            c.call(0x31D020u, 0x27D92Cu, {}); // fRand1_1
            t21 = c.f0();
            c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), t21));
            c.call(0x31D020u, 0x27D93Cu, {}); // fRand1_1
            t22 = c.f0();
            c.putF((o3 + 0x8u), fadd(c.f32((o3 + 0x8u)), t22));
            {
                {
                    c.putQuad(o14, vf0);
                }
                vf4 = c.quad(o3);
                vf5 = c.quad(o0);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o14, vf4);
                {
                    vf4 = c.quad(o14);
                    c.putQuad(o13, vf4);
                }
            }
            {
                if (o2 != o13)
                {
                    c.putF(o2, c.f32(o13));
                    c.putF((o2 + 0x4u), c.f32((o13 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o13 + 0x8u)));
                }
                t23 = o2;
            }
            c.unset(o15, 0x10u);
            {
                {
                    c.putQuad(o16, vf0);
                }
                c.call(0x101E28u, 0x27D98Cu, {I(o2)}); // cVec::magnitude
                t24 = c.f0();
                length_2 = t24;
                if (flt(0.0f, length_2))
                {
                    rate_2 = (fdiv(1.0f, length_2));
                    c.putF(o16, (fmul(c.f32(o2), rate_2)));
                    c.putF((o16 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate_2)));
                    c.putF((o16 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate_2)));
                    c.putF((o16 + 0xCu), c.f32((o2 + 0xCu)));
                }
                {
                    vf4 = c.quad(o16);
                    c.putQuad(o15, vf4);
                }
            }
            {
                if (o1 != o15)
                {
                    c.putF(o1, c.f32(o15));
                    c.putF((o1 + 0x4u), c.f32((o15 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o15 + 0x8u)));
                }
                t25 = o1;
            }
            c.call(0x1FA010u, 0x27DA10u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t26 = static_cast<int32_t>(c.v0());
            if (t26 == 5)
            {
                {
                    s_3 = 0.8f;
                    {
                        vf4 = c.quad(o1);
                        g28 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                        vf5 = hold(_mm_castsi128_ps(g28));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o1, vf4);
                    }
                    t27 = o1;
                }
            }
            else
            {
                {
                    s_4 = 0.6f;
                    {
                        vf4 = c.quad(o1);
                        g30 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                        vf5 = hold(_mm_castsi128_ps(g30));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o1, vf4);
                    }
                    t29 = o1;
                }
            }
            kind = 0xEu;
            break;
        }
        t31 = c.u32((pObj + 0x214u)); // the table of cOmbe
        c.callAt(c.u32((t31 + 0x44u)), 0x27DA60u, {I(pObj + static_cast<uint32_t>(c.s16((t31 + 0x40u))))}); // Initialize__5cOmbe
        self_4 = c.u32((pObj + 0xF0u));
        {
            if (self_4 != o0)
            {
                c.putF(self_4, c.f32(o0));
                c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t32 = self_4;
        }
        self_5 = (pObj + 0x490u);
        o_2 = c.u32((pObj + 0xF0u));
        {
            if (self_5 != o_2)
            {
                c.putF(self_5, c.f32(o_2));
                c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t33 = self_5;
        }
        self_6 = (pObj + 0x100u);
        {
            c.putF(self_6, 0.0f);
            c.putF((self_6 + 0x4u), 0.0f);
            c.putF((self_6 + 0x8u), 0.0f);
        }
        c.call(0x1BB548u, 0x27DACCu, {I(pObj), I(self), I(o1), I(kind)}); // cOmbe::SetSpeed
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm63::setMoveTaunt (Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DAF0)
template <class Env>
bool f27DAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm63::setMoveDamage (Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DB08)
template <class Env>
bool f27DB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 4u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm63::setMoveDamageBlowBack (func_0027DB20)
template <class Env>
bool f27DB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    switch (type)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 5u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 5u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm63::setMoveDamageBlowFar (func_0027DB50)
template <class Env>
bool f27DB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    switch (step)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.loop();
        break;
        case 3u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        c.loop();
        break;
        case 4u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
        case 5u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm63::setMoveDizzy (func_0027DBF8)
template <class Env>
bool f27DBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    switch (step)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 7u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 7u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 7u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm63::setMoveCatched37 (func_0027DC50)
template <class Env>
bool f27DC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    switch (step)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 8u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 8u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 8u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 3u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 8u);
            c.put8((self + 0x2F6u), 6u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm63::setMoveDamageFloat (Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCB8)
template <class Env>
bool f27DCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 9u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm63::setMoveDamageDown (Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCD0)
template <class Env>
bool f27DCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xAu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm63::setMoveCatch21 (Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DCE8)
template <class Env>
bool f27DCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm63::isShoot (Obj0000_Get_Field_1560_Bit0_27DD00)
template <class Env>
bool f27DD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (c.u32((self + 0x1560u)) & 1u);
done:
    c.returnI(result);
    return c.leave();
}

// cEm63::setShootWait (func_0027DD10)
template <class Env>
bool f27DD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    if (flt(c.f32((self + 0x15B4u)), time))
    {
        c.putF((self + 0x15B4u), time);
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton786248_27DD38
template <class Env>
bool f27DD38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786248u) == 0)
    {
        c.call(0x28FDD0u, 0x27DD5Cu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x27DD74u, {I(0x786248u), I(0x448298u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786248u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm66.cpp

// cEm66::cEm66 (cEm66_construct)
template <class Env>
bool f27DD88(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t self_12{};
    uint32_t self_13{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27DD9Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x4483A8u);
    self_2 = (self + 0x1530u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x1540u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x1550u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1590u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x15A0u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0x15B0u);
    {
        self_8 = (self_7 + 0x60u);
        {
            c.putQuad(self_8, vf0);
        }
    }
    t1 = (self + 0x1630u);
    t2 = 43;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_9 = (t1 + 0x10u);
            {
                c.putQuad(self_9, vf0);
            }
            self_10 = (t1 + 0x30u);
            {
                c.putQuad(self_10, vf0);
            }
            self_11 = (t1 + 0x40u);
            {
                c.putQuad(self_11, vf0);
            }
            self_12 = (t1 + 0x50u);
            {
                c.putQuad(self_12, vf0);
            }
            self_13 = (t1 + 0x80u);
            {
                c.putQuad(self_13, vf0);
            }
        }
        t1 += 160u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x4ACu), 0x4482B0u);
done:
    c.returnI(self);
    return c.leave();
}

// cEm66::~cEm66 (cEm66__dtor)
template <class Env>
bool f27DE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4483A8u);
    c.call(0x27E088u, 0x27DE40u, {I(self)}); // cEm66::Release
    c.call(0x28EB88u, 0x27DE4Cu, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEm66::Initialize (cEm66_Initialize)
template <class Env>
bool f27DE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // set
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    c.put32((self + 0x564u), 614);
    c.putF((o0 + 0x10u), 0.0f);
    c.putF((o0 + 0x14u), 0.0f);
    c.putF((o0 + 0x18u), 0.0f);
    c.putF((o0 + 0x20u), 0.0f);
    c.call(0x27E638u, 0x27DEA8u, {I(self)}); // cEm66::initModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x27DEC8u, {I(self), I(o0), I(0x0u)}); // cEmBase::setup
    c.call(0x27EDC8u, 0x27DED4u, {I(self)}); // cEm66::initCloth
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put32((self + 0x1580u), 0x0u);
    c.put32((self + 0x1584u), 0);
    c.call(0x2A8578u, 0x27DF14u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x27DF1Cu, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x27DF24u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x27DF30u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x27DF38u, {I(self)}); // cModel::calcWorldParts
    c.put8((self + 0x616u), 1u);
    c.put8((self + 0x531u), (-1));
    c.call(0x1351D8u, 0x27DF58u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.call(0x150128u, 0x27DF64u, {I(self), I8(4u)}); // cParts::setRotationOrder
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x670u), 0x0u);
    if (c.s32((self + 0x564u)) != 614)
    {
        c.call(0x1FE218u, 0x27DF90u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x670u), t2);
        t5 = c.u32((self + 0x670u));
        no = 1;
        c.put32(o1, no);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end6;
            }
            t3 = 0x0u;
        }
    end6:;
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x27DFECu, {I(t5), I((t3 + 0x80u)), I(o4)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t6 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x674u), t6);
    }
    c.call(0x1346F8u, 0x27E010u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.5f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x27E048u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o5)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.put8((self + 0x617u), 1u);
    c.putF((self + 0x1564u), 0.02f);
    c.put32((self + 0x1568u), 0);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm66::Release (cCollisionSolidManage_ReleaseUnit_27E088)
template <class Env>
bool f27E088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x27E0A0u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
done:
    return c.leave();
}

// cEm66::checkDamage (func_0027E228)
template <class Env>
bool f27E228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) == 614)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.u32((self + 0x670u)) == 0x0u)
    {
        goto done;
    }
    flag = (c.u32((self + 0x670u)) + 0x60u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x27E2B4u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    no = 4;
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
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pParts = t2;
    if (pParts != 0)
    {
        c.call(0x306838u, 0x27E2FCu, {I(0x58u), I(0x10u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((self + 0x54Cu), 3.0f);
    {
        if (0 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(0));
        }
    }
    {
        c.put8((self + 0x2F4u), 2u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm66::R0_damage (NoOp_27E4E0)
template <class Env>
bool f27E4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm66::R1_die_motion (NoOp_27E5C0)
template <class Env>
bool f27E5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm66::R1_die_fade (NoOp_27E5C8)
template <class Env>
bool f27E5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm66::isClip (cEm66_isClip)
template <class Env>
bool f27E5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x27E5FCu, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEm66::vfunc_20 (NoOp_27E630)
template <class Env>
bool f27E630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm66::initModel (func_0027E638)
template <class Env>
bool f27E638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x27E654u, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x27E668u, {I(c.u32((self + 0x304u))), I(0x4482C8u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x27E680u, {I(c.u32((self + 0x304u))), I(0x4482D0u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x27E6A4u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm66::setParent (func_0027E6B8)
template <class Env>
bool f27E6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    int32_t parts{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t pParentParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pRoot{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t o_3{};
    uint32_t t7{};
    uint32_t self_6{};
    uint32_t o_4{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t o_5{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    self_2 = pParent;
    no = parts;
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
    pParentParts = t1;
    if (pParentParts != 0)
    {
        no_2 = 0;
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
        pRoot = t3;
        if (pRoot != 0)
        {
            c.put32((pRoot + 0x148u), pParentParts);
            c.putF((pRoot + 0x100u), 0.0f);
            c.putF((pRoot + 0x104u), 0.0f);
            c.putF((pRoot + 0x108u), 0.0f);
            self_3 = c.u32((pRoot + 0xD0u));
            o = pos;
            {
                if (self_3 != o)
                {
                    c.putF(self_3, c.f32(o));
                    c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                }
                t5 = self_3;
            }
            self_4 = (pRoot + 0x100u);
            o_2 = rot;
            {
                if (self_4 != o_2)
                {
                    c.putF(self_4, c.f32(o_2));
                    c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t6 = self_4;
            }
            c.put32((self + 0x1584u), parts);
            c.put32((self + 0x1580u), pParent);
            self_5 = (self + 0x1590u);
            o_3 = pos;
            {
                if (self_5 != o_3)
                {
                    c.putF(self_5, c.f32(o_3));
                    c.putF((self_5 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t7 = self_5;
            }
            self_6 = (self + 0x15A0u);
            o_4 = rot;
            {
                if (self_6 != o_4)
                {
                    c.putF(self_6, c.f32(o_4));
                    c.putF((self_6 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t8 = self_6;
            }
            c.put32((self + 0x1608u), pParent);
            c.put32((self + 0x15E8u), 0u);
            self_7 = (self + 0x110u);
            o_5 = (pParent + 0x110u);
            {
                if (self_7 != o_5)
                {
                    c.putF(self_7, c.f32(o_5));
                    c.putF((self_7 + 0x4u), c.f32((o_5 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o_5 + 0x8u)));
                }
                t9 = self_7;
            }
        }
    }
done:
    return c.leave();
}

// cEm66::setFall (cEm00_attachToTarget)
template <class Env>
bool f27E7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x70u; // a temporary
    uint32_t self{};
    uint32_t pEm{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x1580u), 0x0u);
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
    pRoot = t1;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        if (pEm != 0)
        {
            c.unset(o3, 0x40u);
            {
                c.putQuad(o4, vf0);
            }
            c.call(0x147988u, 0x27E874u, {I(o3)}, {c.f32((pEm + 0x104u))}); // MtxInitRotY
            c.call(0x147C40u, 0x27E880u, {I(o3), I(c.u32((pEm + 0xF0u)))}); // MtxSetTrans
            c.putF(o4, 0.1973f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), (-1.6929f));
            c.unset(o5, 0x10u);
            {
                {
                    vf4 = c.quad(o4);
                    c.putQuad(o6, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x27E8C4u, {I(o6), I(o3), I(o6)}); // sceVu0ApplyMatrix
                    t3 = o6;
                }
                {
                    vf4 = c.quad(t3);
                    c.putQuad(o5, vf4);
                }
            }
            self_2 = c.u32((self + 0xF0u));
            {
                if (self_2 != o5)
                {
                    c.putF(self_2, c.f32(o5));
                    c.putF((self_2 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t4 = self_2;
            }
            self_3 = (self + 0x100u);
            o = (pEm + 0x100u);
            {
                if (self_3 != o)
                {
                    c.putF(self_3, c.f32(o));
                    c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                }
                t5 = self_3;
            }
            c.call(0x149EB8u, 0x27E920u, {I(self)}); // cModel::calcParts
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 1u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cEm66::calcParentPos (func_0027E950)
template <class Env>
bool f27E950(Env &env, R5900Context *ctx)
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
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1580u)) != 0)
    {
        self_2 = c.u32((self + 0x1580u));
        no = c.s32((self + 0x1584u));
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
        if (pParts != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            o = (self + 0x1590u);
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
                c.call(0x30A2B0u, 0x27E9D8u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
                t4 = self_4;
            }
            self_5 = (self + 0x100u);
            o_2 = (c.u32((self + 0x1580u)) + 0x100u);
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_5;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x1580u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x1580u)) + 0x250u)) & 0x10u) != 0)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// cEm66::setMotion (ForwardAnimParamPairByIndex_27EA50)
template <class Env>
bool f27EA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t motion{};
    uint32_t seq{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    switch (no)
    {
        case 0:;
        default:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)));
        break;
        case 1:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x14u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x18u)) + c.u32((self + 0x304u)));
        break;
        case 2:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x14u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x18u)) + c.u32((self + 0x304u)));
        break;
        case 3:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x50u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x54u)) + c.u32((self + 0x304u)));
        break;
        case 4:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x20u)) + c.u32((self + 0x304u)));
        break;
        case 5:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x1Cu)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x24u)) + c.u32((self + 0x304u)));
        break;
        case 6:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x2Cu)) + c.u32((self + 0x304u)));
        break;
        case 7:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x68u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x6Cu)) + c.u32((self + 0x304u)));
        break;
        case 8:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x68u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x70u)) + c.u32((self + 0x304u)));
        break;
        case 9:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x98u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x9Cu)) + c.u32((self + 0x304u)));
        break;
        case 10:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x98u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xA0u)) + c.u32((self + 0x304u)));
        break;
        case 11:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xA8u)) + c.u32((self + 0x304u)));
        break;
        case 12:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xACu)) + c.u32((self + 0x304u)));
        break;
        case 13:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xB0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xB4u)) + c.u32((self + 0x304u)));
        break;
        case 14:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xB0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xB8u)) + c.u32((self + 0x304u)));
        break;
        case 15:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xD4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xD8u)) + c.u32((self + 0x304u)));
        break;
        case 16:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xD4u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xDCu)) + c.u32((self + 0x304u)));
        break;
        case 17:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x40u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x44u)) + c.u32((self + 0x304u)));
        break;
        case 18:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x74u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x78u)) + c.u32((self + 0x304u)));
        break;
        case 19:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x74u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x7Cu)) + c.u32((self + 0x304u)));
        break;
        case 20:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x80u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)));
        break;
        case 21:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x88u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x8Cu)) + c.u32((self + 0x304u)));
        break;
        case 22:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x90u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x94u)) + c.u32((self + 0x304u)));
        break;
        case 23:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x48u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x4Cu)) + c.u32((self + 0x304u)));
        break;
        case 24:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x170u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x174u)) + c.u32((self + 0x304u)));
        break;
        case 25:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x178u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x17Cu)) + c.u32((self + 0x304u)));
        break;
        case 26:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x180u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x184u)) + c.u32((self + 0x304u)));
        break;
        case 27:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x188u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x18Cu)) + c.u32((self + 0x304u)));
        break;
        case 28:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x30u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x34u)) + c.u32((self + 0x304u)));
        break;
        case 29:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x38u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x3Cu)) + c.u32((self + 0x304u)));
        break;
        case 30:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x148u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x14Cu)) + c.u32((self + 0x304u)));
        break;
        case 31:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x150u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x154u)) + c.u32((self + 0x304u)));
        break;
        case 32:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x158u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x15Cu)) + c.u32((self + 0x304u)));
        break;
        case 33:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x160u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x164u)) + c.u32((self + 0x304u)));
        break;
        case 34:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x168u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x16Cu)) + c.u32((self + 0x304u)));
        break;
        case 35:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xE4u)) + c.u32((self + 0x304u)));
        break;
        case 36:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xE8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xECu)) + c.u32((self + 0x304u)));
        break;
        case 37:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xF4u)) + c.u32((self + 0x304u)));
        break;
        case 38:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0xF8u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0xFCu)) + c.u32((self + 0x304u)));
        break;
        case 39:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x100u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x104u)) + c.u32((self + 0x304u)));
        break;
        case 40:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x108u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x10Cu)) + c.u32((self + 0x304u)));
        break;
        case 41:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x110u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x114u)) + c.u32((self + 0x304u)));
        break;
        case 42:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x118u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x11Cu)) + c.u32((self + 0x304u)));
        break;
        case 43:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x120u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x124u)) + c.u32((self + 0x304u)));
        break;
        case 44:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x128u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x12Cu)) + c.u32((self + 0x304u)));
        break;
        case 45:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x134u)) + c.u32((self + 0x304u)));
        break;
        case 46:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x138u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x13Cu)) + c.u32((self + 0x304u)));
        break;
        case 47:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x140u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x144u)) + c.u32((self + 0x304u)));
        break;
        case 48:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x58u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x5Cu)) + c.u32((self + 0x304u)));
        break;
        case 49:;
        motion = (c.u32((c.u32((self + 0x304u)) + 0x60u)) + c.u32((self + 0x304u)));
        seq = (c.u32((c.u32((self + 0x304u)) + 0x64u)) + c.u32((self + 0x304u)));
        break;
    }
    c.call(0x2A8578u, 0x27EDBCu, {I(self), I(motion), I(seq), I(0xAu), I16(0u), I16(0u)}, {0.0f}); // SetMotion
done:
    return c.leave();
}

// cEm66::initCloth (func_0027EDC8)
template <class Env>
bool f27EDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DE980u, 0x27EDE4u, {I(static_cast<uint32_t>(c.s32((self + 0x564u)))), I(self), I((self + 0x1630u)), I((self + 0x15B0u))}); // EmClothInit
done:
    return c.leave();
}

// cEm66::moveCloth (func_0027EDF0)
template <class Env>
bool f27EDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DF860u, 0x27EE0Cu, {I(static_cast<uint32_t>(c.s32((self + 0x564u)))), I(self), I((self + 0x1630u)), I((self + 0x15B0u))}); // EmClothMove
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm66__tf
template <class Env>
bool f27EE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786258u) == 0)
    {
        c.call(0x28FDD0u, 0x27EE3Cu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x27EE54u, {I(0x786258u), I(0x448498u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786258u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm6b.cpp

// cEm6b::cEm6b (InitObjVtableAndTypeFull_27EE68)
template <class Env>
bool f27EE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27EE7Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x448598u);
    self_2 = (self + 0x1530u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x1540u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x1550u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1590u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x15A0u);
    {
        c.putQuad(self_6, vf0);
    }
    c.put32((self + 0x4ACu), 0x4484B0u);
done:
    c.returnI(self);
    return c.leave();
}

// cEm6b::~cEm6b (cEm6b__dtor)
template <class Env>
bool f27EEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x448598u);
    c.call(0x2A84A8u, 0x27EEE8u, {I(self)}); // KillMotionEffect
    c.call(0x27F170u, 0x27EEF0u, {I(self)}); // cEm6b::Release
    c.call(0x28EB88u, 0x27EEFCu, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEm6b::Initialize (cEm6b_Initialize)
template <class Env>
bool f27EF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // set
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    c.put32((self + 0x564u), 619);
    c.putF((o0 + 0x10u), 0.0f);
    c.putF((o0 + 0x14u), 0.0f);
    c.putF((o0 + 0x18u), 0.0f);
    c.putF((o0 + 0x20u), 0.0f);
    c.call(0x280B60u, 0x27EF58u, {I(self)}); // cEm6b::initModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x27EF78u, {I(self), I(o0), I(0x0u)}); // cEmBase::setup
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put32((self + 0x1580u), 0x0u);
    c.put32((self + 0x1584u), 0);
    c.call(0x2A8578u, 0x27EFC0u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x27EFC8u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x27EFD0u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x27EFDCu, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x27EFE4u, {I(self)}); // cModel::calcWorldParts
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.put16((self + 0x2AEu), 0x1770);
    c.put8((self + 0x616u), 1u);
    c.put8((self + 0x531u), (-1));
    c.call(0x1351D8u, 0x27F01Cu, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.call(0x150128u, 0x27F028u, {I(self), I8(4u)}); // cParts::setRotationOrder
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x670u), 0x0u);
    if (c.s32((self + 0x564u)) != 619)
    {
        c.call(0x1FE218u, 0x27F054u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x670u), t2);
        t5 = c.u32((self + 0x670u));
        no = 1;
        c.put32(o1, no);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end6;
            }
            t3 = 0x0u;
        }
    end6:;
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x27F0B0u, {I(t5), I((t3 + 0x80u)), I(o4)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t6 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x674u), t6);
    }
    c.call(0x1346F8u, 0x27F0D4u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.5f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x27F10Cu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o5)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.put32((self + 0x2D0u), c.u32((self + 0x2D0u)) & 0xBFFFFFFFu);
    c.call(0x2D98C0u, 0x27F130u, {I(0x604700u), I(self)}); // cWorldLight::Init_SatanLight
    c.put8((self + 0x617u), 1u);
    c.putF((self + 0x1564u), 0.02f);
    c.put32((self + 0x1568u), 0);
    c.putF((self + 0x15B0u), 0.0f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm6b::Release (ForwardDispatchByMode_27F170)
template <class Env>
bool f27F170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x27F190u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    c.call(0x306200u, 0x27F1A0u, {I(self), I(1), I(2u)}); // KillEffect
done:
    return c.leave();
}

// cEm6b::checkDamage (func_0027F3A0)
template <class Env>
bool f27F3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) == 619)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.u32((self + 0x670u)) == 0x0u)
    {
        goto done;
    }
    flag = (c.u32((self + 0x670u)) + 0x60u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x27F42Cu, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    no = 4;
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
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pParts = t2;
    if (pParts != 0)
    {
        c.call(0x306838u, 0x27F474u, {I(0x58u), I(0x10u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((self + 0x54Cu), 3.0f);
    {
        if (0 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(0));
        }
    }
    {
        c.put8((self + 0x2F4u), 2u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}
}

extern const Function kCode27[182] = {
    {"func_00270160", 0x270160u, &leafEntry<&f270160<kamite::native::RealEnv>>},
    {"func_00270C78", 0x270C78u, &callEntry<&f270C78<kamite::native::RealEnv>>},
    {"func_00270D00", 0x270D00u, &callEntry<&f270D00<kamite::native::RealEnv>>},
    {"func_00270DB0", 0x270DB0u, &callEntry<&f270DB0<kamite::native::RealEnv>>},
    {"func_00271148", 0x271148u, &callEntry<&f271148<kamite::native::RealEnv>>},
    {"func_00271298", 0x271298u, &callEntry<&f271298<kamite::native::RealEnv>>},
    {"func_00271410", 0x271410u, &callEntry<&f271410<kamite::native::RealEnv>>},
    {"func_002714B0", 0x2714B0u, &callEntry<&f2714B0<kamite::native::RealEnv>>},
    {"func_002714E8", 0x2714E8u, &callEntry<&f2714E8<kamite::native::RealEnv>>},
    {"func_00271518", 0x271518u, &callEntry<&f271518<kamite::native::RealEnv>>},
    {"func_002717D0", 0x2717D0u, &callEntry<&f2717D0<kamite::native::RealEnv>>},
    {"func_00271810", 0x271810u, &callEntry<&f271810<kamite::native::RealEnv>>},
    {"Obj0000_Or_Field_16D0_Bit_20000000_272570", 0x272570u, &leafEntry<&f272570<kamite::native::RealEnv>>},
    {"func_00272588", 0x272588u, &callEntry<&f272588<kamite::native::RealEnv>>},
    {"func_00272688", 0x272688u, &loopEntry<&f272688<kamite::native::RealEnv>>},
    {"func_002726F8", 0x2726F8u, &callEntry<&f2726F8<kamite::native::RealEnv>>},
    {"func_00272DD8", 0x272DD8u, &callEntry<&f272DD8<kamite::native::RealEnv>>},
    {"func_00273230", 0x273230u, &callEntry<&f273230<kamite::native::RealEnv>>},
    {"func_00273630", 0x273630u, &leafEntry<&f273630<kamite::native::RealEnv>>},
    {"cEm00_CkDevilEvent", 0x273640u, &leafEntry<&f273640<kamite::native::RealEnv>>},
    {"cEm00_setSitChair", 0x273678u, &leafEntry<&f273678<kamite::native::RealEnv>>},
    {"cEm00_clearSetFlags", 0x2736F8u, &callEntry<&f2736F8<kamite::native::RealEnv>>},
    {"func_00273748", 0x273748u, &callEntry<&f273748<kamite::native::RealEnv>>},
    {"func_00273960", 0x273960u, &callEntry<&f273960<kamite::native::RealEnv>>},
    {"func_00273C38", 0x273C38u, &callEntry<&f273C38<kamite::native::RealEnv>>},
    {"cEm00_setAlphaMode", 0x273D28u, &leafEntry<&f273D28<kamite::native::RealEnv>>},
    {"func_00273D30", 0x273D30u, &callEntry<&f273D30<kamite::native::RealEnv>>},
    {"func_00273EB8", 0x273EB8u, &leafEntry<&f273EB8<kamite::native::RealEnv>>},
    {"func_00273EE0", 0x273EE0u, &leafEntry<&f273EE0<kamite::native::RealEnv>>},
    {"cEm00_swapTextureAndShowMesh", 0x273F08u, &callEntry<&f273F08<kamite::native::RealEnv>>},
    {"ObjList_findActor3D1", 0x274018u, &callEntry<&f274018<kamite::native::RealEnv>>},
    {"func_002740D8", 0x2740D8u, &leafEntry<&f2740D8<kamite::native::RealEnv>>},
    {"cEm00_setNoLost", 0x274140u, &leafEntry<&f274140<kamite::native::RealEnv>>},
    {"func_00274150", 0x274150u, &callEntry<&f274150<kamite::native::RealEnv>>},
    {"func_00274238", 0x274238u, &callEntry<&f274238<kamite::native::RealEnv>>},
    {"func_002744B8", 0x2744B8u, &leafEntry<&f2744B8<kamite::native::RealEnv>>},
    {"func_002744E0", 0x2744E0u, &callEntry<&f2744E0<kamite::native::RealEnv>>},
    {"cEm00_aimPartAtPlayer", 0x274D18u, &callEntry<&f274D18<kamite::native::RealEnv>>},
    {"cEm00_startHitUnitAim", 0x274E98u, &callEntry<&f274E98<kamite::native::RealEnv>>},
    {"func_00274F50", 0x274F50u, &leafEntry<&f274F50<kamite::native::RealEnv>>},
    {"func_00274FE8", 0x274FE8u, &callEntry<&f274FE8<kamite::native::RealEnv>>},
    {"cEm00_setR302Switch", 0x2751C8u, &leafEntry<&f2751C8<kamite::native::RealEnv>>},
    {"cGameObj_checkWaterSplash", 0x2751F0u, &callEntry<&f2751F0<kamite::native::RealEnv>>},
    {"cEm00_setSuspend", 0x275308u, &callEntry<&f275308<kamite::native::RealEnv>>},
    {"cEm00_setDevilFlag", 0x2755E0u, &leafEntry<&f2755E0<kamite::native::RealEnv>>},
    {"cEm00_setDevilEventFlag", 0x275638u, &leafEntry<&f275638<kamite::native::RealEnv>>},
    {"cEm00_ckBananaDance", 0x275650u, &leafEntry<&f275650<kamite::native::RealEnv>>},
    {"func_00275668", 0x275668u, &callEntry<&f275668<kamite::native::RealEnv>>},
    {"func_00275888", 0x275888u, &callEntry<&f275888<kamite::native::RealEnv>>},
    {"cEm00_getLockOnPos", 0x275978u, &callEntry<&f275978<kamite::native::RealEnv>>},
    {"func_00275D68", 0x275D68u, &callEntry<&f275D68<kamite::native::RealEnv>>},
    {"func_00275DA8", 0x275DA8u, &callEntry<&f275DA8<kamite::native::RealEnv>>},
    {"func_00276090", 0x276090u, &leafEntry<&f276090<kamite::native::RealEnv>>},
    {"cEm00__offSunglass", 0x2760C0u, &callEntry<&f2760C0<kamite::native::RealEnv>>},
    {"cEm00_setR608EventEnd", 0x2761B0u, &leafEntry<&f2761B0<kamite::native::RealEnv>>},
    {"cEm00_setEm65Separate", 0x2761D0u, &leafEntry<&f2761D0<kamite::native::RealEnv>>},
    {"cEm00_setNeckMoveOff", 0x2761F8u, &leafEntry<&f2761F8<kamite::native::RealEnv>>},
    {"cEm00_setNeckMoveOn", 0x276210u, &leafEntry<&f276210<kamite::native::RealEnv>>},
    {"cEm00_setPos", 0x276228u, &callEntry<&f276228<kamite::native::RealEnv>>},
    {"Obj0000_Get_Byte_17C3_NZ_2_276468", 0x276468u, &leafEntry<&f276468<kamite::native::RealEnv>>},
    {"func_00276478", 0x276478u, &callEntry<&f276478<kamite::native::RealEnv>>},
    {"WayPoints_initTable", 0x276618u, &leafEntry<&f276618<kamite::native::RealEnv>>},
    {"GetSingleton7861C8_276790", 0x276790u, &callEntry<&f276790<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_698_2767E0", 0x2767E0u, &leafEntry<&f2767E0<kamite::native::RealEnv>>},
    {"func_002767E8", 0x2767E8u, &callEntry<&f2767E8<kamite::native::RealEnv>>},
    {"cEm12_Initialize", 0x276808u, &callEntry<&f276808<kamite::native::RealEnv>>},
    {"cEm12_isClip", 0x276940u, &callEntry<&f276940<kamite::native::RealEnv>>},
    {"cEm12__dtor", 0x276980u, &callEntry<&f276980<kamite::native::RealEnv>>},
    {"func_002769A8", 0x2769A8u, &callEntry<&f2769A8<kamite::native::RealEnv>>},
    {"func_00276C88", 0x276C88u, &callEntry<&f276C88<kamite::native::RealEnv>>},
    {"func_00276DC8", 0x276DC8u, &callEntry<&f276DC8<kamite::native::RealEnv>>},
    {"cEm12_SetParent", 0x276E90u, &leafEntry<&f276E90<kamite::native::RealEnv>>},
    {"func_00276F18", 0x276F18u, &callEntry<&f276F18<kamite::native::RealEnv>>},
    {"cEm12__tf", 0x277238u, &callEntry<&f277238<kamite::native::RealEnv>>},
    {"func_00277288", 0x277288u, &callEntry<&f277288<kamite::native::RealEnv>>},
    {"EnemyBase_constructTriVec", 0x2772A8u, &callEntry<&f2772A8<kamite::native::RealEnv>>},
    {"cEm30__dtor", 0x2772F8u, &callEntry<&f2772F8<kamite::native::RealEnv>>},
    {"func_00277348", 0x277348u, &callEntry<&f277348<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_277540", 0x277540u, &callEntry<&f277540<kamite::native::RealEnv>>},
    {"NoOp_277F08", 0x277F08u, &leafEntry<&f277F08<kamite::native::RealEnv>>},
    {"NoOp_277F10", 0x277F10u, &leafEntry<&f277F10<kamite::native::RealEnv>>},
    {"cEm30_isClip", 0x277F18u, &callEntry<&f277F18<kamite::native::RealEnv>>},
    {"NoOp_277F78", 0x277F78u, &leafEntry<&f277F78<kamite::native::RealEnv>>},
    {"func_00277F80", 0x277F80u, &callEntry<&f277F80<kamite::native::RealEnv>>},
    {"cEm30_setEvent", 0x278000u, &leafEntry<&f278000<kamite::native::RealEnv>>},
    {"cEm30__tf", 0x278018u, &callEntry<&f278018<kamite::native::RealEnv>>},
    {"Em_construct278068", 0x278068u, &callEntry<&f278068<kamite::native::RealEnv>>},
    {"cEm32__dtor", 0x2780C0u, &callEntry<&f2780C0<kamite::native::RealEnv>>},
    {"func_00278110", 0x278110u, &callEntry<&f278110<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_278368", 0x278368u, &callEntry<&f278368<kamite::native::RealEnv>>},
    {"func_00278570", 0x278570u, &leafEntry<&f278570<kamite::native::RealEnv>>},
    {"NoOp_279670", 0x279670u, &leafEntry<&f279670<kamite::native::RealEnv>>},
    {"cEm32_isClip", 0x2798D0u, &callEntry<&f2798D0<kamite::native::RealEnv>>},
    {"NoOp_279930", 0x279930u, &leafEntry<&f279930<kamite::native::RealEnv>>},
    {"func_00279938", 0x279938u, &callEntry<&f279938<kamite::native::RealEnv>>},
    {"func_002799B8", 0x2799B8u, &leafEntry<&f2799B8<kamite::native::RealEnv>>},
    {"func_00279B20", 0x279B20u, &callEntry<&f279B20<kamite::native::RealEnv>>},
    {"func_00279C20", 0x279C20u, &callEntry<&f279C20<kamite::native::RealEnv>>},
    {"Obj0000_Or_Field_1560_Bit_2_And_Return_279C88", 0x279C88u, &leafEntry<&f279C88<kamite::native::RealEnv>>},
    {"cEm32__tf", 0x279C98u, &callEntry<&f279C98<kamite::native::RealEnv>>},
    {"Init_Vtable214_TypeName4AC_279CE8", 0x279CE8u, &callEntry<&f279CE8<kamite::native::RealEnv>>},
    {"cEm3f__dtor", 0x279D40u, &callEntry<&f279D40<kamite::native::RealEnv>>},
    {"cEm3f_Initialize", 0x279D88u, &callEntry<&f279D88<kamite::native::RealEnv>>},
    {"NoOp_279E70", 0x279E70u, &leafEntry<&f279E70<kamite::native::RealEnv>>},
    {"cEmNear_updateNearPlayer", 0x279E78u, &callEntry<&f279E78<kamite::native::RealEnv>>},
    {"cEm3f_isClip", 0x279F00u, &callEntry<&f279F00<kamite::native::RealEnv>>},
    {"NoOp_279F60", 0x279F60u, &leafEntry<&f279F60<kamite::native::RealEnv>>},
    {"func_00279F68", 0x279F68u, &callEntry<&f279F68<kamite::native::RealEnv>>},
    {"func_00279FF0", 0x279FF0u, &callEntry<&f279FF0<kamite::native::RealEnv>>},
    {"cEm3f_getLockOnPos", 0x27A0F0u, &leafEntry<&f27A0F0<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_1580_27A128", 0x27A128u, &leafEntry<&f27A128<kamite::native::RealEnv>>},
    {"cEm3f__tf", 0x27A130u, &callEntry<&f27A130<kamite::native::RealEnv>>},
    {"cEm53_Initialize", 0x27A180u, &callEntry<&f27A180<kamite::native::RealEnv>>},
    {"cEm53_isClip", 0x27A2B8u, &callEntry<&f27A2B8<kamite::native::RealEnv>>},
    {"cEm53__dtor", 0x27A2F8u, &callEntry<&f27A2F8<kamite::native::RealEnv>>},
    {"func_0027A320", 0x27A320u, &callEntry<&f27A320<kamite::native::RealEnv>>},
    {"func_0027A600", 0x27A600u, &callEntry<&f27A600<kamite::native::RealEnv>>},
    {"func_0027A748", 0x27A748u, &callEntry<&f27A748<kamite::native::RealEnv>>},
    {"cEm53_SetParent", 0x27A768u, &leafEntry<&f27A768<kamite::native::RealEnv>>},
    {"InitTrailSpriteTableA", 0x27A7F0u, &callEntry<&f27A7F0<kamite::native::RealEnv>>},
    {"cEm53__tf", 0x27AC00u, &callEntry<&f27AC00<kamite::native::RealEnv>>},
    {"func_0027AC50", 0x27AC50u, &callEntry<&f27AC50<kamite::native::RealEnv>>},
    {"cEm57_Initialize", 0x27AC70u, &callEntry<&f27AC70<kamite::native::RealEnv>>},
    {"cEm57_isClip", 0x27ADA8u, &callEntry<&f27ADA8<kamite::native::RealEnv>>},
    {"cEm57__dtor", 0x27ADE8u, &callEntry<&f27ADE8<kamite::native::RealEnv>>},
    {"func_0027AE10", 0x27AE10u, &callEntry<&f27AE10<kamite::native::RealEnv>>},
    {"func_0027B0F8", 0x27B0F8u, &callEntry<&f27B0F8<kamite::native::RealEnv>>},
    {"func_0027B240", 0x27B240u, &callEntry<&f27B240<kamite::native::RealEnv>>},
    {"cEm57_SetParent", 0x27B260u, &leafEntry<&f27B260<kamite::native::RealEnv>>},
    {"InitTrailSpriteTableB", 0x27B2E8u, &callEntry<&f27B2E8<kamite::native::RealEnv>>},
    {"cEm57__tf", 0x27B6F8u, &callEntry<&f27B6F8<kamite::native::RealEnv>>},
    {"func_0027B748", 0x27B748u, &callEntry<&f27B748<kamite::native::RealEnv>>},
    {"InitObjVtable_27B768", 0x27B768u, &callEntry<&f27B768<kamite::native::RealEnv>>},
    {"cEm63__dtor", 0x27B7C0u, &callEntry<&f27B7C0<kamite::native::RealEnv>>},
    {"cEm63_Initialize", 0x27B810u, &callEntry<&f27B810<kamite::native::RealEnv>>},
    {"EnemyOwner_releaseChild", 0x27BB30u, &callEntry<&f27BB30<kamite::native::RealEnv>>},
    {"func_0027BDD8", 0x27BDD8u, &callEntry<&f27BDD8<kamite::native::RealEnv>>},
    {"NoOp_27CFF8", 0x27CFF8u, &leafEntry<&f27CFF8<kamite::native::RealEnv>>},
    {"NoOp_27D0D8", 0x27D0D8u, &leafEntry<&f27D0D8<kamite::native::RealEnv>>},
    {"NoOp_27D0E0", 0x27D0E0u, &leafEntry<&f27D0E0<kamite::native::RealEnv>>},
    {"cEm63_isClip", 0x27D0E8u, &callEntry<&f27D0E8<kamite::native::RealEnv>>},
    {"NoOp_27D148", 0x27D148u, &leafEntry<&f27D148<kamite::native::RealEnv>>},
    {"func_0027D150", 0x27D150u, &callEntry<&f27D150<kamite::native::RealEnv>>},
    {"func_0027D1D0", 0x27D1D0u, &leafEntry<&f27D1D0<kamite::native::RealEnv>>},
    {"func_0027D300", 0x27D300u, &callEntry<&f27D300<kamite::native::RealEnv>>},
    {"cEm00_swingTipPart", 0x27D400u, &callEntry<&f27D400<kamite::native::RealEnv>>},
    {"func_0027D670", 0x27D670u, &callEntry<&f27D670<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DAF0", 0x27DAF0u, &leafEntry<&f27DAF0<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DB08", 0x27DB08u, &leafEntry<&f27DB08<kamite::native::RealEnv>>},
    {"func_0027DB20", 0x27DB20u, &leafEntry<&f27DB20<kamite::native::RealEnv>>},
    {"func_0027DB50", 0x27DB50u, &loopEntry<&f27DB50<kamite::native::RealEnv>>},
    {"func_0027DBF8", 0x27DBF8u, &leafEntry<&f27DBF8<kamite::native::RealEnv>>},
    {"func_0027DC50", 0x27DC50u, &leafEntry<&f27DC50<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCB8", 0x27DCB8u, &leafEntry<&f27DCB8<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCD0", 0x27DCD0u, &leafEntry<&f27DCD0<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DCE8", 0x27DCE8u, &leafEntry<&f27DCE8<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_1560_Bit0_27DD00", 0x27DD00u, &leafEntry<&f27DD00<kamite::native::RealEnv>>},
    {"func_0027DD10", 0x27DD10u, &leafEntry<&f27DD10<kamite::native::RealEnv>>},
    {"GetSingleton786248_27DD38", 0x27DD38u, &callEntry<&f27DD38<kamite::native::RealEnv>>},
    {"cEm66_construct", 0x27DD88u, &callEntry<&f27DD88<kamite::native::RealEnv>>},
    {"cEm66__dtor", 0x27DE18u, &callEntry<&f27DE18<kamite::native::RealEnv>>},
    {"cEm66_Initialize", 0x27DE60u, &callEntry<&f27DE60<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_27E088", 0x27E088u, &callEntry<&f27E088<kamite::native::RealEnv>>},
    {"func_0027E228", 0x27E228u, &callEntry<&f27E228<kamite::native::RealEnv>>},
    {"NoOp_27E4E0", 0x27E4E0u, &leafEntry<&f27E4E0<kamite::native::RealEnv>>},
    {"NoOp_27E5C0", 0x27E5C0u, &leafEntry<&f27E5C0<kamite::native::RealEnv>>},
    {"NoOp_27E5C8", 0x27E5C8u, &leafEntry<&f27E5C8<kamite::native::RealEnv>>},
    {"cEm66_isClip", 0x27E5D0u, &callEntry<&f27E5D0<kamite::native::RealEnv>>},
    {"NoOp_27E630", 0x27E630u, &leafEntry<&f27E630<kamite::native::RealEnv>>},
    {"func_0027E638", 0x27E638u, &callEntry<&f27E638<kamite::native::RealEnv>>},
    {"func_0027E6B8", 0x27E6B8u, &leafEntry<&f27E6B8<kamite::native::RealEnv>>},
    {"cEm00_attachToTarget", 0x27E7F0u, &callEntry<&f27E7F0<kamite::native::RealEnv>>},
    {"func_0027E950", 0x27E950u, &callEntry<&f27E950<kamite::native::RealEnv>>},
    {"ForwardAnimParamPairByIndex_27EA50", 0x27EA50u, &callEntry<&f27EA50<kamite::native::RealEnv>>},
    {"func_0027EDC8", 0x27EDC8u, &callEntry<&f27EDC8<kamite::native::RealEnv>>},
    {"func_0027EDF0", 0x27EDF0u, &callEntry<&f27EDF0<kamite::native::RealEnv>>},
    {"cEm66__tf", 0x27EE18u, &callEntry<&f27EE18<kamite::native::RealEnv>>},
    {"InitObjVtableAndTypeFull_27EE68", 0x27EE68u, &callEntry<&f27EE68<kamite::native::RealEnv>>},
    {"cEm6b__dtor", 0x27EEC0u, &callEntry<&f27EEC0<kamite::native::RealEnv>>},
    {"cEm6b_Initialize", 0x27EF10u, &callEntry<&f27EF10<kamite::native::RealEnv>>},
    {"ForwardDispatchByMode_27F170", 0x27F170u, &callEntry<&f27F170<kamite::native::RealEnv>>},
    {"func_0027F3A0", 0x27F3A0u, &callEntry<&f27F3A0<kamite::native::RealEnv>>},
};
}
