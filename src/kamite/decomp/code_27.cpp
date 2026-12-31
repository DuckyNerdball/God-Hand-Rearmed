// Written by tools/decomp (decomp.h): the decomp's C at 0x270000 to 0x27FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ours/270160.c

// func_00270160
template <class Env>
bool f270160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    float push{};
    float lean{};
    uint32_t work{};
    uint32_t part{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v_{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    push = c.argF(0);
    lean = c.argF(1);
    work = (self + 0x1920u);
    c.putQuad(sp, vf0);
    if (no >= 8u)
    {
        goto done;
    }
    b = self;
    frame = (sp + 0x10u);
    idx = c.s32((0x3BF8B8u + no * 4u));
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
    part = t1;
    if (part == 0x0u)
    {
        goto done;
    }
    c.put32((part + 0x154u), c.s32((part + 0x154u)) | 0x100200);
    push = fadd(push, c.f32((work + 0x20u)));
    t3 = (work + no * 4u);
    c.putF(t3, fadd(c.f32(t3), (fmul(push, (flt(0.0f, push) ? c.f32((0x3BF8D8u + no * 4u)) : c.f32((0x3BF8F8u + no * 4u)))))));
    t4 = (work + no * 4u);
    c.putF(t4, fadd(c.f32(t4), (fmul(lean, (flt(0.0f, lean) ? c.f32((0x3BF8D8u + no * 4u)) : c.f32((0x3BF8F8u + no * 4u)))))));
    v_ = (sp + 0x20u);
    c.putF(v_, c.f32((part + 0x30u)));
    c.putF((v_ + 0x4u), c.f32((part + 0x34u)));
    c.putF((v_ + 0x8u), c.f32((part + 0x38u)));
    c.putF((v_ + 0xCu), 1.0f);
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
    c.putF(sp, fadd(c.f32(sp), (fmul(c.f32((work + no * 4u)), c.f32((self + 0x5A8u))))));
    if (flt(c.f32(sp), c.f32((0x3BF918u + no * 4u))))
    {
        c.putF(sp, c.f32((0x3BF918u + no * 4u)));
        c.putF((work + no * 4u), 0.0f);
    }
    if (flt(c.f32((0x3BF938u + no * 4u)), c.f32(sp)))
    {
        c.putF(sp, c.f32((0x3BF938u + no * 4u)));
        c.putF((work + no * 4u), 0.0f);
    }
    d_2 = c.u32((part + 0xD0u));
    s_2 = sp;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b6fb8.c

// func_00270C78
template <class Env>
bool f270C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s0{};
    int32_t t{};
    self = static_cast<uint32_t>(c.arg(0));
    s0 = self;
    if (((c.s32((s0 + 0x564u)) == 613) && ((c.u32((s0 + 0x16D4u)) & 0x20000000u) != 0)))
    {
        t = 159;
        c.put8((s0 + 0x2F7u), 1u);
        c.put8((s0 + 0x2F5u), static_cast<uint8_t>(t));
        c.put8((s0 + 0x2F4u), 0u);
    }
    else
    {
        if (c.s32((s0 + 0x564u)) == 633)
        {
            c.call(0x26B1E8u, 0x270CD8u, {I(s0)}); // ReleaseField6ECByTag564_26B1E8
        }
        c.put8((s0 + 0x2F4u), 1u);
        c.put8((s0 + 0x2F5u), 0xFu);
        c.put8((s0 + 0x2F7u), 0u);
    }
    c.put8((s0 + 0x2F6u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00270d00.c

// func_00270D00
template <class Env>
bool f270D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    float d{};
    float t{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x270D14u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    switch (c.s32((self + 0x564u)))
    {
        case 523:;
        case 545:;
        case 578:;
        result = 0;
        goto done;
    }
    d = (fsub(c.f32((c.u32((pl + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u))));
    if (flt(d, 0.0f))
    {
        t = fneg(d);
    }
    else
    {
        t = d;
    }
    d = t;
    if (flt(0.1f, d))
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

// ---- src/cod/00270db0.c

// func_00270DB0
template <class Env>
bool f270DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint64_t gameFlags{};
    uint64_t noHit{};
    uint32_t p1{};
    float lx{};
    float ly{};
    float lz{};
    float bx{};
    float by{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t4{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x270DD0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    if (flt(0.0f, c.f32((pl + 0x54Cu))))
    {
        result = 0;
        goto done;
    }
    gameFlags = static_cast<uint64_t>(c.s32(0x747A2Cu));
    noHit = ((gameFlags >> 3) & UINT64_C(0x1));
    if (noHit != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((pl + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x12C530u, 0x270E18u, {I(pl)}); // Obj0000_IsSet_Field_15F4_Bit_1000_12C530
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    c.putQuad((sp + 0xB0u), vf0);
    switch (c.s32((self + 0x564u)))
    {
        case 629:;
        case 630:;
        c.putF((sp + 0xB0u), 0.4f);
        c.putF((sp + 0xB4u), 0.5f);
        c.putF((sp + 0xB8u), 1.5f);
        break;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        c.putF((sp + 0xB0u), 1.0f);
        c.putF((sp + 0xB4u), 0.5f);
        c.putF((sp + 0xB8u), 2.0f);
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
        c.putF((sp + 0xB0u), 0.7f);
        c.putF((sp + 0xB4u), 0.5f);
        c.putF((sp + 0xB8u), 1.8f);
        break;
        case 608:;
        case 613:;
        c.putF((sp + 0xB0u), 1.0f);
        c.putF((sp + 0xB4u), 0.5f);
        c.putF((sp + 0xB8u), 2.0f);
        break;
        case 612:;
        c.putF((sp + 0xB0u), 1.0f);
        c.putF((sp + 0xB4u), 0.5f);
        c.putF((sp + 0xB8u), 4.0f);
        break;
        case 540:;
        if (c.u32((self + 0x6F0u)) != 0x0u)
        {
            c.putF((sp + 0xB0u), 1.5f);
            c.putF((sp + 0xB4u), 0.5f);
            c.putF((sp + 0xB8u), 2.5f);
            break;
        }
        default:;
        c.putF((sp + 0xB0u), 0.7f);
        c.putF((sp + 0xB4u), 0.5f);
        c.putF((sp + 0xB8u), 1.5f);
        break;
        case 529:;
        c.putF((sp + 0xB0u), 1.0f);
        c.putF((sp + 0xB4u), 1e+01f);
        c.putF((sp + 0xB8u), 1.0f);
        break;
    }
    c.putQuad((sp + 0xC0u), vf0);
    c.call(0x147988u, 0x270F70u, {I((sp + 0x30u))}, {c.f32((self + 0x104u))}); // MtxInitRotY
    c.call(0x147C40u, 0x270F7Cu, {I((sp + 0x30u)), I(c.u32((self + 0xF0u)))}); // CopyVec3ToField30_147C40
    c.call(0x147568u, 0x270F8Cu, {I((sp + 0x70u)), I((sp + 0x30u))}); // MtxInverse
    p1 = (sp + 0xE0u);
    t3 = c.u32((pl + 0xF0u));
    vf4 = c.quad(t3);
    c.putQuad((sp + 0xE0u), vf4);
    c.call(0x30A2B0u, 0x270FACu, {I(p1), I((sp + 0x70u)), I(p1)}); // sceVu0ApplyMatrix
    vf4 = c.quad(p1);
    c.putQuad((sp + 0xD0u), vf4);
    bx = c.f32((sp + 0xB0u));
    lx = c.f32((sp + 0xD0u));
    ly = c.f32((sp + 0xD4u));
    lz = c.f32((sp + 0xD8u));
    c.putF((sp + 0xC0u), lx);
    c.putF((sp + 0xC4u), ly);
    c.putF((sp + 0xC8u), lz);
    if (flt(lx, fneg(bx)))
    {
        result = 0;
        goto done;
    }
    if (flt(bx, lx))
    {
        result = 0;
        goto done;
    }
    by = c.f32((sp + 0xB4u));
    if (flt(ly, fneg(by)))
    {
        result = 0;
        goto done;
    }
    if (flt(by, ly))
    {
        result = 0;
        goto done;
    }
    if (flt(lz, 0.0f))
    {
        result = 0;
        goto done;
    }
    if (flt(c.f32((sp + 0xB8u)), lz))
    {
        result = 0;
        goto done;
    }
    c.putQuad((sp + 0xD0u), vf0);
    c.putQuad((sp + 0xE0u), vf0);
    d = (sp + 0xD0u);
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x2DB6B0u, 0x271078u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    d_2 = (sp + 0xE0u);
    s_2 = c.u32((t4 + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((sp + 0xD4u), fadd(c.f32((sp + 0xD4u)), 0.5f));
    c.putF((sp + 0xE4u), fadd(c.f32((sp + 0xE4u)), 0.5f));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2710F8u, {I((sp + 0xD0u)), I((sp + 0xE0u)), I(0x0u), I(0x0u), I(1), I(16), I(0x0u), I(0)}, {}, 5); // ChkLine
    t5 = static_cast<int32_t>(c.v0());
    if (t5 == 1)
    {
        result = 0;
        goto done;
    }
    c.putF((self + 0x54Cu), 3e+01f);
    c.call(0x1351D8u, 0x27111Cu, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00271148.c

// func_00271148
template <class Env>
bool f271148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t t1{};
    uint32_t from{};
    float turn{};
    float dy{};
    uint32_t t2{};
    uint32_t t3{};
    float t4{};
    float x{};
    float t5{};
    float r{};
    float x_2{};
    float t6{};
    float r_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x271168u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    if (flt(0.0f, c.f32((player + 0x54Cu))))
    {
        goto done;
    }
    if (c.u32((player + 0x6A0u)) != 0x0u)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x271198u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    from = c.u32((t2 + 0xF0u));
    c.call(0x2DB6B0u, 0x2711A0u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x2DA038u, 0x2711BCu, {I(from), I(c.u32((self + 0xF0u)))}, {c.f32((t3 + 0x104u)), 3.1415927f}); // Turn_dest
    t4 = c.f0();
    turn = t4;
    x = turn;
    {
        if (flt(x, 0.0f))
        {
            r = fneg(x);
        }
        else
        {
            r = x;
        }
        t5 = r;
        goto end1;
    }
end1:;
    turn = t5;
    if (flt(turn, 1.7453293f))
    {
        goto done;
    }
    dy = (fsub(c.f32((c.u32((player + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u))));
    x_2 = dy;
    {
        if (flt(x_2, 0.0f))
        {
            r_2 = fneg(x_2);
        }
        else
        {
            r_2 = x_2;
        }
        t6 = r_2;
        goto end2;
    }
end2:;
    dy = t6;
    if (flt(0.5f, dy))
    {
        goto done;
    }
    if (flt(c.f32((self + 0x618u)), 4.0f))
    {
        if (c.s32((self + 0x564u)) != 527)
        {
            c.call(0x2DC260u, 0x271268u, {I(self)}); // func_002DC260
        }
        else
        {
            c.call(0x2DC5E0u, 0x271278u, {I(self)}); // func_002DC5E0
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0017aeb0.c

// func_00271298
template <class Env>
bool f271298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t b{};
    int32_t i4{};
    int32_t o{};
    uint32_t g{};
    uint32_t q_{};
    float z{};
    float r{};
    float t{};
    float m{};
    float dy{};
    float u{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    float t5{};
    uint32_t t6{};
    float t7{};
    self = static_cast<uint32_t>(c.arg(0));
    p = self;
    i4 = 4;
    t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    if (i4 < b)
    {
        o = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i4, 4))))));
    }
    else
    {
        o = 0;
    }
    c.call(0x2DB6B0u, 0x2712E4u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    g = t2;
    z = 0.0f;
    if (flt(z, c.f32((g + 0x54Cu))))
    {
        goto done;
    }
    if (c.s32((g + 0x6A0u)) != 0)
    {
        goto done;
    }
    if (o == 0)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x27131Cu, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    q_ = c.u32((t3 + 0xF0u));
    c.call(0x2DB6B0u, 0x271324u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    c.call(0x2DA038u, 0x271340u, {I(q_), I(c.u32(static_cast<uint32_t>((add(o, 240)))))}, {c.f32((t4 + 0x104u)), 3.1415927f}); // Turn_dest
    t5 = c.f0();
    dy = t5;
    r = dy;
    if (flt(r, z))
    {
        t = fneg(r);
    }
    else
    {
        t = r;
    }
    if (flt(0.7853982f, t))
    {
        goto done;
    }
    m = (fsub(c.f32(static_cast<uint32_t>((add(c.s32((g + 0xF0u)), 4)))), c.f32(static_cast<uint32_t>((add(c.s32((p + 0xF0u)), 4))))));
    dy = m;
    if (flt(dy, z))
    {
        u = fneg(dy);
    }
    else
    {
        u = dy;
    }
    if (flt(0.5f, u))
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x2713C0u, {}); // Getplayer
    t6 = static_cast<uint32_t>(c.v0());
    c.call(0x1F7EB0u, 0x2713CCu, {I(c.u32((t6 + 0xF0u))), I(c.u32(static_cast<uint32_t>((add(o, 240)))))}); // capVu0MagnitudeSqXZ
    t7 = c.f0();
    m = t7;
    if (flt(m, 9.0f))
    {
        c.call(0x2DC390u, 0x2713F0u, {I(p)}); // func_002DC390
    }
done:
    return c.leave();
}

// ---- src/cod/00271410.c

// func_00271410
template <class Env>
bool f271410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t buf{};
    uint32_t p{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((obj + 0x564u)))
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
        c.call(0x30F578u, 0x271454u, {I(0x1B80)}); // __builtin_vec_new
        t1 = static_cast<int32_t>(c.v0());
        buf = static_cast<uint32_t>(t1);
        p = buf;
        i = 43;
        for (;;)
        {
            {
                c.putQuad(p, vf0);
                c.putQuad((p + 0x10u), vf0);
                c.putQuad((p + 0x30u), vf0);
                c.putQuad((p + 0x40u), vf0);
                c.putQuad((p + 0x50u), vf0);
                c.putQuad((p + 0x80u), vf0);
                p = p + static_cast<uint32_t>(160);
            }
            t2 = sub(i, 1);
            i = t2;
            if (!(t2 != (-1))) break;
            c.loop();
        }
        c.put32((obj + 0x1860u), buf);
        if (buf != 0x0u)
        {
            c.call(0x2DE980u, 0x2714A0u, {I(c.s32((obj + 0x564u))), I(obj), I(buf), I((obj + 0x17E0u))}); // EmClothInit
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001faa18.c

// func_002714B0
template <class Env>
bool f2714B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    v = c.u32((self + 0x1860u));
    if (v != 0)
    {
        c.call(0x30F5C8u, 0x2714D4u, {I(v)}); // __builtin_vec_delete
        c.put32((self + 0x1860u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_002714E8
template <class Env>
bool f2714E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32((self + 0x1860u));
    if (data != 0x0u)
    {
        c.call(0x2DF860u, 0x271508u, {I(c.s32((self + 0x564u))), I(self), I(data), I((self + 0x17E0u))}); // EmClothMove
    }
done:
    return c.leave();
}

// ---- src/cod/00271518.c

// func_00271518
template <class Env>
bool f271518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t pl{};
    uint32_t take{};
    float lift{};
    uint32_t tmp{};
    uint32_t t1{};
    uint32_t t2{};
    float x{};
    float y{};
    float z{};
    uint32_t at{};
    float x_2{};
    float y_2{};
    float z_2{};
    float t3{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    uint32_t at_2{};
    uint32_t b{};
    int32_t idx{};
    uint32_t frame{};
    uint32_t t10{};
    int32_t cnt{};
    int32_t t11{};
    int16_t kind{};
    uint32_t at_3{};
    uint32_t b_2{};
    int32_t idx_2{};
    uint32_t frame_2{};
    uint32_t t12{};
    int32_t cnt_2{};
    int32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x271540u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    switch (c.s32((self + 0x564u)))
    {
        default:;
        lift = 0.4f;
        break;
        case 612:;
        lift = 0.8f;
        break;
        case 608:;
        lift = 0.8f;
        break;
        case 613:;
        lift = 0.8f;
        break;
    }
    take = c.u32((self + 0x698u));
    if (take != 0x0u)
    {
        c.putQuad((sp + 0x40u), vf0);
        t2 = (take + 0x20u);
        vf4 = c.quad(t2);
        c.putQuad((sp + 0x50u), vf4);
        tmp = (sp + 0x50u);
        if (pos != tmp)
        {
            x = c.f32((sp + 0x50u));
            y = c.f32((sp + 0x54u));
            z = c.f32((sp + 0x58u));
            c.putF(pos, x);
            c.putF((pos + 0x4u), y);
            c.putF((pos + 0x8u), z);
        }
        switch (c.s32((self + 0x564u)))
        {
            default:;
            at = c.u32((self + 0xF0u));
            c.putQuad((sp + 0x60u), vf0);
            vf4 = c.quad(pos);
            vf5 = c.quad(at);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x60u), vf4);
            vf4 = c.quad((sp + 0x60u));
            c.putQuad((sp + 0x50u), vf4);
            x_2 = c.f32((sp + 0x50u));
            y_2 = c.f32((sp + 0x54u));
            z_2 = c.f32((sp + 0x58u));
            c.putF((sp + 0x40u), x_2);
            c.putF((sp + 0x44u), y_2);
            c.putF((sp + 0x48u), z_2);
            c.call(0x1F8180u, 0x271630u, {}, {x_2, z_2}); // capVu0Atan2
            t3 = c.f0();
            c.call(0x147988u, 0x271648u, {I(sp)}, {t3}); // MtxInitRotY
            c.call(0x31D020u, 0x271650u, {}); // fRand1_1
            t4 = c.f0();
            c.putF((sp + 0x40u), (fmul(t4, 0.2f)));
            c.call(0x31D020u, 0x27165Cu, {}); // fRand1_1
            t5 = c.f0();
            c.putF((sp + 0x44u), (fmul(t5, 0.2f)));
            c.call(0x31D020u, 0x271668u, {}); // fRand1_1
            t6 = c.f0();
            c.putF((sp + 0x48u), (fadd(lift, (fmul(t6, 0.1f)))));
            c.call(0x30A2B0u, 0x271690u, {I((sp + 0x40u)), I(sp), I((sp + 0x40u))}); // sceVu0ApplyMatrix
            c.putF(pos, (fadd(c.f32(c.u32((self + 0xF0u))), c.f32((sp + 0x40u)))));
            c.putF((pos + 0x8u), (fadd(c.f32((c.u32((self + 0xF0u)) + 0x8u)), c.f32((sp + 0x48u)))));
            break;
            case 608:;
            case 612:;
            case 613:;
            case 618:;
            c.call(0x31D020u, 0x2716CCu, {}); // fRand1_1
            t7 = c.f0();
            c.putF(pos, (fadd(c.f32(pos), (fmul(t7, 0.1f)))));
            c.call(0x31D020u, 0x2716E0u, {}); // fRand1_1
            t8 = c.f0();
            c.putF((pos + 0x4u), (fadd(c.f32((pos + 0x4u)), (fmul(t8, 0.1f)))));
            c.call(0x31D020u, 0x2716F4u, {}); // fRand1_1
            t9 = c.f0();
            c.putF((pos + 0x8u), (fadd(c.f32((pos + 0x8u)), (fmul(t9, 0.1f)))));
            break;
        }
    }
    else
    {
        b = self;
        idx = 4;
        frame = sp;
        {
            t11 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            cnt = t11;
            c.put32(frame, t11);
            if (idx < cnt)
            {
                t10 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end1;
            }
            t10 = 0x0u;
            goto end1;
        }
    end1:;
        at_2 = c.u32((t10 + 0xF0u));
        if (pos != at_2)
        {
            c.putF(pos, c.f32(at_2));
            c.putF((pos + 0x4u), c.f32((at_2 + 0x4u)));
            c.putF((pos + 0x8u), c.f32((at_2 + 0x8u)));
        }
    }
    kind = c.s16((c.u32((self + 0x698u)) + 0x46u));
    if (((static_cast<int32_t>(kind) == 33) || (static_cast<int32_t>(kind) == 43)))
    {
        b_2 = pl;
        idx_2 = 20;
        frame_2 = sp;
        {
            t13 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            cnt_2 = t13;
            c.put32(frame_2, t13);
            if (idx_2 < cnt_2)
            {
                t12 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end2;
            }
            t12 = 0x0u;
            goto end2;
        }
    end2:;
        at_3 = c.u32((t12 + 0xF0u));
        if (pos != at_3)
        {
            c.putF(pos, c.f32(at_3));
            c.putF((pos + 0x4u), c.f32((at_3 + 0x4u)));
            c.putF((pos + 0x8u), c.f32((at_3 + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002717d0.c

// func_002717D0
template <class Env>
bool f2717D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    c.call(0x271518u, 0x2717E4u, {I(a0), I(sp)}); // func_00271518
    c.call(0x306838u, 0x271804u, {I(0), I(11), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
done:
    return c.leave();
}

// ---- src/cod/00271810.c

// func_00271810
template <class Env>
bool f271810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t part{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t p{};
    uint32_t v_2{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t v_5{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t v_6{};
    uint32_t t2{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t5{};
    int32_t n_2{};
    int32_t t6{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t7{};
    int32_t n_3{};
    int32_t t8{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t9{};
    int32_t n_4{};
    int32_t t10{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t11{};
    int32_t n_5{};
    int32_t t12{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint32_t t13{};
    int32_t n_6{};
    int32_t t14{};
    uint32_t b_7{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t15{};
    int32_t n_7{};
    int32_t t16{};
    uint32_t b_8{};
    uint32_t frame_8{};
    int32_t idx_8{};
    uint32_t t17{};
    int32_t n_8{};
    int32_t t18{};
    uint32_t d{};
    uint32_t s{};
    float t19{};
    float t20{};
    float t21{};
    float t22{};
    float t23{};
    float t24{};
    uint32_t v_7{};
    uint32_t m{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    int32_t t29{};
    uint8_t t30{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x271830u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    v = sp;
    {
        c.putQuad(v, vf0);
    }
    p = (sp + 0x10u);
    {
        v_2 = p;
        x = 1.0f;
        y = 1.0f;
        z = 1.0f;
        w = 1.0f;
        {
            c.putF(v_2, x);
            c.putF((v_2 + 0x4u), y);
            c.putF((v_2 + 0x8u), z);
            c.putF((v_2 + 0xCu), w);
        }
        v_3 = (p + 0x10u);
        {
            c.putQuad(v_3, vf0);
        }
        v_4 = (p + 0x20u);
        {
            c.putQuad(v_4, vf0);
        }
        v_5 = (p + 0x30u);
        x_2 = 1.0f;
        y_2 = 1.0f;
        z_2 = 1.0f;
        w_2 = 1.0f;
        {
            c.putF(v_5, x_2);
            c.putF((v_5 + 0x4u), y_2);
            c.putF((v_5 + 0x8u), z_2);
            c.putF((v_5 + 0xCu), w_2);
        }
        c.putF((p + 0x40u), 1.0f);
        c.put32((p + 0x44u), 0);
        c.put32((p + 0x48u), 0);
        c.put8((p + 0x4Cu), (-1));
        c.put8((p + 0x4Du), 0);
        c.put8((p + 0x4Eu), 0);
        c.put8((p + 0x4Fu), 0xFFu);
        c.put32((p + 0x50u), 0);
        v_6 = (p + 0x60u);
        {
            c.putQuad(v_6, vf0);
        }
    }
    c.putF((sp + 0x50u), c.f32((self + 0x114u)));
    c.put16((sp + 0x80u), 0);
    c.put16((sp + 0x82u), 0);
    c.put8((sp + 0x84u), 0u);
    c.put32((sp + 0x88u), 0);
    if (((c.u32((self + 0x698u)) != 0x0u) && (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))) == 85)))
    {
        c.call(0x2CBA48u, 0x2718F8u, {I(0x5FEE00u), I(0), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        if (c.u32((self + 0x698u)) != 0x0u)
        {
            switch (static_cast<int32_t>(c.s16((c.u32((self + 0x698u)) + 0x46u))))
            {
                case 52:;
                case 53:;
                c.call(0x306528u, 0x271994u, {I(88), I(158), I(self), I((sp + 0x10u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                c.call(0x2CBA48u, 0x2719BCu, {I(0x5FEE00u), I(0), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
            }
        }
        break;
        case 519:;
        case 576:;
        case 585:;
        case 586:;
        case 590:;
        c.call(0x306528u, 0x271994u, {I(88), I(158), I(self), I((sp + 0x10u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x2719BCu, {I(0x5FEE00u), I(0), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
        case 629:;
        case 630:;
        c.call(0x306528u, 0x2719E0u, {I(205), I(22), I(self), I((sp + 0x10u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x271A08u, {I(0x5FEE00u), I(0), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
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
                b = self;
                frame = (sp + 0x90u);
                idx = 1;
                {
                    t4 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                    n = t4;
                    c.put32(frame, t4);
                    if (idx < n)
                    {
                        t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                        goto end8;
                    }
                    t3 = 0x0u;
                    goto end8;
                }
            end8:;
                part = t3;
                break;
                case 1u:;
                b_2 = self;
                frame_2 = (sp + 0x90u);
                idx_2 = 2;
                {
                    t6 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                    n_2 = t6;
                    c.put32(frame_2, t6);
                    if (idx_2 < n_2)
                    {
                        t5 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                        goto end9;
                    }
                    t5 = 0x0u;
                    goto end9;
                }
            end9:;
                part = t5;
                break;
                case 2u:;
                b_3 = self;
                frame_3 = (sp + 0x90u);
                idx_3 = 3;
                {
                    t8 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                    n_3 = t8;
                    c.put32(frame_3, t8);
                    if (idx_3 < n_3)
                    {
                        t7 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                        goto end10;
                    }
                    t7 = 0x0u;
                    goto end10;
                }
            end10:;
                part = t7;
                break;
                case 3u:;
                b_4 = self;
                frame_4 = (sp + 0x90u);
                idx_4 = 4;
                {
                    t10 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                    n_4 = t10;
                    c.put32(frame_4, t10);
                    if (idx_4 < n_4)
                    {
                        t9 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                        goto end11;
                    }
                    t9 = 0x0u;
                    goto end11;
                }
            end11:;
                part = t9;
                break;
                case 4u:;
                b_5 = self;
                frame_5 = (sp + 0x90u);
                idx_5 = 9;
                {
                    t12 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                    n_5 = t12;
                    c.put32(frame_5, t12);
                    if (idx_5 < n_5)
                    {
                        t11 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                        goto end12;
                    }
                    t11 = 0x0u;
                    goto end12;
                }
            end12:;
                part = t11;
                break;
                case 5u:;
                b_6 = self;
                frame_6 = (sp + 0x90u);
                idx_6 = 15;
                {
                    t14 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                    n_6 = t14;
                    c.put32(frame_6, t14);
                    if (idx_6 < n_6)
                    {
                        t13 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                        goto end13;
                    }
                    t13 = 0x0u;
                    goto end13;
                }
            end13:;
                part = t13;
                break;
                case 6u:;
                b_7 = self;
                frame_7 = (sp + 0x90u);
                idx_7 = 18;
                {
                    t16 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
                    n_7 = t16;
                    c.put32(frame_7, t16);
                    if (idx_7 < n_7)
                    {
                        t15 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
                        goto end14;
                    }
                    t15 = 0x0u;
                    goto end14;
                }
            end14:;
                part = t15;
                break;
                case 7u:;
                b_8 = self;
                frame_8 = (sp + 0x90u);
                idx_8 = 22;
                {
                    t18 = static_cast<int32_t>(c.u8((b_8 + 0x2B4u)));
                    n_8 = t18;
                    c.put32(frame_8, t18);
                    if (idx_8 < n_8)
                    {
                        t17 = c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_8) * 4u));
                        goto end15;
                    }
                    t17 = 0x0u;
                    goto end15;
                }
            end15:;
                part = t17;
                break;
            }
            if (part == 0x0u)
            {
                goto done;
            }
            d = sp;
            s = c.u32((part + 0xF0u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            c.call(0x31D020u, 0x271BBCu, {}); // fRand1_1
            t19 = c.f0();
            c.putF(sp, fadd(c.f32(sp), (fmul(t19, 0.1f))));
            c.call(0x31D020u, 0x271BD0u, {}); // fRand1_1
            t20 = c.f0();
            c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), (fmul(t20, 0.1f))));
            c.call(0x31D020u, 0x271BE4u, {}); // fRand1_1
            t21 = c.f0();
            c.putF((sp + 0x8u), fadd(c.f32((sp + 0x8u)), (fmul(t21, 0.1f))));
            c.call(0x306838u, 0x271C14u, {I(0), I(12), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
            break;
            case 608:;
            case 612:;
            case 613:;
            case 618:;
            c.call(0x31D020u, 0x271C30u, {}); // fRand1_1
            t22 = c.f0();
            c.putF(sp, (fmul(t22, 0.3f)));
            c.call(0x31D020u, 0x271C3Cu, {}); // fRand1_1
            t23 = c.f0();
            c.putF((sp + 0x4u), (fadd((fmul(t23, 0.2f)), 1.5f)));
            c.call(0x31D020u, 0x271C60u, {}); // fRand1_1
            t24 = c.f0();
            c.putF((sp + 0x8u), (fadd((fmul(t24, 0.3f)), 0.5f)));
            v_7 = sp;
            m = (pl + 0x80u);
            {
                c.call(0x30A2B0u, 0x271C84u, {I(v_7), I(m), I(v_7)}); // sceVu0ApplyMatrix
            }
            c.call(0x306838u, 0x271E68u, {I(0), I(12), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
            break;
        }
        goto done;
    }
    c.call(0x271518u, 0x271CA0u, {I(self), I(sp)}); // func_00271518
    if (c.s32(0x586A04u) > 0)
    {
        c.call(0x306838u, 0x271CD0u, {I(0), I(12), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
        t26 = static_cast<int32_t>(c.u8(0x5CB010u)) != 0;
        if (t26 == 0)
        {
            c.call(0x12C748u, 0x271CE8u, {I(pl)}); // Obj0000_Get_Field_5FC_NE_Zero_12C748
            t25 = static_cast<int32_t>(c.v0());
            t26 = t25 != 0;
        }
        if ((t26 != 0))
        {
            c.call(0x2CBA48u, 0x271E10u, {I(0x5FEE00u), I(0), I16(289), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)
    {
        if ((((c.s32(0x747A30u) & 2048) == 0) && ((c.u32((self + 0x16D4u)) & 0x8000u) == 0u)))
        {
            c.call(0x292F08u, 0x271D30u, {I(0x5864F0u)}); // cEmManage_CkBigHitEffWait
            t27 = static_cast<int32_t>(c.v0());
            if (t27 == 0)
            {
                c.call(0x306838u, 0x271D58u, {I(88), I(18), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
            }
            c.call(0x2CBA48u, 0x271D7Cu, {I(0x5FEE00u), I(0), I16(1), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        c.call(0x306838u, 0x271D9Cu, {I(0), I(64), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
        c.call(0x2CBA48u, 0x271E10u, {I(0x5FEE00u), I(0), I16(289), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        goto done;
    }
    t29 = static_cast<int32_t>(c.u8(0x5CB010u)) != 0;
    if (t29 == 0)
    {
        c.call(0x12C748u, 0x271DC0u, {I(pl)}); // Obj0000_Get_Field_5FC_NE_Zero_12C748
        t28 = static_cast<int32_t>(c.v0());
        t29 = t28 != 0;
    }
    if ((t29 != 0))
    {
        c.call(0x306838u, 0x271DE8u, {I(0), I(64), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
        c.call(0x2CBA48u, 0x271E10u, {I(0x5FEE00u), I(0), I16(289), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        goto done;
    }
    c.call(0x1FC0A8u, 0x271E20u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
    t30 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t30))
    {
        case 1:;
        case 3:;
        case 5:;
        case 7:;
        c.call(0x306838u, 0x271E68u, {I(0), I(64), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
        break;
        case 0:;
        case 2:;
        case 4:;
        case 6:;
        default:;
        c.call(0x306838u, 0x271E90u, {I(88), I(16), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Or_Field_16D0_Bit_20000000_272570
template <class Env>
bool f272570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 0x20000000);
done:
    return c.leave();
}

// ---- src/cod/00272588.c

// func_00272588
template <class Env>
bool f272588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t result{};
    uint32_t s0{};
    uint32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    float t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    if (c.s32((s1 + 0x6ECu)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((s1 + 0x6F0u)) != 0)
    {
        result = 0;
        goto done;
    }
    switch (c.s32((s1 + 0x564u)))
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
        c.call(0x2DDAB0u, 0x2725F4u, {I(c.u32((s1 + 0xF0u))), I(0)}, {1e+01f}); // func_002DDAB0
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x2DB6B0u, 0x272608u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        o = t2;
        c.call(0x1F7EB0u, 0x272614u, {I(c.u32((o + 0xF0u))), I(c.u32((s0 + 0xF0u)))}); // capVu0MagnitudeSqXZ
        t3 = c.f0();
        if (flt(t3, 6.25f))
        {
            result = 0;
            goto done;
        }
        c.call(0x1D0AD0u, 0x272638u, {I(s0)}); // func_001D0AD0
        c.call(0x26E988u, 0x272654u, {I(s1), I(c.u32((s0 + 0xF0u))), I(8), I(0u)}, {3e+02f}); // cEm00_setGoto
        c.put8((s1 + 0x2F7u), 0);
        c.put8((s1 + 0x2F4u), 0);
        c.put8((s1 + 0x2F6u), 0);
        c.put8((s1 + 0x2F5u), 19);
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

// ---- src/cod/00272688.c

// func_00272688
template <class Env>
bool f272688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (((c.s32(0x747A0Cu) == 0) && ((c.s32((a0 + 0x564u)) ^ 580) != 0)))
    {
        L1_reject:;
        result = 0;
        goto done;
    }
    if ((c.s32((a0 + 0x16D4u)) & 0x1000) != 0)
    {
        if ((c.s32((a0 + 0x564u)) ^ 580) != 0)
        {
            c.loop();
            goto L1_reject;
        }
    }
    switch (c.s32((a0 + 0x564u)))
    {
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
        default:;
        c.loop();
        goto L1_reject;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002726f8.c

// func_002726F8
template <class Env>
bool f2726F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s3{};
    uint32_t m{};
    uint32_t tmp{};
    uint32_t r{};
    uint32_t q_{};
    int32_t s2{};
    int32_t n{};
    int32_t b{};
    int32_t t{};
    int64_t ok{};
    uint32_t d{};
    uint32_t dst{};
    uint32_t src{};
    int32_t t1{};
    uint32_t t2{};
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
    int32_t t19{};
    int32_t t20{};
    int32_t t21{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    int32_t t28{};
    int32_t t29{};
    int32_t t30{};
    int32_t t31{};
    int32_t t32{};
    int32_t t33{};
    int32_t t34{};
    int32_t t35{};
    int32_t t36{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    s3 = a0;
    if (((c.s32(0x747A0Cu) == 0) && ((c.s32((s3 + 0x564u)) ^ 580) != 0)))
    {
        goto done;
    }
    if ((c.s32((s3 + 0x16D4u)) & 0x1000) != 0)
    {
        if ((c.s32((s3 + 0x564u)) ^ 580) != 0)
        {
            goto done;
        }
    }
    switch (c.s32((s3 + 0x564u)))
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
        n = 29;
        break;
        case 522:;
        case 524:;
        case 525:;
        case 536:;
        case 580:;
        case 581:;
        case 582:;
        case 583:;
        n = 30;
        break;
        case 518:;
        n = 31;
        break;
        default:;
        goto done;
    }
    ok = INT64_C(0);
    t1 = static_cast<int32_t>(c.u8((s3 + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    if (n >= static_cast<int32_t>(ok))
    {
        t = static_cast<int32_t>(n < b);
        ok = static_cast<int64_t>(t);
    }
    if ((ok & INT64_C(255)) != 0)
    {
        for (;;)
        {
            {
                s2 = c.s32(static_cast<uint32_t>((add(c.s32((s3 + 0x278u)), (mul(n, 4))))));
            }
            break;
        }
    }
    else
    {
        s2 = 0;
    }
    if (s2 == 0)
    {
        goto done;
    }
    t2 = static_cast<uint32_t>((add(s2, 340)));
    c.put32(t2, c.s32(t2) | 536);
    c.putQuad((sp + 0x50u), vf0);
    m = (sp + 0x10u);
    c.call(0x147988u, 0x2727ECu, {I(m)}, {c.f32((s3 + 0x104u))}); // MtxInitRotY
    tmp = (sp + 0x70u);
    c.putF((sp + 0x54u), 0.4f);
    c.putF((sp + 0x58u), (-0.1f));
    c.put32((sp + 0x50u), 0);
    vf4 = c.quad((sp + 0x50u));
    c.putQuad((sp + 0x70u), vf4);
    c.call(0x30A2B0u, 0x272830u, {I(tmp), I(m), I(tmp)}); // sceVu0ApplyMatrix
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0x60u), vf4);
    d = c.u32(static_cast<uint32_t>((add(s2, 208))));
    if (d != (sp + 0x60u))
    {
        c.putF(d, c.f32((sp + 0x60u)));
        c.putF((d + 0x4u), c.f32((sp + 0x64u)));
        c.putF((d + 0x8u), c.f32((sp + 0x68u)));
    }
    dst = static_cast<uint32_t>((add(s2, 256)));
    src = (s3 + 0x100u);
    if (dst != src)
    {
        c.putF(dst, c.f32(src));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    c.putF((s3 + 0x130u), (-0.5235988f));
    c.put32((s3 + 0x134u), 0);
    c.put32((s3 + 0x138u), 0);
    q_ = c.u32((s3 + 0x178Cu));
    if (q_ != 0x0u)
    {
        c.put32((q_ + 0x380u), c.s32((q_ + 0x380u)) | 1);
    }
    q_ = c.u32((s3 + 0x1790u));
    if (q_ != 0x0u)
    {
        c.put32((q_ + 0x380u), c.s32((q_ + 0x380u)) | 1);
    }
    r = c.u32((s3 + 0x1794u));
    if (r != 0x0u)
    {
        c.put32((r + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((r + 0x380u))) & 0xFFFFFFFEu));
    }
    switch (c.s32((s3 + 0x564u)))
    {
        case 516:;
        c.call(0x14B730u, 0x272924u, {I(s3), I(0x42CA40u)}); // cModel_getMeshPtr_14B730
        t3 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t3);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272948u, {I(s3), I(0x42CA48u)}); // cModel_getMeshPtr_14B730
        t4 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t4);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272A94u, {I(s3), I(0x42CA58u)}); // cModel_getMeshPtr_14B730
        t5 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t5);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((r + 0x380u))) & 0xFFFFFFFEu));
        }
        break;
        case 513:;
        case 552:;
        c.call(0x14B730u, 0x27297Cu, {I(s3), I(0x4365A8u)}); // cModel_getMeshPtr_14B730
        t6 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t6);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x2729A0u, {I(s3), I(0x4365B0u)}); // cModel_getMeshPtr_14B730
        t7 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t7);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        if ((c.s32((s3 + 0x16D4u)) & 8) != 0)
        {
            c.call(0x14B730u, 0x272C08u, {I(s3), I(0x42CA88u)}); // cModel_getMeshPtr_14B730
            t8 = static_cast<int32_t>(c.v0());
            r = static_cast<uint32_t>(t8);
            if (r != 0x0u)
            {
                c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
            }
        }
        else
        {
            c.call(0x14B730u, 0x272A94u, {I(s3), I(0x42CA88u)}); // cModel_getMeshPtr_14B730
            t9 = static_cast<int32_t>(c.v0());
            r = static_cast<uint32_t>(t9);
            if (r != 0x0u)
            {
                c.put32((r + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((r + 0x380u))) & 0xFFFFFFFEu));
            }
        }
        break;
        case 576:;
        c.call(0x14B730u, 0x2729F0u, {I(s3), I(0x42CA60u)}); // cModel_getMeshPtr_14B730
        t10 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t10);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272A14u, {I(s3), I(0x42CA68u)}); // cModel_getMeshPtr_14B730
        t11 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t11);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272A94u, {I(s3), I(0x42CA78u)}); // cModel_getMeshPtr_14B730
        t12 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t12);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((r + 0x380u))) & 0xFFFFFFFEu));
        }
        break;
        case 579:;
        c.call(0x14B730u, 0x272A48u, {I(s3), I(0x42CA98u)}); // cModel_getMeshPtr_14B730
        t13 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t13);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272A6Cu, {I(s3), I(0x42CAA0u)}); // cModel_getMeshPtr_14B730
        t14 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t14);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272A94u, {I(s3), I(0x42CA90u)}); // cModel_getMeshPtr_14B730
        t15 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t15);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((r + 0x380u))) & 0xFFFFFFFEu));
        }
        break;
        case 518:;
        c.call(0x14B730u, 0x272AC8u, {I(s3), I(0x4365A8u)}); // cModel_getMeshPtr_14B730
        t16 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t16);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272C08u, {I(s3), I(0x4365B0u)}); // cModel_getMeshPtr_14B730
        t17 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t17);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        break;
        case 519:;
        c.call(0x14B730u, 0x272AFCu, {I(s3), I(0x42CA60u)}); // cModel_getMeshPtr_14B730
        t18 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t18);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272C08u, {I(s3), I(0x42CA68u)}); // cModel_getMeshPtr_14B730
        t19 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t19);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        break;
        case 580:;
        c.call(0x14B730u, 0x272B30u, {I(s3), I(0x42CA98u)}); // cModel_getMeshPtr_14B730
        t20 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t20);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272B54u, {I(s3), I(0x42CAA0u)}); // cModel_getMeshPtr_14B730
        t21 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t21);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272B78u, {I(s3), I(0x42CA90u)}); // cModel_getMeshPtr_14B730
        t22 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t22);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((r + 0x380u))) & 0xFFFFFFFEu));
        }
        c.call(0x14B730u, 0x272BA4u, {I(s3), I(0x42CAA8u)}); // cModel_getMeshPtr_14B730
        t23 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t23);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((r + 0x380u))) & 0xFFFFFFFEu));
        }
        c.call(0x14B730u, 0x272BD0u, {I(s3), I(0x446600u)}); // cModel_getMeshPtr_14B730
        t24 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t24);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272C08u, {I(s3), I(0x446610u)}); // cModel_getMeshPtr_14B730
        t25 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t25);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        break;
        case 536:;
        c.call(0x14B730u, 0x272C08u, {I(s3), I(0x446620u)}); // cModel_getMeshPtr_14B730
        t26 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t26);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        break;
        case 583:;
        c.call(0x14B730u, 0x272C34u, {I(s3), I(0x446628u)}); // cModel_getMeshPtr_14B730
        t27 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t27);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272C58u, {I(s3), I(0x446638u)}); // cModel_getMeshPtr_14B730
        t28 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t28);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272C7Cu, {I(s3), I(0x446648u)}); // cModel_getMeshPtr_14B730
        t29 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t29);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272CA0u, {I(s3), I(0x446650u)}); // cModel_getMeshPtr_14B730
        t30 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t30);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272CC4u, {I(s3), I(0x446658u)}); // cModel_getMeshPtr_14B730
        t31 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t31);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272CE8u, {I(s3), I(0x446660u)}); // cModel_getMeshPtr_14B730
        t32 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t32);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272D0Cu, {I(s3), I(0x446668u)}); // cModel_getMeshPtr_14B730
        t33 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t33);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272D30u, {I(s3), I(0x446670u)}); // cModel_getMeshPtr_14B730
        t34 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t34);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272D54u, {I(s3), I(0x446678u)}); // cModel_getMeshPtr_14B730
        t35 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t35);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        c.call(0x14B730u, 0x272D78u, {I(s3), I(0x446680u)}); // cModel_getMeshPtr_14B730
        t36 = static_cast<int32_t>(c.v0());
        r = static_cast<uint32_t>(t36);
        if (r != 0x0u)
        {
            c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
        }
        q_ = c.u32((s3 + 0x1794u));
        if (q_ != 0x0u)
        {
            c.put32((q_ + 0x380u), c.s32((q_ + 0x380u)) | 1);
        }
        break;
        default:;
        break;
    }
    c.put32((s3 + 0x16D0u), c.s32((s3 + 0x16D0u)) | 0x40000000);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00272dd8.cc

// func_00272DD8
template <class Env>
bool f272DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    int32_t idx{};
    uint32_t part{};
    float vy{};
    uint32_t mesh{};
    uint32_t b{};
    int32_t idx_2{};
    int32_t lo{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t v{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t4{};
    int64_t in{};
    int32_t below{};
    uint32_t d{};
    uint32_t s{};
    float s_{};
    uint32_t t_{};
    uint32_t a_{};
    __m128i g5{};
    uint32_t t6{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    float s__2{};
    uint32_t a__2{};
    __m128i g11{};
    uint32_t rot{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x16D0u)) & 0x40000000) == 0)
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
        idx = 29;
        break;
        case 522:;
        case 524:;
        case 525:;
        case 536:;
        case 580:;
        case 581:;
        case 582:;
        case 583:;
        idx = 30;
        break;
        case 518:;
        idx = 31;
        break;
        default:;
        goto done;
    }
    b = self;
    idx_2 = idx;
    lo = 0;
    c.put32((sp + 0x30u), idx_2);
    c.put32((sp + 0x34u), lo);
    {
        t3 = (sp + 0x30u);
        t2 = (sp + 0x34u);
        c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b + 0x2B4u))));
        v = t3;
        lo_2 = t2;
        hi = 0xE0000000u;
        {
            in = INT64_C(0);
            if (c.s32(v) >= c.s32(lo_2))
            {
                below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v) < c.s32(hi)));
                in = static_cast<int64_t>(below);
            }
            t4 = in;
            goto end2;
        }
    end2:;
        if (static_cast<uint8_t>((t4 & INT64_C(255)) != 0) != 0)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x30u))) * 4u));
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
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    d = (sp + 0x40u);
    s = c.u32((part + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 0.2f));
    s_ = c.f32((self + 0x5A8u));
    t_ = (sp + 0x80u);
    a_ = c.u32((part + 0xD0u));
    vf4 = c.quad(a_);
    c.putQuad((sp + 0x80u), vf4);
    vf4 = c.quad((sp + 0x80u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x80u), vf4);
    vf4 = c.quad(t_);
    c.putQuad((sp + 0x70u), vf4);
    t6 = c.u32((part + 0xF0u));
    vf4 = c.quad(t6);
    vf5 = c.quad((sp + 0x70u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad(t6, vf4);
    d_2 = (sp + 0x50u);
    s_2 = c.u32((part + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((sp + 0x40u), c.f32((sp + 0x50u)));
    c.putF((sp + 0x48u), c.f32((sp + 0x58u)));
    c.putF((sp + 0x54u), fsub(c.f32((sp + 0x54u)), 1e+01f));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x272FACu, {I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x60u)), I(0x0u), I(2), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t7 = static_cast<int32_t>(c.v0());
    if (((t7 == 1) && flt(c.f32((c.u32((part + 0xF0u)) + 0x4u)), (fadd(c.f32((sp + 0x64u)), 0.15f)))))
    {
        c.putF((c.u32((part + 0xF0u)) + 0x4u), (fadd(c.f32((sp + 0x64u)), 0.15f)));
        vy = c.f32((c.u32((part + 0xD0u)) + 0x4u));
        if (flt(vy, 0.0f))
        {
            vy = fneg(vy);
        }
        if (flt(vy, (fmul(c.f32((self + 0x170Cu)), 4.0f))))
        {
            c.putF(c.u32((part + 0xD0u)), 0.0f);
            c.putF((c.u32((part + 0xD0u)) + 0x4u), 0.0f);
            c.putF((c.u32((part + 0xD0u)) + 0x8u), 0.0f);
            c.putF((self + 0x130u), 0.0f);
            c.putF((self + 0x134u), 0.0f);
            c.putF((self + 0x138u), 0.0f);
        }
        else
        {
            t8 = c.u32((part + 0xD0u));
            c.putF(t8, fmul(c.f32(t8), 0.6f));
            t9 = c.u32((part + 0xD0u));
            c.putF((t9 + 0x4u), fmul(c.f32((t9 + 0x4u)), (-0.6f)));
            t10 = c.u32((part + 0xD0u));
            c.putF((t10 + 0x8u), fmul(c.f32((t10 + 0x8u)), 0.6f));
            c.putF((self + 0x130u), fmul(c.f32((self + 0x130u)), (-0.5f)));
            c.putF((self + 0x134u), 0.0f);
            c.putF((self + 0x138u), 0.0f);
        }
    }
    s__2 = c.f32((self + 0x5A8u));
    a__2 = (self + 0x130u);
    vf4 = c.quad(a__2);
    c.putQuad((sp + 0x80u), vf4);
    vf4 = c.quad((sp + 0x80u));
    g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__2)));
    vf5 = hold(_mm_castsi128_ps(g11));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x80u), vf4);
    vf4 = c.quad((sp + 0x80u));
    c.putQuad((sp + 0x70u), vf4);
    rot = (part + 0x100u);
    vf4 = c.quad((part + 0x100u));
    vf5 = c.quad((sp + 0x70u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((part + 0x100u), vf4);
    c.call(0x1F7DA0u, 0x2730F0u, {I(rot)}); // Adjust_theta_vec
    c.call(0x1476D0u, 0x2730FCu, {I((part + 0x80u)), I(c.u32((part + 0xF0u)))}); // MtxInitTransVec
    c.call(0x147B60u, 0x273110u, {I((part + 0x80u)), I((part + 0x80u)), I(rot), I8(0u)}); // MtxMulRotVec
    if (flt((fadd(c.f32((c.u32((self + 0xF0u)) + 0x4u)), 3.0f)), c.f32((c.u32((part + 0xF0u)) + 0x4u))))
    {
        if (((c.s32((self + 0x564u)) != 580) && (c.u32((self + 0x1794u)) != 0x0u)))
        {
            t12 = c.u32((self + 0x1794u));
            c.put32((t12 + 0x380u), c.u32((t12 + 0x380u)) | 1u);
        }
        if (c.s32((self + 0x564u)) == 516)
        {
            c.call(0x14B730u, 0x273180u, {I(self), I(0x42CA58u)}); // cModel_getMeshPtr_14B730
            t13 = static_cast<uint32_t>(c.v0());
            mesh = t13;
            if (mesh != 0x0u)
            {
                c.put32((mesh + 0x380u), c.u32((mesh + 0x380u)) | 1u);
            }
        }
        switch (c.s32((self + 0x564u)))
        {
            case 513:;
            case 552:;
            c.call(0x14B730u, 0x2731F8u, {I(self), I(0x42CA88u)}); // cModel_getMeshPtr_14B730
            t14 = static_cast<uint32_t>(c.v0());
            mesh = t14;
            break;
            case 580:;
            c.call(0x14B730u, 0x2731F8u, {I(self), I(0x42CAA8u)}); // cModel_getMeshPtr_14B730
            t15 = static_cast<uint32_t>(c.v0());
            mesh = t15;
            break;
            default:;
            goto done;
        }
        if (mesh != 0x0u)
        {
            c.put32((mesh + 0x380u), c.u32((mesh + 0x380u)) | 1u);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00273230.c

// func_00273230
template <class Env>
bool f273230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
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
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    switch (c.s32((s0 + 0x564u)))
    {
        case 512:;
        default:;
        c.call(0x1FA010u, 0x273278u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t1 = static_cast<int32_t>(c.v0());
        switch (t1)
        {
            default:;
            case 1:;
            v = 50;
            break;
            case 2:;
            v = 60;
            break;
            case 3:;
            case 4:;
            v = 100;
            break;
            case 5:;
            v = 150;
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
        c.call(0x1FA010u, 0x2732ACu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t2 = static_cast<int32_t>(c.v0());
        switch (t2)
        {
            default:;
            case 1:;
            v = 200;
            break;
            case 2:;
            v = 250;
            break;
            case 3:;
            case 4:;
            v = 400;
            break;
            case 5:;
            v = 600;
            break;
        }
        break;
        case 527:;
        case 528:;
        case 550:;
        c.call(0x1FA010u, 0x2732F0u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t3 = static_cast<int32_t>(c.v0());
        switch (t3)
        {
            default:;
            case 1:;
            v = 30;
            break;
            case 2:;
            v = 40;
            break;
            case 3:;
            case 4:;
            v = 60;
            break;
            case 5:;
            v = 90;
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
        c.call(0x1FA010u, 0x27333Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t4 = static_cast<int32_t>(c.v0());
        switch (t4)
        {
            default:;
            case 1:;
            v = 100;
            break;
            case 2:;
            v = 120;
            break;
            case 3:;
            case 4:;
            v = 200;
            break;
            case 5:;
            v = 300;
            break;
        }
        break;
        case 517:;
        case 518:;
        case 519:;
        case 548:;
        case 577:;
        c.call(0x1FA010u, 0x273370u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t5 = static_cast<int32_t>(c.v0());
        switch (t5)
        {
            default:;
            case 1:;
            v = 100;
            break;
            case 2:;
            v = 120;
            break;
            case 3:;
            case 4:;
            v = 200;
            break;
            case 5:;
            v = 300;
            break;
        }
        break;
        case 592:;
        case 593:;
        case 594:;
        c.call(0x1FA010u, 0x2733BCu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        switch (t6)
        {
            default:;
            case 1:;
            v = 2000;
            break;
            case 2:;
            v = 2400;
            break;
            case 3:;
            case 4:;
            v = 3000;
            break;
            case 5:;
            v = 4000;
            break;
        }
        break;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        c.call(0x1FA010u, 0x2733F8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t7 = static_cast<int32_t>(c.v0());
        switch (t7)
        {
            default:;
            case 1:;
            v = 4000;
            break;
            case 2:;
            v = 0x12C0;
            break;
            case 3:;
            case 4:;
            v = 0x1770;
            break;
            case 5:;
            v = 0x1F40;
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
        c.call(0x1FA010u, 0x273444u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t8 = static_cast<int32_t>(c.v0());
        switch (t8)
        {
            default:;
            case 1:;
            v = 50;
            break;
            case 2:;
            v = 60;
            break;
            case 3:;
            case 4:;
            v = 100;
            break;
            case 5:;
            v = 150;
            break;
        }
        break;
        case 532:;
        case 533:;
        c.call(0x1FA010u, 0x273498u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t9 = static_cast<int32_t>(c.v0());
        switch (t9)
        {
            default:;
            case 1:;
            v = 750;
            break;
            case 2:;
            v = 900;
            break;
            case 3:;
            case 4:;
            v = 1500;
            break;
            case 5:;
            v = 2250;
            break;
        }
        break;
        case 520:;
        case 523:;
        case 540:;
        c.call(0x1FA010u, 0x2734E4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t10 = static_cast<int32_t>(c.v0());
        switch (t10)
        {
            default:;
            case 1:;
            v = 2000;
            break;
            case 2:;
            v = 2500;
            break;
            case 3:;
            case 4:;
            v = 3000;
            break;
            case 5:;
            v = 4000;
            break;
        }
        break;
        case 521:;
        case 543:;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        c.call(0x1FA010u, 0x273518u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t11 = static_cast<int32_t>(c.v0());
        switch (t11)
        {
            default:;
            case 1:;
            v = 500;
            break;
            case 2:;
            v = 600;
            break;
            case 3:;
            case 4:;
            v = 1000;
            break;
            case 5:;
            v = 1500;
            break;
        }
        break;
        case 629:;
        case 630:;
        c.call(0x1FA010u, 0x27356Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t12 = static_cast<int32_t>(c.v0());
        switch (t12)
        {
            default:;
            case 1:;
            v = 2000;
            break;
            case 2:;
            v = 2500;
            break;
            case 3:;
            case 4:;
            v = 3000;
            break;
            case 5:;
            v = 4000;
            break;
        }
        break;
        case 632:;
        case 633:;
        c.call(0x1FA010u, 0x2735A0u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t13 = static_cast<int32_t>(c.v0());
        switch (t13)
        {
            default:;
            case 1:;
            v = 2000;
            break;
            case 2:;
            v = 2500;
            break;
            case 3:;
            case 4:;
            v = 3000;
            break;
            case 5:;
            v = 4000;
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
        c.call(0x1FA010u, 0x2735D4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t14 = static_cast<int32_t>(c.v0());
        switch (t14)
        {
            default:;
            case 1:;
            v = 2000;
            break;
            case 2:;
            v = 2500;
            break;
            case 3:;
            case 4:;
            v = 3000;
            break;
            case 5:;
            v = 4000;
            break;
        }
        break;
    }
    c.put32((s0 + 0x624u), v);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// func_00273630
template <class Env>
bool f273630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cEm00_CkDevilEvent
template <class Env>
bool f273640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((p + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((p + 0x2F5u))) != 4)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((p + 0x2F6u))) >= 2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00273678.c

// cEm00_setSitChair
template <class Env>
bool f273678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    float f12{};
    uint32_t d{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    f12 = c.argF(0);
    d = (a0 + 0x490u);
    c.put32((a0 + 0x16D0u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((a0 + 0x16D0u))) & 0xDFFFFFFFu)));
    c.put32((a0 + 0x16ECu), 0);
    if (d != a1)
    {
        c.putF(d, c.f32(a1));
        c.putF((d + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((d + 0x8u), c.f32((a1 + 0x8u)));
    }
    v0 = c.u32((a0 + 0xF0u));
    if (v0 != d)
    {
        c.putF(v0, c.f32((a0 + 0x490u)));
        c.putF((v0 + 0x4u), c.f32((d + 0x4u)));
        c.putF((v0 + 0x8u), c.f32((d + 0x8u)));
    }
    c.putF((a0 + 0x104u), f12);
    c.put8((a0 + 0x1650u), 5u);
    c.put8((a0 + 0x2F5u), 1u);
    c.put8((a0 + 0x2F4u), 0u);
    c.put8((a0 + 0x2F6u), 0u);
    c.put8((a0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00138fc8.c

// cEm00_clearSetFlags
template <class Env>
bool f2736F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<uint32_t>(c.s32((self + 0x1644u)));
    flags = flags & 0xEFFFFFFFu;
    flags = flags & 0xFFFF7FFFu;
    c.put32((self + 0x1644u), static_cast<int32_t>(flags));
    c.call(0x295498u, 0x273738u, {I(0x586AB0u), I(static_cast<int32_t>(c.u16((self + 0x640u)))), I(flags)}); // cEmSetParam_updateSetDataFlag
done:
    return c.leave();
}

// ---- src/cod/00114e28.c

// func_00273748
template <class Env>
bool f273748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t o{};
    uint32_t part{};
    int32_t b{};
    int32_t big{};
    float k{};
    float t{};
    float v{};
    int32_t t1{};
    float t2{};
    int32_t t3{};
    float t4{};
    int32_t one{};
    int32_t t5{};
    uint32_t t6{};
    s0 = static_cast<uint32_t>(c.arg(0));
    o = c.u32((s0 + 0x700u));
    if (o == 0x0u)
    {
        goto done;
    }
    switch (c.s32((s0 + 0x564u)))
    {
        case 520:;
        c.call(0x1D0B08u, 0x27378Cu, {I(o)}); // Obj1D00_IsSet_Byte_2F4_EqFour_Byte_2F5_1D0B08
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            if ((c.s64((s0 + 0x2F0u)) & INT64_C(281470681743360)) == INT64_C(15393162788864))
            {
                goto done;
            }
            c.call(0x1F7EB0u, 0x2737C4u, {I(c.u32((c.u32((s0 + 0x700u)) + 0xF0u))), I(c.u32((s0 + 0xF0u)))}); // capVu0MagnitudeSqXZ
            t2 = c.f0();
            if (!flt(t2, 0.36f))
            {
                goto done;
            }
            c.call(0x26AF20u, 0x273808u, {I(s0), I(c.s32((s0 + 0x700u))), I(0u)}); // SetOrientByType_26AF20
        }
        else
        {
            if (c.s32((s0 + 0x16D0u)) < 0)
            {
                c.call(0x26AF20u, 0x273808u, {I(s0), I(c.s32((s0 + 0x700u))), I(1u)}); // SetOrientByType_26AF20
            }
            else
            {
                c.call(0x26AF20u, 0x273808u, {I(s0), I(c.s32((s0 + 0x700u))), I(0u)}); // SetOrientByType_26AF20
            }
        }
        goto done;
        case 559:;
        big = 1;
        c.call(0x1D0B08u, 0x273818u, {I(o)}); // Obj1D00_IsSet_Byte_2F4_EqFour_Byte_2F5_1D0B08
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            if ((c.s64((s0 + 0x2F0u)) & INT64_C(281470681743360)) != INT64_C(15393162788864))
            {
                c.call(0x1F7EB0u, 0x273850u, {I(c.u32((c.u32((s0 + 0x700u)) + 0xF0u))), I(c.u32((s0 + 0xF0u)))}); // capVu0MagnitudeSqXZ
                t4 = c.f0();
                if (flt(t4, 0.36f))
                {
                    c.call(0x26AF20u, 0x27387Cu, {I(s0), I(c.s32((s0 + 0x700u))), I(2u)}); // SetOrientByType_26AF20
                }
            }
        }
        else
        {
            if (c.s32((s0 + 0x16D0u)) < 0)
            {
                c.call(0x26AF20u, 0x273898u, {I(s0), I(c.s32((s0 + 0x700u))), I(3u)}); // SetOrientByType_26AF20
            }
            else
            {
                big = 0;
                c.call(0x26AF20u, 0x2738B0u, {I(s0), I(c.s32((s0 + 0x700u))), I(2u)}); // SetOrientByType_26AF20
            }
        }
        o = c.u32((s0 + 0x700u));
        one = 1;
        t5 = static_cast<int32_t>(c.u8((o + 0x2B4u)));
        b = t5;
        c.put32(sp, t5);
        if (one < b)
        {
            part = c.u32(static_cast<uint32_t>((add(c.s32((o + 0x278u)), 4))));
        }
        else
        {
            part = 0x0u;
        }
        if (part == 0x0u)
        {
            goto done;
        }
        k = 1.0f;
        if (big != 0)
        {
            k = 4.0f;
        }
        t = (fsub(1.0f, (fmul(c.f32((s0 + 0x5A8u)), 0.1f))));
        v = (fadd((fmul(c.f32((part + 0x110u)), t)), (fmul(k, (fsub(1.0f, t))))));
        c.putF((part + 0x110u), v);
        c.putF((part + 0x114u), v);
        c.putF((part + 0x118u), v);
        t6 = c.u32((s0 + 0x700u));
        c.put32((t6 + 0x250u), c.s32((t6 + 0x250u)) | 0x40000);
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/00273960.c

// func_00273960
template <class Env>
bool f273960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float reach{};
    float len{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t m{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t v_2{};
    uint32_t m_2{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    int32_t result{};
    uint32_t v_3{};
    uint32_t m_3{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t v_4{};
    uint32_t m_4{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t v_5{};
    uint32_t m_5{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t v_6{};
    uint32_t m_6{};
    uint32_t t14{};
    uint32_t t15{};
    int32_t t16{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    reach = c.argF(0);
    c.putQuad((sp + 0x70u), vf0);
    c.putQuad((sp + 0x80u), vf0);
    c.call(0x2DB6B0u, 0x2739A0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x147988u, 0x2739B4u, {I((sp + 0x30u))}, {c.f32((t1 + 0x104u))}); // MtxInitRotY
    c.putF((sp + 0x70u), 0.0f);
    c.putF((sp + 0x74u), 0.5f);
    c.putF((sp + 0x78u), 0.0f);
    v = (sp + 0x70u);
    m = (sp + 0x30u);
    {
        c.call(0x30A2B0u, 0x2739D4u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x2739DCu, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    t3 = c.u32((t2 + 0xF0u));
    vf4 = c.quad((sp + 0x70u));
    vf5 = c.quad(t3);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x70u), vf4);
    len = (fadd(reach, 0.5f));
    c.putF((sp + 0x80u), 0.0f);
    c.putF((sp + 0x84u), 0.5f);
    c.putF((sp + 0x88u), len);
    v_2 = (sp + 0x80u);
    m_2 = (sp + 0x30u);
    {
        c.call(0x30A2B0u, 0x273A10u, {I(v_2), I(m_2), I(v_2)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x273A18u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    t5 = c.u32((t4 + 0xF0u));
    vf4 = c.quad((sp + 0x80u));
    vf5 = c.quad(t5);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x80u), vf4);
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x273A70u, {I((sp + 0x70u)), I((sp + 0x80u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t6 = static_cast<int32_t>(c.v0());
    if (t6 == 0)
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800u);
        c.put32((self + 0x16E0u), 0);
        c.call(0x26E988u, 0x273C04u, {I(self), I((sp + 0x80u)), I(14), I(1u)}, {1.2e+02f}); // cEm00_setGoto
        result = 1;
        goto done;
    }
    c.putF((sp + 0x70u), 0.0f);
    c.putF((sp + 0x74u), 0.5f);
    c.putF((sp + 0x78u), 0.0f);
    v_3 = (sp + 0x70u);
    m_3 = (sp + 0x30u);
    {
        c.call(0x30A2B0u, 0x273A90u, {I(v_3), I(m_3), I(v_3)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x273A98u, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    t8 = c.u32((t7 + 0xF0u));
    vf4 = c.quad((sp + 0x70u));
    vf5 = c.quad(t8);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x70u), vf4);
    c.putF((sp + 0x80u), len);
    c.putF((sp + 0x84u), 0.5f);
    c.putF((sp + 0x88u), len);
    v_4 = (sp + 0x80u);
    m_4 = (sp + 0x30u);
    {
        c.call(0x30A2B0u, 0x273AC8u, {I(v_4), I(m_4), I(v_4)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x273AD0u, {}); // Getplayer
    t9 = static_cast<uint32_t>(c.v0());
    t10 = c.u32((t9 + 0xF0u));
    vf4 = c.quad((sp + 0x80u));
    vf5 = c.quad(t10);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x80u), vf4);
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x273B1Cu, {I((sp + 0x70u)), I((sp + 0x80u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t11 = static_cast<int32_t>(c.v0());
    if (t11 == 0)
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800u);
        c.put32((self + 0x16E0u), 0);
        c.call(0x26E988u, 0x273C04u, {I(self), I((sp + 0x80u)), I(14), I(1u)}, {1.2e+02f}); // cEm00_setGoto
        result = 1;
        goto done;
    }
    c.putF((sp + 0x70u), 0.0f);
    c.putF((sp + 0x74u), 0.5f);
    c.putF((sp + 0x78u), 0.0f);
    v_5 = (sp + 0x70u);
    m_5 = (sp + 0x30u);
    {
        c.call(0x30A2B0u, 0x273B3Cu, {I(v_5), I(m_5), I(v_5)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x273B44u, {}); // Getplayer
    t12 = static_cast<uint32_t>(c.v0());
    t13 = c.u32((t12 + 0xF0u));
    vf4 = c.quad((sp + 0x70u));
    vf5 = c.quad(t13);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x70u), vf4);
    c.putF((sp + 0x80u), (fsub(fneg(reach), 0.5f)));
    c.putF((sp + 0x84u), 0.5f);
    c.putF((sp + 0x88u), len);
    v_6 = (sp + 0x80u);
    m_6 = (sp + 0x30u);
    {
        c.call(0x30A2B0u, 0x273B7Cu, {I(v_6), I(m_6), I(v_6)}); // sceVu0ApplyMatrix
    }
    c.call(0x2DB6B0u, 0x273B84u, {}); // Getplayer
    t14 = static_cast<uint32_t>(c.v0());
    t15 = c.u32((t14 + 0xF0u));
    vf4 = c.quad((sp + 0x80u));
    vf5 = c.quad(t15);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x80u), vf4);
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x273BD0u, {I((sp + 0x70u)), I((sp + 0x80u)), I(0x0u), I(0x0u), I(7), I(0), I(0x0u), I(0)}, {}, 5); // ChkLine
    t16 = static_cast<int32_t>(c.v0());
    if (t16 == 0)
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800u);
        c.put32((self + 0x16E0u), 0);
        c.call(0x26E988u, 0x273C04u, {I(self), I((sp + 0x80u)), I(14), I(1u)}, {1.2e+02f}); // cEm00_setGoto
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

// ---- src/cod/00273c38.c

// func_00273C38
template <class Env>
bool f273C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t v{};
    uint32_t m{};
    uint32_t v_2{};
    uint32_t m_2{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    if (c.s32((self + 0x564u)) < 547)
    {
        if (c.s32((self + 0x564u)) >= 544)
        {
            result = 0;
            goto done;
        }
    }
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.5f);
    c.putF((sp + 0x38u), 0.0f);
    v = (sp + 0x30u);
    m = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x273CA0u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
    }
    c.putF((sp + 0x40u), 0.0f);
    c.putF((sp + 0x44u), 0.5f);
    c.putF((sp + 0x48u), (-6.0f));
    v_2 = (sp + 0x40u);
    m_2 = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x273CC4u, {I(v_2), I(m_2), I(v_2)}); // sceVu0ApplyMatrix
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x273CFCu, {I((sp + 0x30u)), I((sp + 0x40u)), I(0x0u), I(0), I(1), I(0), I(0), I(0)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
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

// ---- src/cod/enemy/cEm00.c

// cEm00_setAlphaMode
template <class Env>
bool f273D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.put8((a0 + 0x1868u), a1);
done:
    return c.leave();
}

// ---- src/cod/00273d30.c

// func_00273D30
template <class Env>
bool f273D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t f{};
    uint32_t r{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int32_t>(c.u32((self + 0x16D4u)));
    if ((f & 2) != 0)
    {
        goto done;
    }
    c.put32((self + 0x16D4u), static_cast<uint32_t>((f | 2)));
    switch (c.s32((self + 0x564u)))
    {
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 2049)
        {
            c.call(0x31CFE0u, 0x273DA0u, {}); // irand
            t1 = static_cast<uint32_t>(c.v0());
            r = (remainder(t1, 0x64u));
            c.put32((self + 0x560u), 961);
            if (r >= 0x14u)
            {
                c.put32((self + 0x560u), 968);
            }
            if (r >= 0x28u)
            {
                c.put32((self + 0x560u), 977);
            }
            if (r >= 0x31u)
            {
                c.put32((self + 0x560u), 976);
            }
            if (r >= 0x32u)
            {
                c.put32((self + 0x560u), 992);
            }
            if (r >= 0x41u)
            {
                c.put32((self + 0x560u), 993);
            }
            if (r >= 0x3Bu)
            {
                c.put32((self + 0x560u), 990);
            }
            if (r >= 0x50u)
            {
                c.put32((self + 0x560u), 994);
            }
            if (r >= 0x5Au)
            {
                c.put32((self + 0x560u), 991);
            }
        }
        else
        {
            c.call(0x2920B0u, 0x273E60u, {I(0x5864F0u)}); // func_002920B0
            t2 = static_cast<int32_t>(c.v0());
            c.put32((self + 0x560u), t2);
            c.call(0x31CFE0u, 0x273E68u, {}); // irand
            t3 = static_cast<uint32_t>(c.v0());
            if ((remainder(t3, 0x64u)) >= 0x46u)
            {
                c.put32((self + 0x560u), 984);
            }
        }
        break;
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
        default:;
        break;
    }
    c.call(0x2923E8u, 0x273EA8u, {I(0x5864F0u), I(c.u32((self + 0xF0u))), I(c.s32((self + 0x560u))), I(1u)}); // cEmManage_CreateItem
done:
    return c.leave();
}

// ---- src/cod/00273eb8.c

// func_00273EB8
template <class Env>
bool f273EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((a0 + 0x1720u))))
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

// ---- src/cod/00273ee0.c

// func_00273EE0
template <class Env>
bool f273EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((a0 + 0x1724u))))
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

// ---- src/cod/001482c0.c

// cEm00_swapTextureAndShowMesh
template <class Env>
bool f273F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mesh{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 593) == 0)
    {
        c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x10u);
        c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
        c.call(0x149AD8u, 0x273F5Cu, {I(self), I(c.s32((self + 0x284u))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 96)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0)}); // cModel_setTextureExchange
        c.call(0x14B730u, 0x273F6Cu, {I(self), I(0x42CAC8u)}); // cModel_getMeshPtr_14B730
        t1 = static_cast<uint32_t>(c.v0());
        mesh = t1;
        if (mesh != 0x0u)
        {
            c.put32((mesh + 0x380u), c.u32((mesh + 0x380u)) & 0xFFFFFFFEu);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001dc1a8.c

// ObjList_findActor3D1
template <class Env>
bool f274018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t end{};
    uint32_t cur{};
    uint32_t obj{};
    uint16_t k{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint16_t k_2{};
    int32_t lo{};
    int32_t hi{};
    int64_t t2{};
    int64_t c_{};
    int32_t t{};
    int32_t t3{};
    uint32_t result{};
    p = c.u32((c.u32(0x754C58u) + 0x4u));
    end = c.u32((c.u32(0x754C58u) + 0x8u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != end)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = p;
            p = t1 + 4u;
            cur = t1;
            obj = c.u32(cur);
            if ((c.u32((obj + 0x250u)) & 0x8000u) != 0)
            {
                continue;
            }
            if ((c.u32((obj + 0x250u)) & 0x80000000u) != 0)
            {
                continue;
            }
            k = c.u16((obj + 0x2FEu));
            k_2 = k;
            lo = 768;
            hi = 1280;
            {
                c_ = INT64_C(0);
                if (static_cast<int32_t>(k_2) >= lo)
                {
                    t = static_cast<int32_t>(static_cast<int32_t>(k_2) < hi);
                    c_ = static_cast<int64_t>(t);
                }
                t2 = c_;
                goto end1;
            }
        end1:;
            if (!((t2 & INT64_C(255)) != 0))
            {
                continue;
            }
            if ((static_cast<int32_t>(k) ^ 977) != 0)
            {
                continue;
            }
            c.call(0x1C2328u, 0x2740A4u, {I(obj)}); // cObj_isStepActive
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = obj;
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

// ---- src/cod/002740d8.c

// func_002740D8
template <class Env>
bool f2740D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6ECu)) != 0x0u)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x6F0u)) != 0x0u)
    {
        result = 0;
        goto done;
    }
    if (c.s32((self + 0x700u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x704u)) != 0x0u)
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
        default:;
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// cEm00_setNoLost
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

// ---- src/cod/00274150.c

// func_00274150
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
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        case 608:;
        case 612:;
        case 613:;
        result = 0;
        goto done;
        case 618:;
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x1734u))))
    {
        result = 0;
        goto done;
    }
    c.call(0x2C2490u, 0x274200u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I((self + 0x6C0u))}); // FindNodeByHit_2C2490
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.putF((self + 0x1734u), 3e+02f);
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

// ---- src/cod/00274238.c

// func_00274238
template <class Env>
bool f274238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t kind{};
    uint32_t s1{};
    uint8_t s2{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint8_t>(c.arg(1));
    s1 = self;
    s2 = kind;
    if ((c.s32((s1 + 0x16D0u)) & 0x2000) != 0)
    {
        goto L1_tail;
    }
    switch (c.s32((s1 + 0x564u)))
    {
        default:;
        c.call(0x1FA010u, 0x274298u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t1 = static_cast<int32_t>(c.v0());
        switch (t1)
        {
            case 1:;
            default:;
            c.putF((s1 + 0x173Cu), 4e+01f);
            break;
            case 2:;
            c.putF((s1 + 0x173Cu), 3e+01f);
            break;
            case 3:;
            c.putF((s1 + 0x173Cu), 2e+01f);
            break;
            case 4:;
            c.putF((s1 + 0x173Cu), 2e+01f);
            break;
            case 5:;
            c.putF((s1 + 0x173Cu), 15.0f);
            break;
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
        c.call(0x1FA010u, 0x27431Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t2 = static_cast<int32_t>(c.v0());
        switch (t2)
        {
            case 2:;
            c.putF((s1 + 0x173Cu), 8.0f);
            break;
            case 3:;
            c.putF((s1 + 0x173Cu), 6.0f);
            break;
            case 4:;
            c.putF((s1 + 0x173Cu), 6.0f);
            break;
            case 5:;
            c.putF((s1 + 0x173Cu), 5.0f);
            break;
            case 1:;
            default:;
            c.putF((s1 + 0x173Cu), 1e+01f);
            break;
        }
        break;
        case 591:;
        case 632:;
        case 633:;
        c.putF((s1 + 0x173Cu), 0.0f);
        goto L1_tail;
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
        c.call(0x1FA010u, 0x274398u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t3 = static_cast<int32_t>(c.v0());
        switch (t3)
        {
            case 1:;
            default:;
            c.putF((s1 + 0x173Cu), 15.0f);
            break;
            case 2:;
            c.putF((s1 + 0x173Cu), 13.0f);
            break;
            case 3:;
            c.putF((s1 + 0x173Cu), 12.0f);
            break;
            case 4:;
            c.putF((s1 + 0x173Cu), 12.0f);
            break;
            case 5:;
            c.putF((s1 + 0x173Cu), 1e+01f);
            break;
        }
        break;
    }
    c.call(0x1FA010u, 0x274418u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t4 = static_cast<int32_t>(c.v0());
    if (t4 < 5)
    {
        c.call(0x31D000u, 0x27442Cu, {}); // fRand0_1
        t5 = c.f0();
        c.putF((s1 + 0x173Cu), (fadd(c.f32((s1 + 0x173Cu)), (fmul(t5, 4.0f)))));
    }
    L1_tail:;
    if (c.s32((s1 + 0x564u)) == 633)
    {
        c.call(0x26B1E8u, 0x27445Cu, {I(s1)}); // ReleaseField6ECByTag564_26B1E8
    }
    c.put8((s1 + 0x2F4u), 0u);
    c.put8((s1 + 0x2F5u), 0x69u);
    c.put8((s1 + 0x2F6u), 0u);
    c.put8((s1 + 0x2F7u), s2);
    if (static_cast<int32_t>(s2) != 0)
    {
        c.call(0x2CBA48u, 0x27449Cu, {I(0x5FEE00u), I(0), I16(124), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
done:
    return c.leave();
}

// ---- src/cod/002744b8.c

// func_002744B8
template <class Env>
bool f2744B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t t{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((p + 0x564u)) ^ 529) != 0)
    {
        result = 0;
        goto done;
    }
    t = (c.u32((p + 0x16D4u)) & 0x20u);
    result = static_cast<int32_t>(0u < t);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002744e0.c

// func_002744E0
template <class Env>
bool f2744E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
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
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    switch (c.s32((p + 0x564u)))
    {
        default:;
        case 514:;
        c.call(0x31CFE0u, 0x274528u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        if ((t1 & 1u) != 0u)
        {
            c.call(0x1595F0u, 0x274540u, {I(a0)}); // GetSeqSEBase
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t2, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        else
        {
            c.call(0x1595F0u, 0x274554u, {I(a0)}); // GetSeqSEBase
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t3, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        break;
        case 523:;
        c.call(0x31CFE0u, 0x274564u, {}); // irand
        t4 = static_cast<uint32_t>(c.v0());
        switch ((t4 & 3u))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x27459Cu, {I(a0)}); // GetSeqSEBase
            t5 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t5, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x2745B0u, {I(a0)}); // GetSeqSEBase
            t6 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t6, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x2745C0u, {I(a0)}); // GetSeqSEBase
            t7 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t7, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 3u:;
            c.call(0x1595F0u, 0x2745D0u, {I(a0)}); // GetSeqSEBase
            t8 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t8, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 521:;
        if ((static_cast<int32_t>(c.u16((p + 0x3ACu))) & 2) != 0)
        {
            c.call(0x31CFE0u, 0x2745F0u, {}); // irand
            t9 = static_cast<uint32_t>(c.v0());
            switch ((t9 & 1u))
            {
                default:;
                case 0u:;
                c.call(0x1595F0u, 0x274614u, {I(a0)}); // GetSeqSEBase
                t10 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t10, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
                case 1u:;
                c.call(0x1595F0u, 0x274624u, {I(a0)}); // GetSeqSEBase
                t11 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t11, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
            }
        }
        else
        {
            c.call(0x31CFE0u, 0x274634u, {}); // irand
            t12 = static_cast<uint32_t>(c.v0());
            if ((t12 & 1u) != 0u)
            {
                c.call(0x1595F0u, 0x27464Cu, {I(a0)}); // GetSeqSEBase
                t13 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t13, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            }
            else
            {
                c.call(0x31CFE0u, 0x27465Cu, {}); // irand
                t14 = static_cast<uint32_t>(c.v0());
                switch ((t14 & 1u))
                {
                    default:;
                    case 0u:;
                    c.call(0x1595F0u, 0x274680u, {I(a0)}); // GetSeqSEBase
                    t15 = static_cast<int32_t>(c.v0());
                    c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t15, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                    break;
                    case 1u:;
                    c.call(0x1595F0u, 0x274690u, {I(a0)}); // GetSeqSEBase
                    t16 = static_cast<int32_t>(c.v0());
                    c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t16, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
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
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x2746E8u, {I(a0)}); // GetSeqSEBase
            t18 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t18, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274700u, {I(a0)}); // GetSeqSEBase
            t19 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t19, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274718u, {I(a0)}); // GetSeqSEBase
            t20 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t20, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 3u:;
            c.call(0x1595F0u, 0x274730u, {I(a0)}); // GetSeqSEBase
            t21 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t21, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 4u:;
            c.call(0x1595F0u, 0x274C90u, {I(a0)}); // GetSeqSEBase
            t22 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t22, 16)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 5u:;
            c.call(0x1595F0u, 0x274748u, {I(a0)}); // GetSeqSEBase
            t23 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t23, 17)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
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
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x2747A0u, {I(a0)}); // GetSeqSEBase
            t25 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t25, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x2747B8u, {I(a0)}); // GetSeqSEBase
            t26 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t26, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x2747D0u, {I(a0)}); // GetSeqSEBase
            t27 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t27, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 3u:;
            c.call(0x1595F0u, 0x2747E8u, {I(a0)}); // GetSeqSEBase
            t28 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t28, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 4u:;
            c.call(0x1595F0u, 0x274C90u, {I(a0)}); // GetSeqSEBase
            t29 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t29, 16)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 532:;
        case 533:;
        c.call(0x31CFE0u, 0x2747F8u, {}); // irand
        t30 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t30, 5u)))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x274840u, {I(a0)}); // GetSeqSEBase
            t31 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t31, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274858u, {I(a0)}); // GetSeqSEBase
            t32 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t32, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274870u, {I(a0)}); // GetSeqSEBase
            t33 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t33, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 3u:;
            c.call(0x1595F0u, 0x274888u, {I(a0)}); // GetSeqSEBase
            t34 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t34, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 4u:;
            c.call(0x1595F0u, 0x274C90u, {I(a0)}); // GetSeqSEBase
            t35 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t35, 16)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 5u:;
            c.call(0x2CBA48u, 0x274D00u, {I(0x5FEE00u), I(1), I16(26), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 612:;
        c.call(0x31CFE0u, 0x2748B0u, {}); // irand
        t36 = static_cast<uint32_t>(c.v0());
        if ((t36 & 1u) != 0u)
        {
            c.call(0x1595F0u, 0x2748C8u, {I(a0)}); // GetSeqSEBase
            t37 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t37, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        else
        {
            c.call(0x1595F0u, 0x2748DCu, {I(a0)}); // GetSeqSEBase
            t38 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t38, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        break;
        case 613:;
        c.call(0x31CFE0u, 0x2748ECu, {}); // irand
        t39 = static_cast<uint32_t>(c.v0());
        switch ((t39 & 3u))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x274924u, {I(a0)}); // GetSeqSEBase
            t40 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t40, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274938u, {I(a0)}); // GetSeqSEBase
            t41 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t41, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274948u, {I(a0)}); // GetSeqSEBase
            t42 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t42, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 3u:;
            c.call(0x1595F0u, 0x274958u, {I(a0)}); // GetSeqSEBase
            t43 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t43, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 618:;
        c.call(0x31CFE0u, 0x274968u, {}); // irand
        t44 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t44, 3u)))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x2749A4u, {I(a0)}); // GetSeqSEBase
            t45 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t45, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x2749B8u, {I(a0)}); // GetSeqSEBase
            t46 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t46, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x2749C8u, {I(a0)}); // GetSeqSEBase
            t47 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t47, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 624:;
        c.call(0x31CFE0u, 0x2749D8u, {}); // irand
        t48 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t48, 3u)))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x274A14u, {I(a0)}); // GetSeqSEBase
            t49 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t49, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274A28u, {I(a0)}); // GetSeqSEBase
            t50 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t50, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274A38u, {I(a0)}); // GetSeqSEBase
            t51 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t51, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 625:;
        c.call(0x31CFE0u, 0x274A48u, {}); // irand
        t52 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t52, 3u)))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x274A84u, {I(a0)}); // GetSeqSEBase
            t53 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t53, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274A98u, {I(a0)}); // GetSeqSEBase
            t54 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t54, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274AA8u, {I(a0)}); // GetSeqSEBase
            t55 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t55, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 626:;
        c.call(0x31CFE0u, 0x274AB8u, {}); // irand
        t56 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t56, 3u)))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x274AF4u, {I(a0)}); // GetSeqSEBase
            t57 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t57, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274B08u, {I(a0)}); // GetSeqSEBase
            t58 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t58, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274B18u, {I(a0)}); // GetSeqSEBase
            t59 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t59, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 627:;
        c.call(0x31CFE0u, 0x274B28u, {}); // irand
        t60 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t60, 3u)))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x274B64u, {I(a0)}); // GetSeqSEBase
            t61 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t61, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274B78u, {I(a0)}); // GetSeqSEBase
            t62 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t62, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 2u:;
            c.call(0x1595F0u, 0x274B88u, {I(a0)}); // GetSeqSEBase
            t63 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t63, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 628:;
        c.call(0x31CFE0u, 0x274B98u, {}); // irand
        t64 = static_cast<uint32_t>(c.v0());
        switch ((t64 & 1u))
        {
            default:;
            case 0u:;
            c.call(0x1595F0u, 0x274BBCu, {I(a0)}); // GetSeqSEBase
            t65 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t65, 10)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 1u:;
            c.call(0x1595F0u, 0x274BCCu, {I(a0)}); // GetSeqSEBase
            t66 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t66, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
        break;
        case 598:;
        case 638:;
        if ((static_cast<int32_t>(c.u16((p + 0x3ACu))) & 2) != 0)
        {
            c.call(0x1595F0u, 0x274BF0u, {I(a0)}); // GetSeqSEBase
            t67 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t67, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        else
        {
            c.call(0x31CFE0u, 0x274C00u, {}); // irand
            t68 = static_cast<uint32_t>(c.v0());
            switch ((remainder(t68, 5u)))
            {
                default:;
                case 0u:;
                c.call(0x1595F0u, 0x274C48u, {I(a0)}); // GetSeqSEBase
                t69 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t69, 11)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
                case 1u:;
                c.call(0x1595F0u, 0x274C60u, {I(a0)}); // GetSeqSEBase
                t70 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t70, 14)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
                case 2u:;
                c.call(0x1595F0u, 0x274C78u, {I(a0)}); // GetSeqSEBase
                t71 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t71, 15)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
                case 3u:;
                c.call(0x1595F0u, 0x274C90u, {I(a0)}); // GetSeqSEBase
                t72 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274CBCu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t72, 16)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
                case 4u:;
                c.call(0x1595F0u, 0x274CD4u, {I(a0)}); // GetSeqSEBase
                t73 = static_cast<int32_t>(c.v0());
                c.call(0x2CBA48u, 0x274D00u, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t73, 17)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                break;
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00274d18.c

// cEm00_aimPartAtPlayer
template <class Env>
bool f274D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    uint32_t p{};
    float target{};
    float step{};
    float cur{};
    float flat{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 525) != 0)
    {
        goto done;
    }
    b = self;
    frame = sp;
    idx = 31;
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
    if ((c.u32((self + 0x16D4u)) & 0x20000u) != 0)
    {
        c.putQuad((sp + 0x10u), vf0);
        c.putQuad((sp + 0x20u), vf0);
        c.call(0x2DB6B0u, 0x274D88u, {}); // Getplayer
        t3 = static_cast<uint32_t>(c.v0());
        p = c.u32((t3 + 0xF0u));
        dst = (sp + 0x20u);
        src = p;
        {
            if (dst != src)
            {
                c.putF(dst, c.f32(src));
                c.putF((dst + 0x4u), c.f32((src + 0x4u)));
                c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            }
        }
        c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), 1.7f));
        t4 = c.u32((part + 0xF0u));
        c.putQuad((sp + 0x40u), vf0);
        vf4 = c.quad((sp + 0x20u));
        vf5 = c.quad(t4);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x40u), vf4);
        vf4 = c.quad((sp + 0x40u));
        c.putQuad((sp + 0x30u), vf4);
        c.putF((sp + 0x10u), c.f32((sp + 0x30u)));
        c.putF((sp + 0x14u), c.f32((sp + 0x34u)));
        c.putF((sp + 0x18u), c.f32((sp + 0x38u)));
        t6 = (fadd((fmul(c.f32((sp + 0x10u)), c.f32((sp + 0x10u)))), (fmul(c.f32((sp + 0x18u)), c.f32((sp + 0x18u))))));
        t5 = fsqrt(t6);
        flat = t5;
        c.call(0x1F8180u, 0x274E28u, {}, {c.f32((sp + 0x14u)), flat}); // capVu0Atan2
        t7 = c.f0();
        target = fneg(t7);
        step = 0.09817477f;
        cur = c.f32((part + 0x100u));
        step = (fmul(c.f32((self + 0x5A8u)), step));
    }
    else
    {
        step = 0.09817477f;
        cur = c.f32((part + 0x100u));
        step = (fmul(c.f32((self + 0x5A8u)), step));
        target = 0.0f;
    }
    c.call(0x2DA1F8u, 0x274E68u, {}, {cur, target, step}); // Turn_dest_dir
    t8 = c.f0();
    c.putF((part + 0x100u), fadd(c.f32((part + 0x100u)), t8));
    c.call(0x1F7D48u, 0x274E7Cu, {}, {c.f32((part + 0x100u))}); // Adjust_theta
    t9 = c.f0();
    c.putF((part + 0x100u), t9);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001df890.c

// cEm00_startHitUnitAim
template <class Env>
bool f274E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 1792)
    {
        result = 0;
        goto done;
    }
    if (c.s32((self + 0x564u)) < 548)
    {
        if (c.s32((self + 0x564u)) >= 544)
        {
            result = 0;
            goto done;
        }
    }
    c.call(0x2C2638u, 0x274EF0u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I(sp), I((sp + 0x10u))}); // FindEntityAtPosition_2C2638
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    d = (self + 0x580u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((self + 0x598u), c.f32((sp + 0x10u)));
    c.put8((self + 0x2F5u), 0x88u);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133408.c

// func_00274F50
template <class Env>
bool f274F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t g{};
    uint32_t p{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a0 + 0x564u)) ^ 540) != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 1027)
    {
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((a0 + 0x1748u))))
    {
        result = 0;
        goto done;
    }
    g = 0x5864F0u;
    p = c.u32((g + 0x56Cu));
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((p + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    p = c.u32((g + 0x568u));
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((p + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    c.put8((a0 + 0x2F7u), 0);
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F5u), 122);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00274fe8.c

// func_00274FE8
template <class Env>
bool f274FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    int32_t mode{};
    int32_t phase{};
    int32_t stepArg{};
    uint32_t self_4{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t stepArg_2{};
    int32_t t1{};
    uint32_t self_5{};
    int32_t mode_3{};
    int32_t phase_3{};
    int32_t stepArg_3{};
    uint32_t self_6{};
    int32_t mode_4{};
    int32_t phase_4{};
    int32_t stepArg_4{};
    int32_t t2{};
    int32_t t3{};
    uint32_t self_7{};
    int32_t mode_5{};
    int32_t phase_5{};
    int32_t stepArg_5{};
    int32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t self_8{};
    int32_t mode_6{};
    int32_t phase_6{};
    int32_t stepArg_6{};
    uint32_t self_9{};
    int32_t mode_7{};
    int32_t phase_7{};
    int32_t stepArg_7{};
    uint32_t self_10{};
    int32_t mode_8{};
    int32_t phase_8{};
    int32_t stepArg_8{};
    int32_t t8{};
    uint32_t self_11{};
    int32_t mode_9{};
    int32_t phase_9{};
    int32_t stepArg_9{};
    uint32_t self_12{};
    int32_t mode_10{};
    int32_t phase_10{};
    int32_t stepArg_10{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        self_2 = self;
        {
            if ((c.u32((self_2 + 0x16D4u)) & 0x100000u) != 0)
            {
                self_3 = self_2;
                mode = 2;
                phase = 2;
                stepArg = 0;
                {
                    c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode));
                    c.put8((self_3 + 0x2F5u), static_cast<uint8_t>(phase));
                    c.put8((self_3 + 0x2F6u), 0u);
                    c.put8((self_3 + 0x2F7u), static_cast<uint8_t>(stepArg));
                }
            }
            else
            {
                if ((c.s32((self_2 + 0x1644u)) & 0x800000) != 0)
                {
                    self_4 = self_2;
                    mode_2 = 2;
                    phase_2 = 3;
                    stepArg_2 = 0;
                    {
                        c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_2));
                        c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase_2));
                        c.put8((self_4 + 0x2F6u), 0u);
                        c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
                    }
                }
                else
                {
                    c.call(0x25FE30u, 0x275050u, {I(self_2), I(0x1000000), I(0)}); // func_0025FE30
                    t1 = static_cast<int32_t>(c.v0());
                    if (t1 != 0)
                    {
                        self_5 = self_2;
                        mode_3 = 2;
                        phase_3 = 2;
                        stepArg_3 = 0;
                        {
                            c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_3));
                            c.put8((self_5 + 0x2F5u), static_cast<uint8_t>(phase_3));
                            c.put8((self_5 + 0x2F6u), 0u);
                            c.put8((self_5 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
                        }
                    }
                    else
                    {
                        self_6 = self_2;
                        mode_4 = 2;
                        phase_4 = 1;
                        stepArg_4 = 0;
                        {
                            c.put8((self_6 + 0x2F4u), static_cast<uint8_t>(mode_4));
                            c.put8((self_6 + 0x2F5u), static_cast<uint8_t>(phase_4));
                            c.put8((self_6 + 0x2F6u), 0u);
                            c.put8((self_6 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
                        }
                    }
                }
            }
        }
        goto done;
    }
    c.call(0x274E98u, 0x275078u, {I(self)}); // cEm00_startHitUnitAim
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x274150u, 0x275088u, {I(self)}); // func_00274150
    t3 = static_cast<int32_t>(c.v0());
    if (((t3 != 0) || flt(0.0f, c.f32((self + 0x1734u)))))
    {
        self_7 = self;
        mode_5 = 1;
        phase_5 = 20;
        stepArg_5 = 0;
        {
            c.put8((self_7 + 0x2F4u), static_cast<uint8_t>(mode_5));
            c.put8((self_7 + 0x2F5u), static_cast<uint8_t>(phase_5));
            c.put8((self_7 + 0x2F6u), 0u);
            c.put8((self_7 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
        }
        c.putF((self + 0x54Cu), 5.0f);
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        t5 = static_cast<int32_t>(c.u8((self + 0x17C1u))) != 0;
        if (t5 != 0)
        {
            c.call(0x26F1D8u, 0x275114u, {I(self)}); // func_0026F1D8
            t4 = static_cast<int32_t>(c.v0());
            t5 = !(t4 != 0);
        }
        t7 = ((t5 != 0) && flt(c.f32((self + 0x618u)), 6.25f));
        if (t7 != 0)
        {
            c.call(0x31CFE0u, 0x275144u, {}); // irand
            t6 = static_cast<uint32_t>(c.v0());
            t7 = (t6 & 3u) != 0u;
        }
        if ((t7 != 0))
        {
            self_8 = self;
            mode_6 = 1;
            phase_6 = 20;
            stepArg_6 = 0;
            {
                c.put8((self_8 + 0x2F4u), static_cast<uint8_t>(mode_6));
                c.put8((self_8 + 0x2F5u), static_cast<uint8_t>(phase_6));
                c.put8((self_8 + 0x2F6u), 0u);
                c.put8((self_8 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
            }
            c.putF((self + 0x54Cu), 5.0f);
        }
        else
        {
            self_9 = self;
            mode_7 = 1;
            phase_7 = 13;
            stepArg_7 = 0;
            {
                c.put8((self_9 + 0x2F4u), static_cast<uint8_t>(mode_7));
                c.put8((self_9 + 0x2F5u), static_cast<uint8_t>(phase_7));
                c.put8((self_9 + 0x2F6u), 0u);
                c.put8((self_9 + 0x2F7u), static_cast<uint8_t>(stepArg_7));
            }
        }
        goto done;
        case 547:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        self_10 = self;
        mode_8 = 1;
        phase_8 = 13;
        stepArg_8 = 0;
        {
            c.put8((self_10 + 0x2F4u), static_cast<uint8_t>(mode_8));
            c.put8((self_10 + 0x2F5u), static_cast<uint8_t>(phase_8));
            c.put8((self_10 + 0x2F6u), 0u);
            c.put8((self_10 + 0x2F7u), static_cast<uint8_t>(stepArg_8));
        }
        goto done;
        case 544:;
        case 545:;
        case 546:;
        c.call(0x26F1D8u, 0x275194u, {I(self)}); // func_0026F1D8
        t8 = static_cast<int32_t>(c.v0());
        if (t8 != 0)
        {
            self_11 = self;
            mode_9 = 1;
            phase_9 = 13;
            stepArg_9 = 0;
            {
                c.put8((self_11 + 0x2F4u), static_cast<uint8_t>(mode_9));
                c.put8((self_11 + 0x2F5u), static_cast<uint8_t>(phase_9));
                c.put8((self_11 + 0x2F6u), 0u);
                c.put8((self_11 + 0x2F7u), static_cast<uint8_t>(stepArg_9));
            }
        }
        else
        {
            self_12 = self;
            mode_10 = 1;
            phase_10 = 14;
            stepArg_10 = 0;
            {
                c.put8((self_12 + 0x2F4u), static_cast<uint8_t>(mode_10));
                c.put8((self_12 + 0x2F5u), static_cast<uint8_t>(phase_10));
                c.put8((self_12 + 0x2F6u), 0u);
                c.put8((self_12 + 0x2F7u), static_cast<uint8_t>(stepArg_10));
            }
        }
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/002751c8.c

// cEm00_setR302Switch
template <class Env>
bool f2751C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t v{};
    p = static_cast<uint32_t>(c.arg(0));
    v = 143;
    if ((c.s32((p + 0x564u)) ^ 594) == 0)
    {
        c.put8((p + 0x2F7u), 0u);
        c.put8((p + 0x2F4u), 0u);
        c.put8((p + 0x2F6u), 0u);
        c.put8((p + 0x2F5u), static_cast<uint8_t>(v));
    }
done:
    return c.leave();
}

// ---- src/cod/0012c7d0.c

// cGameObj_checkWaterSplash
template <class Env>
bool f2751F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t v{};
    int32_t one{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x17C2u))) != 0)
    {
        goto done;
    }
    pos = c.u32((self + 0xF0u));
    if (fle(c.f32((self + 0x494u)), c.f32((pos + 0x4u))))
    {
        goto done;
    }
    if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 4) == 0) && (!flt(c.f32((self + 0x1710u)), 0.0f))))
    {
        goto done;
    }
    v = (sp + 0x30u);
    c.putQuad((sp + 0x30u), vf0);
    one = 1;
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), one);
    c.call(0x131E10u, 0x275298u, {I((self + 0x490u)), I(pos), I(v), I(0), I(7), I(0), I((sp + 0x40u)), I(1)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (((t1 != 0) && ((c.u32((c.u32((sp + 0x40u)) + 0x4u)) & 0x400u) != 0u)))
    {
        c.call(0x306838u, 0x2752CCu, {I(0), I(85), I(0x0u), I(v), I((-1))}, {1.0f}); // SetEffectPos
        c.call(0x2CB968u, 0x2752ECu, {I(0x5FEE00u), I(2), I16(80), I(c.u32((self + 0xF0u))), I(0u), I(0)}); // cSnd_SeCall
        c.put8((self + 0x17C2u), static_cast<uint8_t>(one));
    }
done:
    return c.leave();
}

// ---- src/cod/00151398.c

// cEm00_setSuspend
template <class Env>
bool f275308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    uint32_t o{};
    int32_t on_2{};
    uint32_t vt{};
    int16_t off{};
    uint32_t fn{};
    uint32_t o_2{};
    int32_t on_3{};
    uint32_t vt_2{};
    int16_t off_2{};
    uint32_t fn_2{};
    uint32_t o_3{};
    int32_t on_4{};
    uint32_t vt_3{};
    int16_t off_3{};
    uint32_t fn_3{};
    uint32_t o_4{};
    int32_t on_5{};
    uint32_t vt_4{};
    int16_t off_4{};
    uint32_t fn_4{};
    uint32_t o_5{};
    int32_t on_6{};
    uint32_t vt_5{};
    int16_t off_5{};
    uint32_t fn_5{};
    uint32_t o_6{};
    int32_t on_7{};
    uint32_t vt_6{};
    int16_t off_6{};
    uint32_t fn_6{};
    uint32_t o_7{};
    int32_t on_8{};
    uint32_t vt_7{};
    int16_t off_7{};
    uint32_t fn_7{};
    uint32_t o_8{};
    int32_t on_9{};
    uint32_t vt_8{};
    int16_t off_8{};
    uint32_t fn_8{};
    uint32_t o_9{};
    int32_t on_10{};
    uint32_t vt_9{};
    int16_t off_9{};
    uint32_t fn_9{};
    uint32_t o_10{};
    int32_t on_11{};
    uint32_t vt_10{};
    int16_t off_10{};
    uint32_t fn_10{};
    uint32_t o_11{};
    int32_t on_12{};
    uint32_t vt_11{};
    int16_t off_11{};
    uint32_t fn_11{};
    uint32_t o_12{};
    int32_t on_13{};
    uint32_t vt_12{};
    int16_t off_12{};
    uint32_t fn_12{};
    uint32_t o_13{};
    int32_t on_14{};
    uint32_t vt_13{};
    int16_t off_13{};
    uint32_t fn_13{};
    uint32_t o_14{};
    int32_t on_15{};
    uint32_t vt_14{};
    int16_t off_14{};
    uint32_t fn_14{};
    uint32_t o_15{};
    int32_t on_16{};
    uint32_t vt_15{};
    int16_t off_15{};
    uint32_t fn_15{};
    uint32_t o_16{};
    int32_t on_17{};
    uint32_t vt_16{};
    int16_t off_16{};
    uint32_t fn_16{};
    uint32_t o_17{};
    int32_t on_18{};
    uint32_t vt_17{};
    int16_t off_17{};
    uint32_t fn_17{};
    uint32_t o_18{};
    int32_t on_19{};
    uint32_t vt_18{};
    int16_t off_18{};
    uint32_t fn_18{};
    uint32_t o_19{};
    int32_t on_20{};
    uint32_t vt_19{};
    int16_t off_19{};
    uint32_t fn_19{};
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
    o = c.u32((self + 0x6ECu));
    on_2 = on;
    {
        if (o != 0x0u)
        {
            vt = c.u32((o + 0x214u));
            off = c.s16((vt + 0x60u));
            fn = c.u32((vt + 0x64u));
            c.callAt(fn, 0x27538Cu, {I((o + static_cast<uint32_t>(static_cast<int32_t>(off)))), I(on_2)});
        }
    }
    o_2 = c.u32((self + 0x6F0u));
    on_3 = on;
    {
        if (o_2 != 0x0u)
        {
            vt_2 = c.u32((o_2 + 0x214u));
            off_2 = c.s16((vt_2 + 0x60u));
            fn_2 = c.u32((vt_2 + 0x64u));
            c.callAt(fn_2, 0x2753ACu, {I((o_2 + static_cast<uint32_t>(static_cast<int32_t>(off_2)))), I(on_3)});
        }
    }
    o_3 = c.u32((self + 0x6F8u));
    on_4 = on;
    {
        if (o_3 != 0x0u)
        {
            vt_3 = c.u32((o_3 + 0x214u));
            off_3 = c.s16((vt_3 + 0x60u));
            fn_3 = c.u32((vt_3 + 0x64u));
            c.callAt(fn_3, 0x2753CCu, {I((o_3 + static_cast<uint32_t>(static_cast<int32_t>(off_3)))), I(on_4)});
        }
    }
    o_4 = c.u32((self + 0x6FCu));
    on_5 = on;
    {
        if (o_4 != 0x0u)
        {
            vt_4 = c.u32((o_4 + 0x214u));
            off_4 = c.s16((vt_4 + 0x60u));
            fn_4 = c.u32((vt_4 + 0x64u));
            c.callAt(fn_4, 0x2753ECu, {I((o_4 + static_cast<uint32_t>(static_cast<int32_t>(off_4)))), I(on_5)});
        }
    }
    o_5 = c.u32((self + 0x700u));
    on_6 = on;
    {
        if (o_5 != 0x0u)
        {
            vt_5 = c.u32((o_5 + 0x214u));
            off_5 = c.s16((vt_5 + 0x60u));
            fn_5 = c.u32((vt_5 + 0x64u));
            c.callAt(fn_5, 0x27540Cu, {I((o_5 + static_cast<uint32_t>(static_cast<int32_t>(off_5)))), I(on_6)});
        }
    }
    o_6 = c.u32((self + 0x704u));
    on_7 = on;
    {
        if (o_6 != 0x0u)
        {
            vt_6 = c.u32((o_6 + 0x214u));
            off_6 = c.s16((vt_6 + 0x60u));
            fn_6 = c.u32((vt_6 + 0x64u));
            c.callAt(fn_6, 0x27542Cu, {I((o_6 + static_cast<uint32_t>(static_cast<int32_t>(off_6)))), I(on_7)});
        }
    }
    o_7 = c.u32((self + 0x708u));
    on_8 = on;
    {
        if (o_7 != 0x0u)
        {
            vt_7 = c.u32((o_7 + 0x214u));
            off_7 = c.s16((vt_7 + 0x60u));
            fn_7 = c.u32((vt_7 + 0x64u));
            c.callAt(fn_7, 0x27544Cu, {I((o_7 + static_cast<uint32_t>(static_cast<int32_t>(off_7)))), I(on_8)});
        }
    }
    o_8 = c.u32((self + 0x734u));
    on_9 = on;
    {
        if (o_8 != 0x0u)
        {
            vt_8 = c.u32((o_8 + 0x214u));
            off_8 = c.s16((vt_8 + 0x60u));
            fn_8 = c.u32((vt_8 + 0x64u));
            c.callAt(fn_8, 0x27546Cu, {I((o_8 + static_cast<uint32_t>(static_cast<int32_t>(off_8)))), I(on_9)});
        }
    }
    o_9 = c.u32((self + 0x6F4u));
    on_10 = on;
    {
        if (o_9 != 0x0u)
        {
            vt_9 = c.u32((o_9 + 0x214u));
            off_9 = c.s16((vt_9 + 0x60u));
            fn_9 = c.u32((vt_9 + 0x64u));
            c.callAt(fn_9, 0x27548Cu, {I((o_9 + static_cast<uint32_t>(static_cast<int32_t>(off_9)))), I(on_10)});
        }
    }
    o_10 = c.u32((self + 0x70Cu));
    on_11 = on;
    {
        if (o_10 != 0x0u)
        {
            vt_10 = c.u32((o_10 + 0x214u));
            off_10 = c.s16((vt_10 + 0x60u));
            fn_10 = c.u32((vt_10 + 0x64u));
            c.callAt(fn_10, 0x2754ACu, {I((o_10 + static_cast<uint32_t>(static_cast<int32_t>(off_10)))), I(on_11)});
        }
    }
    o_11 = c.u32((self + 0x1964u));
    on_12 = on;
    {
        if (o_11 != 0x0u)
        {
            vt_11 = c.u32((o_11 + 0x214u));
            off_11 = c.s16((vt_11 + 0x60u));
            fn_11 = c.u32((vt_11 + 0x64u));
            c.callAt(fn_11, 0x2754CCu, {I((o_11 + static_cast<uint32_t>(static_cast<int32_t>(off_11)))), I(on_12)});
        }
    }
    o_12 = c.u32((self + 0x196Cu));
    on_13 = on;
    {
        if (o_12 != 0x0u)
        {
            vt_12 = c.u32((o_12 + 0x214u));
            off_12 = c.s16((vt_12 + 0x60u));
            fn_12 = c.u32((vt_12 + 0x64u));
            c.callAt(fn_12, 0x2754ECu, {I((o_12 + static_cast<uint32_t>(static_cast<int32_t>(off_12)))), I(on_13)});
        }
    }
    o_13 = c.u32((self + 0x1970u));
    on_14 = on;
    {
        if (o_13 != 0x0u)
        {
            vt_13 = c.u32((o_13 + 0x214u));
            off_13 = c.s16((vt_13 + 0x60u));
            fn_13 = c.u32((vt_13 + 0x64u));
            c.callAt(fn_13, 0x27550Cu, {I((o_13 + static_cast<uint32_t>(static_cast<int32_t>(off_13)))), I(on_14)});
        }
    }
    o_14 = c.u32((self + 0x1974u));
    on_15 = on;
    {
        if (o_14 != 0x0u)
        {
            vt_14 = c.u32((o_14 + 0x214u));
            off_14 = c.s16((vt_14 + 0x60u));
            fn_14 = c.u32((vt_14 + 0x64u));
            c.callAt(fn_14, 0x27552Cu, {I((o_14 + static_cast<uint32_t>(static_cast<int32_t>(off_14)))), I(on_15)});
        }
    }
    o_15 = c.u32((self + 0x740u));
    on_16 = on;
    {
        if (o_15 != 0x0u)
        {
            vt_15 = c.u32((o_15 + 0x214u));
            off_15 = c.s16((vt_15 + 0x60u));
            fn_15 = c.u32((vt_15 + 0x64u));
            c.callAt(fn_15, 0x27554Cu, {I((o_15 + static_cast<uint32_t>(static_cast<int32_t>(off_15)))), I(on_16)});
        }
    }
    o_16 = c.u32((self + 0x744u));
    on_17 = on;
    {
        if (o_16 != 0x0u)
        {
            vt_16 = c.u32((o_16 + 0x214u));
            off_16 = c.s16((vt_16 + 0x60u));
            fn_16 = c.u32((vt_16 + 0x64u));
            c.callAt(fn_16, 0x27556Cu, {I((o_16 + static_cast<uint32_t>(static_cast<int32_t>(off_16)))), I(on_17)});
        }
    }
    o_17 = c.u32((self + 0x748u));
    on_18 = on;
    {
        if (o_17 != 0x0u)
        {
            vt_17 = c.u32((o_17 + 0x214u));
            off_17 = c.s16((vt_17 + 0x60u));
            fn_17 = c.u32((vt_17 + 0x64u));
            c.callAt(fn_17, 0x27558Cu, {I((o_17 + static_cast<uint32_t>(static_cast<int32_t>(off_17)))), I(on_18)});
        }
    }
    o_18 = c.u32((self + 0x74Cu));
    on_19 = on;
    {
        if (o_18 != 0x0u)
        {
            vt_18 = c.u32((o_18 + 0x214u));
            off_18 = c.s16((vt_18 + 0x60u));
            fn_18 = c.u32((vt_18 + 0x64u));
            c.callAt(fn_18, 0x2755ACu, {I((o_18 + static_cast<uint32_t>(static_cast<int32_t>(off_18)))), I(on_19)});
        }
    }
    o_19 = c.u32((self + 0x750u));
    on_20 = on;
    {
        if (o_19 != 0x0u)
        {
            vt_19 = c.u32((o_19 + 0x214u));
            off_19 = c.s16((vt_19 + 0x60u));
            fn_19 = c.u32((vt_19 + 0x64u));
            c.callAt(fn_19, 0x2755CCu, {I((o_19 + static_cast<uint32_t>(static_cast<int32_t>(off_19)))), I(on_20)});
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002755e0.c

// cEm00_setDevilFlag
template <class Env>
bool f2755E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((a0 + 0x564u)))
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
        c.put32((a0 + 0x16D0u), c.s32((a0 + 0x16D0u)) | 512);
        c.put32((a0 + 0x16D4u), c.s32((a0 + 0x16D4u)) | 0x1000000);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/enemy/cEm00.c

// cEm00_setDevilEventFlag
template <class Env>
bool f275638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x1644u), c.s32((a0 + 0x1644u)) | 0x800000);
done:
    return c.leave();
}

// cEm00_ckBananaDance
template <class Env>
bool f275650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((a0 + 0x16D4u)) & 0x2000000) != 0)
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

// ---- ours/275668.c

// func_00275668
template <class Env>
bool f275668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float perLean{};
    float most{};
    float sink{};
    float keep{};
    uint32_t root{};
    uint32_t a_{};
    uint32_t r_{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t1{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    perLean = 0.5f;
    most = 0.4f;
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
        perLean = 0.7f;
        most = 0.06f;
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
    root = (static_cast<int32_t>(c.u8((self + 0x2B4u))) != 0 ? c.u32(c.u32((self + 0x278u))) : 0x0u);
    if (root == 0x0u)
    {
        goto done;
    }
    most = fmul(most, c.f32((self + 0x114u)));
    perLean = fmul(perLean, c.f32((self + 0x114u)));
    a_ = (self + 0x480u);
    r_ = sp;
    out = (sp + 0x10u);
    v = a_;
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x275724u, {I(v)}); // Tramp_001F7DF8_00101E28
        t1 = c.f0();
        len = t1;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    vf4 = c.quad((sp + 0x10u));
    c.putQuad(sp, vf4);
    if ((self + 0x480u) != r_)
    {
        c.putF((self + 0x480u), c.f32(sp));
        c.putF((self + 0x484u), c.f32((sp + 0x4u)));
        c.putF((self + 0x488u), c.f32((sp + 0x8u)));
    }
    sink = 0.0f;
    if (((!feq(c.f32((self + 0x484u)), 0.0f)) && (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)))
    {
        sink = (fmul((fsub(1.0f, c.f32((self + 0x484u)))), perLean));
        if (flt(most, sink))
        {
            sink = most;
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
    keep = (fsub(1.0f, (fmul(c.f32((self + 0x5A8u)), 0.15f))));
    c.putF((self + 0x1758u), (fadd((fmul(c.f32((self + 0x1758u)), keep)), (fmul(sink, (fsub(1.0f, keep)))))));
    if (flt(c.f32((self + 0x1758u)), 0.0f))
    {
        c.putF((self + 0x1758u), 0.0f);
    }
    t2 = c.u32((root + 0xD0u));
    c.putF((t2 + 0x4u), fsub(c.f32((t2 + 0x4u)), c.f32((self + 0x1758u))));
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00275888.c

// func_00275888
template <class Env>
bool f275888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float dist{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t m{};
    uint32_t v_4{};
    uint32_t m_2{};
    int32_t t1{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    dist = c.argF(0);
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x40u);
    {
        c.putQuad(v_2, vf0);
    }
    c.call(0x147988u, 0x2758CCu, {I((sp + 0x50u))}, {c.f32((self + 0x104u))}); // MtxInitRotY
    c.call(0x147C40u, 0x2758D8u, {I((sp + 0x50u)), I(c.u32((self + 0xF0u)))}); // CopyVec3ToField30_147C40
    c.putF((sp + 0x30u), 0.0f);
    c.putF((sp + 0x34u), 0.5f);
    c.putF((sp + 0x38u), 0.0f);
    c.putF((sp + 0x40u), 0.0f);
    c.putF((sp + 0x44u), 0.5f);
    c.putF((sp + 0x48u), dist);
    v_3 = (sp + 0x30u);
    m = (sp + 0x50u);
    {
        c.call(0x30A2B0u, 0x275908u, {I(v_3), I(m), I(v_3)}); // sceVu0ApplyMatrix
    }
    v_4 = (sp + 0x40u);
    m_2 = (sp + 0x50u);
    {
        c.call(0x30A2B0u, 0x275918u, {I(v_4), I(m_2), I(v_4)}); // sceVu0ApplyMatrix
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x275950u, {I((sp + 0x30u)), I((sp + 0x40u)), I(0x0u), I(0), I(1), I(292), I(0), I(1)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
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

// ---- src/cod/00275978.c

// cEm00_getLockOnPos
template <class Env>
bool f275978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    uint32_t part{};
    float best{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    uint32_t c_{};
    int32_t t3{};
    float t4{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t5{};
    int32_t n_2{};
    uint32_t c__2{};
    int32_t t6{};
    float t7{};
    int32_t t8{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t9{};
    int32_t n_3{};
    uint32_t c__3{};
    int32_t t10{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t11{};
    int32_t n_4{};
    uint32_t c__4{};
    int32_t t12{};
    float t13{};
    int32_t t14{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t15{};
    int32_t n_5{};
    uint32_t c__5{};
    int32_t t16{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint32_t t17{};
    int32_t n_6{};
    uint32_t c__6{};
    int32_t t18{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t b_7{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t19{};
    int32_t n_7{};
    uint32_t c__7{};
    int32_t t20{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x27599Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    c.putQuad(sp, vf0);
    d = (self + 0x1680u);
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    switch (c.s32((self + 0x564u)))
    {
        case 612:;
        b = self;
        frame = (sp + 0x10u);
        idx = 4;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t3;
            c.put32(frame, t3);
            if (idx < n)
            {
                c_ = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            }
            else
            {
                c_ = 0x0u;
            }
            t2 = c_;
            goto end2;
        }
    end2:;
        part = t2;
        best = c.f32((self + 0x618u));
        if (part != 0x0u)
        {
            c.call(0x1F7EB0u, 0x275A48u, {I(c.u32((pl + 0xF0u))), I(c.u32((part + 0xF0u)))}); // capVu0MagnitudeSqXZ
            t4 = c.f0();
            best = t4;
            d_2 = (self + 0x1680u);
            s_2 = c.u32((part + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        b_2 = self;
        frame_2 = (sp + 0x10u);
        idx_2 = 37;
        {
            t6 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            n_2 = t6;
            c.put32(frame_2, t6);
            if (idx_2 < n_2)
            {
                c__2 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            }
            else
            {
                c__2 = 0x0u;
            }
            t5 = c__2;
            goto end4;
        }
    end4:;
        part = t5;
        t8 = part != 0x0u;
        if (t8 != 0)
        {
            c.call(0x1F7EB0u, 0x275AB4u, {I(c.u32((pl + 0xF0u))), I(c.u32((part + 0xF0u)))}); // capVu0MagnitudeSqXZ
            t7 = c.f0();
            t8 = flt(t7, best);
        }
        if ((t8 != 0))
        {
            d_3 = (self + 0x1680u);
            s_3 = c.u32((part + 0xF0u));
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
            c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        break;
        case 613:;
        b_3 = self;
        frame_3 = (sp + 0x10u);
        idx_3 = 2;
        {
            t10 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_3 = t10;
            c.put32(frame_3, t10);
            if (idx_3 < n_3)
            {
                c__3 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
            }
            else
            {
                c__3 = 0x0u;
            }
            t9 = c__3;
            goto end6;
        }
    end6:;
        part = t9;
        if (part != 0x0u)
        {
            d_4 = (self + 0x1680u);
            s_4 = c.u32((part + 0xF0u));
            {
                if (d_4 != s_4)
                {
                    c.putF(d_4, c.f32(s_4));
                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
            c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        if (c.u32((self + 0x744u)) != 0x0u)
        {
            b_4 = c.u32((self + 0x744u));
            frame_4 = (sp + 0x10u);
            idx_4 = 3;
            {
                t12 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_4 = t12;
                c.put32(frame_4, t12);
                if (idx_4 < n_4)
                {
                    c__4 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                }
                else
                {
                    c__4 = 0x0u;
                }
                t11 = c__4;
                goto end8;
            }
        end8:;
            part = t11;
            t14 = part != 0x0u;
            if (t14 != 0)
            {
                c.call(0x1F7EB0u, 0x275B64u, {I(c.u32((pl + 0xF0u))), I(c.u32((part + 0xF0u)))}); // capVu0MagnitudeSqXZ
                t13 = c.f0();
                t14 = flt(t13, c.f32((self + 0x618u)));
            }
            if ((t14 != 0))
            {
                d_5 = (self + 0x1680u);
                s_5 = c.u32((part + 0xF0u));
                {
                    if (d_5 != s_5)
                    {
                        c.putF(d_5, c.f32(s_5));
                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
                c.putF((self + 0x1684u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
            }
        }
        break;
        case 618:;
        b_5 = self;
        frame_5 = (sp + 0x10u);
        idx_5 = 16;
        {
            t16 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
            n_5 = t16;
            c.put32(frame_5, t16);
            if (idx_5 < n_5)
            {
                c__5 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
            }
            else
            {
                c__5 = 0x0u;
            }
            t15 = c__5;
            goto end10;
        }
    end10:;
        part = t15;
        if (part != 0x0u)
        {
            c.putF(sp, 0.0f);
            c.putF((sp + 0x4u), 0.2f);
            c.putF((sp + 0x8u), 0.0f);
            c.call(0x30A2B0u, 0x275C04u, {I(sp), I((part + 0x80u)), I(sp)}); // sceVu0ApplyMatrix
            c.putF((sp + 0x4u), c.f32((c.u32((pl + 0xF0u)) + 0x4u)));
            d_6 = (self + 0x1680u);
            s_6 = sp;
            {
                if (d_6 != s_6)
                {
                    c.putF(d_6, c.f32(s_6));
                    c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                    c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                }
            }
            c.call(0x1F7EB0u, 0x275C34u, {I(c.u32((pl + 0xF0u))), I(sp)}); // capVu0MagnitudeSqXZ
        }
        if ((c.s32((self + 0x16D0u)) & 0x1000000) != 0)
        {
            b_6 = self;
            frame_6 = (sp + 0x10u);
            idx_6 = 9;
            {
                t18 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                n_6 = t18;
                c.put32(frame_6, t18);
                if (idx_6 < n_6)
                {
                    c__6 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                }
                else
                {
                    c__6 = 0x0u;
                }
                t17 = c__6;
                goto end12;
            }
        end12:;
            part = t17;
            if (part != 0x0u)
            {
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 0.1f);
                c.putF((sp + 0x8u), 0.0f);
                c.call(0x30A2B0u, 0x275C98u, {I(sp), I((part + 0x80u)), I(sp)}); // sceVu0ApplyMatrix
                c.putF((sp + 0x4u), c.f32((c.u32((pl + 0xF0u)) + 0x4u)));
                d_7 = (self + 0x1680u);
                s_7 = sp;
                {
                    if (d_7 != s_7)
                    {
                        c.putF(d_7, c.f32(s_7));
                        c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                        c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                    }
                }
            }
        }
        if ((c.s32((self + 0x16D0u)) & 0x2000000) != 0)
        {
            b_7 = self;
            frame_7 = (sp + 0x10u);
            idx_7 = 14;
            {
                t20 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
                n_7 = t20;
                c.put32(frame_7, t20);
                if (idx_7 < n_7)
                {
                    c__7 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
                }
                else
                {
                    c__7 = 0x0u;
                }
                t19 = c__7;
                goto end14;
            }
        end14:;
            part = t19;
            if (part != 0x0u)
            {
                c.putF(sp, 0.0f);
                c.putF((sp + 0x4u), 0.1f);
                c.putF((sp + 0x8u), 0.0f);
                c.call(0x30A2B0u, 0x275D1Cu, {I(sp), I((part + 0x80u)), I(sp)}); // sceVu0ApplyMatrix
                c.putF((sp + 0x4u), c.f32((c.u32((pl + 0xF0u)) + 0x4u)));
                d_8 = (self + 0x1680u);
                s_8 = sp;
                {
                    if (d_8 != s_8)
                    {
                        c.putF(d_8, c.f32(s_8));
                        c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
                        c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
                    }
                }
            }
        }
        break;
    }
    result = (self + 0x1680u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00275d68.c

// func_00275D68
template <class Env>
bool f275D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t child{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) != 612)
    {
        result = 0;
        goto done;
    }
    child = c.s32((self + 0x740u));
    if (child == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x27DD00u, 0x275D94u, {I(child)}); // Obj0000_Get_Field_1560_Bit0_27DD00
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00275da8.c

// func_00275DA8
template <class Env>
bool f275DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t child{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    int32_t t5{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t6{};
    int32_t n_2{};
    int32_t t7{};
    int32_t t8{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t9{};
    int32_t n_3{};
    int32_t t10{};
    int32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 613) != 0)
    {
        goto done;
    }
    c.call(0x1FE278u, 0x275DF4u, {I(0x574380u), I(c.u32((self + 0x698u)))}); // ClearAndResetFields_1FE278
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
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
    c.call(0x1347E8u, 0x275E40u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x1346F8u, 0x275E64u, {I(0x462FC0u), I(self), I(0)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    c.put32(sp, 0);
    c.putF((sp + 0x4u), 0.5f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x134880u, 0x275E94u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {1.8f}); // cCollisionSolidManage_CreateSphere
    c.put32(sp, 0);
    c.putF((sp + 0x4u), 0.5f);
    c.putF((sp + 0x8u), (-0.8f));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x134880u, 0x275EC8u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {1.0f}); // cCollisionSolidManage_CreateSphere
    c.put32(sp, 0);
    c.putF((sp + 0x4u), 0.5f);
    c.putF((sp + 0x8u), (-1.4f));
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x134880u, 0x275EFCu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {1.0f}); // cCollisionSolidManage_CreateSphere
    c.call(0x1FE218u, 0x275F0Cu, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x698u), t2);
    b = self;
    frame = sp;
    idx = 2;
    {
        t4 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t4;
        c.put32(frame, t4);
        if (idx < n)
        {
            t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end2;
        }
        t3 = 0x0u;
        goto end2;
    }
end2:;
    child = t3;
    c.put32(sp, 0);
    c.putF((sp + 0x4u), (-0.3f));
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x275F7Cu, {I(c.u32((self + 0x698u))), I((child + 0x80u)), I(sp)}, {(fmul(c.f32((self + 0x118u)), 0.7f))}); // cDamageUnit_AddDamageCollSphere
    t5 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x69Cu), t5);
    b_2 = self;
    frame_2 = sp;
    idx_2 = 19;
    {
        t7 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        n_2 = t7;
        c.put32(frame_2, t7);
        if (idx_2 < n_2)
        {
            t6 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            goto end3;
        }
        t6 = 0x0u;
        goto end3;
    }
end3:;
    child = t6;
    c.put32(sp, 0);
    c.putF((sp + 0x4u), (-0.3f));
    c.putF((sp + 0x8u), 0.4f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x275FF8u, {I(c.u32((self + 0x698u))), I((child + 0x80u)), I(sp)}, {(fmul(c.f32((self + 0x118u)), 0.8f))}); // cDamageUnit_AddDamageCollSphere
    t8 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x6A0u), t8);
    b_3 = self;
    frame_3 = sp;
    idx_3 = 32;
    {
        t10 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
        n_3 = t10;
        c.put32(frame_3, t10);
        if (idx_3 < n_3)
        {
            t9 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
            goto end4;
        }
        t9 = 0x0u;
        goto end4;
    }
end4:;
    child = t9;
    c.put32(sp, 0);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x27605Cu, {I(c.u32((self + 0x698u))), I((child + 0x80u)), I(sp)}, {(fmul(c.f32((self + 0x118u)), 0.7f))}); // cDamageUnit_AddDamageCollSphere
    t11 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x6A4u), t11);
    c.put32((self + 0x6A8u), (-1));
    c.put32((self + 0x6ACu), (-1));
done:
    return c.leave();
}

// ---- src/cod/00276090.c

// func_00276090
template <class Env>
bool f276090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.put32((a0 + 0x16D4u), c.s32((a0 + 0x16D4u)) | 0x200000);
    }
    else
    {
        c.put32((a0 + 0x16D4u), c.s32((a0 + 0x16D4u)) & (-2097153));
    }
done:
    return c.leave();
}

// ---- src/cod/002760c0.c

// cEm00__offSunglass
template <class Env>
bool f2760C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t r{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if ((c.s32((s0 + 0x564u)) ^ 598) != 0)
    {
        goto done;
    }
    c.call(0x14B730u, 0x2760ECu, {I(a0), I(0x4479A0u)}); // cModel_getMeshPtr_14B730
    t1 = static_cast<int32_t>(c.v0());
    r = static_cast<uint32_t>(t1);
    if (r != 0x0u)
    {
        c.put32((r + 0x380u), c.s32((r + 0x380u)) | 1);
    }
    c.put32((s0 + 0x174Cu), 0);
    c.put32((s0 + 0x16D4u), c.u32((s0 + 0x16D4u)) | 0x4000000u);
    c.putF((s0 + 0x1750u), 3e+02f);
    c.call(0x1FA010u, 0x276130u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        default:;
        case 1:;
        c.putF((s0 + 0x1750u), 3e+02f);
        break;
        case 2:;
        c.putF((s0 + 0x1750u), 4.5e+02f);
        break;
        case 3:;
        c.putF((s0 + 0x1750u), 6e+02f);
        break;
        case 4:;
        c.putF((s0 + 0x1750u), 6e+02f);
        break;
        case 5:;
        c.putF((s0 + 0x1750u), 6e+02f);
        break;
    }
    c.put8((s0 + 0x2F5u), 0x8Du);
    c.put8((s0 + 0x2F4u), 0u);
    c.put8((s0 + 0x2F6u), 0u);
    c.put8((s0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/enemy/cEm00.c

// cEm00_setR608EventEnd
template <class Env>
bool f2761B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F5u), 0x68u);
    c.put8((a0 + 0x2F6u), 4u);
    c.put8((a0 + 0x2F4u), 0u);
    c.put8((a0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cEm00_setEm65Separate
template <class Env>
bool f2761D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.putF((p + 0x54Cu), 3.0f);
    c.put8((p + 0x2F5u), 0x9Au);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/enemy/cEm00.c

// cEm00_setNeckMoveOff
template <class Env>
bool f2761F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x16D4u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((a0 + 0x16D4u))) | 0x80000000u));
done:
    return c.leave();
}

// cEm00_setNeckMoveOn
template <class Env>
bool f276210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x16D4u), c.s32((a0 + 0x16D4u)) & 0x7FFFFFFF);
done:
    return c.leave();
}

// ---- src/cod/00276228.c

// cEm00_setPos
template <class Env>
bool f276228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t dst_2{};
    uint32_t src_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    dst = c.u32((self + 0xF0u));
    src = pos;
    {
        if (dst != src)
        {
            c.putF(dst, c.f32(src));
            c.putF((dst + 0x4u), c.f32((src + 0x4u)));
            c.putF((dst + 0x8u), c.f32((src + 0x8u)));
        }
    }
    dst_2 = (self + 0x490u);
    src_2 = pos;
    {
        if (dst_2 != src_2)
        {
            c.putF(dst_2, c.f32(src_2));
            c.putF((dst_2 + 0x4u), c.f32((src_2 + 0x4u)));
            c.putF((dst_2 + 0x8u), c.f32((src_2 + 0x8u)));
        }
    }
    c.putF((self + 0xB0u), c.f32(pos));
    c.putF((self + 0xB4u), c.f32((pos + 0x4u)));
    c.putF((self + 0xB8u), c.f32((pos + 0x8u)));
    c.call(0x149EB8u, 0x27629Cu, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x2762A8u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x2762B0u, {I(self)}); // cModel_calcWorldParts
    if (c.u32((self + 0x6ECu)) != 0x0u)
    {
        c.call(0x1CF3A8u, 0x2762C4u, {I(c.u32((self + 0x6ECu)))}); // func_001CF3A8
        c.call(0x149EB8u, 0x2762CCu, {I(c.u32((self + 0x6ECu)))}); // cModel_calcParts
    }
    if (c.u32((self + 0x6F0u)) != 0x0u)
    {
        c.call(0x1CF3A8u, 0x2762E0u, {I(c.u32((self + 0x6F0u)))}); // func_001CF3A8
        c.call(0x149EB8u, 0x2762E8u, {I(c.u32((self + 0x6F0u)))}); // cModel_calcParts
    }
    if (c.s32((self + 0x6F8u)) != 0)
    {
        c.call(0x1CF3A8u, 0x2762FCu, {I(static_cast<uint32_t>(c.s32((self + 0x6F8u))))}); // func_001CF3A8
        c.call(0x149EB8u, 0x276304u, {I(static_cast<uint32_t>(c.s32((self + 0x6F8u))))}); // cModel_calcParts
    }
    if (c.s32((self + 0x6FCu)) != 0)
    {
        c.call(0x1CF3A8u, 0x276318u, {I(static_cast<uint32_t>(c.s32((self + 0x6FCu))))}); // func_001CF3A8
        c.call(0x149EB8u, 0x276320u, {I(static_cast<uint32_t>(c.s32((self + 0x6FCu))))}); // cModel_calcParts
    }
    if (c.s32((self + 0x700u)) != 0)
    {
        c.call(0x1CF3A8u, 0x276334u, {I(static_cast<uint32_t>(c.s32((self + 0x700u))))}); // func_001CF3A8
        c.call(0x149EB8u, 0x27633Cu, {I(static_cast<uint32_t>(c.s32((self + 0x700u))))}); // cModel_calcParts
    }
    if (c.u32((self + 0x704u)) != 0x0u)
    {
        c.call(0x1CF3A8u, 0x276350u, {I(c.u32((self + 0x704u)))}); // func_001CF3A8
        c.call(0x149EB8u, 0x276358u, {I(c.u32((self + 0x704u)))}); // cModel_calcParts
    }
    if (c.s32((self + 0x708u)) != 0)
    {
        c.call(0x1CF3A8u, 0x27636Cu, {I(static_cast<uint32_t>(c.s32((self + 0x708u))))}); // func_001CF3A8
        c.call(0x149EB8u, 0x276374u, {I(static_cast<uint32_t>(c.s32((self + 0x708u))))}); // cModel_calcParts
    }
    if (c.u32((self + 0x734u)) != 0x0u)
    {
        c.call(0x1CF3A8u, 0x276388u, {I(c.u32((self + 0x734u)))}); // func_001CF3A8
        c.call(0x149EB8u, 0x276390u, {I(c.u32((self + 0x734u)))}); // cModel_calcParts
    }
    if (c.u32((self + 0x6F4u)) != 0x0u)
    {
        c.call(0x1CF3A8u, 0x2763A4u, {I(c.u32((self + 0x6F4u)))}); // func_001CF3A8
        c.call(0x149EB8u, 0x2763ACu, {I(c.u32((self + 0x6F4u)))}); // cModel_calcParts
    }
    if (c.s32((self + 0x70Cu)) != 0)
    {
        c.call(0x1C2378u, 0x2763C0u, {I(static_cast<uint32_t>(c.s32((self + 0x70Cu))))}); // func_001C2378
        c.call(0x149EB8u, 0x2763C8u, {I(static_cast<uint32_t>(c.s32((self + 0x70Cu))))}); // cModel_calcParts
    }
    if (c.s32((self + 0x740u)) != 0)
    {
        c.call(0x27D300u, 0x2763DCu, {I(static_cast<uint32_t>(c.s32((self + 0x740u))))}); // func_0027D300
        c.call(0x149EB8u, 0x2763E4u, {I(static_cast<uint32_t>(c.s32((self + 0x740u))))}); // cModel_calcParts
    }
    if (c.u32((self + 0x744u)) != 0x0u)
    {
        c.call(0x27E950u, 0x2763F8u, {I(c.u32((self + 0x744u)))}); // func_0027E950
        c.call(0x149EB8u, 0x276400u, {I(c.u32((self + 0x744u)))}); // cModel_calcParts
    }
    if (c.s32((self + 0x748u)) != 0)
    {
        c.call(0x280DB8u, 0x276414u, {I(static_cast<uint32_t>(c.s32((self + 0x748u))))}); // func_00280DB8
        c.call(0x149EB8u, 0x27641Cu, {I(static_cast<uint32_t>(c.s32((self + 0x748u))))}); // cModel_calcParts
    }
    if (c.s32((self + 0x74Cu)) != 0)
    {
        c.call(0x283070u, 0x276430u, {I(static_cast<uint32_t>(c.s32((self + 0x74Cu))))}); // func_00283070
        c.call(0x149EB8u, 0x276438u, {I(static_cast<uint32_t>(c.s32((self + 0x74Cu))))}); // cModel_calcParts
    }
    if (c.s32((self + 0x750u)) != 0)
    {
        c.call(0x283070u, 0x27644Cu, {I(static_cast<uint32_t>(c.s32((self + 0x750u))))}); // func_00283070
        c.call(0x149EB8u, 0x276454u, {I(static_cast<uint32_t>(c.s32((self + 0x750u))))}); // cModel_calcParts
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_Byte_17C3_NZ_2_276468
template <class Env>
bool f276468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    self = obj;
    result = (static_cast<int32_t>(c.u8((self + 0x17C3u))) != 0 ? 2 : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00276478.c

// func_00276478
template <class Env>
bool f276478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t child{};
    int32_t flags{};
    uint64_t word_{};
    uint64_t bit{};
    int32_t near_{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    float t4{};
    int32_t t5{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t6{};
    int32_t n_2{};
    int32_t t7{};
    float t8{};
    int32_t t9{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = self;
    {
        t1 = static_cast<int32_t>(c.s32((self_2 + 0x564u)) == 618);
        goto end1;
    }
end1:;
    if (!(t1 != 0))
    {
        goto done;
    }
    flags = c.s32(0x747A84u);
    if (!((flags & 0x20000000) != 0))
    {
        if (!((flags & 0x40000000) != 0))
        {
            word_ = static_cast<uint64_t>(flags);
            bit = ((word_ >> 6) & UINT64_C(0x1));
            if (bit == UINT64_C(0x0))
            {
                if (c.u32(0x5CAFF0u) == 0x0u)
                {
                    goto done;
                }
                c.putQuad(sp, vf0);
                d = sp;
                s = (c.u32(0x5CAFF0u) + 0x210u);
                {
                    if (d != s)
                    {
                        c.putF(d, c.f32(s));
                        c.putF((d + 0x4u), c.f32((s + 0x4u)));
                        c.putF((d + 0x8u), c.f32((s + 0x8u)));
                    }
                }
                near_ = 0;
                b = self;
                frame = (sp + 0x10u);
                idx = 16;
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
                t5 = child != 0x0u;
                if (t5 != 0)
                {
                    c.call(0x1F7EB0u, 0x276548u, {I(c.u32((child + 0xF0u))), I(sp)}); // capVu0MagnitudeSqXZ
                    t4 = c.f0();
                    t5 = flt(t4, 64.0f);
                }
                if ((t5 != 0))
                {
                    near_ = 1;
                }
                if ((c.s32((self + 0x16D0u)) & 0x1000000) != 0)
                {
                    b_2 = self;
                    frame_2 = (sp + 0x10u);
                    idx_2 = 9;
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
                    child = t6;
                    t9 = child != 0x0u;
                    if (t9 != 0)
                    {
                        c.call(0x1F7EB0u, 0x2765ACu, {I(c.u32((child + 0xF0u))), I(sp)}); // capVu0MagnitudeSqXZ
                        t8 = c.f0();
                        t9 = flt(t8, 36.0f);
                    }
                    if ((t9 != 0))
                    {
                        near_ = 1;
                    }
                }
                if (near_ != 0)
                {
                    c.putF((self + 0x24Cu), 0.3f);
                    c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) | 0x10u));
                    goto done;
                }
            }
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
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

// ---- src/cod/000000.c

// Obj0000_Get_Field_698_2767E0
template <class Env>
bool f2767E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x698u));
    goto done;
    c.noResult();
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

// ---- src/cod/00276808.c

// cEm12_Initialize
template <class Env>
bool f276808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t base{};
    int32_t ok{};
    int32_t cnt{};
    int32_t t1{};
    uint32_t e1{};
    uint32_t e2{};
    uint32_t e3{};
    uint32_t d{};
    uint32_t s{};
    int32_t c2{};
    int32_t c3{};
    uint32_t d2{};
    uint32_t s2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ok = 0;
    base = c.u32((p + 0x304u));
    c.call(0x149738u, 0x276840u, {I(p), I(static_cast<uint32_t>((add(c.s32((base + 0x4u)), static_cast<int32_t>(base))))), I(static_cast<uint32_t>((add(c.s32((base + 0x8u)), static_cast<int32_t>(base))))), I(0), I(0)}); // cModel_setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32((p + 0x2F0u), c.s32((p + 0x2F0u)) | 64);
        c.put8((p + 0x531u), (-1));
        ok = 1;
        c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10000u);
        c.put32((p + 0x21B0u), 0);
        c.put32(sp, cnt);
        if (cnt != 0)
        {
            e1 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e1 = 0x0u;
        }
        if (e1 != 0x0u)
        {
            c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c2);
            if (c2 != 0)
            {
                e2 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e2 = 0x0u;
            }
            d = (e2 + 0xE0u);
            s = 0x3BD880u;
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
            c3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c3);
            if (c3 != 0)
            {
                e3 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e3 = 0x0u;
            }
            d2 = c.u32((e3 + 0xD0u));
            s2 = 0x3BD880u;
            c.putF(d2, c.f32(s2));
            c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
        }
        c.call(0x149EB8u, 0x27691Cu, {I(p)}); // cModel_calcParts
        c.call(0x276C88u, 0x276924u, {I(p)}); // func_00276C88
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cEm12_isClip
template <class Env>
bool f276940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x276964u, {I(a0)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cEm12__dtor
template <class Env>
bool f276980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x447AD0u);
    c.call(0x2A73C8u, 0x27699Cu, {I(a0), I(flags)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/002769a8.c

// func_002769A8
template <class Env>
bool f2769A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t p{};
    int32_t i{};
    uint32_t b_2{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    uint32_t b_3{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint8_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t b_4{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t4{};
    uint32_t b_5{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint8_t t5{};
    int32_t n_2{};
    int32_t t6{};
    uint32_t to{};
    uint32_t from{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b_6{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t7{};
    uint32_t b_7{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint8_t t8{};
    int32_t n_3{};
    int32_t t9{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b_8{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t10{};
    uint32_t b_9{};
    uint32_t frame_8{};
    int32_t idx_8{};
    uint8_t t11{};
    int32_t n_4{};
    int32_t t12{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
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
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x5Cu)), 0x276A00u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x58u))))))});
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0x0u)
        {
            c.putQuad(sp, vf0);
            b_2 = self;
            frame = (sp + 0x10u);
            idx = 0;
            {
                b_3 = b_2;
                frame_2 = frame;
                idx_2 = idx;
                {
                    t3 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                    n = t3;
                    c.put32(frame_2, t3);
                    t2 = static_cast<uint8_t>(static_cast<int32_t>(idx_2 < n));
                    goto end2;
                }
            end2:;
                t1 = (static_cast<int32_t>(t2) != 0 ? c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx) * 4u)) : 0x0u);
                goto end1;
            }
        end1:;
            a = t1;
            b_4 = c.u32((self + 0x21B0u));
            frame_3 = (sp + 0x10u);
            idx_3 = c.s32((self + 0x21B4u));
            {
                b_5 = b_4;
                frame_4 = frame_3;
                idx_4 = idx_3;
                {
                    t6 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                    n_2 = t6;
                    c.put32(frame_4, t6);
                    t5 = static_cast<uint8_t>(static_cast<int32_t>(((idx_4 >= 0) && (idx_4 < n_2))));
                    goto end4;
                }
            end4:;
                t4 = (static_cast<int32_t>(t5) != 0 ? c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u)) : 0x0u);
                goto end3;
            }
        end3:;
            b = t4;
            if (a != 0x0u)
            {
                if (b != 0x0u)
                {
                    to = c.u32((b + 0xF0u));
                    from = c.u32((a + 0xF0u));
                    r = (sp + 0x20u);
                    c.putQuad((sp + 0x30u), vf0);
                    vf4 = c.quad(to);
                    vf5 = c.quad(from);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x30u), vf4);
                    vf4 = c.quad((sp + 0x30u));
                    c.putQuad((sp + 0x20u), vf4);
                    if (sp != r)
                    {
                        c.putF(sp, c.f32((sp + 0x20u)));
                        c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
                        c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
                    }
                    p = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((p + 0xB0u), fadd(c.f32((p + 0xB0u)), c.f32(sp)));
                            c.putF((p + 0xB4u), fadd(c.f32((p + 0xB4u)), c.f32((sp + 0x4u))));
                            c.putF((p + 0xB8u), fadd(c.f32((p + 0xB8u)), c.f32((sp + 0x8u))));
                            p = c.u32((p + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x276B34u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // func_00107C68
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0x0u)
    {
        b_6 = c.u32((self + 0x21B0u));
        frame_5 = sp;
        idx_5 = c.s32((self + 0x21B4u));
        {
            b_7 = b_6;
            frame_6 = frame_5;
            idx_6 = idx_5;
            {
                t9 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
                n_3 = t9;
                c.put32(frame_6, t9);
                t8 = static_cast<uint8_t>(static_cast<int32_t>(((idx_6 >= 0) && (idx_6 < n_3))));
                goto end7;
            }
        end7:;
            t7 = (static_cast<int32_t>(t8) != 0 ? c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u)) : 0x0u);
            goto end6;
        }
    end6:;
        b = t7;
        d = c.u32((self + 0xF0u));
        s = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        if (b != 0x0u)
        {
            b_8 = self;
            frame_7 = sp;
            idx_7 = 0;
            {
                b_9 = b_8;
                frame_8 = frame_7;
                idx_8 = idx_7;
                {
                    t12 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
                    n_4 = t12;
                    c.put32(frame_8, t12);
                    t11 = static_cast<uint8_t>(static_cast<int32_t>(idx_8 < n_4));
                    goto end10;
                }
            end10:;
                t10 = (static_cast<int32_t>(t11) != 0 ? c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u)) : 0x0u);
                goto end9;
            }
        end9:;
            a = t10;
            d_2 = c.u32((a + 0xF0u));
            s_2 = c.u32((b + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        d_3 = (self + 0x100u);
        s_3 = (b + 0x100u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | (c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 16));
        if ((c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000) != 0)
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
        }
        else
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-65537));
        }
    }
    c.call(0x149EB8u, 0x276C70u, {I(self)}); // cModel_calcParts
    c.call(0x276DC8u, 0x276C78u, {I(self)}); // func_00276DC8
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001ca040.c

// func_00276C88
template <class Env>
bool f276C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t dst{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x2130u), 21);
    c.put32((p + 0x2134u), 0x3BF958u);
    c.put32((p + 0x2138u), 0x3BF9A0u);
    c.put32((p + 0x213Cu), 0);
    c.put32((p + 0x2140u), 0);
    c.put32((p + 0x2144u), 0);
    c.put32((p + 0x2148u), 0x3BF970u);
    c.put32((p + 0x214Cu), 0x3BF988u);
    c.put32((p + 0x2150u), 0);
    c.put32((p + 0x2154u), 0);
    c.put32((p + 0x2158u), 0x3BF9B8u);
    c.put32((p + 0x215Cu), 0x3BFA10u);
    c.put32((p + 0x2160u), 0x3BFA68u);
    c.put32((p + 0x2164u), 0x5850C0u);
    c.put32((p + 0x2168u), 0);
    c.put32((p + 0x2188u), 0);
    c.putF((p + 0x216Cu), 0.015f);
    c.putF((p + 0x2170u), 0.8f);
    c.put32((p + 0x2174u), 1);
    c.putF((p + 0x2178u), 0.0f);
    c.putF((p + 0x217Cu), 0.8f);
    c.putF((p + 0x2180u), 0.5f);
    c.put32((p + 0x2184u), 0);
    c.put32((p + 0x218Cu), 256);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.put32((sp + 0x8u), 0);
    c.putF((sp + 0xCu), 1.0f);
    dst = (p + 0x2190u);
    if (dst != sp)
    {
        c.putF(dst, c.f32(sp));
        c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
        c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
    }
    c.put32((p + 0x21A0u), 0);
    c.call(0x1038E0u, 0x276DB8u, {I(p), I((p + 0x2130u)), I((p + 0x5B0u))}, {0.1f, c.f32((p + 0x21A0u))}); // PenClothSet
done:
    return c.leave();
}

// ---- src/cod/00276dc8.c

// func_00276DC8
template <class Env>
bool f276DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t link{};
    int32_t t1{};
    int32_t t2{};
    uint32_t v{};
    uint32_t m{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x218Cu), 0x100u);
    link = c.u32((self + 0x21B0u));
    t2 = link != 0x0u;
    if (t2 != 0)
    {
        c.call(0x2744B8u, 0x276DF4u, {I(link)}); // func_002744B8
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        c.putQuad((sp + 0x40u), vf0);
        c.call(0x147988u, 0x276E0Cu, {I(sp)}, {c.f32((link + 0x104u))}); // MtxInitRotY
        c.putF((sp + 0x40u), 0.0f);
        c.putF((sp + 0x44u), 0.01f);
        c.putF((sp + 0x48u), (-0.01f));
        v = (sp + 0x40u);
        m = sp;
        {
            c.call(0x30A2B0u, 0x276E40u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
        }
        d = (self + 0x2190u);
        s = (sp + 0x40u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.put32((self + 0x218Cu), 0x500u);
    }
    c.call(0x104010u, 0x276E7Cu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // PenClothMove
done:
    return c.leave();
}

// ---- src/cod/00276e90.c

// cEm12_SetParent
template <class Env>
bool f276E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t idx{};
    uint32_t e1{};
    uint32_t e2{};
    int32_t cnt{};
    int32_t cnt2{};
    int32_t ok{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    if (q_ == 0x0u)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 == 0x0u)
    {
        goto done;
    }
    ok = 0;
    cnt2 = static_cast<int32_t>(c.u8((q_ + 0x2B4u)));
    c.put32(sp, cnt2);
    if (idx >= 0)
    {
        ok = static_cast<int32_t>(idx < cnt2);
        cnt2 = 0;
    }
    if ((ok & 255) != 0)
    {
        e2 = c.u32((c.u32((q_ + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
    }
    else
    {
        e2 = 0x0u;
    }
    if (e2 == 0x0u)
    {
        goto done;
    }
    c.put32((e1 + 0x148u), static_cast<int32_t>(e2));
    c.put32((p + 0x21B4u), idx);
    c.put32((p + 0x21B0u), static_cast<int32_t>(q_));
    c.put32((p + 0x2188u), static_cast<int32_t>(q_));
    c.put32((p + 0x2168u), 8);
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

// ---- src/cod/002772.c

// EnemyBase_constructTriVec
template <class Env>
bool f2772A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x2772BCu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x447BA0u);
    c.putQuad((self + 0x1530u), vf0);
    c.putQuad((self + 0x1540u), vf0);
    c.putQuad((self + 0x1550u), vf0);
    c.put32((self + 0x4ACu), 0x447B88u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f0778.c

// cEm30__dtor
template <class Env>
bool f2772F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t f{};
    p = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int32_t>(c.arg(1));
    c.put32((p + 0x214u), 0x447BA0u);
    c.call(0x2A84A8u, 0x277320u, {I(p)}); // func_002A84A8
    c.call(0x277540u, 0x277328u, {I(p)}); // cCollisionSolidManage_ReleaseUnit_277540
    c.call(0x28EB88u, 0x277334u, {I(p), I(f)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/00277348.cc

// func_00277348
template <class Env>
bool f277348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    uint32_t data{};
    uint32_t parent{};
    int32_t res{};
    int32_t t1{};
    int32_t result{};
    uint32_t self_2{};
    uint8_t mode{};
    uint8_t phase{};
    uint8_t step{};
    uint8_t stepArg{};
    uint32_t self_3{};
    int16_t hp{};
    uint32_t child{};
    uint32_t t2{};
    uint32_t b{};
    int32_t idx{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t v{};
    uint32_t lo{};
    uint32_t hi{};
    int64_t t6{};
    int64_t in{};
    int32_t below{};
    uint32_t v_2{};
    float x{};
    float y{};
    float z{};
    float w{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    parent = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x564u), c.s32((data + 0x28u)));
    c.call(0x277F80u, 0x277378u, {I(self)}); // func_00277F80
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x277398u, {I(self), I(data), I(parent)}); // func_0028EBF0
    self_2 = self;
    mode = 0u;
    phase = 1u;
    step = 0u;
    stepArg = 0u;
    {
        c.put8((self_2 + 0x2F4u), mode);
        c.put8((self_2 + 0x2F5u), phase);
        c.put8((self_2 + 0x2F6u), step);
        c.put8((self_2 + 0x2F7u), stepArg);
    }
    res = static_cast<int32_t>(c.u32((self + 0x304u)));
    c.call(0x2A8578u, 0x2773DCu, {I(self), I((add(c.s32(static_cast<uint32_t>((add(res, 84)))), res))), I((add(c.s32(static_cast<uint32_t>((add(res, 88)))), res))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x2773E4u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x2773ECu, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x2773F8u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x277400u, {I(self)}); // cModel_calcWorldParts
    c.call(0x1351D8u, 0x277410u, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
    c.call(0x150128u, 0x27741Cu, {I(self), I(4)}); // cParts_setRotationOrder
    self_3 = self;
    hp = 1;
    {
        c.put16((self_3 + 0x548u), hp);
        c.put16((self_3 + 0x54Au), c.s16((self_3 + 0x548u)));
    }
    c.put32((self + 0x670u), 0x0u);
    if (c.s32((self + 0x564u)) != 560)
    {
        c.call(0x1FE218u, 0x277448u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x670u), t2);
        b = self;
        idx = 1;
        c.put32(sp, idx);
        {
            t5 = sp;
            c.put32(0xE0000000u, 0);
            t4 = 0xE0000000u;
            c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b + 0x2B4u))));
            v = t5;
            lo = t4;
            hi = 0xE0000008u;
            {
                in = INT64_C(0);
                {
                    below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v) < c.s32(hi)));
                    in = static_cast<int64_t>(below);
                }
                t6 = in;
                goto end4;
            }
        end4:;
            if (static_cast<uint8_t>((t6 & INT64_C(255)) != 0) != 0)
            {
                t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32(sp)) * 4u));
                goto end3;
            }
            t3 = 0x0u;
            goto end3;
        }
    end3:;
        child = t3;
        v_2 = (sp + 0x10u);
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
        w = 1.0f;
        {
            c.putF(v_2, x);
            c.putF((v_2 + 0x4u), y);
            c.putF((v_2 + 0x8u), z);
            c.putF((v_2 + 0xCu), w);
        }
        c.call(0x1FDAF0u, 0x2774A4u, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I((sp + 0x10u))}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        t7 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x674u), t7);
    }
    c.call(0x1346F8u, 0x2774C8u, {I(0x462FC0u), I(self), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.5f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x134880u, 0x277500u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.put8((self + 0x617u), 1u);
    c.putF((self + 0x1564u), 0.02f);
    c.putF((self + 0x1568u), 0.0f);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cCollisionSolidManage_ReleaseUnit_277540
template <class Env>
bool f277540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x277558u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_277F08
template <class Env>
bool f277F08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_277F10
template <class Env>
bool f277F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cEm30_isClip
template <class Env>
bool f277F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x277F44u, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_277F78
template <class Env>
bool f277F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_00277F80
template <class Env>
bool f277F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x277F9Cu, {I(a0), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x277FB0u, {I(c.u32((a0 + 0x304u))), I(0x447B90u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    m1 = t1;
    c.call(0x31CCF0u, 0x277FC8u, {I(c.u32((a0 + 0x304u))), I(0x447B98u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m2 = t2;
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x277FECu, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/enemy/cEm30.c

// cEm30_setEvent
template <class Env>
bool f278000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put8((static_cast<uint32_t>(a0) + 0x2F4u), 0);
    c.put8((static_cast<uint32_t>(a0) + 0x2F6u), 0);
    c.put8((static_cast<uint32_t>(a0) + 0x2F5u), 4);
    c.put8((static_cast<uint32_t>(a0) + 0x2F7u), 0);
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

// ---- src/cod/002780.c

// Em_construct278068
template <class Env>
bool f278068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27807Cu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x447D48u);
    c.putQuad((self + 0x1530u), vf0);
    c.putQuad((self + 0x1540u), vf0);
    c.putQuad((self + 0x1550u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15A0u), vf0);
    c.put32((self + 0x4ACu), 0x447CB0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002780c0.c

// cEm32__dtor
template <class Env>
bool f2780C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t f{};
    p = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int32_t>(c.arg(1));
    c.put32((p + 0x214u), 0x447D48u);
    c.call(0x2A84A8u, 0x2780E8u, {I(p)}); // func_002A84A8
    c.call(0x278368u, 0x2780F0u, {I(p)}); // cCollisionSolidManage_ReleaseUnit_278368
    c.call(0x28EB88u, 0x2780FCu, {I(p), I(f)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/00278110.c

// func_00278110
template <class Env>
bool f278110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t s1{};
    int32_t v0{};
    int32_t n{};
    uint32_t base{};
    uint32_t q_{};
    uint32_t p{};
    int32_t t1{};
    int32_t result{};
    uint32_t r{};
    uint32_t t2{};
    int32_t one{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s1 = a0;
    c.put32((s1 + 0x564u), c.s32((a1 + 0x28u)));
    c.call(0x279938u, 0x278140u, {I(s1)}); // func_00279938
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x278160u, {I(s1), I(a1), I(a2)}); // func_0028EBF0
    c.put8((s1 + 0x2F4u), 0u);
    c.put8((s1 + 0x2F5u), 0u);
    c.put8((s1 + 0x2F6u), 0u);
    c.put8((s1 + 0x2F7u), 0u);
    c.put32((s1 + 0x1580u), 0);
    c.put32((s1 + 0x1584u), 0);
    if (c.s32((s1 + 0x564u)) == 562)
    {
        c.call(0x2799B8u, 0x278188u, {I(s1)}); // func_002799B8
    }
    v0 = c.s32((s1 + 0x304u));
    c.call(0x2A8578u, 0x2781BCu, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0, 12)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 16)))), v0))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x2781C4u, {I(s1)}); // moveMotion
    c.call(0x149EB8u, 0x2781CCu, {I(s1)}); // cModel_calcParts
    c.call(0x152A20u, 0x2781D8u, {I((s1 + 0x448u)), I(s1)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x2781E0u, {I(s1)}); // cModel_calcWorldParts
    c.put8((s1 + 0x616u), 1u);
    c.put8((s1 + 0x531u), (-1));
    c.call(0x1351D8u, 0x278200u, {I(0x462FC0u), I(s1), I(0)}); // cCollisionSolidManage_SetActive
    c.call(0x150128u, 0x27820Cu, {I(s1), I(4)}); // cParts_setRotationOrder
    c.put16((s1 + 0x548u), 1);
    c.put16((s1 + 0x54Au), 1);
    c.put32((s1 + 0x670u), 0);
    if (c.s32((s1 + 0x564u)) != 562)
    {
        c.call(0x1FE218u, 0x278238u, {I(0x574380u), I(s1), I(1)}); // cDamageManage_CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((s1 + 0x670u), t2);
        n = static_cast<int32_t>(c.u8((s1 + 0x2B4u)));
        c.put32(sp, n);
        one = 1;
        if (one < n)
        {
            base = c.u32((c.u32((s1 + 0x278u)) + 0x4u));
        }
        else
        {
            base = 0x0u;
        }
        r = (sp + 0x10u);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        c.putF((r + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x278294u, {I(c.u32((s1 + 0x670u))), I((base + 0x80u)), I(r)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        t3 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0x674u), t3);
    }
    c.call(0x1346F8u, 0x2782B8u, {I(0x462FC0u), I(s1), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    q_ = sp;
    c.put32(sp, 0);
    c.putF((q_ + 0x4u), 0.5f);
    c.put32((sp + 0x8u), 0);
    c.putF((q_ + 0xCu), 1.0f);
    c.call(0x134880u, 0x2782F0u, {I(0x462FC0u), I(s1), I((s1 + 0x80u)), I(q_)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.call(0x14B730u, 0x278300u, {I(s1), I(0x447CB8u)}); // cModel_getMeshPtr_14B730
    t4 = static_cast<int32_t>(c.v0());
    c.put32((s1 + 0x156Cu), static_cast<uint32_t>(t4));
    c.call(0x14B730u, 0x278314u, {I(s1), I(0x447CC0u)}); // cModel_getMeshPtr_14B730
    t5 = static_cast<int32_t>(c.v0());
    c.put32((s1 + 0x1570u), static_cast<uint32_t>(t5));
    p = c.u32((s1 + 0x156Cu));
    if (p != 0x0u)
    {
        c.put32((p + 0x380u), c.s32((p + 0x380u)) | 1);
    }
    c.put8((s1 + 0x617u), 1);
    c.putF((s1 + 0x1564u), 0.02f);
    c.put32((s1 + 0x1568u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cCollisionSolidManage_ReleaseUnit_278368
template <class Env>
bool f278368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x278380u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
done:
    return c.leave();
}

// ---- src/cod/00178980.c

// func_00278570
template <class Env>
bool f278570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint64_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x564u)) == 562)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
    {
        goto done;
    }
    p = c.u32((a0 + 0x670u));
    if (p == 0x0u)
    {
        goto done;
    }
    flags = static_cast<uint64_t>(c.u32((p + 0x60u)));
    if ((flags & UINT64_C(0x1)) == UINT64_C(0x0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((a0 + 0x54Cu))))
    {
        goto done;
    }
    c.put8((a0 + 0x2F7u), 0);
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F5u), 1);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_279670
template <class Env>
bool f279670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cEm32_isClip
template <class Env>
bool f2798D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x2798FCu, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_279930
template <class Env>
bool f279930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_00279938
template <class Env>
bool f279938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x279954u, {I(a0), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x279968u, {I(c.u32((a0 + 0x304u))), I(0x447D38u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    m1 = t1;
    c.call(0x31CCF0u, 0x279980u, {I(c.u32((a0 + 0x304u))), I(0x447D40u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m2 = t2;
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x2799A4u, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_002799B8
template <class Env>
bool f2799B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t pb{};
    uint32_t g{};
    int32_t idx{};
    int32_t b1{};
    int32_t b2{};
    int32_t o1{};
    int32_t o2{};
    uint32_t d{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p4{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.putF(sp, (-0.04f));
    c.putF((sp + 0x4u), 0.08f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    pb = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((pb + 0x4u), (-0.2f));
    c.putF((pb + 0x8u), (-0.2f));
    c.putF((pb + 0xCu), 1.0f);
    idx = 6;
    g = c.u32(0x586A7Cu);
    t1 = static_cast<int32_t>(c.u8((g + 0x2B4u)));
    b1 = t1;
    c.put32((sp + 0x20u), t1);
    if (((idx >= 0) && (idx < b1)))
    {
        o1 = c.s32(static_cast<uint32_t>((add(c.s32((g + 0x278u)), (mul(idx, 4))))));
    }
    else
    {
        o1 = 0;
    }
    if (o1 != 0)
    {
        t2 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
        b2 = t2;
        c.put32((sp + 0x20u), t2);
        if (b2 != 0)
        {
            o2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 0))));
        }
        else
        {
            o2 = 0;
        }
        if (o2 != 0)
        {
            d = c.u32(static_cast<uint32_t>((add(o2, 208))));
            c.put32(static_cast<uint32_t>((add(o2, 328))), o1);
            c.put32(static_cast<uint32_t>((add(o2, 256))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 260))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 264))), 0);
            if (d != sp)
            {
                c.putF(d, c.f32(sp));
                c.putF((d + 0x4u), c.f32((sp + 0x4u)));
                c.putF((d + 0x8u), c.f32((sp + 0x8u)));
            }
            p2 = static_cast<uint32_t>((add(o2, 256)));
            if (p2 != (sp + 0x10u))
            {
                c.putF(p2, c.f32((sp + 0x10u)));
                c.putF((p2 + 0x4u), c.f32((sp + 0x14u)));
                c.putF((p2 + 0x8u), c.f32((sp + 0x18u)));
            }
            c.put32((a0 + 0x1580u), static_cast<int32_t>(g));
            c.put32((a0 + 0x1584u), idx);
            p3 = (a0 + 0x1590u);
            if (p3 != sp)
            {
                c.putF(p3, c.f32(sp));
                c.putF((p3 + 0x4u), c.f32((sp + 0x4u)));
                for (;;)
                {
                    {
                    }
                    break;
                }
                c.putF((p3 + 0x8u), c.f32((sp + 0x8u)));
            }
            p4 = (a0 + 0x15A0u);
            if (p4 != (sp + 0x10u))
            {
                c.putF(p4, c.f32((sp + 0x10u)));
                c.putF((p4 + 0x4u), c.f32((sp + 0x14u)));
                for (;;)
                {
                    {
                    }
                    break;
                }
                c.putF((p4 + 0x8u), c.f32((sp + 0x18u)));
            }
            c.put8((a0 + 0x2F5u), 3);
            c.put8((a0 + 0x2F4u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001cf3a8.c

// func_00279B20
template <class Env>
bool f279B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t obj{};
    uint32_t o2{};
    uint32_t e{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d2{};
    uint32_t s2{};
    p = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((p + 0x1580u));
    ok = 0;
    if (obj != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        idx = c.s32((p + 0x1584u));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            e = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
        }
        else
        {
            e = 0x0u;
        }
        if (e != 0x0u)
        {
            d = c.u32((p + 0xF0u));
            s = (p + 0x1590u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            c.call(0x30A2B0u, 0x279BA8u, {I(c.u32((p + 0xF0u))), I((e + 0x80u)), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
            o2 = c.u32((p + 0x1580u));
            d2 = (p + 0x100u);
            s2 = (o2 + 0x100u);
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
            obj = c.u32((p + 0x1580u));
            c.putF((p + 0x24Cu), c.f32((obj + 0x24Cu)));
            if ((c.s32((obj + 0x250u)) & 16) != 0)
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0012ca60.c

// func_00279C20
template <class Env>
bool f279C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t e{};
    int32_t fl{};
    uint32_t a0_2{};
    uint32_t frame{};
    int32_t idx{};
    int32_t t1{};
    int32_t b{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a0_2 = a0;
    frame = sp;
    idx = 0;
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
    e = t1;
    if (e != 0)
    {
        c.put32(static_cast<uint32_t>((add(e, 328))), static_cast<int32_t>(a0));
    }
    c.putF((a0 + 0x24Cu), 1.0f);
    c.put32((a0 + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((a0 + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((a0 + 0x1580u), 0);
    c.call(0x149EB8u, 0x279C7Cu, {I(a0)}); // cModel_calcParts
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Or_Field_1560_Bit_2_And_Return_279C88
template <class Env>
bool f279C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x1560u), c.s32((self + 0x1560u)) | 4);
    result = c.s32((self + 0x1560u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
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

// ---- src/cod/00279c.c

// Init_Vtable214_TypeName4AC_279CE8
template <class Env>
bool f279CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x279CFCu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x447E68u);
    c.putQuad((self + 0x1530u), vf0);
    c.putQuad((self + 0x1540u), vf0);
    c.putQuad((self + 0x1550u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15A0u), vf0);
    c.put32((self + 0x4ACu), 0x447E50u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cEm3f__dtor
template <class Env>
bool f279D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x447E68u));
    c.call(0x279E70u, 0x279D68u, {I(a0)}); // NoOp_279E70
    c.call(0x28EB88u, 0x279D74u, {I(a0), I(a1)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/00279d88.c

// cEm3f_Initialize
template <class Env>
bool f279D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad((sp + 0x10u), vf0);
    c.put8((sp + 0x31u), 0xFFu);
    c.put32((self + 0x564u), 575);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.call(0x279F68u, 0x279DC4u, {I(self)}); // func_00279F68
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x28EBF0u, 0x279DE0u, {I(self), I(sp), I(0x0u)}); // func_0028EBF0
        c.put32((self + 0x1580u), 0x0u);
        c.put32((self + 0x1584u), 0);
        c.call(0x149EB8u, 0x279DF0u, {I(self)}); // cModel_calcParts
        c.call(0x152A20u, 0x279DFCu, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
        c.call(0x14A038u, 0x279E04u, {I(self)}); // cModel_calcWorldParts
        c.put8((self + 0x616u), 1u);
        c.put8((self + 0x531u), (-1));
        c.call(0x1351D8u, 0x279E28u, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
        c.call(0x150128u, 0x279E34u, {I(self), I(4)}); // cParts_setRotationOrder
        c.put16((self + 0x548u), 1);
        c.put16((self + 0x54Au), 1);
        c.putF((self + 0x1564u), 0.02f);
        c.put32((self + 0x1568u), 0);
        c.put8((self + 0x617u), 0u);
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

// ---- src/cod/000000.c

// NoOp_279E70
template <class Env>
bool f279E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0013bc28.c

// cEmNear_updateNearPlayer
template <class Env>
bool f279E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    float t2{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x40000000) == 0)
    {
        c.call(0x2DB6B0u, 0x279EA4u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x1F7EB0u, 0x279EB0u, {I(c.u32((t1 + 0xF0u))), I(c.u32((self + 0xF0u)))}); // capVu0MagnitudeSqXZ
        t2 = c.f0();
        c.putF((self + 0x618u), t2);
        c.call(0x279FF0u, 0x279EBCu, {I(self)}); // func_00279FF0
        c.call(0x149EB8u, 0x279EC4u, {I(self)}); // cModel_calcParts
        d = (self + 0x490u);
        s = c.u32((self + 0xF0u));
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm3f_isClip
template <class Env>
bool f279F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x279F2Cu, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_279F60
template <class Env>
bool f279F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_00279F68
template <class Env>
bool f279F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x279F84u, {I(a0), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x279F98u, {I(c.u32((a0 + 0x304u))), I(0x447E58u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    m1 = t1;
    c.call(0x31CCF0u, 0x279FB0u, {I(c.u32((a0 + 0x304u))), I(0x447E60u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m2 = t2;
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x279FD4u, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001cf3a8.c

// func_00279FF0
template <class Env>
bool f279FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t obj{};
    uint32_t o2{};
    uint32_t e{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d2{};
    uint32_t s2{};
    p = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((p + 0x1580u));
    ok = 0;
    if (obj != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        idx = c.s32((p + 0x1584u));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            e = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
        }
        else
        {
            e = 0x0u;
        }
        if (e != 0x0u)
        {
            d = c.u32((p + 0xF0u));
            s = (p + 0x1590u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            c.call(0x30A2B0u, 0x27A078u, {I(c.u32((p + 0xF0u))), I((e + 0x80u)), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
            o2 = c.u32((p + 0x1580u));
            d2 = (p + 0x100u);
            s2 = (o2 + 0x100u);
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
            obj = c.u32((p + 0x1580u));
            c.putF((p + 0x24Cu), c.f32((obj + 0x24Cu)));
            if ((c.s32((obj + 0x250u)) & 16) != 0)
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0012ca60.c

// cEm3f_getLockOnPos
template <class Env>
bool f27A0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t e{};
    uint32_t a0_2{};
    uint32_t frame{};
    int32_t idx{};
    int32_t t1{};
    int32_t b{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a0_2 = a0;
    frame = sp;
    idx = 0;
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
    e = t1;
    if (e != 0)
    {
        result = c.s32(static_cast<uint32_t>((add(e, 240))));
        goto done;
    }
    result = c.s32((a0 + 0xF0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_Field_1580_27A128
template <class Env>
bool f27A128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x1580u));
    goto done;
    c.noResult();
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

// ---- src/cod/00276808.c

// cEm53_Initialize
template <class Env>
bool f27A180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t base{};
    int32_t ok{};
    int32_t cnt{};
    int32_t t1{};
    uint32_t e1{};
    uint32_t e2{};
    uint32_t e3{};
    uint32_t d{};
    uint32_t s{};
    int32_t c2{};
    int32_t c3{};
    uint32_t d2{};
    uint32_t s2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ok = 0;
    base = c.u32((p + 0x304u));
    c.call(0x149738u, 0x27A1B8u, {I(p), I(static_cast<uint32_t>((add(c.s32((base + 0x4u)), static_cast<int32_t>(base))))), I(static_cast<uint32_t>((add(c.s32((base + 0x8u)), static_cast<int32_t>(base))))), I(0), I(0)}); // cModel_setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32((p + 0x2F0u), c.s32((p + 0x2F0u)) | 64);
        c.put8((p + 0x531u), (-1));
        ok = 1;
        c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10000u);
        c.put32((p + 0x21B0u), 0);
        c.put32(sp, cnt);
        if (cnt != 0)
        {
            e1 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e1 = 0x0u;
        }
        if (e1 != 0x0u)
        {
            c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c2);
            if (c2 != 0)
            {
                e2 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e2 = 0x0u;
            }
            d = (e2 + 0xE0u);
            s = 0x3BD880u;
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
            c3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c3);
            if (c3 != 0)
            {
                e3 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e3 = 0x0u;
            }
            d2 = c.u32((e3 + 0xD0u));
            s2 = 0x3BD880u;
            c.putF(d2, c.f32(s2));
            c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
        }
        c.call(0x149EB8u, 0x27A294u, {I(p)}); // cModel_calcParts
        c.call(0x27A600u, 0x27A29Cu, {I(p)}); // func_0027A600
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm53_isClip
template <class Env>
bool f27A2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x27A2DCu, {I(a0)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cEm53__dtor
template <class Env>
bool f27A2F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x447F70u);
    c.call(0x2A73C8u, 0x27A314u, {I(a0), I(flags)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/0027a320.c

// func_0027A320
template <class Env>
bool f27A320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t p{};
    int32_t i{};
    uint32_t b_2{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    uint32_t b_3{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint8_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t b_4{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t4{};
    uint32_t b_5{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint8_t t5{};
    int32_t n_2{};
    int32_t t6{};
    uint32_t to{};
    uint32_t from{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b_6{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t7{};
    uint32_t b_7{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint8_t t8{};
    int32_t n_3{};
    int32_t t9{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b_8{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t10{};
    uint32_t b_9{};
    uint32_t frame_8{};
    int32_t idx_8{};
    uint8_t t11{};
    int32_t n_4{};
    int32_t t12{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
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
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x5Cu)), 0x27A378u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x58u))))))});
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0x0u)
        {
            c.putQuad(sp, vf0);
            b_2 = self;
            frame = (sp + 0x10u);
            idx = 0;
            {
                b_3 = b_2;
                frame_2 = frame;
                idx_2 = idx;
                {
                    t3 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                    n = t3;
                    c.put32(frame_2, t3);
                    t2 = static_cast<uint8_t>(static_cast<int32_t>(idx_2 < n));
                    goto end2;
                }
            end2:;
                t1 = (static_cast<int32_t>(t2) != 0 ? c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx) * 4u)) : 0x0u);
                goto end1;
            }
        end1:;
            a = t1;
            b_4 = c.u32((self + 0x21B0u));
            frame_3 = (sp + 0x10u);
            idx_3 = c.s32((self + 0x21B4u));
            {
                b_5 = b_4;
                frame_4 = frame_3;
                idx_4 = idx_3;
                {
                    t6 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                    n_2 = t6;
                    c.put32(frame_4, t6);
                    t5 = static_cast<uint8_t>(static_cast<int32_t>(((idx_4 >= 0) && (idx_4 < n_2))));
                    goto end4;
                }
            end4:;
                t4 = (static_cast<int32_t>(t5) != 0 ? c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u)) : 0x0u);
                goto end3;
            }
        end3:;
            b = t4;
            if (a != 0x0u)
            {
                if (b != 0x0u)
                {
                    to = c.u32((b + 0xF0u));
                    from = c.u32((a + 0xF0u));
                    r = (sp + 0x20u);
                    c.putQuad((sp + 0x30u), vf0);
                    vf4 = c.quad(to);
                    vf5 = c.quad(from);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x30u), vf4);
                    vf4 = c.quad((sp + 0x30u));
                    c.putQuad((sp + 0x20u), vf4);
                    if (sp != r)
                    {
                        c.putF(sp, c.f32((sp + 0x20u)));
                        c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
                        c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
                    }
                    p = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((p + 0xB0u), fadd(c.f32((p + 0xB0u)), c.f32(sp)));
                            c.putF((p + 0xB4u), fadd(c.f32((p + 0xB4u)), c.f32((sp + 0x4u))));
                            c.putF((p + 0xB8u), fadd(c.f32((p + 0xB8u)), c.f32((sp + 0x8u))));
                            p = c.u32((p + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x27A4ACu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // func_00107C68
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0x0u)
    {
        b_6 = c.u32((self + 0x21B0u));
        frame_5 = sp;
        idx_5 = c.s32((self + 0x21B4u));
        {
            b_7 = b_6;
            frame_6 = frame_5;
            idx_6 = idx_5;
            {
                t9 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
                n_3 = t9;
                c.put32(frame_6, t9);
                t8 = static_cast<uint8_t>(static_cast<int32_t>(((idx_6 >= 0) && (idx_6 < n_3))));
                goto end7;
            }
        end7:;
            t7 = (static_cast<int32_t>(t8) != 0 ? c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u)) : 0x0u);
            goto end6;
        }
    end6:;
        b = t7;
        d = c.u32((self + 0xF0u));
        s = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        if (b != 0x0u)
        {
            b_8 = self;
            frame_7 = sp;
            idx_7 = 0;
            {
                b_9 = b_8;
                frame_8 = frame_7;
                idx_8 = idx_7;
                {
                    t12 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
                    n_4 = t12;
                    c.put32(frame_8, t12);
                    t11 = static_cast<uint8_t>(static_cast<int32_t>(idx_8 < n_4));
                    goto end10;
                }
            end10:;
                t10 = (static_cast<int32_t>(t11) != 0 ? c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u)) : 0x0u);
                goto end9;
            }
        end9:;
            a = t10;
            d_2 = c.u32((a + 0xF0u));
            s_2 = c.u32((b + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        d_3 = (self + 0x100u);
        s_3 = (b + 0x100u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | (c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 16));
        if ((c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000) != 0)
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
        }
        else
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-65537));
        }
    }
    c.call(0x149EB8u, 0x27A5E8u, {I(self)}); // cModel_calcParts
    c.call(0x27A748u, 0x27A5F0u, {I(self)}); // func_0027A748
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0017aeb0.c

// func_0027A600
template <class Env>
bool f27A600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t dst{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x2130u), 20);
    c.put32((p + 0x2134u), 0x3BFB48u);
    c.put32((p + 0x2138u), 0x3BFB90u);
    c.put32((p + 0x213Cu), 0);
    c.put32((p + 0x2140u), 0);
    c.put32((p + 0x2144u), 0);
    c.put32((p + 0x2148u), 0x3BFB60u);
    c.put32((p + 0x214Cu), 0x3BFB78u);
    c.put32((p + 0x2150u), 0);
    c.put32((p + 0x2154u), 0);
    c.put32((p + 0x2158u), 0x3BFBA8u);
    c.put32((p + 0x215Cu), 0x3BFBF8u);
    c.put32((p + 0x2160u), 0x3BFC48u);
    c.put32((p + 0x2164u), 0x585240u);
    c.put32((p + 0x2168u), 0);
    c.put32((p + 0x2188u), 0);
    c.putF((p + 0x216Cu), 0.015f);
    c.putF((p + 0x2170u), 0.8f);
    c.put32((p + 0x2174u), 1);
    c.putF((p + 0x2178u), 0.0f);
    c.putF((p + 0x217Cu), 0.5f);
    c.putF((p + 0x2180u), 0.5f);
    c.put32((p + 0x2184u), 0);
    c.put32((p + 0x218Cu), 256);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.put32((sp + 0x8u), 0);
    c.putF((sp + 0xCu), 1.0f);
    dst = (p + 0x2190u);
    if (dst != sp)
    {
        c.putF(dst, c.f32(sp));
        c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
        c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
    }
    c.putF((p + 0x21A0u), 1.0471976f);
    c.call(0x1038E0u, 0x27A73Cu, {I(p), I((p + 0x2130u)), I((p + 0x5B0u))}, {0.1f, 0.0f}); // PenClothSet
done:
    return c.leave();
}

// ---- src/cod/00276e90.c

// func_0027A748
template <class Env>
bool f27A748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x104010u, 0x27A75Cu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // PenClothMove
done:
    return c.leave();
}

// cEm53_SetParent
template <class Env>
bool f27A768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t idx{};
    uint32_t e1{};
    uint32_t e2{};
    int32_t cnt{};
    int32_t cnt2{};
    int32_t ok{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    if (q_ == 0x0u)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 == 0x0u)
    {
        goto done;
    }
    ok = 0;
    cnt2 = static_cast<int32_t>(c.u8((q_ + 0x2B4u)));
    c.put32(sp, cnt2);
    if (idx >= 0)
    {
        ok = static_cast<int32_t>(idx < cnt2);
        cnt2 = 0;
    }
    if ((ok & 255) != 0)
    {
        e2 = c.u32((c.u32((q_ + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
    }
    else
    {
        e2 = 0x0u;
    }
    if (e2 == 0x0u)
    {
        goto done;
    }
    c.put32((e1 + 0x148u), static_cast<int32_t>(e2));
    c.put32((p + 0x21B4u), idx);
    c.put32((p + 0x21B0u), static_cast<int32_t>(q_));
    c.put32((p + 0x2188u), static_cast<int32_t>(q_));
    c.put32((p + 0x2168u), 11);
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

// ---- src/cod/00276808.c

// cEm57_Initialize
template <class Env>
bool f27AC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t base{};
    int32_t ok{};
    int32_t cnt{};
    int32_t t1{};
    uint32_t e1{};
    uint32_t e2{};
    uint32_t e3{};
    uint32_t d{};
    uint32_t s{};
    int32_t c2{};
    int32_t c3{};
    uint32_t d2{};
    uint32_t s2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ok = 0;
    base = c.u32((p + 0x304u));
    c.call(0x149738u, 0x27ACA8u, {I(p), I(static_cast<uint32_t>((add(c.s32((base + 0x4u)), static_cast<int32_t>(base))))), I(static_cast<uint32_t>((add(c.s32((base + 0x8u)), static_cast<int32_t>(base))))), I(0), I(0)}); // cModel_setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32((p + 0x2F0u), c.s32((p + 0x2F0u)) | 64);
        c.put8((p + 0x531u), (-1));
        ok = 1;
        c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10000u);
        c.put32((p + 0x21B0u), 0);
        c.put32(sp, cnt);
        if (cnt != 0)
        {
            e1 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e1 = 0x0u;
        }
        if (e1 != 0x0u)
        {
            c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c2);
            if (c2 != 0)
            {
                e2 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e2 = 0x0u;
            }
            d = (e2 + 0xE0u);
            s = 0x3BD880u;
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
            c3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c3);
            if (c3 != 0)
            {
                e3 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e3 = 0x0u;
            }
            d2 = c.u32((e3 + 0xD0u));
            s2 = 0x3BD880u;
            c.putF(d2, c.f32(s2));
            c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
        }
        c.call(0x149EB8u, 0x27AD84u, {I(p)}); // cModel_calcParts
        c.call(0x27B0F8u, 0x27AD8Cu, {I(p)}); // func_0027B0F8
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm57_isClip
template <class Env>
bool f27ADA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x27ADCCu, {I(a0)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cEm57__dtor
template <class Env>
bool f27ADE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x448028u);
    c.call(0x2A73C8u, 0x27AE04u, {I(a0), I(flags)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/0027ae10.c

// func_0027AE10
template <class Env>
bool f27AE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t theirs{};
    uint32_t mine{};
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
    int64_t in{};
    int32_t t4{};
    int32_t below{};
    uint32_t part{};
    int32_t i{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t theirs_2{};
    uint32_t mine_2{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t5{};
    int32_t n_3{};
    int64_t in_2{};
    int32_t t6{};
    int32_t below_2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t7{};
    int32_t n_4{};
    int32_t t8{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x40000000) != 0)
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
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x5Cu)), 0x27AE68u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x58u))))))});
        break;
    }
    if ((c.u32((self + 0x2F0u)) & 2u) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0x0u)
        {
            c.putQuad(sp, vf0);
            b = self;
            frame = (sp + 0x10u);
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
            mine = t1;
            b_2 = c.u32((self + 0x21B0u));
            frame_2 = (sp + 0x10u);
            idx_2 = c.s32((self + 0x21B4u));
            {
                in = INT64_C(0);
                t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t4;
                c.put32(frame_2, t4);
                if (idx_2 >= 0)
                {
                    below = static_cast<int32_t>(idx_2 < n_2);
                    in = static_cast<int64_t>(below);
                }
                if ((in & INT64_C(255)) != 0)
                {
                    t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end2;
                }
                t3 = 0x0u;
                goto end2;
            }
        end2:;
            theirs = t3;
            if (((mine != 0x0u) && (theirs != 0x0u)))
            {
                a_ = c.u32((theirs + 0xF0u));
                b_ = c.u32((mine + 0xF0u));
                r_ = (sp + 0x20u);
                c.putQuad((sp + 0x30u), vf0);
                vf4 = c.quad(a_);
                vf5 = c.quad(b_);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x30u), vf4);
                vf4 = c.quad((sp + 0x30u));
                c.putQuad((sp + 0x20u), vf4);
                if (sp != r_)
                {
                    c.putF(sp, c.f32((sp + 0x20u)));
                    c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
                    c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
                }
                part = c.u32((self + 0x144u));
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.putF((part + 0xB0u), fadd(c.f32((part + 0xB0u)), c.f32(sp)));
                        c.putF((part + 0xB4u), fadd(c.f32((part + 0xB4u)), c.f32((sp + 0x4u))));
                        c.putF((part + 0xB8u), fadd(c.f32((part + 0xB8u)), c.f32((sp + 0x8u))));
                        part = c.u32((part + 0x144u));
                    }
                    i = add(i, 1);
                }
                c.call(0x107C68u, 0x27AF9Cu, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // func_00107C68
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0x0u)
    {
        b_3 = c.u32((self + 0x21B0u));
        frame_3 = (sp + 0x40u);
        idx_3 = c.s32((self + 0x21B4u));
        {
            in_2 = INT64_C(0);
            t6 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_3 = t6;
            c.put32(frame_3, t6);
            if (idx_3 >= 0)
            {
                below_2 = static_cast<int32_t>(idx_3 < n_3);
                in_2 = static_cast<int64_t>(below_2);
            }
            if ((in_2 & INT64_C(255)) != 0)
            {
                t5 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                goto end4;
            }
            t5 = 0x0u;
            goto end4;
        }
    end4:;
        theirs_2 = t5;
        if (theirs_2 != 0x0u)
        {
            d = c.u32((self + 0xF0u));
            s = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            b_4 = self;
            frame_4 = (sp + 0x40u);
            idx_4 = 0;
            {
                t8 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_4 = t8;
                c.put32(frame_4, t8);
                if (idx_4 < n_4)
                {
                    t7 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
                goto end6;
            }
        end6:;
            mine_2 = t7;
            d_2 = c.u32((mine_2 + 0xF0u));
            s_2 = c.u32((theirs_2 + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        d_3 = (self + 0x100u);
        s_3 = (c.u32((self + 0x21B0u)) + 0x100u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) | (static_cast<uint32_t>(c.s32((c.u32((self + 0x21B0u)) + 0x250u))) & 0x10u)));
        if ((c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000) != 0)
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
        }
        else
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-65537));
        }
    }
    c.call(0x149EB8u, 0x27B0DCu, {I(self)}); // cModel_calcParts
    c.call(0x27B240u, 0x27B0E4u, {I(self)}); // func_0027B240
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0017aeb0.c

// func_0027B0F8
template <class Env>
bool f27B0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t dst{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x2130u), 22);
    c.put32((p + 0x2134u), 0x3BFC98u);
    c.put32((p + 0x2138u), 0x3BFCE0u);
    c.put32((p + 0x213Cu), 0);
    c.put32((p + 0x2140u), 0);
    c.put32((p + 0x2144u), 0);
    c.put32((p + 0x2148u), 0x3BFCB0u);
    c.put32((p + 0x214Cu), 0x3BFCC8u);
    c.put32((p + 0x2150u), 0);
    c.put32((p + 0x2154u), 0);
    c.put32((p + 0x2158u), 0x3BFCF8u);
    c.put32((p + 0x215Cu), 0x3BFD50u);
    c.put32((p + 0x2160u), 0x3BFDA8u);
    c.put32((p + 0x2164u), 0x585450u);
    c.put32((p + 0x2168u), 0);
    c.put32((p + 0x2188u), 0);
    c.putF((p + 0x216Cu), 0.015f);
    c.putF((p + 0x2170u), 0.8f);
    c.put32((p + 0x2174u), 1);
    c.putF((p + 0x2178u), 0.0f);
    c.putF((p + 0x217Cu), 0.8f);
    c.putF((p + 0x2180u), 0.5f);
    c.put32((p + 0x2184u), 0);
    c.put32((p + 0x218Cu), 256);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.put32((sp + 0x8u), 0);
    c.putF((sp + 0xCu), 1.0f);
    dst = (p + 0x2190u);
    if (dst != sp)
    {
        c.putF(dst, c.f32(sp));
        c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
        c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
    }
    c.putF((p + 0x21A0u), 1.0471976f);
    c.call(0x1038E0u, 0x27B234u, {I(p), I((p + 0x2130u)), I((p + 0x5B0u))}, {0.1f, 0.0f}); // PenClothSet
done:
    return c.leave();
}

// ---- src/cod/00276e90.c

// func_0027B240
template <class Env>
bool f27B240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x104010u, 0x27B254u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // PenClothMove
done:
    return c.leave();
}

// cEm57_SetParent
template <class Env>
bool f27B260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t idx{};
    uint32_t e1{};
    uint32_t e2{};
    int32_t cnt{};
    int32_t cnt2{};
    int32_t ok{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    if (q_ == 0x0u)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 == 0x0u)
    {
        goto done;
    }
    ok = 0;
    cnt2 = static_cast<int32_t>(c.u8((q_ + 0x2B4u)));
    c.put32(sp, cnt2);
    if (idx >= 0)
    {
        ok = static_cast<int32_t>(idx < cnt2);
        cnt2 = 0;
    }
    if ((ok & 255) != 0)
    {
        e2 = c.u32((c.u32((q_ + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
    }
    else
    {
        e2 = 0x0u;
    }
    if (e2 == 0x0u)
    {
        goto done;
    }
    c.put32((e1 + 0x148u), static_cast<int32_t>(e2));
    c.put32((p + 0x21B4u), idx);
    c.put32((p + 0x21B0u), static_cast<int32_t>(q_));
    c.put32((p + 0x2188u), static_cast<int32_t>(q_));
    c.put32((p + 0x2168u), 11);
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

// ---- src/cod/0027b7.c

// InitObjVtable_27B768
template <class Env>
bool f27B768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27B77Cu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x4481A8u);
    c.putQuad((self + 0x1530u), vf0);
    c.putQuad((self + 0x1540u), vf0);
    c.putQuad((self + 0x1550u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15A0u), vf0);
    c.putQuad((self + 0x15C0u), vf0);
    c.put32((self + 0x4ACu), 0x4480E0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002780c0.c

// cEm63__dtor
template <class Env>
bool f27B7C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t f{};
    p = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int32_t>(c.arg(1));
    c.put32((p + 0x214u), 0x4481A8u);
    c.call(0x2A84A8u, 0x27B7E8u, {I(p)}); // func_002A84A8
    c.call(0x27BB30u, 0x27B7F0u, {I(p)}); // EnemyOwner_releaseChild
    c.call(0x28EB88u, 0x27B7FCu, {I(p), I(f)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/0027b810.c

// cEm63_Initialize
template <class Env>
bool f27B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v0{};
    int32_t n{};
    uint32_t base{};
    uint32_t q_{};
    int32_t t1{};
    int32_t result{};
    uint32_t r{};
    uint32_t t2{};
    int32_t one{};
    int32_t t3{};
    uint32_t obj{};
    uint32_t t4{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t src1{};
    uint32_t src2{};
    uint32_t dst{};
    uint32_t p490{};
    uint32_t p100{};
    uint32_t vt{};
    uint32_t self{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    c.putQuad((sp + 0x10u), vf0);
    c.put32((s1 + 0x564u), 611);
    c.put8((sp + 0x31u), 0xFFu);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x14u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 0);
    c.call(0x27D150u, 0x27B858u, {I(s1)}); // func_0027D150
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x27B878u, {I(s1), I(sp), I(0x0u)}); // func_0028EBF0
    v0 = c.s32((s1 + 0x304u));
    c.put8((s1 + 0x2F4u), 0u);
    c.put8((s1 + 0x2F5u), 0u);
    c.put8((s1 + 0x2F6u), 0u);
    c.put8((s1 + 0x2F7u), 0u);
    c.put32((s1 + 0x1580u), 0);
    c.put32((s1 + 0x1584u), 0);
    c.call(0x2A8578u, 0x27B8C0u, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0, 16)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 20)))), v0))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x27B8C8u, {I(s1)}); // moveMotion
    c.call(0x149EB8u, 0x27B8D0u, {I(s1)}); // cModel_calcParts
    c.call(0x152A20u, 0x27B8DCu, {I((s1 + 0x448u)), I(s1)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x27B8E4u, {I(s1)}); // cModel_calcWorldParts
    c.put8((s1 + 0x616u), 1u);
    c.call(0x1351D8u, 0x27B8FCu, {I(0x462FC0u), I(s1), I(0)}); // cCollisionSolidManage_SetActive
    c.call(0x150128u, 0x27B908u, {I(s1), I(4)}); // cParts_setRotationOrder
    c.put16((s1 + 0x548u), 1);
    c.put16((s1 + 0x54Au), 1);
    c.put32((s1 + 0x670u), 0);
    if (c.s32((s1 + 0x564u)) != 611)
    {
        c.call(0x1FE218u, 0x27B934u, {I(0x574380u), I(s1), I(1)}); // cDamageManage_CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((s1 + 0x670u), t2);
        n = static_cast<int32_t>(c.u8((s1 + 0x2B4u)));
        c.put32((sp + 0x40u), n);
        one = 1;
        if (one < n)
        {
            base = c.u32((c.u32((s1 + 0x278u)) + 0x4u));
        }
        else
        {
            base = 0x0u;
        }
        r = (sp + 0x50u);
        c.put32((sp + 0x50u), 0);
        c.put32((sp + 0x54u), 0);
        c.put32((sp + 0x58u), 0);
        c.putF((r + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x27B990u, {I(c.u32((s1 + 0x670u))), I((base + 0x80u)), I(r)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        t3 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0x674u), t3);
    }
    c.call(0x1346F8u, 0x27B9B4u, {I(0x462FC0u), I(s1), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    q_ = (sp + 0x40u);
    c.put32((sp + 0x40u), 0);
    c.putF((q_ + 0x4u), 0.5f);
    c.put32((sp + 0x48u), 0);
    c.putF((q_ + 0xCu), 1.0f);
    c.call(0x134880u, 0x27B9ECu, {I(0x462FC0u), I(s1), I((s1 + 0x80u)), I(q_)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    v0 = c.s32((s1 + 0x304u));
    c.call(0x1FECE0u, 0x27BA08u, {I(0x5864E0u), I(873), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v0, 12)))), v0))))}); // cDataManager_addPinnedData
    c.call(0x30FA98u, 0x27BA14u, {I(873), I(0xFFFF)}); // CreateObj
    t4 = static_cast<uint32_t>(c.v0());
    obj = t4;
    c.put32((s1 + 0x15B0u), obj);
    if (obj != 0x0u)
    {
        c.putQuad((sp + 0x40u), vf0);
        c.putQuad((sp + 0x60u), vf0);
        self = obj;
        {
            t5 = c.u32((self + 0x214u));
            goto end1;
        }
    end1:;
        vt = t5;
        c.callAt(c.u32((vt + 0x44u)), 0x27BA3Cu, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x40u))))))});
        src1 = c.u32((s1 + 0xF0u));
        dst = c.u32((c.u32((s1 + 0x15B0u)) + 0xF0u));
        if (dst != src1)
        {
            c.putF(dst, c.f32(src1));
            c.putF((dst + 0x4u), c.f32((src1 + 0x4u)));
            c.putF((dst + 0x8u), c.f32((src1 + 0x8u)));
        }
        p2 = c.u32((s1 + 0x15B0u));
        src2 = c.u32((s1 + 0xF0u));
        p490 = (p2 + 0x490u);
        if (p490 != src2)
        {
            c.putF(p490, c.f32(src2));
            c.putF((p490 + 0x4u), c.f32((src2 + 0x4u)));
            c.putF((p490 + 0x8u), c.f32((src2 + 0x8u)));
        }
        p3 = c.u32((s1 + 0x15B0u));
        p100 = (p3 + 0x100u);
        c.put32(p100, 0);
        c.put32((p100 + 0x4u), 0);
        c.put32((p100 + 0x8u), 0);
        c.put32((sp + 0x40u), 0);
        c.put32((sp + 0x44u), 0);
        c.put32((sp + 0x48u), 0);
        c.put32((sp + 0x60u), 0);
        c.put32((sp + 0x64u), 0);
        c.put32((sp + 0x68u), 0);
        c.call(0x1CF160u, 0x27BAD8u, {I(c.u32((s1 + 0x15B0u))), I(s1), I(0x12u), I(q_), I((sp + 0x60u))}); // cOmWeapon_setParent
        c.call(0x1D0798u, 0x27BAE0u, {I(c.u32((s1 + 0x15B0u)))}); // Obj1D00_ClearState_8
    }
    c.put8((s1 + 0x531u), (-1));
    c.put8((s1 + 0x617u), 1);
    c.putF((s1 + 0x1564u), 0.02f);
    c.put32((s1 + 0x15B4u), 0);
    c.put32((s1 + 0x1568u), 0);
    c.put32((s1 + 0x15D4u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00134458.c

// EnemyOwner_releaseChild
template <class Env>
bool f27BB30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x27BB50u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage_ReleaseUnit
    if (c.u32((self + 0x15B0u)) != 0x0u)
    {
        c.call(0x1B79B0u, 0x27BB64u, {I(c.u32((self + 0x15B0u)))}); // cOmBase_dieCommon
        c.put32((self + 0x15B0u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001e2eb8.c

// func_0027BDD8
template <class Env>
bool f27BDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    int32_t obj{};
    int32_t b{};
    int32_t lim{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x564u)) == 611)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.s32((a0 + 0x670u)) == 0)
    {
        goto done;
    }
    v = static_cast<int64_t>(c.u32(static_cast<uint32_t>((add(c.s32((a0 + 0x670u)), 96)))));
    if ((v & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((a0 + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x27BE64u, {I(0x5FEE00u), I(0), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    b = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    c.put32(sp, b);
    lim = 4;
    if (lim < b)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 16))));
    }
    else
    {
        obj = 0;
    }
    if (obj != 0)
    {
        c.call(0x306838u, 0x27BEACu, {I(88), I(16), I(0x0u), I(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(obj, 240)))))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((a0 + 0x54Cu), 3.0f);
    if (static_cast<int32_t>(c.s16((a0 + 0x548u))) <= 0)
    {
        c.put16((a0 + 0x54Au), static_cast<int16_t>(c.u16((a0 + 0x548u))));
    }
    else
    {
        c.put16((a0 + 0x54Au), 0);
    }
    c.put8((a0 + 0x2F4u), 2);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_27CFF8
template <class Env>
bool f27CFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_27D0D8
template <class Env>
bool f27D0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_27D0E0
template <class Env>
bool f27D0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm63_isClip
template <class Env>
bool f27D0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x27D114u, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_27D148
template <class Env>
bool f27D148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_0027D150
template <class Env>
bool f27D150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x27D16Cu, {I(a0), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x27D180u, {I(c.u32((a0 + 0x304u))), I(0x448180u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    m1 = t1;
    c.call(0x31CCF0u, 0x27D198u, {I(c.u32((a0 + 0x304u))), I(0x448188u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m2 = t2;
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x27D1BCu, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_0027D1D0
template <class Env>
bool f27D1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t idx{};
    uint32_t va{};
    uint32_t vb{};
    int32_t b1{};
    int32_t b2{};
    int32_t obj{};
    int32_t o2{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p4{};
    uint32_t p5{};
    uint32_t q5{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    va = static_cast<uint32_t>(c.arg(3));
    vb = static_cast<uint32_t>(c.arg(4));
    t1 = static_cast<int32_t>(c.u8((a1 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b1))));
    if (ok1 != 0)
    {
        obj = c.s32(static_cast<uint32_t>((add((mul(idx, 4)), c.s32((a1 + 0x278u))))));
    }
    else
    {
        obj = 0;
    }
    if (obj != 0)
    {
        t2 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
        b2 = t2;
        c.put32(sp, t2);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((1 != 0) && (0 < b2))));
        if (ok2 != 0)
        {
            o2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 0))));
        }
        else
        {
            o2 = 0;
        }
        if (o2 != 0)
        {
            p1 = c.u32(static_cast<uint32_t>((add(o2, 208))));
            c.put32(static_cast<uint32_t>((add(o2, 328))), obj);
            c.put32(static_cast<uint32_t>((add(o2, 256))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 260))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 264))), 0);
            if (p1 != va)
            {
                c.putF(p1, c.f32(va));
                c.putF((p1 + 0x4u), c.f32((va + 0x4u)));
                c.putF((p1 + 0x8u), c.f32((va + 0x8u)));
            }
            p2 = static_cast<uint32_t>((add(o2, 256)));
            if (p2 != vb)
            {
                c.putF(p2, c.f32(vb));
                c.putF((p2 + 0x4u), c.f32((vb + 0x4u)));
                c.putF((p2 + 0x8u), c.f32((vb + 0x8u)));
            }
            c.put32((a0 + 0x1584u), idx);
            c.put32((a0 + 0x1580u), static_cast<int32_t>(a1));
            p3 = (a0 + 0x1590u);
            if (p3 != va)
            {
                c.putF(p3, c.f32(va));
                c.putF((p3 + 0x4u), c.f32((va + 0x4u)));
                c.putF((p3 + 0x8u), c.f32((va + 0x8u)));
            }
            p4 = (a0 + 0x15A0u);
            p5 = (a0 + 0x110u);
            if (p4 != vb)
            {
                c.putF(p4, c.f32(vb));
                c.putF((p4 + 0x4u), c.f32((vb + 0x4u)));
                c.putF((p4 + 0x8u), c.f32((vb + 0x8u)));
            }
            q5 = (a1 + 0x110u);
            if (p5 != q5)
            {
                c.putF(p5, c.f32(q5));
                c.putF((p5 + 0x4u), c.f32((q5 + 0x4u)));
                c.putF((p5 + 0x8u), c.f32((q5 + 0x8u)));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001cf3a8.c

// func_0027D300
template <class Env>
bool f27D300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t obj{};
    uint32_t o2{};
    uint32_t e{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d2{};
    uint32_t s2{};
    p = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((p + 0x1580u));
    ok = 0;
    if (obj != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        idx = c.s32((p + 0x1584u));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            e = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
        }
        else
        {
            e = 0x0u;
        }
        if (e != 0x0u)
        {
            d = c.u32((p + 0xF0u));
            s = (p + 0x1590u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            c.call(0x30A2B0u, 0x27D388u, {I(c.u32((p + 0xF0u))), I((e + 0x80u)), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
            o2 = c.u32((p + 0x1580u));
            d2 = (p + 0x100u);
            s2 = (o2 + 0x100u);
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
            obj = c.u32((p + 0x1580u));
            c.putF((p + 0x24Cu), c.f32((obj + 0x24Cu)));
            if ((c.s32((obj + 0x250u)) & 16) != 0)
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0027d400.c

// cEm00_swingTipPart
template <class Env>
bool f27D400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t part{};
    uint32_t tip{};
    float len{};
    float a{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t{};
    uint32_t a_2{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t v{};
    uint32_t m{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    b = self;
    frame = sp;
    idx = 19;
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
    c.putQuad((sp + 0x50u), vf0);
    t3 = c.u32((self + 0xF0u));
    t4 = (self + 0x490u);
    c.putQuad((sp + 0x70u), vf0);
    vf4 = c.quad(t3);
    vf5 = c.quad(t4);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x70u), vf4);
    t = (sp + 0x70u);
    vf4 = c.quad(t);
    c.putQuad((sp + 0x60u), vf4);
    tip = (self + 0x15C0u);
    c.putF((sp + 0x50u), c.f32((sp + 0x60u)));
    c.putF((sp + 0x58u), c.f32((sp + 0x68u)));
    c.putF((sp + 0x54u), 0.0f);
    vf4 = c.quad((self + 0x15C0u));
    vf5 = c.quad((sp + 0x50u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((self + 0x15C0u), vf4);
    c.call(0x147568u, 0x27D4C0u, {I((sp + 0x10u)), I((part + 0x80u))}); // MtxInverse
    a_2 = tip;
    {
        vf4 = c.quad(a_2);
    }
    c.putQuad((sp + 0x70u), vf4);
    c.call(0x30A2B0u, 0x27D4D8u, {I(t), I((sp + 0x10u)), I(t)}); // sceVu0ApplyMatrix
    vf4 = c.quad(t);
    c.putQuad((sp + 0x60u), vf4);
    c.putF((sp + 0x50u), c.f32((sp + 0x60u)));
    c.putF((sp + 0x54u), c.f32((sp + 0x64u)));
    c.putF((sp + 0x58u), c.f32((sp + 0x68u)));
    t6 = (fadd((fmul(c.f32((sp + 0x50u)), c.f32((sp + 0x50u)))), (fmul(c.f32((sp + 0x58u)), c.f32((sp + 0x58u))))));
    t5 = fsqrt(t6);
    len = t5;
    c.call(0x1F8180u, 0x27D518u, {}, {c.f32((sp + 0x54u)), len}); // capVu0Atan2
    t7 = c.f0();
    a = fneg(t7);
    if (flt(0.5235988f, a))
    {
        a = 0.5235988f;
    }
    if (flt(a, (-0.5235988f)))
    {
        a = (-0.5235988f);
    }
    a = fmul(a, 0.5f);
    c.putF((part + 0x100u), fadd(c.f32((part + 0x100u)), (fmul(a, c.f32((self + 0x5A8u))))));
    c.putF((part + 0x100u), fadd(c.f32((part + 0x100u)), (fmul(c.f32((self + 0x15D0u)), c.f32((self + 0x5A8u))))));
    if (flt(0.5235988f, c.f32((part + 0x100u))))
    {
        c.putF((part + 0x100u), 0.5235988f);
        c.putF((self + 0x15D0u), 0.0f);
    }
    if (flt(c.f32((part + 0x100u)), (-0.5235988f)))
    {
        c.putF((part + 0x100u), (-0.5235988f));
        c.putF((self + 0x15D0u), 0.0f);
    }
    c.putF((self + 0x15D0u), fmul(c.f32((self + 0x15D0u)), (fsub(1.0f, (fmul(c.f32((self + 0x5A8u)), 0.2f))))));
    c.putF((self + 0x15D0u), fadd(c.f32((self + 0x15D0u)), (fmul((fmul(fneg(c.f32((part + 0x100u))), 0.5f)), c.f32((self + 0x5A8u))))));
    c.putF((sp + 0x50u), 0.0f);
    c.putF((sp + 0x54u), 0.0f);
    c.putF((sp + 0x58u), 0.03f);
    v = (sp + 0x50u);
    m = (part + 0x80u);
    {
        c.call(0x30A2B0u, 0x27D62Cu, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
    }
    if (tip != (sp + 0x50u))
    {
        c.putF((self + 0x15C0u), c.f32((sp + 0x50u)));
        c.putF((tip + 0x4u), c.f32((sp + 0x54u)));
        for (;;)
        {
            {
            }
            break;
        }
        c.putF((tip + 0x8u), c.f32((sp + 0x58u)));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/27D670.c

// func_0027D670
template <class Env>
bool f27D670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t unused{};
    uint32_t obj{};
    int32_t type{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t part{};
    uint32_t v_5{};
    float x{};
    float y{};
    float z{};
    uint32_t v_6{};
    uint32_t m{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    uint32_t v_7{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t v_8{};
    uint32_t m_2{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t out{};
    uint32_t v_9{};
    float len{};
    float inv{};
    float t5{};
    uint32_t d_3{};
    uint32_t s_3{};
    int32_t t6{};
    float t7{};
    __m128i g8{};
    uint32_t part_2{};
    uint32_t v_10{};
    float x_3{};
    float y_3{};
    float z_3{};
    uint32_t v_11{};
    uint32_t m_3{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t9{};
    int32_t n_2{};
    int32_t t10{};
    uint32_t v_12{};
    float x_4{};
    float y_4{};
    float z_4{};
    uint32_t v_13{};
    uint32_t m_4{};
    float t11{};
    float t12{};
    float t13{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t out_2{};
    uint32_t v_14{};
    float len_2{};
    float inv_2{};
    float t14{};
    uint32_t d_5{};
    uint32_t s_5{};
    int32_t t15{};
    float t16{};
    __m128i g17{};
    uint32_t self_2{};
    uint32_t t18{};
    uint32_t self_3{};
    uint32_t t19{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t v_15{};
    float x_5{};
    float y_5{};
    float z_5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    unused = static_cast<int32_t>(c.arg(2));
    c.call(0x30FA98u, 0x27D69Cu, {I(958), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto done;
    }
    v = sp;
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x10u);
    {
        c.putQuad(v_2, vf0);
    }
    v_3 = (sp + 0x20u);
    {
        c.putQuad(v_3, vf0);
    }
    v_4 = (sp + 0x30u);
    {
        c.putQuad(v_4, vf0);
    }
    c.call(0x2DB6B0u, 0x27D6C0u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    d = (sp + 0x30u);
    s = c.u32((t2 + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.3f));
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    switch (kind)
    {
        case 0:;
        default:;
        v_5 = sp;
        x = 0.0f;
        y = 1.3f;
        z = 0.3f;
        {
            c.putF(v_5, x);
            c.putF((v_5 + 0x4u), y);
            c.putF((v_5 + 0x8u), z);
        }
        v_6 = sp;
        m = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x27D740u, {I(v_6), I(m), I(v_6)}); // sceVu0ApplyMatrix
        }
        if (c.u32((self + 0x15B0u)) != 0x0u)
        {
            b = c.u32((self + 0x15B0u));
            frame = (sp + 0x40u);
            idx = 0;
            {
                t4 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t4;
                c.put32(frame, t4);
                if (idx < n)
                {
                    t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end8;
                }
                t3 = 0x0u;
                goto end8;
            }
        end8:;
            part = t3;
            if (part != 0x0u)
            {
                v_7 = sp;
                x_2 = 0.0f;
                y_2 = 0.0f;
                z_2 = 0.8f;
                {
                    c.putF(v_7, x_2);
                    c.putF((v_7 + 0x4u), y_2);
                    c.putF((v_7 + 0x8u), z_2);
                }
                v_8 = sp;
                m_2 = (part + 0x80u);
                {
                    c.call(0x30A2B0u, 0x27D794u, {I(v_8), I(m_2), I(v_8)}); // sceVu0ApplyMatrix
                }
            }
        }
        c.putQuad((sp + 0x60u), vf0);
        vf4 = c.quad((sp + 0x30u));
        vf5 = c.quad(sp);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x60u), vf4);
        vf4 = c.quad((sp + 0x60u));
        c.putQuad((sp + 0x50u), vf4);
        d_2 = (sp + 0x20u);
        s_2 = (sp + 0x50u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        out = (sp + 0x50u);
        v_9 = (sp + 0x20u);
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x27D7DCu, {I(v_9)}); // Tramp_001F7DF8_00101E28
            t5 = c.f0();
            len = t5;
            if (flt(0.0f, len))
            {
                inv = (fdiv(1.0f, len));
                c.putF(out, (fmul(c.f32(v_9), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v_9 + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v_9 + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v_9 + 0xCu)));
            }
        }
        vf4 = c.quad((sp + 0x50u));
        c.putQuad((sp + 0x40u), vf4);
        d_3 = (sp + 0x10u);
        s_3 = (sp + 0x40u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.call(0x1FA010u, 0x27D860u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        t7 = (t6 == 5 ? 1.3f : 1.0f);
        vf4 = c.quad((sp + 0x10u));
        g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t7)));
        vf5 = hold(_mm_castsi128_ps(g8));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
        type = 15;
        break;
        case 1:;
        v_10 = sp;
        x_3 = 0.0f;
        y_3 = 1.3f;
        z_3 = 0.3f;
        {
            c.putF(v_10, x_3);
            c.putF((v_10 + 0x4u), y_3);
            c.putF((v_10 + 0x8u), z_3);
        }
        v_11 = sp;
        m_3 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x27D8C0u, {I(v_11), I(m_3), I(v_11)}); // sceVu0ApplyMatrix
        }
        if (c.u32((self + 0x15B0u)) != 0x0u)
        {
            b_2 = c.u32((self + 0x15B0u));
            frame_2 = (sp + 0x40u);
            idx_2 = 0;
            {
                t10 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t10;
                c.put32(frame_2, t10);
                if (idx_2 < n_2)
                {
                    t9 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end16;
                }
                t9 = 0x0u;
                goto end16;
            }
        end16:;
            part_2 = t9;
            if (part_2 != 0x0u)
            {
                v_12 = sp;
                x_4 = 0.0f;
                y_4 = 0.0f;
                z_4 = 0.8f;
                {
                    c.putF(v_12, x_4);
                    c.putF((v_12 + 0x4u), y_4);
                    c.putF((v_12 + 0x8u), z_4);
                }
                v_13 = sp;
                m_4 = (part_2 + 0x80u);
                {
                    c.call(0x30A2B0u, 0x27D914u, {I(v_13), I(m_4), I(v_13)}); // sceVu0ApplyMatrix
                }
            }
        }
        c.call(0x31D020u, 0x27D91Cu, {}); // fRand1_1
        t11 = c.f0();
        c.putF((sp + 0x30u), fadd(c.f32((sp + 0x30u)), t11));
        c.call(0x31D020u, 0x27D92Cu, {}); // fRand1_1
        t12 = c.f0();
        c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), t12));
        c.call(0x31D020u, 0x27D93Cu, {}); // fRand1_1
        t13 = c.f0();
        c.putF((sp + 0x38u), fadd(c.f32((sp + 0x38u)), t13));
        c.putQuad((sp + 0x50u), vf0);
        vf4 = c.quad((sp + 0x30u));
        vf5 = c.quad(sp);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad((sp + 0x50u));
        c.putQuad((sp + 0x40u), vf4);
        d_4 = (sp + 0x20u);
        s_4 = (sp + 0x40u);
        {
            if (d_4 != s_4)
            {
                c.putF(d_4, c.f32(s_4));
                c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
        out_2 = (sp + 0x50u);
        v_14 = (sp + 0x20u);
        {
            c.putQuad(out_2, vf0);
            c.call(0x101E28u, 0x27D98Cu, {I(v_14)}); // Tramp_001F7DF8_00101E28
            t14 = c.f0();
            len_2 = t14;
            if (flt(0.0f, len_2))
            {
                inv_2 = (fdiv(1.0f, len_2));
                c.putF(out_2, (fmul(c.f32(v_14), inv_2)));
                c.putF((out_2 + 0x4u), (fmul(c.f32((v_14 + 0x4u)), inv_2)));
                c.putF((out_2 + 0x8u), (fmul(c.f32((v_14 + 0x8u)), inv_2)));
                c.putF((out_2 + 0xCu), c.f32((v_14 + 0xCu)));
            }
        }
        vf4 = c.quad((sp + 0x50u));
        c.putQuad((sp + 0x40u), vf4);
        d_5 = (sp + 0x10u);
        s_5 = (sp + 0x40u);
        {
            if (d_5 != s_5)
            {
                c.putF(d_5, c.f32(s_5));
                c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
            }
        }
        c.call(0x1FA010u, 0x27DA10u, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t15 = static_cast<int32_t>(c.v0());
        t16 = (t15 == 5 ? 0.8f : 0.6f);
        vf4 = c.quad((sp + 0x10u));
        g17 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t16)));
        vf5 = hold(_mm_castsi128_ps(g17));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
        type = 14;
        break;
    }
    self_2 = obj;
    {
        t18 = c.u32((self_2 + 0x214u));
        goto end22;
    }
end22:;
    self_3 = obj;
    {
        t19 = c.u32((self_3 + 0x214u));
        goto end23;
    }
end23:;
    c.callAt(c.u32((t18 + 0x44u)), 0x27DA60u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t19 + 0x40u))))))});
    d_6 = c.u32((obj + 0xF0u));
    s_6 = sp;
    {
        if (d_6 != s_6)
        {
            c.putF(d_6, c.f32(s_6));
            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
        }
    }
    d_7 = (obj + 0x490u);
    s_7 = c.u32((obj + 0xF0u));
    {
        if (d_7 != s_7)
        {
            c.putF(d_7, c.f32(s_7));
            c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
            c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
        }
    }
    v_15 = (obj + 0x100u);
    x_5 = 0.0f;
    y_5 = 0.0f;
    z_5 = 0.0f;
    {
        c.putF(v_15, x_5);
        c.putF((v_15 + 0x4u), y_5);
        c.putF((v_15 + 0x8u), z_5);
    }
    c.call(0x1BB548u, 0x27DACCu, {I(obj), I(self), I((sp + 0x10u)), I(type)}); // cOmbe_SetSpeed
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DAF0
template <class Env>
bool f27DAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    obj = static_cast<uint32_t>(c.arg(0));
    self = obj;
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 2u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DB08
template <class Env>
bool f27DB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    obj = static_cast<uint32_t>(c.arg(0));
    self = obj;
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 4u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/0027db20.c

// func_0027DB20
template <class Env>
bool f27DB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    switch (mode)
    {
        case 0u:;
        default:;
        c.put8((obj + 0x2F4u), 0u);
        c.put8((obj + 0x2F5u), 5u);
        c.put8((obj + 0x2F6u), 0u);
        c.put8((obj + 0x2F7u), 0u);
        break;
        case 1u:;
        c.put8((obj + 0x2F4u), 0u);
        c.put8((obj + 0x2F5u), 5u);
        c.put8((obj + 0x2F6u), 0u);
        c.put8((obj + 0x2F7u), 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0027db50.c

// func_0027DB50
template <class Env>
bool f27DB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    switch (mode)
    {
        case 0u:;
        default:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 1u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 2u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 0);
        c.loop();
        break;
        case 3u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 1);
        c.loop();
        break;
        case 4u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 1);
        break;
        case 5u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 1);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001fb2d8.c

// func_0027DBF8
template <class Env>
bool f27DBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    switch (mode)
    {
        case 0u:;
        default:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 7);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 1u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 7);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 2u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 7);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0014b730.c

// func_0027DC50
template <class Env>
bool f27DC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    switch (mode)
    {
        case 0u:;
        default:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 8);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 1u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 8);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 2u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 8);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 3u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 8);
        c.put8((obj + 0x2F6u), 6);
        c.put8((obj + 0x2F7u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCB8
template <class Env>
bool f27DCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int8_t stepArg{};
    uint32_t self{};
    obj = static_cast<uint32_t>(c.arg(0));
    stepArg = static_cast<int8_t>(c.arg(1));
    self = obj;
    c.put8((self + 0x2F7u), static_cast<uint8_t>(stepArg));
    c.put8((self + 0x2F5u), 9u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCD0
template <class Env>
bool f27DCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int8_t stepArg{};
    uint32_t self{};
    obj = static_cast<uint32_t>(c.arg(0));
    stepArg = static_cast<int8_t>(c.arg(1));
    self = obj;
    c.put8((self + 0x2F7u), static_cast<uint8_t>(stepArg));
    c.put8((self + 0x2F5u), 0xAu);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DCE8
template <class Env>
bool f27DCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    obj = static_cast<uint32_t>(c.arg(0));
    self = obj;
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 3u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj0000_Get_Field_1560_Bit0_27DD00
template <class Env>
bool f27DD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (c.s32((self + 0x1560u)) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0027dd10.c

// func_0027DD10
template <class Env>
bool f27DD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float f12{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    if (flt(c.f32((a0 + 0x15B4u)), f12))
    {
        c.putF((a0 + 0x15B4u), f12);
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

// ---- src/cod/0027dd.c

// cEm66_construct
template <class Env>
bool f27DD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27DD9Cu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x4483A8u);
    c.putQuad((self + 0x1530u), vf0);
    c.putQuad((self + 0x1540u), vf0);
    c.putQuad((self + 0x1550u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15A0u), vf0);
    c.putQuad((self + 0x1610u), vf0);
    slot = (self + 0x1630u);
    i = 43;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(slot, vf0);
            c.putQuad((slot + 0x10u), vf0);
            c.putQuad((slot + 0x30u), vf0);
            c.putQuad((slot + 0x40u), vf0);
            c.putQuad((slot + 0x50u), vf0);
            c.putQuad((slot + 0x80u), vf0);
            slot = slot + static_cast<uint32_t>(160);
        }
        i = sub(i, 1);
    }
    c.put32((self + 0x4ACu), 0x4482B0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cEm66__dtor
template <class Env>
bool f27DE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x4483A8u));
    c.call(0x27E088u, 0x27DE40u, {I(a0)}); // cCollisionSolidManage_ReleaseUnit_27E088
    c.call(0x28EB88u, 0x27DE4Cu, {I(a0), I(a1)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/0027de60.c

// cEm66_Initialize
template <class Env>
bool f27DE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v0{};
    int32_t n{};
    uint32_t base{};
    uint32_t q_{};
    int32_t t1{};
    int32_t result{};
    uint32_t r{};
    uint32_t t2{};
    int32_t one{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    c.putQuad((sp + 0x10u), vf0);
    c.put32((s1 + 0x564u), 614);
    c.put8((sp + 0x31u), 0xFFu);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x14u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 0);
    c.call(0x27E638u, 0x27DEA8u, {I(s1)}); // func_0027E638
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x27DEC8u, {I(s1), I(sp), I(0x0u)}); // func_0028EBF0
    c.call(0x27EDC8u, 0x27DED4u, {I(s1)}); // func_0027EDC8
    v0 = c.s32((s1 + 0x304u));
    c.put8((s1 + 0x2F4u), 0u);
    c.put8((s1 + 0x2F5u), 0u);
    c.put8((s1 + 0x2F6u), 0u);
    c.put8((s1 + 0x2F7u), 0u);
    c.put32((s1 + 0x1580u), 0);
    c.put32((s1 + 0x1584u), 0);
    c.call(0x2A8578u, 0x27DF14u, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0, 12)))), v0))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x27DF1Cu, {I(s1)}); // moveMotion
    c.call(0x149EB8u, 0x27DF24u, {I(s1)}); // cModel_calcParts
    c.call(0x152A20u, 0x27DF30u, {I((s1 + 0x448u)), I(s1)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x27DF38u, {I(s1)}); // cModel_calcWorldParts
    c.put8((s1 + 0x616u), 1u);
    c.put8((s1 + 0x531u), (-1));
    c.call(0x1351D8u, 0x27DF58u, {I(0x462FC0u), I(s1), I(0)}); // cCollisionSolidManage_SetActive
    c.call(0x150128u, 0x27DF64u, {I(s1), I(4)}); // cParts_setRotationOrder
    c.put16((s1 + 0x548u), 1);
    c.put16((s1 + 0x54Au), 1);
    c.put32((s1 + 0x670u), 0);
    if (c.s32((s1 + 0x564u)) != 614)
    {
        c.call(0x1FE218u, 0x27DF90u, {I(0x574380u), I(s1), I(1)}); // cDamageManage_CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((s1 + 0x670u), t2);
        n = static_cast<int32_t>(c.u8((s1 + 0x2B4u)));
        c.put32((sp + 0x40u), n);
        one = 1;
        if (one < n)
        {
            base = c.u32((c.u32((s1 + 0x278u)) + 0x4u));
        }
        else
        {
            base = 0x0u;
        }
        r = (sp + 0x50u);
        c.put32((sp + 0x50u), 0);
        c.put32((sp + 0x54u), 0);
        c.put32((sp + 0x58u), 0);
        c.putF((r + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x27DFECu, {I(c.u32((s1 + 0x670u))), I((base + 0x80u)), I(r)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        t3 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0x674u), t3);
    }
    c.call(0x1346F8u, 0x27E010u, {I(0x462FC0u), I(s1), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    q_ = (sp + 0x40u);
    c.put32((sp + 0x40u), 0);
    c.putF((q_ + 0x4u), 0.5f);
    c.put32((sp + 0x48u), 0);
    c.putF((q_ + 0xCu), 1.0f);
    c.call(0x134880u, 0x27E048u, {I(0x462FC0u), I(s1), I((s1 + 0x80u)), I(q_)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.put8((s1 + 0x617u), 1);
    c.putF((s1 + 0x1564u), 0.02f);
    c.put32((s1 + 0x1568u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cCollisionSolidManage_ReleaseUnit_27E088
template <class Env>
bool f27E088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x27E0A0u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
done:
    return c.leave();
}

// ---- src/cod/0027e228.c

// func_0027E228
template <class Env>
bool f27E228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    int32_t obj{};
    int32_t b{};
    int32_t lim{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x564u)) == 614)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.s32((a0 + 0x670u)) == 0)
    {
        goto done;
    }
    v = static_cast<int64_t>(c.u32(static_cast<uint32_t>((add(c.s32((a0 + 0x670u)), 96)))));
    if ((v & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((a0 + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x27E2B4u, {I(0x5FEE00u), I(0), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    b = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    c.put32(sp, b);
    lim = 4;
    if (lim < b)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 16))));
    }
    else
    {
        obj = 0;
    }
    if (obj != 0)
    {
        c.call(0x306838u, 0x27E2FCu, {I(88), I(16), I(0x0u), I(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(obj, 240)))))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((a0 + 0x54Cu), 3.0f);
    if (static_cast<int32_t>(c.s16((a0 + 0x548u))) <= 0)
    {
        c.put16((a0 + 0x54Au), static_cast<int16_t>(c.u16((a0 + 0x548u))));
    }
    else
    {
        c.put16((a0 + 0x54Au), 0);
    }
    c.put8((a0 + 0x2F4u), 2);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_27E4E0
template <class Env>
bool f27E4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_27E5C0
template <class Env>
bool f27E5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_27E5C8
template <class Env>
bool f27E5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm66_isClip
template <class Env>
bool f27E5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x27E5FCu, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_27E630
template <class Env>
bool f27E630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_0027E638
template <class Env>
bool f27E638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x27E654u, {I(a0), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x27E668u, {I(c.u32((a0 + 0x304u))), I(0x4482C8u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    m1 = t1;
    c.call(0x31CCF0u, 0x27E680u, {I(c.u32((a0 + 0x304u))), I(0x4482D0u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m2 = t2;
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x27E6A4u, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_0027E6B8
template <class Env>
bool f27E6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t idx{};
    uint32_t va{};
    uint32_t vb{};
    int32_t b1{};
    int32_t b2{};
    int32_t obj{};
    int32_t o2{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p4{};
    uint32_t p5{};
    uint32_t q5{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    va = static_cast<uint32_t>(c.arg(3));
    vb = static_cast<uint32_t>(c.arg(4));
    t1 = static_cast<int32_t>(c.u8((a1 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b1))));
    if (ok1 != 0)
    {
        obj = c.s32(static_cast<uint32_t>((add((mul(idx, 4)), c.s32((a1 + 0x278u))))));
    }
    else
    {
        obj = 0;
    }
    if (obj != 0)
    {
        t2 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
        b2 = t2;
        c.put32(sp, t2);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((1 != 0) && (0 < b2))));
        if (ok2 != 0)
        {
            o2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 0))));
        }
        else
        {
            o2 = 0;
        }
        if (o2 != 0)
        {
            p1 = c.u32(static_cast<uint32_t>((add(o2, 208))));
            c.put32(static_cast<uint32_t>((add(o2, 328))), obj);
            c.put32(static_cast<uint32_t>((add(o2, 256))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 260))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 264))), 0);
            if (p1 != va)
            {
                c.putF(p1, c.f32(va));
                c.putF((p1 + 0x4u), c.f32((va + 0x4u)));
                c.putF((p1 + 0x8u), c.f32((va + 0x8u)));
            }
            p2 = static_cast<uint32_t>((add(o2, 256)));
            if (p2 != vb)
            {
                c.putF(p2, c.f32(vb));
                c.putF((p2 + 0x4u), c.f32((vb + 0x4u)));
                c.putF((p2 + 0x8u), c.f32((vb + 0x8u)));
            }
            c.put32((a0 + 0x1584u), idx);
            c.put32((a0 + 0x1580u), static_cast<int32_t>(a1));
            p3 = (a0 + 0x1590u);
            if (p3 != va)
            {
                c.putF(p3, c.f32(va));
                c.putF((p3 + 0x4u), c.f32((va + 0x4u)));
                c.putF((p3 + 0x8u), c.f32((va + 0x8u)));
            }
            p4 = (a0 + 0x15A0u);
            if (p4 != vb)
            {
                c.putF(p4, c.f32(vb));
                c.putF((p4 + 0x4u), c.f32((vb + 0x4u)));
                c.putF((p4 + 0x8u), c.f32((vb + 0x8u)));
            }
            c.put32((a0 + 0x1608u), static_cast<int32_t>(a1));
            p5 = (a0 + 0x110u);
            q5 = (a1 + 0x110u);
            c.put32((a0 + 0x15E8u), 0);
            if (p5 != q5)
            {
                c.putF(p5, c.f32(q5));
                c.putF((p5 + 0x4u), c.f32((q5 + 0x4u)));
                c.putF((p5 + 0x8u), c.f32((q5 + 0x8u)));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0027e7f0.c

// cEm00_attachToTarget
template <class Env>
bool f27E7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t target{};
    uint32_t rot{};
    uint32_t work{};
    uint32_t pos{};
    uint32_t child{};
    int32_t count{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    target = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x1580u), 0x0u);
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
    child = t1;
    if (child == 0x0u)
    {
        goto done;
    }
    c.put32((child + 0x148u), self);
    if (target != 0x0u)
    {
        c.putQuad((sp + 0x50u), vf0);
        rot = (sp + 0x10u);
        c.call(0x147988u, 0x27E874u, {I(rot)}, {c.f32((target + 0x104u))}); // MtxInitRotY
        c.call(0x147C40u, 0x27E880u, {I(rot), I(c.u32((target + 0xF0u)))}); // CopyVec3ToField30_147C40
        c.putF((sp + 0x50u), 0.1973f);
        c.putF((sp + 0x58u), (-1.6929f));
        c.putF((sp + 0x54u), 0.0f);
        work = (sp + 0x70u);
        vf4 = c.quad((sp + 0x50u));
        c.putQuad((sp + 0x70u), vf4);
        c.call(0x30A2B0u, 0x27E8C4u, {I(work), I(rot), I(work)}); // sceVu0ApplyMatrix
        vf4 = c.quad(work);
        c.putQuad((sp + 0x60u), vf4);
        pos = c.u32((self + 0xF0u));
        if (pos != (sp + 0x60u))
        {
            c.putF(pos, c.f32((sp + 0x60u)));
            c.putF((pos + 0x4u), c.f32((sp + 0x64u)));
            c.putF((pos + 0x8u), c.f32((sp + 0x68u)));
        }
        d = (self + 0x100u);
        s = (target + 0x100u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.call(0x149EB8u, 0x27E920u, {I(self)}); // cModel_calcParts
    }
    c.put8((self + 0x2F7u), 0u);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F5u), 1u);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001cf3a8.c

// func_0027E950
template <class Env>
bool f27E950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t obj{};
    uint32_t o2{};
    uint32_t e{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d2{};
    uint32_t s2{};
    p = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((p + 0x1580u));
    ok = 0;
    if (obj != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        idx = c.s32((p + 0x1584u));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            e = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
        }
        else
        {
            e = 0x0u;
        }
        if (e != 0x0u)
        {
            d = c.u32((p + 0xF0u));
            s = (p + 0x1590u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            c.call(0x30A2B0u, 0x27E9D8u, {I(c.u32((p + 0xF0u))), I((e + 0x80u)), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
            o2 = c.u32((p + 0x1580u));
            d2 = (p + 0x100u);
            s2 = (o2 + 0x100u);
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
            obj = c.u32((p + 0x1580u));
            c.putF((p + 0x24Cu), c.f32((obj + 0x24Cu)));
            if ((c.s32((obj + 0x250u)) & 16) != 0)
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0027ea50.c

// ForwardAnimParamPairByIndex_27EA50
template <class Env>
bool f27EA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    int32_t p{};
    int32_t q_{};
    int32_t b0{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    int32_t b5{};
    int32_t b6{};
    int32_t b7{};
    int32_t b8{};
    int32_t b9{};
    int32_t b10{};
    int32_t b11{};
    int32_t b12{};
    int32_t b13{};
    int32_t b14{};
    int32_t b15{};
    int32_t b16{};
    int32_t b17{};
    int32_t b18{};
    int32_t b19{};
    int32_t b20{};
    int32_t b21{};
    int32_t b22{};
    int32_t b23{};
    int32_t b24{};
    int32_t b25{};
    int32_t b26{};
    int32_t b27{};
    int32_t b28{};
    int32_t b29{};
    int32_t b30{};
    int32_t b31{};
    int32_t b32{};
    int32_t b33{};
    int32_t b34{};
    int32_t b35{};
    int32_t b36{};
    int32_t b37{};
    int32_t b38{};
    int32_t b39{};
    int32_t b40{};
    int32_t b41{};
    int32_t b42{};
    int32_t b43{};
    int32_t b44{};
    int32_t b45{};
    int32_t b46{};
    int32_t b47{};
    int32_t b48{};
    int32_t b49{};
    self = static_cast<uint32_t>(c.arg(0));
    index = static_cast<int32_t>(c.arg(1));
    switch (index)
    {
        default:;
        case 0:;
        b0 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b0) + 0xCu)), b0));
        q_ = (add(c.s32((static_cast<uint32_t>(b0) + 0x10u)), b0));
        break;
        case 1:;
        b1 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b1) + 0x14u)), b1));
        q_ = (add(c.s32((static_cast<uint32_t>(b1) + 0x18u)), b1));
        break;
        case 2:;
        b2 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b2) + 0x14u)), b2));
        q_ = (add(c.s32((static_cast<uint32_t>(b2) + 0x18u)), b2));
        break;
        case 3:;
        b3 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b3) + 0x50u)), b3));
        q_ = (add(c.s32((static_cast<uint32_t>(b3) + 0x54u)), b3));
        break;
        case 4:;
        b4 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b4) + 0x1Cu)), b4));
        q_ = (add(c.s32((static_cast<uint32_t>(b4) + 0x20u)), b4));
        break;
        case 5:;
        b5 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b5) + 0x1Cu)), b5));
        q_ = (add(c.s32((static_cast<uint32_t>(b5) + 0x24u)), b5));
        break;
        case 6:;
        b6 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b6) + 0x28u)), b6));
        q_ = (add(c.s32((static_cast<uint32_t>(b6) + 0x2Cu)), b6));
        break;
        case 7:;
        b7 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b7) + 0x68u)), b7));
        q_ = (add(c.s32((static_cast<uint32_t>(b7) + 0x6Cu)), b7));
        break;
        case 8:;
        b8 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b8) + 0x68u)), b8));
        q_ = (add(c.s32((static_cast<uint32_t>(b8) + 0x70u)), b8));
        break;
        case 9:;
        b9 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b9) + 0x98u)), b9));
        q_ = (add(c.s32((static_cast<uint32_t>(b9) + 0x9Cu)), b9));
        break;
        case 10:;
        b10 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b10) + 0x98u)), b10));
        q_ = (add(c.s32((static_cast<uint32_t>(b10) + 0xA0u)), b10));
        break;
        case 11:;
        b11 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b11) + 0xA4u)), b11));
        q_ = (add(c.s32((static_cast<uint32_t>(b11) + 0xA8u)), b11));
        break;
        case 12:;
        b12 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b12) + 0xA4u)), b12));
        q_ = (add(c.s32((static_cast<uint32_t>(b12) + 0xACu)), b12));
        break;
        case 13:;
        b13 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b13) + 0xB0u)), b13));
        q_ = (add(c.s32((static_cast<uint32_t>(b13) + 0xB4u)), b13));
        break;
        case 14:;
        b14 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b14) + 0xB0u)), b14));
        q_ = (add(c.s32((static_cast<uint32_t>(b14) + 0xB8u)), b14));
        break;
        case 15:;
        b15 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b15) + 0xD4u)), b15));
        q_ = (add(c.s32((static_cast<uint32_t>(b15) + 0xD8u)), b15));
        break;
        case 16:;
        b16 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b16) + 0xD4u)), b16));
        q_ = (add(c.s32((static_cast<uint32_t>(b16) + 0xDCu)), b16));
        break;
        case 17:;
        b17 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b17) + 0x40u)), b17));
        q_ = (add(c.s32((static_cast<uint32_t>(b17) + 0x44u)), b17));
        break;
        case 18:;
        b18 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b18) + 0x74u)), b18));
        q_ = (add(c.s32((static_cast<uint32_t>(b18) + 0x78u)), b18));
        break;
        case 19:;
        b19 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b19) + 0x74u)), b19));
        q_ = (add(c.s32((static_cast<uint32_t>(b19) + 0x7Cu)), b19));
        break;
        case 20:;
        b20 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b20) + 0x80u)), b20));
        q_ = (add(c.s32((static_cast<uint32_t>(b20) + 0x84u)), b20));
        break;
        case 21:;
        b21 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b21) + 0x88u)), b21));
        q_ = (add(c.s32((static_cast<uint32_t>(b21) + 0x8Cu)), b21));
        break;
        case 22:;
        b22 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b22) + 0x90u)), b22));
        q_ = (add(c.s32((static_cast<uint32_t>(b22) + 0x94u)), b22));
        break;
        case 23:;
        b23 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b23) + 0x48u)), b23));
        q_ = (add(c.s32((static_cast<uint32_t>(b23) + 0x4Cu)), b23));
        break;
        case 24:;
        b24 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b24) + 0x170u)), b24));
        q_ = (add(c.s32((static_cast<uint32_t>(b24) + 0x174u)), b24));
        break;
        case 25:;
        b25 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b25) + 0x178u)), b25));
        q_ = (add(c.s32((static_cast<uint32_t>(b25) + 0x17Cu)), b25));
        break;
        case 26:;
        b26 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b26) + 0x180u)), b26));
        q_ = (add(c.s32((static_cast<uint32_t>(b26) + 0x184u)), b26));
        break;
        case 27:;
        b27 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b27) + 0x188u)), b27));
        q_ = (add(c.s32((static_cast<uint32_t>(b27) + 0x18Cu)), b27));
        break;
        case 28:;
        b28 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b28) + 0x30u)), b28));
        q_ = (add(c.s32((static_cast<uint32_t>(b28) + 0x34u)), b28));
        break;
        case 29:;
        b29 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b29) + 0x38u)), b29));
        q_ = (add(c.s32((static_cast<uint32_t>(b29) + 0x3Cu)), b29));
        break;
        case 30:;
        b30 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b30) + 0x148u)), b30));
        q_ = (add(c.s32((static_cast<uint32_t>(b30) + 0x14Cu)), b30));
        break;
        case 31:;
        b31 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b31) + 0x150u)), b31));
        q_ = (add(c.s32((static_cast<uint32_t>(b31) + 0x154u)), b31));
        break;
        case 32:;
        b32 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b32) + 0x158u)), b32));
        q_ = (add(c.s32((static_cast<uint32_t>(b32) + 0x15Cu)), b32));
        break;
        case 33:;
        b33 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b33) + 0x160u)), b33));
        q_ = (add(c.s32((static_cast<uint32_t>(b33) + 0x164u)), b33));
        break;
        case 34:;
        b34 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b34) + 0x168u)), b34));
        q_ = (add(c.s32((static_cast<uint32_t>(b34) + 0x16Cu)), b34));
        break;
        case 35:;
        b35 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b35) + 0xE0u)), b35));
        q_ = (add(c.s32((static_cast<uint32_t>(b35) + 0xE4u)), b35));
        break;
        case 36:;
        b36 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b36) + 0xE8u)), b36));
        q_ = (add(c.s32((static_cast<uint32_t>(b36) + 0xECu)), b36));
        break;
        case 37:;
        b37 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b37) + 0xF0u)), b37));
        q_ = (add(c.s32((static_cast<uint32_t>(b37) + 0xF4u)), b37));
        break;
        case 38:;
        b38 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b38) + 0xF8u)), b38));
        q_ = (add(c.s32((static_cast<uint32_t>(b38) + 0xFCu)), b38));
        break;
        case 39:;
        b39 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b39) + 0x100u)), b39));
        q_ = (add(c.s32((static_cast<uint32_t>(b39) + 0x104u)), b39));
        break;
        case 40:;
        b40 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b40) + 0x108u)), b40));
        q_ = (add(c.s32((static_cast<uint32_t>(b40) + 0x10Cu)), b40));
        break;
        case 41:;
        b41 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b41) + 0x110u)), b41));
        q_ = (add(c.s32((static_cast<uint32_t>(b41) + 0x114u)), b41));
        break;
        case 42:;
        b42 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b42) + 0x118u)), b42));
        q_ = (add(c.s32((static_cast<uint32_t>(b42) + 0x11Cu)), b42));
        break;
        case 43:;
        b43 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b43) + 0x120u)), b43));
        q_ = (add(c.s32((static_cast<uint32_t>(b43) + 0x124u)), b43));
        break;
        case 44:;
        b44 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b44) + 0x128u)), b44));
        q_ = (add(c.s32((static_cast<uint32_t>(b44) + 0x12Cu)), b44));
        break;
        case 45:;
        b45 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b45) + 0x130u)), b45));
        q_ = (add(c.s32((static_cast<uint32_t>(b45) + 0x134u)), b45));
        break;
        case 46:;
        b46 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b46) + 0x138u)), b46));
        q_ = (add(c.s32((static_cast<uint32_t>(b46) + 0x13Cu)), b46));
        break;
        case 47:;
        b47 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b47) + 0x140u)), b47));
        q_ = (add(c.s32((static_cast<uint32_t>(b47) + 0x144u)), b47));
        break;
        case 48:;
        b48 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b48) + 0x58u)), b48));
        q_ = (add(c.s32((static_cast<uint32_t>(b48) + 0x5Cu)), b48));
        break;
        case 49:;
        b49 = c.s32((self + 0x304u));
        p = (add(c.s32((static_cast<uint32_t>(b49) + 0x60u)), b49));
        q_ = (add(c.s32((static_cast<uint32_t>(b49) + 0x64u)), b49));
        break;
    }
    c.call(0x2A8578u, 0x27EDBCu, {I(self), I(p), I(q_), I(10), I(0), I(0)}, {0.0f}); // func_002A8578
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0027EDC8
template <class Env>
bool f27EDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DE980u, 0x27EDE4u, {I(c.s32((self + 0x564u))), I(self), I((self + 0x1630u)), I((self + 0x15B0u))}); // EmClothInit
done:
    return c.leave();
}

// func_0027EDF0
template <class Env>
bool f27EDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DF860u, 0x27EE0Cu, {I(c.s32((self + 0x564u))), I(self), I((self + 0x1630u)), I((self + 0x15B0u))}); // EmClothMove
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

// ---- src/cod/0027ee.c

// InitObjVtableAndTypeFull_27EE68
template <class Env>
bool f27EE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x27EE7Cu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x448598u);
    c.putQuad((self + 0x1530u), vf0);
    c.putQuad((self + 0x1540u), vf0);
    c.putQuad((self + 0x1550u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15A0u), vf0);
    c.put32((self + 0x4ACu), 0x4484B0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002780c0.c

// cEm6b__dtor
template <class Env>
bool f27EEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t f{};
    p = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int32_t>(c.arg(1));
    c.put32((p + 0x214u), 0x448598u);
    c.call(0x2A84A8u, 0x27EEE8u, {I(p)}); // func_002A84A8
    c.call(0x27F170u, 0x27EEF0u, {I(p)}); // ForwardDispatchByMode_27F170
    c.call(0x28EB88u, 0x27EEFCu, {I(p), I(f)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/0027ef10.c

// cEm6b_Initialize
template <class Env>
bool f27EF10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v0{};
    int32_t n{};
    uint32_t base{};
    uint32_t q_{};
    int32_t t1{};
    int32_t result{};
    uint32_t r{};
    uint32_t t2{};
    int32_t one{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    c.putQuad((sp + 0x10u), vf0);
    c.put32((s1 + 0x564u), 619);
    c.put8((sp + 0x31u), 0xFFu);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x14u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 0);
    c.call(0x280B60u, 0x27EF58u, {I(s1)}); // func_00280B60
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x27EF78u, {I(s1), I(sp), I(0x0u)}); // func_0028EBF0
    v0 = c.s32((s1 + 0x304u));
    c.put8((s1 + 0x2F4u), 0u);
    c.put8((s1 + 0x2F5u), 0u);
    c.put8((s1 + 0x2F6u), 0u);
    c.put8((s1 + 0x2F7u), 0u);
    c.put32((s1 + 0x1580u), 0);
    c.put32((s1 + 0x1584u), 0);
    c.call(0x2A8578u, 0x27EFC0u, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0, 12)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 16)))), v0))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x27EFC8u, {I(s1)}); // moveMotion
    c.call(0x149EB8u, 0x27EFD0u, {I(s1)}); // cModel_calcParts
    c.call(0x152A20u, 0x27EFDCu, {I((s1 + 0x448u)), I(s1)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x27EFE4u, {I(s1)}); // cModel_calcWorldParts
    c.put32((s1 + 0x250u), (c.s32((s1 + 0x250u)) | 0x10000));
    c.put16((s1 + 0x2AEu), 0x1770);
    c.put8((s1 + 0x616u), 1u);
    c.put8((s1 + 0x531u), (-1));
    c.call(0x1351D8u, 0x27F01Cu, {I(0x462FC0u), I(s1), I(0)}); // cCollisionSolidManage_SetActive
    c.call(0x150128u, 0x27F028u, {I(s1), I(4)}); // cParts_setRotationOrder
    c.put16((s1 + 0x548u), 1);
    c.put16((s1 + 0x54Au), 1);
    c.put32((s1 + 0x670u), 0);
    if (c.s32((s1 + 0x564u)) != 619)
    {
        c.call(0x1FE218u, 0x27F054u, {I(0x574380u), I(s1), I(1)}); // cDamageManage_CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((s1 + 0x670u), t2);
        n = static_cast<int32_t>(c.u8((s1 + 0x2B4u)));
        c.put32((sp + 0x40u), n);
        one = 1;
        if (one < n)
        {
            base = c.u32((c.u32((s1 + 0x278u)) + 0x4u));
        }
        else
        {
            base = 0x0u;
        }
        r = (sp + 0x50u);
        c.put32((sp + 0x50u), 0);
        c.put32((sp + 0x54u), 0);
        c.put32((sp + 0x58u), 0);
        c.putF((r + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x27F0B0u, {I(c.u32((s1 + 0x670u))), I((base + 0x80u)), I(r)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        t3 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0x674u), t3);
    }
    c.call(0x1346F8u, 0x27F0D4u, {I(0x462FC0u), I(s1), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    q_ = (sp + 0x40u);
    c.put32((sp + 0x40u), 0);
    c.putF((q_ + 0x4u), 0.5f);
    c.put32((sp + 0x48u), 0);
    c.putF((q_ + 0xCu), 1.0f);
    c.call(0x134880u, 0x27F10Cu, {I(0x462FC0u), I(s1), I((s1 + 0x80u)), I(q_)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.put32((s1 + 0x2D0u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((s1 + 0x2D0u))) & 0xBFFFFFFFu)));
    c.call(0x2D98C0u, 0x27F130u, {I(0x604700u), I(s1)}); // cWorldLight_Init_SatanLight
    c.put8((s1 + 0x617u), 1);
    c.putF((s1 + 0x1564u), 0.02f);
    c.put32((s1 + 0x1568u), 0);
    c.put32((s1 + 0x15B0u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c25f0.c

// ForwardDispatchByMode_27F170
template <class Env>
bool f27F170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x27F190u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x306200u, 0x27F1A0u, {I(a0), I(1), I(2)}); // KillEffect
done:
    return c.leave();
}

// ---- src/cod/0027f3a0.c

// func_0027F3A0
template <class Env>
bool f27F3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    int32_t obj{};
    int32_t b{};
    int32_t lim{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x564u)) == 619)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.s32((a0 + 0x670u)) == 0)
    {
        goto done;
    }
    v = static_cast<int64_t>(c.u32(static_cast<uint32_t>((add(c.s32((a0 + 0x670u)), 96)))));
    if ((v & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((a0 + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x27F42Cu, {I(0x5FEE00u), I(0), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    b = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    c.put32(sp, b);
    lim = 4;
    if (lim < b)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 16))));
    }
    else
    {
        obj = 0;
    }
    if (obj != 0)
    {
        c.call(0x306838u, 0x27F474u, {I(88), I(16), I(0x0u), I(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(obj, 240)))))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((a0 + 0x54Cu), 3.0f);
    if (static_cast<int32_t>(c.s16((a0 + 0x548u))) <= 0)
    {
        c.put16((a0 + 0x54Au), static_cast<int16_t>(c.u16((a0 + 0x548u))));
    }
    else
    {
        c.put16((a0 + 0x54Au), 0);
    }
    c.put8((a0 + 0x2F4u), 2);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}
}

extern const Function kCode27[182] = {
    {"func_00270160", 0x270160u, &leafEntry<&f270160<kamite::native::RealEnv>>, &g_held<&f270160<kamite::native::RealEnv>>},
    {"func_00270C78", 0x270C78u, &callEntry<&f270C78<kamite::native::RealEnv>>, &g_held<&f270C78<kamite::native::RealEnv>>},
    {"func_00270D00", 0x270D00u, &callEntry<&f270D00<kamite::native::RealEnv>>, &g_held<&f270D00<kamite::native::RealEnv>>},
    {"func_00270DB0", 0x270DB0u, &callEntry<&f270DB0<kamite::native::RealEnv>>, &g_held<&f270DB0<kamite::native::RealEnv>>},
    {"func_00271148", 0x271148u, &callEntry<&f271148<kamite::native::RealEnv>>, &g_held<&f271148<kamite::native::RealEnv>>},
    {"func_00271298", 0x271298u, &callEntry<&f271298<kamite::native::RealEnv>>, &g_held<&f271298<kamite::native::RealEnv>>},
    {"func_00271410", 0x271410u, &callEntry<&f271410<kamite::native::RealEnv>>, &g_held<&f271410<kamite::native::RealEnv>>},
    {"func_002714B0", 0x2714B0u, &callEntry<&f2714B0<kamite::native::RealEnv>>, &g_held<&f2714B0<kamite::native::RealEnv>>},
    {"func_002714E8", 0x2714E8u, &callEntry<&f2714E8<kamite::native::RealEnv>>, &g_held<&f2714E8<kamite::native::RealEnv>>},
    {"func_00271518", 0x271518u, &callEntry<&f271518<kamite::native::RealEnv>>, &g_held<&f271518<kamite::native::RealEnv>>},
    {"func_002717D0", 0x2717D0u, &callEntry<&f2717D0<kamite::native::RealEnv>>, &g_held<&f2717D0<kamite::native::RealEnv>>},
    {"func_00271810", 0x271810u, &callEntry<&f271810<kamite::native::RealEnv>>, &g_held<&f271810<kamite::native::RealEnv>>},
    {"Obj0000_Or_Field_16D0_Bit_20000000_272570", 0x272570u, &leafEntry<&f272570<kamite::native::RealEnv>>, &g_held<&f272570<kamite::native::RealEnv>>},
    {"func_00272588", 0x272588u, &callEntry<&f272588<kamite::native::RealEnv>>, &g_held<&f272588<kamite::native::RealEnv>>},
    {"func_00272688", 0x272688u, &loopEntry<&f272688<kamite::native::RealEnv>>, &g_held<&f272688<kamite::native::RealEnv>>},
    {"func_002726F8", 0x2726F8u, &callEntry<&f2726F8<kamite::native::RealEnv>>, &g_held<&f2726F8<kamite::native::RealEnv>>},
    {"func_00272DD8", 0x272DD8u, &callEntry<&f272DD8<kamite::native::RealEnv>>, &g_held<&f272DD8<kamite::native::RealEnv>>},
    {"func_00273230", 0x273230u, &callEntry<&f273230<kamite::native::RealEnv>>, &g_held<&f273230<kamite::native::RealEnv>>},
    {"func_00273630", 0x273630u, &leafEntry<&f273630<kamite::native::RealEnv>>, &g_held<&f273630<kamite::native::RealEnv>>},
    {"cEm00_CkDevilEvent", 0x273640u, &leafEntry<&f273640<kamite::native::RealEnv>>, &g_held<&f273640<kamite::native::RealEnv>>},
    {"cEm00_setSitChair", 0x273678u, &leafEntry<&f273678<kamite::native::RealEnv>>, &g_held<&f273678<kamite::native::RealEnv>>},
    {"cEm00_clearSetFlags", 0x2736F8u, &callEntry<&f2736F8<kamite::native::RealEnv>>, &g_held<&f2736F8<kamite::native::RealEnv>>},
    {"func_00273748", 0x273748u, &callEntry<&f273748<kamite::native::RealEnv>>, &g_held<&f273748<kamite::native::RealEnv>>},
    {"func_00273960", 0x273960u, &callEntry<&f273960<kamite::native::RealEnv>>, &g_held<&f273960<kamite::native::RealEnv>>},
    {"func_00273C38", 0x273C38u, &callEntry<&f273C38<kamite::native::RealEnv>>, &g_held<&f273C38<kamite::native::RealEnv>>},
    {"cEm00_setAlphaMode", 0x273D28u, &leafEntry<&f273D28<kamite::native::RealEnv>>, &g_held<&f273D28<kamite::native::RealEnv>>},
    {"func_00273D30", 0x273D30u, &callEntry<&f273D30<kamite::native::RealEnv>>, &g_held<&f273D30<kamite::native::RealEnv>>},
    {"func_00273EB8", 0x273EB8u, &leafEntry<&f273EB8<kamite::native::RealEnv>>, &g_held<&f273EB8<kamite::native::RealEnv>>},
    {"func_00273EE0", 0x273EE0u, &leafEntry<&f273EE0<kamite::native::RealEnv>>, &g_held<&f273EE0<kamite::native::RealEnv>>},
    {"cEm00_swapTextureAndShowMesh", 0x273F08u, &callEntry<&f273F08<kamite::native::RealEnv>>, &g_held<&f273F08<kamite::native::RealEnv>>},
    {"ObjList_findActor3D1", 0x274018u, &callEntry<&f274018<kamite::native::RealEnv>>, &g_held<&f274018<kamite::native::RealEnv>>},
    {"func_002740D8", 0x2740D8u, &leafEntry<&f2740D8<kamite::native::RealEnv>>, &g_held<&f2740D8<kamite::native::RealEnv>>},
    {"cEm00_setNoLost", 0x274140u, &leafEntry<&f274140<kamite::native::RealEnv>>, &g_held<&f274140<kamite::native::RealEnv>>},
    {"func_00274150", 0x274150u, &callEntry<&f274150<kamite::native::RealEnv>>, &g_held<&f274150<kamite::native::RealEnv>>},
    {"func_00274238", 0x274238u, &callEntry<&f274238<kamite::native::RealEnv>>, &g_held<&f274238<kamite::native::RealEnv>>},
    {"func_002744B8", 0x2744B8u, &leafEntry<&f2744B8<kamite::native::RealEnv>>, &g_held<&f2744B8<kamite::native::RealEnv>>},
    {"func_002744E0", 0x2744E0u, &callEntry<&f2744E0<kamite::native::RealEnv>>, &g_held<&f2744E0<kamite::native::RealEnv>>},
    {"cEm00_aimPartAtPlayer", 0x274D18u, &callEntry<&f274D18<kamite::native::RealEnv>>, &g_held<&f274D18<kamite::native::RealEnv>>},
    {"cEm00_startHitUnitAim", 0x274E98u, &callEntry<&f274E98<kamite::native::RealEnv>>, &g_held<&f274E98<kamite::native::RealEnv>>},
    {"func_00274F50", 0x274F50u, &leafEntry<&f274F50<kamite::native::RealEnv>>, &g_held<&f274F50<kamite::native::RealEnv>>},
    {"func_00274FE8", 0x274FE8u, &callEntry<&f274FE8<kamite::native::RealEnv>>, &g_held<&f274FE8<kamite::native::RealEnv>>},
    {"cEm00_setR302Switch", 0x2751C8u, &leafEntry<&f2751C8<kamite::native::RealEnv>>, &g_held<&f2751C8<kamite::native::RealEnv>>},
    {"cGameObj_checkWaterSplash", 0x2751F0u, &callEntry<&f2751F0<kamite::native::RealEnv>>, &g_held<&f2751F0<kamite::native::RealEnv>>},
    {"cEm00_setSuspend", 0x275308u, &callEntry<&f275308<kamite::native::RealEnv>>, &g_held<&f275308<kamite::native::RealEnv>>},
    {"cEm00_setDevilFlag", 0x2755E0u, &leafEntry<&f2755E0<kamite::native::RealEnv>>, &g_held<&f2755E0<kamite::native::RealEnv>>},
    {"cEm00_setDevilEventFlag", 0x275638u, &leafEntry<&f275638<kamite::native::RealEnv>>, &g_held<&f275638<kamite::native::RealEnv>>},
    {"cEm00_ckBananaDance", 0x275650u, &leafEntry<&f275650<kamite::native::RealEnv>>, &g_held<&f275650<kamite::native::RealEnv>>},
    {"func_00275668", 0x275668u, &callEntry<&f275668<kamite::native::RealEnv>>, &g_held<&f275668<kamite::native::RealEnv>>},
    {"func_00275888", 0x275888u, &callEntry<&f275888<kamite::native::RealEnv>>, &g_held<&f275888<kamite::native::RealEnv>>},
    {"cEm00_getLockOnPos", 0x275978u, &callEntry<&f275978<kamite::native::RealEnv>>, &g_held<&f275978<kamite::native::RealEnv>>},
    {"func_00275D68", 0x275D68u, &callEntry<&f275D68<kamite::native::RealEnv>>, &g_held<&f275D68<kamite::native::RealEnv>>},
    {"func_00275DA8", 0x275DA8u, &callEntry<&f275DA8<kamite::native::RealEnv>>, &g_held<&f275DA8<kamite::native::RealEnv>>},
    {"func_00276090", 0x276090u, &leafEntry<&f276090<kamite::native::RealEnv>>, &g_held<&f276090<kamite::native::RealEnv>>},
    {"cEm00__offSunglass", 0x2760C0u, &callEntry<&f2760C0<kamite::native::RealEnv>>, &g_held<&f2760C0<kamite::native::RealEnv>>},
    {"cEm00_setR608EventEnd", 0x2761B0u, &leafEntry<&f2761B0<kamite::native::RealEnv>>, &g_held<&f2761B0<kamite::native::RealEnv>>},
    {"cEm00_setEm65Separate", 0x2761D0u, &leafEntry<&f2761D0<kamite::native::RealEnv>>, &g_held<&f2761D0<kamite::native::RealEnv>>},
    {"cEm00_setNeckMoveOff", 0x2761F8u, &leafEntry<&f2761F8<kamite::native::RealEnv>>, &g_held<&f2761F8<kamite::native::RealEnv>>},
    {"cEm00_setNeckMoveOn", 0x276210u, &leafEntry<&f276210<kamite::native::RealEnv>>, &g_held<&f276210<kamite::native::RealEnv>>},
    {"cEm00_setPos", 0x276228u, &callEntry<&f276228<kamite::native::RealEnv>>, &g_held<&f276228<kamite::native::RealEnv>>},
    {"Obj0000_Get_Byte_17C3_NZ_2_276468", 0x276468u, &leafEntry<&f276468<kamite::native::RealEnv>>, &g_held<&f276468<kamite::native::RealEnv>>},
    {"func_00276478", 0x276478u, &callEntry<&f276478<kamite::native::RealEnv>>, &g_held<&f276478<kamite::native::RealEnv>>},
    {"WayPoints_initTable", 0x276618u, &leafEntry<&f276618<kamite::native::RealEnv>>, &g_held<&f276618<kamite::native::RealEnv>>},
    {"GetSingleton7861C8_276790", 0x276790u, &callEntry<&f276790<kamite::native::RealEnv>>, &g_held<&f276790<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_698_2767E0", 0x2767E0u, &leafEntry<&f2767E0<kamite::native::RealEnv>>, &g_held<&f2767E0<kamite::native::RealEnv>>},
    {"func_002767E8", 0x2767E8u, &callEntry<&f2767E8<kamite::native::RealEnv>>, &g_held<&f2767E8<kamite::native::RealEnv>>},
    {"cEm12_Initialize", 0x276808u, &callEntry<&f276808<kamite::native::RealEnv>>, &g_held<&f276808<kamite::native::RealEnv>>},
    {"cEm12_isClip", 0x276940u, &callEntry<&f276940<kamite::native::RealEnv>>, &g_held<&f276940<kamite::native::RealEnv>>},
    {"cEm12__dtor", 0x276980u, &callEntry<&f276980<kamite::native::RealEnv>>, &g_held<&f276980<kamite::native::RealEnv>>},
    {"func_002769A8", 0x2769A8u, &callEntry<&f2769A8<kamite::native::RealEnv>>, &g_held<&f2769A8<kamite::native::RealEnv>>},
    {"func_00276C88", 0x276C88u, &callEntry<&f276C88<kamite::native::RealEnv>>, &g_held<&f276C88<kamite::native::RealEnv>>},
    {"func_00276DC8", 0x276DC8u, &callEntry<&f276DC8<kamite::native::RealEnv>>, &g_held<&f276DC8<kamite::native::RealEnv>>},
    {"cEm12_SetParent", 0x276E90u, &leafEntry<&f276E90<kamite::native::RealEnv>>, &g_held<&f276E90<kamite::native::RealEnv>>},
    {"func_00276F18", 0x276F18u, &callEntry<&f276F18<kamite::native::RealEnv>>, &g_held<&f276F18<kamite::native::RealEnv>>},
    {"cEm12__tf", 0x277238u, &callEntry<&f277238<kamite::native::RealEnv>>, &g_held<&f277238<kamite::native::RealEnv>>},
    {"func_00277288", 0x277288u, &callEntry<&f277288<kamite::native::RealEnv>>, &g_held<&f277288<kamite::native::RealEnv>>},
    {"EnemyBase_constructTriVec", 0x2772A8u, &callEntry<&f2772A8<kamite::native::RealEnv>>, &g_held<&f2772A8<kamite::native::RealEnv>>},
    {"cEm30__dtor", 0x2772F8u, &callEntry<&f2772F8<kamite::native::RealEnv>>, &g_held<&f2772F8<kamite::native::RealEnv>>},
    {"func_00277348", 0x277348u, &callEntry<&f277348<kamite::native::RealEnv>>, &g_held<&f277348<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_277540", 0x277540u, &callEntry<&f277540<kamite::native::RealEnv>>, &g_held<&f277540<kamite::native::RealEnv>>},
    {"NoOp_277F08", 0x277F08u, &leafEntry<&f277F08<kamite::native::RealEnv>>, &g_held<&f277F08<kamite::native::RealEnv>>},
    {"NoOp_277F10", 0x277F10u, &leafEntry<&f277F10<kamite::native::RealEnv>>, &g_held<&f277F10<kamite::native::RealEnv>>},
    {"cEm30_isClip", 0x277F18u, &callEntry<&f277F18<kamite::native::RealEnv>>, &g_held<&f277F18<kamite::native::RealEnv>>},
    {"NoOp_277F78", 0x277F78u, &leafEntry<&f277F78<kamite::native::RealEnv>>, &g_held<&f277F78<kamite::native::RealEnv>>},
    {"func_00277F80", 0x277F80u, &callEntry<&f277F80<kamite::native::RealEnv>>, &g_held<&f277F80<kamite::native::RealEnv>>},
    {"cEm30_setEvent", 0x278000u, &leafEntry<&f278000<kamite::native::RealEnv>>, &g_held<&f278000<kamite::native::RealEnv>>},
    {"cEm30__tf", 0x278018u, &callEntry<&f278018<kamite::native::RealEnv>>, &g_held<&f278018<kamite::native::RealEnv>>},
    {"Em_construct278068", 0x278068u, &callEntry<&f278068<kamite::native::RealEnv>>, &g_held<&f278068<kamite::native::RealEnv>>},
    {"cEm32__dtor", 0x2780C0u, &callEntry<&f2780C0<kamite::native::RealEnv>>, &g_held<&f2780C0<kamite::native::RealEnv>>},
    {"func_00278110", 0x278110u, &callEntry<&f278110<kamite::native::RealEnv>>, &g_held<&f278110<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_278368", 0x278368u, &callEntry<&f278368<kamite::native::RealEnv>>, &g_held<&f278368<kamite::native::RealEnv>>},
    {"func_00278570", 0x278570u, &leafEntry<&f278570<kamite::native::RealEnv>>, &g_held<&f278570<kamite::native::RealEnv>>},
    {"NoOp_279670", 0x279670u, &leafEntry<&f279670<kamite::native::RealEnv>>, &g_held<&f279670<kamite::native::RealEnv>>},
    {"cEm32_isClip", 0x2798D0u, &callEntry<&f2798D0<kamite::native::RealEnv>>, &g_held<&f2798D0<kamite::native::RealEnv>>},
    {"NoOp_279930", 0x279930u, &leafEntry<&f279930<kamite::native::RealEnv>>, &g_held<&f279930<kamite::native::RealEnv>>},
    {"func_00279938", 0x279938u, &callEntry<&f279938<kamite::native::RealEnv>>, &g_held<&f279938<kamite::native::RealEnv>>},
    {"func_002799B8", 0x2799B8u, &leafEntry<&f2799B8<kamite::native::RealEnv>>, &g_held<&f2799B8<kamite::native::RealEnv>>},
    {"func_00279B20", 0x279B20u, &callEntry<&f279B20<kamite::native::RealEnv>>, &g_held<&f279B20<kamite::native::RealEnv>>},
    {"func_00279C20", 0x279C20u, &callEntry<&f279C20<kamite::native::RealEnv>>, &g_held<&f279C20<kamite::native::RealEnv>>},
    {"Obj0000_Or_Field_1560_Bit_2_And_Return_279C88", 0x279C88u, &leafEntry<&f279C88<kamite::native::RealEnv>>, &g_held<&f279C88<kamite::native::RealEnv>>},
    {"cEm32__tf", 0x279C98u, &callEntry<&f279C98<kamite::native::RealEnv>>, &g_held<&f279C98<kamite::native::RealEnv>>},
    {"Init_Vtable214_TypeName4AC_279CE8", 0x279CE8u, &callEntry<&f279CE8<kamite::native::RealEnv>>, &g_held<&f279CE8<kamite::native::RealEnv>>},
    {"cEm3f__dtor", 0x279D40u, &callEntry<&f279D40<kamite::native::RealEnv>>, &g_held<&f279D40<kamite::native::RealEnv>>},
    {"cEm3f_Initialize", 0x279D88u, &callEntry<&f279D88<kamite::native::RealEnv>>, &g_held<&f279D88<kamite::native::RealEnv>>},
    {"NoOp_279E70", 0x279E70u, &leafEntry<&f279E70<kamite::native::RealEnv>>, &g_held<&f279E70<kamite::native::RealEnv>>},
    {"cEmNear_updateNearPlayer", 0x279E78u, &callEntry<&f279E78<kamite::native::RealEnv>>, &g_held<&f279E78<kamite::native::RealEnv>>},
    {"cEm3f_isClip", 0x279F00u, &callEntry<&f279F00<kamite::native::RealEnv>>, &g_held<&f279F00<kamite::native::RealEnv>>},
    {"NoOp_279F60", 0x279F60u, &leafEntry<&f279F60<kamite::native::RealEnv>>, &g_held<&f279F60<kamite::native::RealEnv>>},
    {"func_00279F68", 0x279F68u, &callEntry<&f279F68<kamite::native::RealEnv>>, &g_held<&f279F68<kamite::native::RealEnv>>},
    {"func_00279FF0", 0x279FF0u, &callEntry<&f279FF0<kamite::native::RealEnv>>, &g_held<&f279FF0<kamite::native::RealEnv>>},
    {"cEm3f_getLockOnPos", 0x27A0F0u, &leafEntry<&f27A0F0<kamite::native::RealEnv>>, &g_held<&f27A0F0<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_1580_27A128", 0x27A128u, &leafEntry<&f27A128<kamite::native::RealEnv>>, &g_held<&f27A128<kamite::native::RealEnv>>},
    {"cEm3f__tf", 0x27A130u, &callEntry<&f27A130<kamite::native::RealEnv>>, &g_held<&f27A130<kamite::native::RealEnv>>},
    {"cEm53_Initialize", 0x27A180u, &callEntry<&f27A180<kamite::native::RealEnv>>, &g_held<&f27A180<kamite::native::RealEnv>>},
    {"cEm53_isClip", 0x27A2B8u, &callEntry<&f27A2B8<kamite::native::RealEnv>>, &g_held<&f27A2B8<kamite::native::RealEnv>>},
    {"cEm53__dtor", 0x27A2F8u, &callEntry<&f27A2F8<kamite::native::RealEnv>>, &g_held<&f27A2F8<kamite::native::RealEnv>>},
    {"func_0027A320", 0x27A320u, &callEntry<&f27A320<kamite::native::RealEnv>>, &g_held<&f27A320<kamite::native::RealEnv>>},
    {"func_0027A600", 0x27A600u, &callEntry<&f27A600<kamite::native::RealEnv>>, &g_held<&f27A600<kamite::native::RealEnv>>},
    {"func_0027A748", 0x27A748u, &callEntry<&f27A748<kamite::native::RealEnv>>, &g_held<&f27A748<kamite::native::RealEnv>>},
    {"cEm53_SetParent", 0x27A768u, &leafEntry<&f27A768<kamite::native::RealEnv>>, &g_held<&f27A768<kamite::native::RealEnv>>},
    {"InitTrailSpriteTableA", 0x27A7F0u, &callEntry<&f27A7F0<kamite::native::RealEnv>>, &g_held<&f27A7F0<kamite::native::RealEnv>>},
    {"cEm53__tf", 0x27AC00u, &callEntry<&f27AC00<kamite::native::RealEnv>>, &g_held<&f27AC00<kamite::native::RealEnv>>},
    {"func_0027AC50", 0x27AC50u, &callEntry<&f27AC50<kamite::native::RealEnv>>, &g_held<&f27AC50<kamite::native::RealEnv>>},
    {"cEm57_Initialize", 0x27AC70u, &callEntry<&f27AC70<kamite::native::RealEnv>>, &g_held<&f27AC70<kamite::native::RealEnv>>},
    {"cEm57_isClip", 0x27ADA8u, &callEntry<&f27ADA8<kamite::native::RealEnv>>, &g_held<&f27ADA8<kamite::native::RealEnv>>},
    {"cEm57__dtor", 0x27ADE8u, &callEntry<&f27ADE8<kamite::native::RealEnv>>, &g_held<&f27ADE8<kamite::native::RealEnv>>},
    {"func_0027AE10", 0x27AE10u, &callEntry<&f27AE10<kamite::native::RealEnv>>, &g_held<&f27AE10<kamite::native::RealEnv>>},
    {"func_0027B0F8", 0x27B0F8u, &callEntry<&f27B0F8<kamite::native::RealEnv>>, &g_held<&f27B0F8<kamite::native::RealEnv>>},
    {"func_0027B240", 0x27B240u, &callEntry<&f27B240<kamite::native::RealEnv>>, &g_held<&f27B240<kamite::native::RealEnv>>},
    {"cEm57_SetParent", 0x27B260u, &leafEntry<&f27B260<kamite::native::RealEnv>>, &g_held<&f27B260<kamite::native::RealEnv>>},
    {"InitTrailSpriteTableB", 0x27B2E8u, &callEntry<&f27B2E8<kamite::native::RealEnv>>, &g_held<&f27B2E8<kamite::native::RealEnv>>},
    {"cEm57__tf", 0x27B6F8u, &callEntry<&f27B6F8<kamite::native::RealEnv>>, &g_held<&f27B6F8<kamite::native::RealEnv>>},
    {"func_0027B748", 0x27B748u, &callEntry<&f27B748<kamite::native::RealEnv>>, &g_held<&f27B748<kamite::native::RealEnv>>},
    {"InitObjVtable_27B768", 0x27B768u, &callEntry<&f27B768<kamite::native::RealEnv>>, &g_held<&f27B768<kamite::native::RealEnv>>},
    {"cEm63__dtor", 0x27B7C0u, &callEntry<&f27B7C0<kamite::native::RealEnv>>, &g_held<&f27B7C0<kamite::native::RealEnv>>},
    {"cEm63_Initialize", 0x27B810u, &callEntry<&f27B810<kamite::native::RealEnv>>, &g_held<&f27B810<kamite::native::RealEnv>>},
    {"EnemyOwner_releaseChild", 0x27BB30u, &callEntry<&f27BB30<kamite::native::RealEnv>>, &g_held<&f27BB30<kamite::native::RealEnv>>},
    {"func_0027BDD8", 0x27BDD8u, &callEntry<&f27BDD8<kamite::native::RealEnv>>, &g_held<&f27BDD8<kamite::native::RealEnv>>},
    {"NoOp_27CFF8", 0x27CFF8u, &leafEntry<&f27CFF8<kamite::native::RealEnv>>, &g_held<&f27CFF8<kamite::native::RealEnv>>},
    {"NoOp_27D0D8", 0x27D0D8u, &leafEntry<&f27D0D8<kamite::native::RealEnv>>, &g_held<&f27D0D8<kamite::native::RealEnv>>},
    {"NoOp_27D0E0", 0x27D0E0u, &leafEntry<&f27D0E0<kamite::native::RealEnv>>, &g_held<&f27D0E0<kamite::native::RealEnv>>},
    {"cEm63_isClip", 0x27D0E8u, &callEntry<&f27D0E8<kamite::native::RealEnv>>, &g_held<&f27D0E8<kamite::native::RealEnv>>},
    {"NoOp_27D148", 0x27D148u, &leafEntry<&f27D148<kamite::native::RealEnv>>, &g_held<&f27D148<kamite::native::RealEnv>>},
    {"func_0027D150", 0x27D150u, &callEntry<&f27D150<kamite::native::RealEnv>>, &g_held<&f27D150<kamite::native::RealEnv>>},
    {"func_0027D1D0", 0x27D1D0u, &leafEntry<&f27D1D0<kamite::native::RealEnv>>, &g_held<&f27D1D0<kamite::native::RealEnv>>},
    {"func_0027D300", 0x27D300u, &callEntry<&f27D300<kamite::native::RealEnv>>, &g_held<&f27D300<kamite::native::RealEnv>>},
    {"cEm00_swingTipPart", 0x27D400u, &callEntry<&f27D400<kamite::native::RealEnv>>, &g_held<&f27D400<kamite::native::RealEnv>>},
    {"func_0027D670", 0x27D670u, &callEntry<&f27D670<kamite::native::RealEnv>>, &g_held<&f27D670<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DAF0", 0x27DAF0u, &leafEntry<&f27DAF0<kamite::native::RealEnv>>, &g_held<&f27DAF0<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DB08", 0x27DB08u, &leafEntry<&f27DB08<kamite::native::RealEnv>>, &g_held<&f27DB08<kamite::native::RealEnv>>},
    {"func_0027DB20", 0x27DB20u, &leafEntry<&f27DB20<kamite::native::RealEnv>>, &g_held<&f27DB20<kamite::native::RealEnv>>},
    {"func_0027DB50", 0x27DB50u, &loopEntry<&f27DB50<kamite::native::RealEnv>>, &g_held<&f27DB50<kamite::native::RealEnv>>},
    {"func_0027DBF8", 0x27DBF8u, &leafEntry<&f27DBF8<kamite::native::RealEnv>>, &g_held<&f27DBF8<kamite::native::RealEnv>>},
    {"func_0027DC50", 0x27DC50u, &leafEntry<&f27DC50<kamite::native::RealEnv>>, &g_held<&f27DC50<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCB8", 0x27DCB8u, &leafEntry<&f27DCB8<kamite::native::RealEnv>>, &g_held<&f27DCB8<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F7_2F5_2F6_27DCD0", 0x27DCD0u, &leafEntry<&f27DCD0<kamite::native::RealEnv>>, &g_held<&f27DCD0<kamite::native::RealEnv>>},
    {"Obj0000_Set_Bytes_2F4_2F5_2F6_2F7_27DCE8", 0x27DCE8u, &leafEntry<&f27DCE8<kamite::native::RealEnv>>, &g_held<&f27DCE8<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_1560_Bit0_27DD00", 0x27DD00u, &leafEntry<&f27DD00<kamite::native::RealEnv>>, &g_held<&f27DD00<kamite::native::RealEnv>>},
    {"func_0027DD10", 0x27DD10u, &leafEntry<&f27DD10<kamite::native::RealEnv>>, &g_held<&f27DD10<kamite::native::RealEnv>>},
    {"GetSingleton786248_27DD38", 0x27DD38u, &callEntry<&f27DD38<kamite::native::RealEnv>>, &g_held<&f27DD38<kamite::native::RealEnv>>},
    {"cEm66_construct", 0x27DD88u, &callEntry<&f27DD88<kamite::native::RealEnv>>, &g_held<&f27DD88<kamite::native::RealEnv>>},
    {"cEm66__dtor", 0x27DE18u, &callEntry<&f27DE18<kamite::native::RealEnv>>, &g_held<&f27DE18<kamite::native::RealEnv>>},
    {"cEm66_Initialize", 0x27DE60u, &callEntry<&f27DE60<kamite::native::RealEnv>>, &g_held<&f27DE60<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_27E088", 0x27E088u, &callEntry<&f27E088<kamite::native::RealEnv>>, &g_held<&f27E088<kamite::native::RealEnv>>},
    {"func_0027E228", 0x27E228u, &callEntry<&f27E228<kamite::native::RealEnv>>, &g_held<&f27E228<kamite::native::RealEnv>>},
    {"NoOp_27E4E0", 0x27E4E0u, &leafEntry<&f27E4E0<kamite::native::RealEnv>>, &g_held<&f27E4E0<kamite::native::RealEnv>>},
    {"NoOp_27E5C0", 0x27E5C0u, &leafEntry<&f27E5C0<kamite::native::RealEnv>>, &g_held<&f27E5C0<kamite::native::RealEnv>>},
    {"NoOp_27E5C8", 0x27E5C8u, &leafEntry<&f27E5C8<kamite::native::RealEnv>>, &g_held<&f27E5C8<kamite::native::RealEnv>>},
    {"cEm66_isClip", 0x27E5D0u, &callEntry<&f27E5D0<kamite::native::RealEnv>>, &g_held<&f27E5D0<kamite::native::RealEnv>>},
    {"NoOp_27E630", 0x27E630u, &leafEntry<&f27E630<kamite::native::RealEnv>>, &g_held<&f27E630<kamite::native::RealEnv>>},
    {"func_0027E638", 0x27E638u, &callEntry<&f27E638<kamite::native::RealEnv>>, &g_held<&f27E638<kamite::native::RealEnv>>},
    {"func_0027E6B8", 0x27E6B8u, &leafEntry<&f27E6B8<kamite::native::RealEnv>>, &g_held<&f27E6B8<kamite::native::RealEnv>>},
    {"cEm00_attachToTarget", 0x27E7F0u, &callEntry<&f27E7F0<kamite::native::RealEnv>>, &g_held<&f27E7F0<kamite::native::RealEnv>>},
    {"func_0027E950", 0x27E950u, &callEntry<&f27E950<kamite::native::RealEnv>>, &g_held<&f27E950<kamite::native::RealEnv>>},
    {"ForwardAnimParamPairByIndex_27EA50", 0x27EA50u, &callEntry<&f27EA50<kamite::native::RealEnv>>, &g_held<&f27EA50<kamite::native::RealEnv>>},
    {"func_0027EDC8", 0x27EDC8u, &callEntry<&f27EDC8<kamite::native::RealEnv>>, &g_held<&f27EDC8<kamite::native::RealEnv>>},
    {"func_0027EDF0", 0x27EDF0u, &callEntry<&f27EDF0<kamite::native::RealEnv>>, &g_held<&f27EDF0<kamite::native::RealEnv>>},
    {"cEm66__tf", 0x27EE18u, &callEntry<&f27EE18<kamite::native::RealEnv>>, &g_held<&f27EE18<kamite::native::RealEnv>>},
    {"InitObjVtableAndTypeFull_27EE68", 0x27EE68u, &callEntry<&f27EE68<kamite::native::RealEnv>>, &g_held<&f27EE68<kamite::native::RealEnv>>},
    {"cEm6b__dtor", 0x27EEC0u, &callEntry<&f27EEC0<kamite::native::RealEnv>>, &g_held<&f27EEC0<kamite::native::RealEnv>>},
    {"cEm6b_Initialize", 0x27EF10u, &callEntry<&f27EF10<kamite::native::RealEnv>>, &g_held<&f27EF10<kamite::native::RealEnv>>},
    {"ForwardDispatchByMode_27F170", 0x27F170u, &callEntry<&f27F170<kamite::native::RealEnv>>, &g_held<&f27F170<kamite::native::RealEnv>>},
    {"func_0027F3A0", 0x27F3A0u, &callEntry<&f27F3A0<kamite::native::RealEnv>>, &g_held<&f27F3A0<kamite::native::RealEnv>>},
};
}
