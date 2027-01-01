// Written by tools/decomp (decomp.h): the decomp's C at 0x100000 to 0x10FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00100248.c

// _exit
template <class Env>
bool f100248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x3B6820u, {I(a0)}); // Exit
done:
    return c.leave();
}

// ---- src/cod/00100280.c

// cPlBase
template <class Env>
bool f100280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A7338u, 0x100294u, {I(a0)}); // cGameObj
    c.put32((a0 + 0x214u), 0x41B598u);
    r = a0;
    c.put32((a0 + 0x4ACu), 0x41B590u);
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cPlBase__dtor
template <class Env>
bool f1002C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x41B598u);
    c.call(0x1347E8u, 0x1002F4u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x2A73C8u, 0x100300u, {I(a0), I(flags)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_100318
template <class Env>
bool f100318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// cPlBase_Initialize
template <class Env>
bool f100320(Env &env, R5900Context *ctx)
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

// ---- src/cod/00100280.c

// cPlBase__tf
template <class Env>
bool f100328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7854C8u) == 0)
    {
        c.call(0x2A9300u, 0x10034Cu, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x100364u, {I(0x7854C8u), I(0x41B638u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7854C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100378.c

// pl01_Initialize
template <class Env>
bool f100378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t t{};
    int32_t ret{};
    int32_t b{};
    uint32_t o{};
    int32_t t1{};
    int32_t b2{};
    uint32_t o2{};
    uint32_t d{};
    int32_t b3{};
    uint32_t o3{};
    uint32_t d_2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    t = c.s32((p + 0x304u));
    c.call(0x149738u, 0x1003B0u, {I(p), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(t, 4)))), t)))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(t, 8)))), t)))), I(0), I(0)}); // cModel_setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        ret = 1;
        c.put32((p + 0x2F0u), c.s32((p + 0x2F0u)) | 128);
        c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
        c.put32((p + 0x20D0u), 0);
        b = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, b);
        if (b != 0)
        {
            o = static_cast<uint32_t>(c.s32(c.u32((p + 0x278u))));
        }
        else
        {
            o = 0x0u;
        }
        if (o != 0x0u)
        {
            b2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, b2);
            if (b2 != 0)
            {
                o2 = static_cast<uint32_t>(c.s32(c.u32((p + 0x278u))));
            }
            else
            {
                o2 = 0x0u;
            }
            d = (o2 + 0xE0u);
            c.putF(d, c.f32(0x3BD880u));
            c.putF((d + 0x4u), c.f32(0x3BD884u));
            c.putF((d + 0x8u), c.f32(0x3BD888u));
            b3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, b3);
            if (b3 != 0)
            {
                o3 = static_cast<uint32_t>(c.s32(c.u32((p + 0x278u))));
            }
            else
            {
                o3 = 0x0u;
            }
            d_2 = c.u32((o3 + 0xD0u));
            c.putF(d_2, c.f32(0x3BD880u));
            c.putF((d_2 + 0x4u), c.f32(0x3BD884u));
            c.putF((d_2 + 0x8u), c.f32(0x3BD888u));
        }
        c.call(0x149EB8u, 0x100484u, {I(p)}); // cModel_calcParts
        c.call(0x100870u, 0x10048Cu, {I(p)}); // func_00100870
        c.put32(0x747A98u, p);
    }
    c.put32((p + 0x254u), c.s32((p + 0x254u)) | 0x8000000);
    c.put32((p + 0x2F0u), c.s32((p + 0x2F0u)) | 1);
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// IsTargetVisibleOrForced_1004C8
template <class Env>
bool f1004C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x200000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x1004ECu, {I(a0)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100508.c

// InitVtableAndForwardSetup_100508
template <class Env>
bool f100508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x41B6A0u);
    c.call(0x14EA28u, 0x100524u, {I(a0), I(flags)}); // cObjBase__dtor
done:
    return c.leave();
}

// ---- edits/100530.c

// cGameObj_followTarget
template <class Env>
bool f100530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t vt{};
    uint32_t o1{};
    uint32_t o2{};
    uint32_t o3{};
    uint32_t part0{};
    uint32_t partN{};
    uint32_t part0b{};
    uint32_t partNb{};
    uint32_t p{};
    uint32_t d1{};
    uint32_t s1{};
    uint32_t d2{};
    uint32_t s2{};
    uint32_t d3{};
    uint32_t s3{};
    int32_t n1{};
    int32_t n2{};
    int32_t n3{};
    int32_t n4{};
    int32_t i1{};
    int32_t i2{};
    int32_t i3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t g{};
    uint32_t t7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    km_jukebox_move(c);
    if (static_cast<int32_t>(c.u16((s0 + 0x2FEu))) == 257)
    {
        goto L1_chk101;
    }
    if ((c.s32(0x747A78u) & 0x40000000) == 0)
    {
        goto L2_joined;
    }
    goto done;
    L1_chk101:;
    if (c.s32(0x747A78u) >= 0)
    {
        goto L2_joined;
    }
    if ((c.s32(0x747A84u) & 0x20000000) == 0)
    {
        goto done;
    }
    L2_joined:;
    switch (static_cast<int32_t>(c.u8((s0 + 0x2F4u))))
    {
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        break;
        case 4:;
        vt = c.u32((s0 + 0x214u));
        c.callAt(c.u32((vt + 0x5Cu)), 0x1005C4u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x58u))))))});
        break;
    }
    if ((c.s32((s0 + 0x2F0u)) & 2) != 0)
    {
        if (c.s32((s0 + 0x20D0u)) == 0)
        {
            goto L3_tail;
        }
        c.putQuad(sp, vf0);
        t1 = static_cast<int32_t>(c.u8((s0 + 0x2B4u)));
        n1 = t1;
        c.put32((sp + 0x10u), t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((1 != 0) && (0 < n1))));
        if (ok1 != 0)
        {
            part0 = c.u32(static_cast<uint32_t>((add(c.s32((s0 + 0x278u)), 0))));
        }
        else
        {
            part0 = 0x0u;
        }
        o1 = c.u32((s0 + 0x20D0u));
        i1 = c.s32((s0 + 0x20D4u));
        t2 = static_cast<int32_t>(c.u8((o1 + 0x2B4u)));
        n2 = t2;
        c.put32((sp + 0x10u), t2);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((i1 >= 0) && (i1 < n2))));
        if (ok2 != 0)
        {
            partN = c.u32(static_cast<uint32_t>((add(c.s32((o1 + 0x278u)), (mul(i1, 4))))));
        }
        else
        {
            partN = 0x0u;
        }
        if (part0 != 0x0u)
        {
            o1 = (sp + 0x20u);
            if (partN != 0x0u)
            {
                i1 = c.s32((partN + 0xF0u));
                n2 = c.s32((part0 + 0xF0u));
                c.putQuad((sp + 0x30u), vf0);
                t3 = static_cast<uint32_t>(i1);
                vf4 = c.quad(t3);
                t4 = static_cast<uint32_t>(n2);
                vf5 = c.quad(t4);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x30u), vf4);
                vf4 = c.quad((sp + 0x30u));
                c.putQuad((sp + 0x20u), vf4);
                if (sp != o1)
                {
                    c.putF(sp, c.f32((sp + 0x20u)));
                    c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
                    c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
                }
                i2 = 0;
                p = c.u32((s0 + 0x144u));
                if (static_cast<int32_t>(c.u8((s0 + 0x2B4u))) != 0)
                {
                    for (;;)
                    {
                        {
                            i2 = add(i2, 1);
                            c.putF((p + 0xB0u), (fadd(c.f32((p + 0xB0u)), c.f32(sp))));
                            c.putF((p + 0xB4u), (fadd(c.f32((p + 0xB4u)), c.f32((sp + 0x4u)))));
                            c.putF((p + 0xB8u), (fadd(c.f32((p + 0xB8u)), c.f32((sp + 0x8u)))));
                            p = c.u32((p + 0x144u));
                        }
                        if (!(i2 < static_cast<int32_t>(c.u8((s0 + 0x2B4u))))) break;
                        c.loop();
                    }
                }
                c.call(0x107C68u, 0x1006F4u, {I(s0), I((s0 + 0x2050u)), I((s0 + 0x4D0u))}); // func_00107C68
            }
        }
    }
    o2 = c.u32((s0 + 0x20D0u));
    if (o2 != 0x0u)
    {
        i3 = c.s32((s0 + 0x20D4u));
        t5 = static_cast<int32_t>(c.u8((o2 + 0x2B4u)));
        n3 = t5;
        c.put32(sp, t5);
        ok3 = static_cast<uint8_t>(static_cast<int32_t>(((i3 >= 0) && (i3 < n3))));
        if (ok3 != 0)
        {
            partNb = c.u32(static_cast<uint32_t>((add(c.s32((o2 + 0x278u)), (mul(i3, 4))))));
        }
        else
        {
            partNb = 0x0u;
        }
        d1 = c.u32((s0 + 0xF0u));
        s1 = c.u32((c.u32((s0 + 0x20D0u)) + 0xF0u));
        if (d1 != s1)
        {
            c.putF(d1, c.f32(s1));
            c.putF((d1 + 0x4u), c.f32((s1 + 0x4u)));
            c.putF((d1 + 0x8u), c.f32((s1 + 0x8u)));
        }
        if (partNb != 0x0u)
        {
            t6 = static_cast<int32_t>(c.u8((s0 + 0x2B4u)));
            n4 = t6;
            c.put32(sp, t6);
            ok4 = static_cast<uint8_t>(static_cast<int32_t>(((1 != 0) && (0 < n4))));
            if (ok4 != 0)
            {
                part0b = c.u32(static_cast<uint32_t>((add(c.s32((s0 + 0x278u)), 0))));
            }
            else
            {
                part0b = 0x0u;
            }
            d2 = c.u32((part0b + 0xF0u));
            s2 = c.u32((partNb + 0xF0u));
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
        }
        d3 = (s0 + 0x100u);
        s3 = (partNb + 0x100u);
        if (d3 != s3)
        {
            c.putF(d3, c.f32(s3));
            c.putF((d3 + 0x4u), c.f32((s3 + 0x4u)));
            c.putF((d3 + 0x8u), c.f32((s3 + 0x8u)));
        }
        o3 = c.u32((s0 + 0x20D0u));
        c.putF((s0 + 0x24Cu), c.f32((o3 + 0x24Cu)));
        c.put32((s0 + 0x250u), c.u32((s0 + 0x250u)) & 0xFFFFFFEFu);
        c.put32((s0 + 0x250u), c.u32((s0 + 0x250u)) | (c.u32((o3 + 0x250u)) & 0x10u));
        if ((c.u32((o3 + 0x250u)) & 0x10000u) != 0)
        {
            c.put32((s0 + 0x250u), c.u32((s0 + 0x250u)) | 0x10000u);
        }
        else
        {
            c.put32((s0 + 0x250u), c.u32((s0 + 0x250u)) & 0xFFFEFFFFu);
        }
    }
    L3_tail:;
    c.call(0x149EB8u, 0x100830u, {I(s0)}); // cModel_calcParts
    c.call(0x100CE0u, 0x100838u, {I(s0)}); // cPartner_moveHover
    if (static_cast<int32_t>(c.u16((s0 + 0x2FEu))) == 257)
    {
        c.call(0x2DB6B0u, 0x100850u, {}); // Getplayer
        t7 = static_cast<uint32_t>(c.v0());
        g = t7;
        c.put32((g + 0x650u), 0);
        c.put32((g + 0x654u), 0);
        c.put32((g + 0x658u), 0);
    }
    km_jukebox_move_done(c);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00100870.c

// func_00100870
template <class Env>
bool f100870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t dst{};
    uint8_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FC0A8u, 0x10088Cu, {I(0x569B70u)}); // cCoreSave_getCostumeNo
    t1 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t1))
    {
        default:;
        case 0:;
        case 1:;
        c.put32((p + 0x2050u), 40);
        c.put32((p + 0x2054u), 0x3BBF80u);
        c.put32((p + 0x2058u), 0x3BBFF8u);
        c.put32((p + 0x205Cu), 0);
        c.put32((p + 0x2060u), 0);
        c.put32((p + 0x2064u), 0);
        c.put32((p + 0x2068u), 0x3BBFA8u);
        c.put32((p + 0x206Cu), 0x3BBFD0u);
        c.put32((p + 0x2070u), 0);
        c.put32((p + 0x2074u), 0);
        c.put32((p + 0x2078u), 0x3BC020u);
        c.put32((p + 0x207Cu), 0x3BC0C0u);
        c.put32((p + 0x2080u), 0x3BC160u);
        c.put32((p + 0x2084u), 0x460E00u);
        c.put32((p + 0x2088u), 0);
        c.put32((p + 0x20A8u), 0);
        c.putF((p + 0x208Cu), 0.015f);
        c.putF((p + 0x2090u), 0.8f);
        c.put32((p + 0x2094u), 1);
        c.putF((p + 0x2098u), 0.0f);
        c.putF((p + 0x209Cu), 0.8f);
        c.putF((p + 0x20A0u), 0.5f);
        c.put32((p + 0x20A4u), 0);
        c.put32((p + 0x20ACu), 256);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.put32((sp + 0x8u), 0);
        c.putF((sp + 0xCu), 1.0f);
        dst = (p + 0x20B0u);
        if (dst != sp)
        {
            c.putF(dst, c.f32(sp));
            c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
            c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
        }
        c.putF((p + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100B98u, {I(p), I((p + 0x2050u)), I((p + 0x4D0u))}, {0.1f, 0.0f}); // PenClothSet
        break;
        case 2:;
        case 3:;
        c.put32((p + 0x2050u), 24);
        c.put32((p + 0x2054u), 0x3BC200u);
        c.put32((p + 0x2058u), 0x3BC248u);
        c.put32((p + 0x205Cu), 0);
        c.put32((p + 0x2060u), 0);
        c.put32((p + 0x2064u), 0);
        c.put32((p + 0x2068u), 0x3BC218u);
        c.put32((p + 0x206Cu), 0x3BC230u);
        c.put32((p + 0x2070u), 0);
        c.put32((p + 0x2074u), 0);
        c.put32((p + 0x2078u), 0x3BC260u);
        c.put32((p + 0x207Cu), 0x3BC2C0u);
        c.put32((p + 0x2080u), 0x3BC320u);
        c.put32((p + 0x2084u), 0x461040u);
        c.put32((p + 0x2088u), 0);
        c.put32((p + 0x20A8u), 0);
        c.putF((p + 0x208Cu), 0.015f);
        c.putF((p + 0x2090u), 0.8f);
        c.put32((p + 0x2094u), 1);
        c.putF((p + 0x2098u), 0.0f);
        c.putF((p + 0x209Cu), 0.8f);
        c.putF((p + 0x20A0u), 0.5f);
        c.put32((p + 0x20A4u), 0);
        c.put32((p + 0x20ACu), 256);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.put32((sp + 0x8u), 0);
        c.putF((sp + 0xCu), 1.0f);
        dst = (p + 0x20B0u);
        if (dst != sp)
        {
            c.putF(dst, c.f32(sp));
            c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
            c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
        }
        c.putF((p + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100B98u, {I(p), I((p + 0x2050u)), I((p + 0x4D0u))}, {0.1f, 0.0f}); // PenClothSet
        break;
        case 4:;
        case 5:;
        c.put32((p + 0x2050u), 33);
        c.put32((p + 0x2054u), 0x3BC380u);
        c.put32((p + 0x2058u), 0x3BC3F8u);
        c.put32((p + 0x205Cu), static_cast<int32_t>(0x3BC420u));
        c.put32((p + 0x2060u), 0);
        c.put32((p + 0x2064u), 0);
        c.put32((p + 0x2068u), 0x3BC3A8u);
        c.put32((p + 0x206Cu), 0x3BC3D0u);
        c.put32((p + 0x2070u), 0);
        c.put32((p + 0x2074u), 0);
        c.put32((p + 0x2078u), 0x3BC448u);
        c.put32((p + 0x207Cu), 0x3BC4D0u);
        c.put32((p + 0x2080u), 0x3BC558u);
        c.put32((p + 0x2084u), 0x461250u);
        c.put32((p + 0x2088u), 0);
        c.put32((p + 0x20A8u), 0);
        c.putF((p + 0x208Cu), 0.015f);
        c.putF((p + 0x2090u), 0.5f);
        c.put32((p + 0x2094u), 1);
        c.putF((p + 0x2098u), 0.0f);
        c.putF((p + 0x209Cu), 1.0f);
        c.putF((p + 0x20A0u), 0.5f);
        c.put32((p + 0x20A4u), 0);
        c.put32((p + 0x20ACu), 256);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.put32((sp + 0x8u), 0);
        c.putF((sp + 0xCu), 1.0f);
        dst = (p + 0x20B0u);
        if (dst != sp)
        {
            c.putF(dst, c.f32(sp));
            c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
            c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
        }
        c.putF((p + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100B98u, {I(p), I((p + 0x2050u)), I((p + 0x4D0u))}, {0.1f, 0.0f}); // PenClothSet
        break;
        case 6:;
        case 7:;
        c.put32((p + 0x2050u), 20);
        c.put32((p + 0x2054u), 0x3BC5E0u);
        c.put32((p + 0x2058u), 0x3BC628u);
        c.put32((p + 0x205Cu), 0);
        c.put32((p + 0x2060u), 0);
        c.put32((p + 0x2064u), 0);
        c.put32((p + 0x2068u), 0x3BC5F8u);
        c.put32((p + 0x206Cu), 0x3BC610u);
        c.put32((p + 0x2070u), 0);
        c.put32((p + 0x2074u), 0);
        c.put32((p + 0x2078u), 0x3BC640u);
        c.put32((p + 0x207Cu), 0x3BC690u);
        c.put32((p + 0x2080u), 0x3BC6E0u);
        c.put32((p + 0x2084u), 0x4613A0u);
        c.put32((p + 0x2088u), 0);
        c.put32((p + 0x20A8u), 0);
        c.putF((p + 0x208Cu), 0.015f);
        c.putF((p + 0x2090u), 0.8f);
        c.put32((p + 0x2094u), 1);
        c.putF((p + 0x2098u), 0.0f);
        c.putF((p + 0x209Cu), 0.8f);
        c.putF((p + 0x20A0u), 0.5f);
        c.put32((p + 0x20A4u), 0);
        c.put32((p + 0x20ACu), 256);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.put32((sp + 0x8u), 0);
        c.putF((sp + 0xCu), 1.0f);
        dst = (p + 0x20B0u);
        if (dst != sp)
        {
            c.putF(dst, c.f32(sp));
            c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
            c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
        }
        c.putF((p + 0x20C0u), 1.0471976f);
        c.call(0x1038E0u, 0x100CD0u, {I(p), I((p + 0x2050u)), I((p + 0x4D0u))}, {0.1f, 0.0f}); // PenClothSet
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00100ed8.c

// pl01__SetParent
template <class Env>
bool f100ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    uint32_t s0{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t parent{};
    int32_t child{};
    int32_t v{};
    int32_t t1{};
    int32_t t2{};
    uint8_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    s0 = a0;
    if (a1 == 0x0u)
    {
        goto done;
    }
    t1 = static_cast<int32_t>(c.u8((s0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((1 != 0) && (0 < b1))));
    if (ok1 != 0)
    {
        parent = c.s32(static_cast<uint32_t>((add(c.s32((s0 + 0x278u)), 0))));
    }
    else
    {
        parent = 0;
    }
    if (parent == 0)
    {
        goto done;
    }
    t2 = static_cast<int32_t>(c.u8((a1 + 0x2B4u)));
    b2 = t2;
    c.put32(sp, t2);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a2 >= 0) && (a2 < b2))));
    if (ok2 != 0)
    {
        child = c.s32(static_cast<uint32_t>((add(c.s32((a1 + 0x278u)), (mul(a2, 4))))));
    }
    else
    {
        child = 0;
    }
    if (child == 0)
    {
        goto done;
    }
    c.put32(static_cast<uint32_t>((add(parent, 328))), child);
    c.put32((s0 + 0x20D4u), a2);
    c.put32((s0 + 0x20D0u), static_cast<int32_t>(a1));
    c.put32((s0 + 0x20A8u), static_cast<int32_t>(a1));
    c.call(0x1FC0A8u, 0x100F64u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
    t3 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t3))
    {
        case 2:;
        case 3:;
        v = 11;
        break;
        case 4:;
        case 5:;
        v = 7;
        break;
        case 0:;
        case 1:;
        case 6:;
        case 7:;
        default:;
        v = 12;
        break;
    }
    c.put32((s0 + 0x2088u), v);
done:
    return c.leave();
}

// ---- src/cod/00100fb8.c

// func_00100FB8
template <class Env>
bool f100FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t init{};
    int32_t priority{};
    uint32_t p{};
    uint32_t v_{};
    uint32_t v__2{};
    uint32_t v__3{};
    uint32_t v__4{};
    uint32_t v__5{};
    uint32_t v__6{};
    uint32_t v__7{};
    uint32_t v__8{};
    uint32_t v__9{};
    uint32_t v__10{};
    uint32_t v__11{};
    uint32_t v__12{};
    uint32_t v__13{};
    uint32_t v__14{};
    uint32_t v__15{};
    uint32_t v__16{};
    uint32_t v__17{};
    uint32_t v__18{};
    uint32_t v__19{};
    uint32_t v__20{};
    uint32_t v__21{};
    uint32_t v__22{};
    uint32_t v__23{};
    uint32_t v__24{};
    uint32_t p_2{};
    uint32_t v__25{};
    uint32_t v__26{};
    uint32_t v__27{};
    uint32_t v__28{};
    uint32_t v__29{};
    uint32_t v__30{};
    uint32_t v__31{};
    uint32_t v__32{};
    uint32_t v__33{};
    uint32_t v__34{};
    uint32_t v__35{};
    uint32_t v__36{};
    uint32_t v__37{};
    uint32_t v__38{};
    uint32_t v__39{};
    uint32_t v__40{};
    uint32_t v__41{};
    uint32_t v__42{};
    uint32_t v__43{};
    uint32_t v__44{};
    uint32_t v__45{};
    uint32_t v__46{};
    uint32_t p_3{};
    uint32_t v__47{};
    uint32_t v__48{};
    uint32_t v__49{};
    uint32_t v__50{};
    uint32_t v__51{};
    uint32_t v__52{};
    uint32_t v__53{};
    uint32_t v__54{};
    uint32_t v__55{};
    uint32_t v__56{};
    uint32_t v__57{};
    uint32_t v__58{};
    uint32_t v__59{};
    uint32_t v__60{};
    uint32_t p_4{};
    uint32_t v__61{};
    uint32_t v__62{};
    uint32_t v__63{};
    uint32_t v__64{};
    uint32_t v__65{};
    uint32_t v__66{};
    uint32_t v__67{};
    uint32_t v__68{};
    uint32_t v__69{};
    uint32_t v__70{};
    uint32_t v__71{};
    uint32_t v__72{};
    uint32_t v__73{};
    uint32_t v__74{};
    uint32_t v__75{};
    uint32_t v__76{};
    uint32_t v__77{};
    uint32_t v__78{};
    uint32_t v__79{};
    uint32_t v__80{};
    uint32_t v__81{};
    uint32_t v__82{};
    uint32_t v__83{};
    uint32_t v__84{};
    init = static_cast<int32_t>(c.arg(0));
    priority = static_cast<int32_t>(c.arg(1));
    if (((priority == 0xFFFF) && (init != 0)))
    {
        p = 0x460E00u;
        c.call(0x3A52F0u, 0x101040u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x11u);
        c.put8((p + 0x3u), 0x11u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.15f);
        v_ = (p + 0x10u);
        c.putF(v_, 0.0f);
        c.putF((v_ + 0x4u), (-0.2f));
        c.putF((v_ + 0x8u), 0.0f);
        c.putF((v_ + 0xCu), 1.0f);
        v__2 = (p + 0x20u);
        c.putF(v__2, 0.0f);
        c.putF((v__2 + 0x4u), (-0.2f));
        c.putF((v__2 + 0x8u), 0.0f);
        c.putF((v__2 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1010BCu, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x11u);
        c.put8((p + 0x3u), 0x11u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.15f);
        v__3 = (p + 0x10u);
        c.putF(v__3, 0.0f);
        c.putF((v__3 + 0x4u), (-0.3f));
        c.putF((v__3 + 0x8u), 0.0f);
        c.putF((v__3 + 0xCu), 1.0f);
        v__4 = (p + 0x20u);
        c.putF(v__4, 0.0f);
        c.putF((v__4 + 0x4u), (-0.3f));
        c.putF((v__4 + 0x8u), 0.0f);
        c.putF((v__4 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101120u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x12u);
        c.put8((p + 0x3u), 0x12u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__5 = (p + 0x10u);
        c.putF(v__5, 0.0f);
        c.putF((v__5 + 0x4u), 0.0f);
        c.putF((v__5 + 0x8u), 0.0f);
        c.putF((v__5 + 0xCu), 1.0f);
        v__6 = (p + 0x20u);
        c.putF(v__6, 0.0f);
        c.putF((v__6 + 0x4u), 0.0f);
        c.putF((v__6 + 0x8u), 0.0f);
        c.putF((v__6 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101178u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x12u);
        c.put8((p + 0x3u), 0x13u);
        c.putF((p + 0x4u), 0.66f);
        c.putF((p + 0x8u), 0.11f);
        v__7 = (p + 0x10u);
        c.putF(v__7, 0.0f);
        c.putF((v__7 + 0x4u), 0.0f);
        c.putF((v__7 + 0x8u), 0.0f);
        c.putF((v__7 + 0xCu), 1.0f);
        v__8 = (p + 0x20u);
        c.putF(v__8, 0.0f);
        c.putF((v__8 + 0x4u), 0.0f);
        c.putF((v__8 + 0x8u), 0.0f);
        c.putF((v__8 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1011D0u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x12u);
        c.put8((p + 0x3u), 0x13u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__9 = (p + 0x10u);
        c.putF(v__9, 0.0f);
        c.putF((v__9 + 0x4u), 0.0f);
        c.putF((v__9 + 0x8u), 0.0f);
        c.putF((v__9 + 0xCu), 1.0f);
        v__10 = (p + 0x20u);
        c.putF(v__10, 0.0f);
        c.putF((v__10 + 0x4u), 0.0f);
        c.putF((v__10 + 0x8u), 0.0f);
        c.putF((v__10 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101228u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x13u);
        c.put8((p + 0x3u), 0x13u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__11 = (p + 0x10u);
        c.putF(v__11, 0.0f);
        c.putF((v__11 + 0x4u), 0.0f);
        c.putF((v__11 + 0x8u), 0.0f);
        c.putF((v__11 + 0xCu), 1.0f);
        v__12 = (p + 0x20u);
        c.putF(v__12, 0.0f);
        c.putF((v__12 + 0x4u), 0.0f);
        c.putF((v__12 + 0x8u), 0.0f);
        c.putF((v__12 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101280u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x13u);
        c.put8((p + 0x3u), 0x14u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__13 = (p + 0x10u);
        c.putF(v__13, 0.0f);
        c.putF((v__13 + 0x4u), 0.0f);
        c.putF((v__13 + 0x8u), 0.0f);
        c.putF((v__13 + 0xCu), 1.0f);
        v__14 = (p + 0x20u);
        c.putF(v__14, 0.0f);
        c.putF((v__14 + 0x4u), 0.0f);
        c.putF((v__14 + 0x8u), 0.0f);
        c.putF((v__14 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1012D8u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x16u);
        c.put8((p + 0x3u), 0x16u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__15 = (p + 0x10u);
        c.putF(v__15, 0.0f);
        c.putF((v__15 + 0x4u), 0.0f);
        c.putF((v__15 + 0x8u), 0.0f);
        c.putF((v__15 + 0xCu), 1.0f);
        v__16 = (p + 0x20u);
        c.putF(v__16, 0.0f);
        c.putF((v__16 + 0x4u), 0.0f);
        c.putF((v__16 + 0x8u), 0.0f);
        c.putF((v__16 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101330u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x16u);
        c.put8((p + 0x3u), 0x17u);
        c.putF((p + 0x4u), 0.66f);
        c.putF((p + 0x8u), 0.11f);
        v__17 = (p + 0x10u);
        c.putF(v__17, 0.0f);
        c.putF((v__17 + 0x4u), 0.0f);
        c.putF((v__17 + 0x8u), 0.0f);
        c.putF((v__17 + 0xCu), 1.0f);
        v__18 = (p + 0x20u);
        c.putF(v__18, 0.0f);
        c.putF((v__18 + 0x4u), 0.0f);
        c.putF((v__18 + 0x8u), 0.0f);
        c.putF((v__18 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101388u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x16u);
        c.put8((p + 0x3u), 0x17u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__19 = (p + 0x10u);
        c.putF(v__19, 0.0f);
        c.putF((v__19 + 0x4u), 0.0f);
        c.putF((v__19 + 0x8u), 0.0f);
        c.putF((v__19 + 0xCu), 1.0f);
        v__20 = (p + 0x20u);
        c.putF(v__20, 0.0f);
        c.putF((v__20 + 0x4u), 0.0f);
        c.putF((v__20 + 0x8u), 0.0f);
        c.putF((v__20 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x1013E0u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x17u);
        c.put8((p + 0x3u), 0x17u);
        c.putF((p + 0x4u), 1.0f);
        c.putF((p + 0x8u), 0.11f);
        v__21 = (p + 0x10u);
        c.putF(v__21, 0.0f);
        c.putF((v__21 + 0x4u), 0.0f);
        c.putF((v__21 + 0x8u), 0.0f);
        c.putF((v__21 + 0xCu), 1.0f);
        v__22 = (p + 0x20u);
        c.putF(v__22, 0.0f);
        c.putF((v__22 + 0x4u), 0.0f);
        c.putF((v__22 + 0x8u), 0.0f);
        c.putF((v__22 + 0xCu), 1.0f);
        p = p + 48u;
        c.call(0x3A52F0u, 0x101438u, {I(p), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p + 0x2u), 0x17u);
        c.put8((p + 0x3u), 0x18u);
        c.putF((p + 0x4u), 0.33f);
        c.putF((p + 0x8u), 0.11f);
        v__23 = (p + 0x10u);
        c.putF(v__23, 0.0f);
        c.putF((v__23 + 0x4u), 0.0f);
        c.putF((v__23 + 0x8u), 0.0f);
        c.putF((v__23 + 0xCu), 1.0f);
        v__24 = (p + 0x20u);
        c.putF(v__24, 0.0f);
        c.putF((v__24 + 0x4u), 0.0f);
        c.putF((v__24 + 0x8u), 0.0f);
        c.putF((v__24 + 0xCu), 1.0f);
        p_2 = 0x461040u;
        c.call(0x3A52F0u, 0x10148Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x11u);
        c.put8((p_2 + 0x3u), 0x11u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.17f);
        v__25 = (p_2 + 0x10u);
        c.putF(v__25, 0.0f);
        c.putF((v__25 + 0x4u), (-0.18f));
        c.putF((v__25 + 0x8u), 0.0f);
        c.putF((v__25 + 0xCu), 1.0f);
        v__26 = (p_2 + 0x20u);
        c.putF(v__26, 0.0f);
        c.putF((v__26 + 0x4u), (-0.18f));
        c.putF((v__26 + 0x8u), 0.0f);
        c.putF((v__26 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x1014F0u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x12u);
        c.put8((p_2 + 0x3u), 0x12u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__27 = (p_2 + 0x10u);
        c.putF(v__27, 0.0f);
        c.putF((v__27 + 0x4u), 0.0f);
        c.putF((v__27 + 0x8u), 0.0f);
        c.putF((v__27 + 0xCu), 1.0f);
        v__28 = (p_2 + 0x20u);
        c.putF(v__28, 0.0f);
        c.putF((v__28 + 0x4u), 0.0f);
        c.putF((v__28 + 0x8u), 0.0f);
        c.putF((v__28 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x10153Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x12u);
        c.put8((p_2 + 0x3u), 0x13u);
        c.putF((p_2 + 0x4u), 0.66f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__29 = (p_2 + 0x10u);
        c.putF(v__29, 0.0f);
        c.putF((v__29 + 0x4u), 0.0f);
        c.putF((v__29 + 0x8u), 0.0f);
        c.putF((v__29 + 0xCu), 1.0f);
        v__30 = (p_2 + 0x20u);
        c.putF(v__30, 0.0f);
        c.putF((v__30 + 0x4u), 0.0f);
        c.putF((v__30 + 0x8u), 0.0f);
        c.putF((v__30 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101588u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x12u);
        c.put8((p_2 + 0x3u), 0x13u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__31 = (p_2 + 0x10u);
        c.putF(v__31, 0.0f);
        c.putF((v__31 + 0x4u), 0.0f);
        c.putF((v__31 + 0x8u), 0.0f);
        c.putF((v__31 + 0xCu), 1.0f);
        v__32 = (p_2 + 0x20u);
        c.putF(v__32, 0.0f);
        c.putF((v__32 + 0x4u), 0.0f);
        c.putF((v__32 + 0x8u), 0.0f);
        c.putF((v__32 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x1015D4u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x13u);
        c.put8((p_2 + 0x3u), 0x13u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__33 = (p_2 + 0x10u);
        c.putF(v__33, 0.0f);
        c.putF((v__33 + 0x4u), 0.0f);
        c.putF((v__33 + 0x8u), 0.0f);
        c.putF((v__33 + 0xCu), 1.0f);
        v__34 = (p_2 + 0x20u);
        c.putF(v__34, 0.0f);
        c.putF((v__34 + 0x4u), 0.0f);
        c.putF((v__34 + 0x8u), 0.0f);
        c.putF((v__34 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101620u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x13u);
        c.put8((p_2 + 0x3u), 0x14u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__35 = (p_2 + 0x10u);
        c.putF(v__35, 0.0f);
        c.putF((v__35 + 0x4u), 0.0f);
        c.putF((v__35 + 0x8u), 0.0f);
        c.putF((v__35 + 0xCu), 1.0f);
        v__36 = (p_2 + 0x20u);
        c.putF(v__36, 0.0f);
        c.putF((v__36 + 0x4u), 0.0f);
        c.putF((v__36 + 0x8u), 0.0f);
        c.putF((v__36 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x10166Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x16u);
        c.put8((p_2 + 0x3u), 0x16u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__37 = (p_2 + 0x10u);
        c.putF(v__37, 0.0f);
        c.putF((v__37 + 0x4u), 0.0f);
        c.putF((v__37 + 0x8u), 0.0f);
        c.putF((v__37 + 0xCu), 1.0f);
        v__38 = (p_2 + 0x20u);
        c.putF(v__38, 0.0f);
        c.putF((v__38 + 0x4u), 0.0f);
        c.putF((v__38 + 0x8u), 0.0f);
        c.putF((v__38 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x1016B8u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x16u);
        c.put8((p_2 + 0x3u), 0x17u);
        c.putF((p_2 + 0x4u), 0.66f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__39 = (p_2 + 0x10u);
        c.putF(v__39, 0.0f);
        c.putF((v__39 + 0x4u), 0.0f);
        c.putF((v__39 + 0x8u), 0.0f);
        c.putF((v__39 + 0xCu), 1.0f);
        v__40 = (p_2 + 0x20u);
        c.putF(v__40, 0.0f);
        c.putF((v__40 + 0x4u), 0.0f);
        c.putF((v__40 + 0x8u), 0.0f);
        c.putF((v__40 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101704u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x16u);
        c.put8((p_2 + 0x3u), 0x17u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__41 = (p_2 + 0x10u);
        c.putF(v__41, 0.0f);
        c.putF((v__41 + 0x4u), 0.0f);
        c.putF((v__41 + 0x8u), 0.0f);
        c.putF((v__41 + 0xCu), 1.0f);
        v__42 = (p_2 + 0x20u);
        c.putF(v__42, 0.0f);
        c.putF((v__42 + 0x4u), 0.0f);
        c.putF((v__42 + 0x8u), 0.0f);
        c.putF((v__42 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x101750u, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x17u);
        c.put8((p_2 + 0x3u), 0x17u);
        c.putF((p_2 + 0x4u), 1.0f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__43 = (p_2 + 0x10u);
        c.putF(v__43, 0.0f);
        c.putF((v__43 + 0x4u), 0.0f);
        c.putF((v__43 + 0x8u), 0.0f);
        c.putF((v__43 + 0xCu), 1.0f);
        v__44 = (p_2 + 0x20u);
        c.putF(v__44, 0.0f);
        c.putF((v__44 + 0x4u), 0.0f);
        c.putF((v__44 + 0x8u), 0.0f);
        c.putF((v__44 + 0xCu), 1.0f);
        p_2 = p_2 + 48u;
        c.call(0x3A52F0u, 0x10179Cu, {I(p_2), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_2 + 0x2u), 0x17u);
        c.put8((p_2 + 0x3u), 0x18u);
        c.putF((p_2 + 0x4u), 0.33f);
        c.putF((p_2 + 0x8u), 0.11f);
        v__45 = (p_2 + 0x10u);
        c.putF(v__45, 0.0f);
        c.putF((v__45 + 0x4u), 0.0f);
        c.putF((v__45 + 0x8u), 0.0f);
        c.putF((v__45 + 0xCu), 1.0f);
        v__46 = (p_2 + 0x20u);
        c.putF(v__46, 0.0f);
        c.putF((v__46 + 0x4u), 0.0f);
        c.putF((v__46 + 0x8u), 0.0f);
        c.putF((v__46 + 0xCu), 1.0f);
        p_3 = 0x461250u;
        c.call(0x3A52F0u, 0x1017F0u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x11u);
        c.put8((p_3 + 0x3u), 0x11u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.15f);
        v__47 = (p_3 + 0x10u);
        c.putF(v__47, 0.0f);
        c.putF((v__47 + 0x4u), (-0.15f));
        c.putF((v__47 + 0x8u), 0.0f);
        c.putF((v__47 + 0xCu), 1.0f);
        v__48 = (p_3 + 0x20u);
        c.putF(v__48, 0.0f);
        c.putF((v__48 + 0x4u), (-0.15f));
        c.putF((v__48 + 0x8u), 0.0f);
        c.putF((v__48 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x10183Cu, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x12u);
        c.put8((p_3 + 0x3u), 0x12u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.115f);
        v__49 = (p_3 + 0x10u);
        c.putF(v__49, 0.02f);
        c.putF((v__49 + 0x4u), 0.04f);
        c.putF((v__49 + 0x8u), 0.0f);
        c.putF((v__49 + 0xCu), 1.0f);
        v__50 = (p_3 + 0x20u);
        c.putF(v__50, 0.02f);
        c.putF((v__50 + 0x4u), 0.04f);
        c.putF((v__50 + 0x8u), 0.0f);
        c.putF((v__50 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x101888u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x12u);
        c.put8((p_3 + 0x3u), 0x12u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.12f);
        v__51 = (p_3 + 0x10u);
        c.putF(v__51, 0.02f);
        c.putF((v__51 + 0x4u), 0.04f);
        c.putF((v__51 + 0x8u), (-0.05f));
        c.putF((v__51 + 0xCu), 1.0f);
        v__52 = (p_3 + 0x20u);
        c.putF(v__52, 0.02f);
        c.putF((v__52 + 0x4u), 0.04f);
        c.putF((v__52 + 0x8u), (-0.05f));
        c.putF((v__52 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x1018E0u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x12u);
        c.put8((p_3 + 0x3u), 0x13u);
        c.putF((p_3 + 0x4u), 0.1f);
        c.putF((p_3 + 0x8u), 0.1f);
        v__53 = (p_3 + 0x10u);
        c.putF(v__53, 0.01f);
        c.putF((v__53 + 0x4u), 0.0f);
        c.putF((v__53 + 0x8u), 0.0f);
        c.putF((v__53 + 0xCu), 1.0f);
        v__54 = (p_3 + 0x20u);
        c.putF(v__54, 0.01f);
        c.putF((v__54 + 0x4u), 0.0f);
        c.putF((v__54 + 0x8u), 0.0f);
        c.putF((v__54 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x101938u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x16u);
        c.put8((p_3 + 0x3u), 0x16u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.115f);
        v__55 = (p_3 + 0x10u);
        c.putF(v__55, (-0.02f));
        c.putF((v__55 + 0x4u), 0.04f);
        c.putF((v__55 + 0x8u), 0.0f);
        c.putF((v__55 + 0xCu), 1.0f);
        v__56 = (p_3 + 0x20u);
        c.putF(v__56, (-0.02f));
        c.putF((v__56 + 0x4u), 0.04f);
        c.putF((v__56 + 0x8u), 0.0f);
        c.putF((v__56 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x101984u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x16u);
        c.put8((p_3 + 0x3u), 0x16u);
        c.putF((p_3 + 0x4u), 1.0f);
        c.putF((p_3 + 0x8u), 0.115f);
        v__57 = (p_3 + 0x10u);
        c.putF(v__57, (-0.02f));
        c.putF((v__57 + 0x4u), 0.04f);
        c.putF((v__57 + 0x8u), (-0.05f));
        c.putF((v__57 + 0xCu), 1.0f);
        v__58 = (p_3 + 0x20u);
        c.putF(v__58, (-0.02f));
        c.putF((v__58 + 0x4u), 0.04f);
        c.putF((v__58 + 0x8u), (-0.05f));
        c.putF((v__58 + 0xCu), 1.0f);
        p_3 = p_3 + 48u;
        c.call(0x3A52F0u, 0x1019D0u, {I(p_3), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_3 + 0x2u), 0x16u);
        c.put8((p_3 + 0x3u), 0x17u);
        c.putF((p_3 + 0x4u), 0.1f);
        c.putF((p_3 + 0x8u), 0.1f);
        v__59 = (p_3 + 0x10u);
        c.putF(v__59, (-0.01f));
        c.putF((v__59 + 0x4u), 0.0f);
        c.putF((v__59 + 0x8u), 0.0f);
        c.putF((v__59 + 0xCu), 1.0f);
        v__60 = (p_3 + 0x20u);
        c.putF(v__60, (-0.01f));
        c.putF((v__60 + 0x4u), 0.0f);
        c.putF((v__60 + 0x8u), 0.0f);
        c.putF((v__60 + 0xCu), 1.0f);
        p_4 = 0x4613A0u;
        c.call(0x3A52F0u, 0x101A2Cu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x11u);
        c.put8((p_4 + 0x3u), 0x11u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.18f);
        v__61 = (p_4 + 0x10u);
        c.putF(v__61, 0.0f);
        c.putF((v__61 + 0x4u), (-0.15f));
        c.putF((v__61 + 0x8u), 0.0f);
        c.putF((v__61 + 0xCu), 1.0f);
        v__62 = (p_4 + 0x20u);
        c.putF(v__62, 0.0f);
        c.putF((v__62 + 0x4u), (-0.15f));
        c.putF((v__62 + 0x8u), 0.0f);
        c.putF((v__62 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101A84u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x11u);
        c.put8((p_4 + 0x3u), 0x11u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__63 = (p_4 + 0x10u);
        c.putF(v__63, 0.0f);
        c.putF((v__63 + 0x4u), (-0.3f));
        c.putF((v__63 + 0x8u), 0.0f);
        c.putF((v__63 + 0xCu), 1.0f);
        v__64 = (p_4 + 0x20u);
        c.putF(v__64, 0.0f);
        c.putF((v__64 + 0x4u), (-0.3f));
        c.putF((v__64 + 0x8u), 0.0f);
        c.putF((v__64 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101ADCu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x12u);
        c.put8((p_4 + 0x3u), 0x12u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__65 = (p_4 + 0x10u);
        c.putF(v__65, 0.0f);
        c.putF((v__65 + 0x4u), 0.0f);
        c.putF((v__65 + 0x8u), 0.0f);
        c.putF((v__65 + 0xCu), 1.0f);
        v__66 = (p_4 + 0x20u);
        c.putF(v__66, 0.0f);
        c.putF((v__66 + 0x4u), 0.0f);
        c.putF((v__66 + 0x8u), 0.0f);
        c.putF((v__66 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101B28u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x12u);
        c.put8((p_4 + 0x3u), 0x13u);
        c.putF((p_4 + 0x4u), 0.66f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__67 = (p_4 + 0x10u);
        c.putF(v__67, 0.0f);
        c.putF((v__67 + 0x4u), 0.0f);
        c.putF((v__67 + 0x8u), 0.0f);
        c.putF((v__67 + 0xCu), 1.0f);
        v__68 = (p_4 + 0x20u);
        c.putF(v__68, 0.0f);
        c.putF((v__68 + 0x4u), 0.0f);
        c.putF((v__68 + 0x8u), 0.0f);
        c.putF((v__68 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101B74u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x12u);
        c.put8((p_4 + 0x3u), 0x13u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__69 = (p_4 + 0x10u);
        c.putF(v__69, 0.0f);
        c.putF((v__69 + 0x4u), 0.0f);
        c.putF((v__69 + 0x8u), 0.0f);
        c.putF((v__69 + 0xCu), 1.0f);
        v__70 = (p_4 + 0x20u);
        c.putF(v__70, 0.0f);
        c.putF((v__70 + 0x4u), 0.0f);
        c.putF((v__70 + 0x8u), 0.0f);
        c.putF((v__70 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101BC0u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x13u);
        c.put8((p_4 + 0x3u), 0x13u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__71 = (p_4 + 0x10u);
        c.putF(v__71, 0.0f);
        c.putF((v__71 + 0x4u), 0.0f);
        c.putF((v__71 + 0x8u), 0.0f);
        c.putF((v__71 + 0xCu), 1.0f);
        v__72 = (p_4 + 0x20u);
        c.putF(v__72, 0.0f);
        c.putF((v__72 + 0x4u), 0.0f);
        c.putF((v__72 + 0x8u), 0.0f);
        c.putF((v__72 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101C0Cu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x13u);
        c.put8((p_4 + 0x3u), 0x14u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__73 = (p_4 + 0x10u);
        c.putF(v__73, 0.0f);
        c.putF((v__73 + 0x4u), 0.0f);
        c.putF((v__73 + 0x8u), 0.0f);
        c.putF((v__73 + 0xCu), 1.0f);
        v__74 = (p_4 + 0x20u);
        c.putF(v__74, 0.0f);
        c.putF((v__74 + 0x4u), 0.0f);
        c.putF((v__74 + 0x8u), 0.0f);
        c.putF((v__74 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101C58u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x16u);
        c.put8((p_4 + 0x3u), 0x16u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__75 = (p_4 + 0x10u);
        c.putF(v__75, 0.0f);
        c.putF((v__75 + 0x4u), 0.0f);
        c.putF((v__75 + 0x8u), 0.0f);
        c.putF((v__75 + 0xCu), 1.0f);
        v__76 = (p_4 + 0x20u);
        c.putF(v__76, 0.0f);
        c.putF((v__76 + 0x4u), 0.0f);
        c.putF((v__76 + 0x8u), 0.0f);
        c.putF((v__76 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101CA4u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x16u);
        c.put8((p_4 + 0x3u), 0x17u);
        c.putF((p_4 + 0x4u), 0.66f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__77 = (p_4 + 0x10u);
        c.putF(v__77, 0.0f);
        c.putF((v__77 + 0x4u), 0.0f);
        c.putF((v__77 + 0x8u), 0.0f);
        c.putF((v__77 + 0xCu), 1.0f);
        v__78 = (p_4 + 0x20u);
        c.putF(v__78, 0.0f);
        c.putF((v__78 + 0x4u), 0.0f);
        c.putF((v__78 + 0x8u), 0.0f);
        c.putF((v__78 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101CF0u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x16u);
        c.put8((p_4 + 0x3u), 0x17u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__79 = (p_4 + 0x10u);
        c.putF(v__79, 0.0f);
        c.putF((v__79 + 0x4u), 0.0f);
        c.putF((v__79 + 0x8u), 0.0f);
        c.putF((v__79 + 0xCu), 1.0f);
        v__80 = (p_4 + 0x20u);
        c.putF(v__80, 0.0f);
        c.putF((v__80 + 0x4u), 0.0f);
        c.putF((v__80 + 0x8u), 0.0f);
        c.putF((v__80 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101D3Cu, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x17u);
        c.put8((p_4 + 0x3u), 0x17u);
        c.putF((p_4 + 0x4u), 1.0f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__81 = (p_4 + 0x10u);
        c.putF(v__81, 0.0f);
        c.putF((v__81 + 0x4u), 0.0f);
        c.putF((v__81 + 0x8u), 0.0f);
        c.putF((v__81 + 0xCu), 1.0f);
        v__82 = (p_4 + 0x20u);
        c.putF(v__82, 0.0f);
        c.putF((v__82 + 0x4u), 0.0f);
        c.putF((v__82 + 0x8u), 0.0f);
        c.putF((v__82 + 0xCu), 1.0f);
        p_4 = p_4 + 48u;
        c.call(0x3A52F0u, 0x101D88u, {I(p_4), I(0), I(0x30u)}); // func_003A52F0
        c.put8((p_4 + 0x2u), 0x17u);
        c.put8((p_4 + 0x3u), 0x18u);
        c.putF((p_4 + 0x4u), 0.33f);
        c.putF((p_4 + 0x8u), 0.15f);
        v__83 = (p_4 + 0x10u);
        c.putF(v__83, 0.0f);
        c.putF((v__83 + 0x4u), 0.0f);
        c.putF((v__83 + 0x8u), 0.0f);
        c.putF((v__83 + 0xCu), 1.0f);
        v__84 = (p_4 + 0x20u);
        c.putF(v__84, 0.0f);
        c.putF((v__84 + 0x4u), 0.0f);
        c.putF((v__84 + 0x8u), 0.0f);
        c.putF((v__84 + 0xCu), 1.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/00100280.c

// Tramp_001F7DF8_00101E28
template <class Env>
bool f101E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    float result{};
    float t1{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7DF8u, 0x101E38u, {I(v)}); // capVu0Length
    t1 = c.f0();
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// GetOrInitSingletonAlt_101E48
template <class Env>
bool f101E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7854E8u) == 0)
    {
        c.call(0x14FD20u, 0x101E6Cu, {}); // cObjBase__tf
        c.call(0x31EEA8u, 0x101E84u, {I(0x7854E8u), I(0x41B710u), I(0x7854F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7854E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100508.c

// Forward100FB8_101E98
template <class Env>
bool f101E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x100FB8u, 0x101EACu, {I(1), I(0xFFFF)}); // func_00100FB8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00101eb8.c

// pl03_Initialize
template <class Env>
bool f101EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v0{};
    int32_t v3{};
    int32_t n{};
    uint32_t base{};
    uint32_t q_{};
    float z{};
    uint32_t p{};
    uint32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t rr{};
    int32_t one{};
    int32_t t5{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    c.call(0x149738u, 0x101EF0u, {I(s1), I(static_cast<uint32_t>((add(c.s32((c.u32((s1 + 0x304u)) + 0x8u)), static_cast<int32_t>(c.u32((s1 + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32((c.u32((s1 + 0x304u)) + 0x4u)), static_cast<int32_t>(c.u32((s1 + 0x304u))))))), I(0), I(0)}); // cModel_setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32((s1 + 0x254u), (c.s32((s1 + 0x254u)) | 0x8000000));
    c.call(0x150128u, 0x101F18u, {I(s1), I(4)}); // cParts_setRotationOrder
    c.call(0x14EF50u, 0x101F2Cu, {I(s1), I((s1 + 0x5C0u)), I(0x3C3F58u)}); // cObjBase_KageInit
    c.call(0x1346F8u, 0x101F50u, {I(0x462FC0u), I(s1), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    q_ = sp;
    c.put32(sp, 0);
    c.putF((q_ + 0x4u), 0.5f);
    c.put32((sp + 0x8u), 0);
    c.putF((q_ + 0xCu), 1.0f);
    c.call(0x134880u, 0x101F88u, {I(0x462FC0u), I(s1), I((s1 + 0x80u)), I(q_)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.call(0x1FAC80u, 0x101F98u, {I(0x569B70u)}); // cCoreSave_getVitalMax
    t2 = static_cast<int32_t>(c.v0());
    c.put16((s1 + 0x548u), static_cast<int16_t>(t2));
    c.call(0x1FAC68u, 0x101FA4u, {I(0x569B70u)}); // cCoreSave_getVital
    t3 = static_cast<int32_t>(c.v0());
    v3 = t3;
    if (v3 >= static_cast<int32_t>(c.s16((s1 + 0x548u))))
    {
        c.put16((s1 + 0x54Au), static_cast<int16_t>(c.u16((s1 + 0x548u))));
    }
    else
    {
        c.put16((s1 + 0x54Au), static_cast<int16_t>(v3));
    }
    c.call(0x1FE218u, 0x101FD8u, {I(0x574380u), I(s1), I(0)}); // cDamageManage_CreateDamageTake
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((s1 + 0x5B0u), t4);
    if (c.s32((s1 + 0x5B0u)) != 0)
    {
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
        rr = sp;
        c.put32(sp, 0);
        c.put32((sp + 0x4u), 0);
        c.put32((sp + 0x8u), 0);
        c.putF((rr + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x102034u, {I(c.u32((s1 + 0x5B0u))), I((base + 0x80u)), I(rr)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        t5 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0x5B4u), t5);
    }
    c.put8((s1 + 0x2F5u), 6u);
    v0 = c.s32((s1 + 0x304u));
    c.put8((s1 + 0x2F4u), 0u);
    c.put8((s1 + 0x2F6u), 0u);
    c.put8((s1 + 0x2F7u), 0u);
    z = 0.0f;
    c.call(0x2A8578u, 0x10207Cu, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0, 12)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 16)))), v0))), I(0), I(0), I(0)}, {z}); // func_002A8578
    c.call(0x157C18u, 0x102084u, {I(s1)}); // moveMotion
    c.put32((s1 + 0x250u), (c.s32((s1 + 0x250u)) | 2));
    c.putF((s1 + 0x5BCu), z);
    c.putF((s1 + 0x5B8u), 0.02f);
    r = (s1 + 0x490u);
    p = c.u32((s1 + 0xF0u));
    if (r != p)
    {
        c.putF(r, c.f32(p));
        c.putF((r + 0x4u), c.f32((p + 0x4u)));
        c.putF((r + 0x8u), c.f32((p + 0x8u)));
    }
    c.put32(0x586A88u, s1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001020f0.c

// pl03_isClip
template <class Env>
bool f1020F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A80u) < 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x10210Cu, {I(p)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100508.c

// InitAltVtableAndSetup_102128
template <class Env>
bool f102128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x41B730u);
    c.call(0x1002C0u, 0x102144u, {I(a0), I(flags)}); // cPlBase__dtor
done:
    return c.leave();
}

// ---- src/cod/00102150.c

// func_00102418
template <class Env>
bool f102418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    uint32_t s3{};
    uint32_t p{};
    int32_t n{};
    uint32_t s2{};
    int16_t k{};
    uint32_t t1{};
    int64_t f{};
    uint32_t q_{};
    int32_t id{};
    int32_t v{};
    int32_t cnt{};
    uint32_t obj{};
    int32_t idx{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    c.call(0x2DB6B0u, 0x102438u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    s3 = t1;
    if ((c.s32((s1 + 0x14B0u)) & 1) == 0)
    {
        goto done;
    }
    if ((((static_cast<int32_t>(c.s16((s3 + 0x54Au))) > 0) && (static_cast<int32_t>(c.u8((s1 + 0x2F4u))) == 0)) && (c.s32((s1 + 0x14B4u)) <= 0)))
    {
        c.call(0x12C540u, 0x10247Cu, {I(s3), I(0)}); // func_0012C540
        c.putF((s1 + 0x54Cu), 5.0f);
        goto done;
    }
    if ((c.s32((s1 + 0x14B0u)) & 1) == 0)
    {
        goto done;
    }
    p = c.u32((s1 + 0x5B0u));
    if (p == 0x0u)
    {
        goto done;
    }
    f = static_cast<int64_t>(c.u32((p + 0x60u)));
    if ((f & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((s1 + 0x54Cu))))
    {
        goto done;
    }
    n = c.s32((p + 0x4Cu));
    s2 = c.u32((p + 0x34u));
    c.call(0x12C0F8u, 0x1024E4u, {I(s3), I(n)}); // func_0012C0F8
    if (n > 0)
    {
        c.call(0x1FA280u, 0x1024F8u, {I(0x569B70u), I((-320))}); // cCoreSave_addGameLevelPoint
    }
    q_ = c.u32((s1 + 0x5B0u));
    id = c.s32((q_ + 0x40u));
    v = static_cast<int32_t>(c.s16((q_ + 0x44u)));
    if (id != (-1))
    {
        c.call(0x2CBA48u, 0x102530u, {I(0x5FEE00u), I(id), I16(static_cast<int16_t>(v)), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    else
    {
        c.call(0x2CBA48u, 0x102560u, {I(0x5FEE00u), I(0), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    switch (static_cast<int32_t>(c.s16((c.u32((s1 + 0x5B0u)) + 0x46u))))
    {
        default:;
        idx = 4;
        t2 = static_cast<int32_t>(c.u8((s1 + 0x2B4u)));
        cnt = t2;
        c.put32(sp, t2);
        if (((idx >= 0) && (idx < cnt)))
        {
            obj = c.u32((c.u32((s1 + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
        }
        else
        {
            obj = 0x0u;
        }
        if (obj != 0x0u)
        {
            c.call(0x306838u, 0x1025E0u, {I(0), I(3), I(0x0u), I(c.u32((obj + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
        }
        break;
        case 74:;
        c.call(0x306528u, 0x102614u, {I(88), I(42), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        if (s2 != 0x0u)
        {
            c.call(0x1595F0u, 0x102624u, {I(s2)}); // GetSeqSEBase
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x2CB8A0u, 0x10264Cu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t3, 31)))), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        break;
        case 75:;
        c.call(0x306528u, 0x102614u, {I(168), I(14), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        if (s2 != 0x0u)
        {
            c.call(0x1595F0u, 0x102624u, {I(s2)}); // GetSeqSEBase
            t4 = static_cast<int32_t>(c.v0());
            c.call(0x2CB8A0u, 0x10264Cu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t4, 31)))), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        break;
        case 76:;
        c.call(0x306528u, 0x102670u, {I(99), I(14), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        if (s2 != 0x0u)
        {
            c.call(0x1595F0u, 0x102680u, {I(s2)}); // GetSeqSEBase
            t5 = static_cast<int32_t>(c.v0());
            c.call(0x2CB8A0u, 0x1026A8u, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t5, 31)))), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        break;
    }
    c.putF((s1 + 0x54Cu), 5.0f);
    c.call(0x124F60u, 0x1026C4u, {I(s3), I(0), I(0)}); // pl00_clearMotionCam
    k = c.s16((c.u32((s1 + 0x5B0u)) + 0x46u));
    if (((static_cast<int32_t>(k) == 72) || (static_cast<int32_t>(k) == 82)))
    {
        c.call(0x2930D0u, 0x1026ECu, {I(0x5864F0u)}); // cEmManage_SetPlBombHit
    }
    if (static_cast<int32_t>(c.s16((s3 + 0x54Au))) > 0)
    {
        c.put8((s1 + 0x2F4u), 1u);
        c.put8((s1 + 0x2F5u), 0u);
        c.put8((s1 + 0x2F6u), 0u);
        c.put8((s1 + 0x2F7u), 0u);
    }
    else
    {
        c.put8((s1 + 0x2F4u), 2u);
        c.put8((s1 + 0x2F5u), 0u);
        c.put8((s1 + 0x2F6u), 0u);
        c.put8((s1 + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00102728.c

// func_00102728
template <class Env>
bool f102728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (static_cast<int32_t>(c.u8((s0 + 0x2F5u))) >= 8)
    {
        c.put8((s0 + 0x2F5u), 0u);
    }
    i8 = (mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8));
    e = (0x3BC770u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BC770u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BC770u + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8))))));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1027C8u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
done:
    return c.leave();
}

// ---- src/cod/00100280.c

// UpdateAttackMoveState_102BD8
template <class Env>
bool f102BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t r{};
    int32_t t1{};
    uint32_t p{};
    uint32_t q_{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x102BF4u, {}); // Getplayer
    t1 = static_cast<int32_t>(c.v0());
    r = static_cast<uint32_t>(t1);
    switch (static_cast<int32_t>(c.u8((a0 + 0x2F6u))))
    {
        case 0:;
        p = c.u32((a0 + 0x304u));
        q_ = static_cast<uint32_t>((add(c.s32((p + 0x24u)), static_cast<int32_t>(p))));
        c.call(0x2A8578u, 0x102C3Cu, {I(a0), I(static_cast<int32_t>(q_)), I(static_cast<int32_t>(q_)), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
        c.put8((a0 + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((a0 + 0x2F6u))), 1))));
        case 1:;
        c.putF((r + 0x15F0u), c.f32(0x3BC7C0u));
        c.call(0x157C18u, 0x102C5Cu, {I(a0)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((a0 + 0x2F4u), 0u);
            c.put8((a0 + 0x2F5u), 0u);
            c.put8((a0 + 0x2F6u), 0u);
            c.put8((a0 + 0x2F7u), 0u);
        }
        c.call(0x14F9F0u, 0x102C88u, {I(a0)}, {1.0f}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x102C94u, {I(a0)}, {1.0f}); // cObjBase_addNullSpeed
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00102938.c

// func_00102CB0
template <class Env>
bool f102CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    float one{};
    int32_t p1{};
    int32_t p2{};
    int32_t t0_{};
    uint32_t v0{};
    uint32_t t1{};
    uint32_t v1{};
    uint32_t v2{};
    uint32_t v3{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    t0_ = 0;
    switch (static_cast<int32_t>(c.u8((s0 + 0x2F6u))))
    {
        case 0:;
        switch (static_cast<int32_t>(c.u8((s0 + 0x2F7u))))
        {
            case 0:;
            default:;
            v0 = c.u32((s0 + 0x304u));
            p1 = (add(c.s32((v0 + 0x6Cu)), static_cast<int32_t>(v0)));
            p2 = (add(c.s32((v0 + 0x70u)), static_cast<int32_t>(v0)));
            c.call(0x31CFE0u, 0x102D2Cu, {}); // irand
            t1 = static_cast<uint32_t>(c.v0());
            t0_ = static_cast<int32_t>(((t1 & 1u) << 1));
            break;
            case 1:;
            v1 = c.u32((s0 + 0x304u));
            p1 = (add(c.s32((v1 + 0x64u)), static_cast<int32_t>(v1)));
            p2 = (add(c.s32((v1 + 0x68u)), static_cast<int32_t>(v1)));
            break;
            case 2:;
            v2 = c.u32((s0 + 0x304u));
            p1 = (add(c.s32((v2 + 0x5Cu)), static_cast<int32_t>(v2)));
            p2 = (add(c.s32((v2 + 0x60u)), static_cast<int32_t>(v2)));
            break;
            case 3:;
            v3 = c.u32((s0 + 0x304u));
            t0_ = 2;
            p1 = (add(c.s32((v3 + 0x5Cu)), static_cast<int32_t>(v3)));
            p2 = (add(c.s32((v3 + 0x60u)), static_cast<int32_t>(v3)));
            break;
        }
        c.call(0x2A8578u, 0x102D80u, {I(s0), I(p1), I(p2), I(5), I(t0_), I(0)}, {0.0f}); // func_002A8578
        c.put8((s0 + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x102D94u, {I(s0)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((s0 + 0x2F4u), 0);
            c.put8((s0 + 0x2F5u), 0);
            c.put8((s0 + 0x2F6u), 0);
            c.put8((s0 + 0x2F7u), 0);
        }
        one = 1.0f;
        c.call(0x14F9F0u, 0x102DC0u, {I(s0)}, {one}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x102DCCu, {I(s0)}, {one}); // cObjBase_addNullSpeed
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00102de8.c

// func_00102DE8
template <class Env>
bool f102DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t p1{};
    int32_t p2{};
    uint32_t v0{};
    uint32_t v1{};
    uint32_t v2{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    switch (static_cast<int32_t>(c.u8((s0 + 0x2F6u))))
    {
        case 0:;
        switch (static_cast<int32_t>(c.u8((s0 + 0x2F7u))))
        {
            case 0:;
            default:;
            v0 = c.u32((s0 + 0x304u));
            p1 = (add(c.s32((v0 + 0x34u)), static_cast<int32_t>(v0)));
            p2 = (add(c.s32((v0 + 0x38u)), static_cast<int32_t>(v0)));
            break;
            case 1:;
            v1 = c.u32((s0 + 0x304u));
            p1 = (add(c.s32((v1 + 0x3Cu)), static_cast<int32_t>(v1)));
            p2 = (add(c.s32((v1 + 0x40u)), static_cast<int32_t>(v1)));
            break;
            case 2:;
            v2 = c.u32((s0 + 0x304u));
            p1 = (add(c.s32((v2 + 0x44u)), static_cast<int32_t>(v2)));
            p2 = (add(c.s32((v2 + 0x48u)), static_cast<int32_t>(v2)));
            break;
        }
        c.call(0x2A8578u, 0x102E7Cu, {I(s0), I(p1), I(p2), I(5), I(0), I(0)}, {0.0f}); // func_002A8578
        c.put8((s0 + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x102E90u, {I(s0)}); // moveMotion
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put8((s0 + 0x2F4u), 0u);
            c.put8((s0 + 0x2F5u), 0u);
            c.put8((s0 + 0x2F6u), 0u);
            c.put8((s0 + 0x2F7u), 0u);
        }
        c.call(0x14F9F0u, 0x102EBCu, {I(s0)}, {1.0f}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x102EC8u, {I(s0)}, {1.0f}); // cObjBase_addNullSpeed
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00102ee0.c

// ForwardAndSyncPosition_102EE0
template <class Env>
bool f102EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t s1{};
    int32_t t1{};
    int32_t g{};
    int32_t p0{};
    int32_t p1{};
    uint32_t d{};
    uint32_t s{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x102EF8u, {}); // Getplayer
    t1 = static_cast<int32_t>(c.v0());
    s1 = t1;
    c.call(0x1351D8u, 0x102F10u, {I(0x462FC0u), I(a0), I(0)}); // cCollisionSolidManage_SetActive
    c.put32((a0 + 0x250u), c.s32((a0 + 0x250u)) | 2);
    c.putF((a0 + 0x54Cu), 2.0f);
    switch (static_cast<int32_t>(c.u8((a0 + 0x2F6u))))
    {
        case 0:;
        g = c.s32((a0 + 0x304u));
        c.call(0x2A8578u, 0x102F70u, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((static_cast<uint32_t>(g) + 0xCu)), g))))), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((static_cast<uint32_t>(g) + 0x10u)), g))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        c.put8((a0 + 0x2F6u), static_cast<uint8_t>(c.u8((a0 + 0x2F6u)) + 1));
        case 1:;
        p0 = c.s32((a0 + 0xF0u));
        p1 = c.s32((static_cast<uint32_t>(s1) + 0xF0u));
        if (p0 != p1)
        {
            c.putF(static_cast<uint32_t>(p0), c.f32(static_cast<uint32_t>(p1)));
            c.putF((static_cast<uint32_t>(p0) + 0x4u), c.f32((static_cast<uint32_t>(p1) + 0x4u)));
            c.putF((static_cast<uint32_t>(p0) + 0x8u), c.f32((static_cast<uint32_t>(p1) + 0x8u)));
        }
        d = (a0 + 0x100u);
        s = (static_cast<uint32_t>(s1) + 0x100u);
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
        c.call(0x157C18u, 0x102FD4u, {I(a0)}); // moveMotion
        break;
    }
done:
    return c.leave();
}

// UpdateAttackMovePhase_102FE8
template <class Env>
bool f102FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t g{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((a0 + 0x2F6u))))
    {
        case 0:;
        g = c.s32((a0 + 0x304u));
        c.call(0x2A8578u, 0x103044u, {I(a0), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((static_cast<uint32_t>(g) + 0x54u)), g))))), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((static_cast<uint32_t>(g) + 0x58u)), g))))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        c.call(0x306528u, 0x103064u, {I(0), I(81), I(a0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
        }
        c.put8((a0 + 0x2F6u), static_cast<uint8_t>(c.u8((a0 + 0x2F6u)) + 1));
        case 1:;
        c.call(0x157C18u, 0x103078u, {I(a0)}); // moveMotion
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((a0 + 0x2F4u), 0u);
            c.put8((a0 + 0x2F5u), 0u);
            c.put8((a0 + 0x2F6u), 0u);
            c.put8((a0 + 0x2F7u), 0u);
        }
        c.call(0x14F9F0u, 0x1030A4u, {I(a0)}, {1.0f}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x1030B0u, {I(a0)}, {1.0f}); // cObjBase_addNullSpeed
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001030c8.c

// DispatchActionTableA
template <class Env>
bool f1030C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (static_cast<int32_t>(c.u8((s0 + 0x2F5u))) >= 1)
    {
        c.put8((s0 + 0x2F5u), 0u);
    }
    i8 = (mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8));
    e = (0x3BC7B0u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BC7B0u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BC7B0u + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8))))));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x103164u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
done:
    return c.leave();
}

// ---- src/cod/00103170.c

// func_00103170
template <class Env>
bool f103170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t s1{};
    float one{};
    uint32_t t1{};
    int32_t v0{};
    uint32_t p{};
    float th{};
    uint32_t t2{};
    float t3{};
    float t4{};
    int32_t t5{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x2DB6B0u, 0x10318Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    c.putF((s0 + 0x54Cu), 5.0f);
    switch (static_cast<int32_t>(c.u8((s0 + 0x2F6u))))
    {
        case 0:;
        v0 = c.s32((s0 + 0x304u));
        c.call(0x2A8578u, 0x1031E4u, {I(s0), I((add(c.s32(static_cast<uint32_t>((add(v0, 44)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 48)))), v0))), I(1), I(0), I(0)}, {0.0f}); // func_002A8578
        c.call(0x306528u, 0x103204u, {I(0), I(82), I(a0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x12C348u, 0x103210u, {I(s1), I(0u)}); // func_0012C348
        c.call(0x124F60u, 0x103220u, {I(s1), I(0), I(0)}); // pl00_clearMotionCam
        p = c.u32((s0 + 0x5B0u));
        if (p != 0x0u)
        {
            t2 = (p + 0x10u);
            vf4 = c.quad(t2);
            c.putQuad(sp, vf4);
            c.call(0x1F8180u, 0x103240u, {}, {c.f32(sp), c.f32((sp + 0x8u))}); // capVu0Atan2
            t3 = c.f0();
            th = (fadd(t3, 3.1415927f));
            c.putF((s0 + 0x104u), th);
            c.call(0x1F7D48u, 0x103260u, {}, {th}); // Adjust_theta
            t4 = c.f0();
            c.putF((s0 + 0x104u), t4);
        }
        c.put8((s0 + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x2F6u))), 1))));
        case 1:;
        c.call(0x157C18u, 0x103278u, {I(s0)}); // moveMotion
        t5 = static_cast<int32_t>(c.v0());
        if (t5 != 0)
        {
            c.put8((s0 + 0x2F4u), 0u);
            c.put8((s0 + 0x2F5u), 0u);
            c.put8((s0 + 0x2F6u), 0u);
            c.put8((s0 + 0x2F7u), 0u);
        }
        one = 1.0f;
        c.call(0x14F9F0u, 0x1032A4u, {I(s0)}, {one}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x1032B0u, {I(s0)}, {one}); // cObjBase_addNullSpeed
        break;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001030c8.c

// DispatchActionTableB
template <class Env>
bool f1032C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t e{};
    int32_t i8{};
    int32_t f0{};
    int32_t type{};
    int32_t arg{};
    uint32_t fp{};
    int64_t entry_{};
    int32_t base{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (static_cast<int32_t>(c.u8((s0 + 0x2F5u))) >= 1)
    {
        c.put8((s0 + 0x2F5u), 0u);
    }
    i8 = (mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8));
    e = (0x3BC7B8u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BC7B8u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BC7B8u + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8))))));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x103364u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
done:
    return c.leave();
}

// ---- src/cod/001034e0.c

// func_001034E0
template <class Env>
bool f1034E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t mode{};
    int32_t phase{};
    int32_t stepArg{};
    int32_t result{};
    uint32_t self_3{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t stepArg_2{};
    uint32_t self_4{};
    int32_t mode_3{};
    int32_t phase_3{};
    int32_t stepArg_3{};
    uint32_t self_5{};
    int32_t mode_4{};
    int32_t phase_4{};
    int32_t stepArg_4{};
    uint32_t self_6{};
    int32_t mode_5{};
    int32_t phase_5{};
    int32_t stepArg_5{};
    uint32_t self_7{};
    int32_t mode_6{};
    int32_t phase_6{};
    int32_t stepArg_6{};
    uint32_t self_8{};
    int32_t mode_7{};
    int32_t phase_7{};
    int32_t stepArg_7{};
    uint32_t self_9{};
    int32_t mode_8{};
    int32_t phase_8{};
    int32_t stepArg_8{};
    uint32_t self_10{};
    int32_t mode_9{};
    int32_t phase_9{};
    int32_t stepArg_9{};
    uint32_t self_11{};
    int32_t mode_10{};
    int32_t phase_10{};
    int32_t stepArg_10{};
    uint32_t self_12{};
    int32_t mode_11{};
    int32_t phase_11{};
    int32_t stepArg_11{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1034F4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    if (!((c.s32(0x747A78u) & 0x2000000) != 0))
    {
        if (static_cast<int32_t>(c.s8((pl + 0x621u))) != 0)
        {
            self_2 = self;
            mode = 0;
            phase = 5;
            stepArg = 0;
            {
                c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
                c.put8((self_2 + 0x2F5u), static_cast<uint8_t>(phase));
                c.put8((self_2 + 0x2F6u), 0u);
                c.put8((self_2 + 0x2F7u), static_cast<uint8_t>(stepArg));
            }
            result = 1;
            goto done;
        }
        if (static_cast<int32_t>(c.s8((pl + 0x622u))) != 0)
        {
            self_3 = self;
            mode_2 = 0;
            phase_2 = 5;
            stepArg_2 = 1;
            {
                c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode_2));
                c.put8((self_3 + 0x2F5u), static_cast<uint8_t>(phase_2));
                c.put8((self_3 + 0x2F6u), 0u);
                c.put8((self_3 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
            }
            result = 1;
            goto done;
        }
        if (static_cast<int32_t>(c.s8((pl + 0x623u))) != 0)
        {
            self_4 = self;
            mode_3 = 0;
            phase_3 = 5;
            stepArg_3 = 2;
            {
                c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_3));
                c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase_3));
                c.put8((self_4 + 0x2F6u), 0u);
                c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
            }
            result = 1;
            goto done;
        }
        if (static_cast<int32_t>(c.u8((pl + 0x61Eu))) != 0)
        {
            if (flt(c.f32((pl + 0x614u)), 0.7853982f))
            {
                c.putF((self + 0x54Cu), 5.0f);
                self_5 = self;
                mode_4 = 0;
                phase_4 = 4;
                stepArg_4 = 0;
                {
                    c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_4));
                    c.put8((self_5 + 0x2F5u), static_cast<uint8_t>(phase_4));
                    c.put8((self_5 + 0x2F6u), 0u);
                    c.put8((self_5 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
                }
                result = 1;
                goto done;
            }
            else
            {
                if (flt(2.3561945f, c.f32((pl + 0x614u))))
                {
                    c.putF((self + 0x54Cu), 5.0f);
                    self_6 = self;
                    mode_5 = 0;
                    phase_5 = 4;
                    stepArg_5 = 1;
                    {
                        c.put8((self_6 + 0x2F4u), static_cast<uint8_t>(mode_5));
                        c.put8((self_6 + 0x2F5u), static_cast<uint8_t>(phase_5));
                        c.put8((self_6 + 0x2F6u), 0u);
                        c.put8((self_6 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
                    }
                    result = 1;
                    goto done;
                }
                else
                {
                    if (flt(0.0f, c.f32((pl + 0x610u))))
                    {
                        c.putF((self + 0x54Cu), 5.0f);
                        self_7 = self;
                        mode_6 = 0;
                        phase_6 = 4;
                        stepArg_6 = 2;
                        {
                            c.put8((self_7 + 0x2F4u), static_cast<uint8_t>(mode_6));
                            c.put8((self_7 + 0x2F5u), static_cast<uint8_t>(phase_6));
                            c.put8((self_7 + 0x2F6u), 0u);
                            c.put8((self_7 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
                        }
                        result = 1;
                        goto done;
                    }
                    else
                    {
                        c.putF((self + 0x54Cu), 5.0f);
                        self_8 = self;
                        mode_7 = 0;
                        phase_7 = 4;
                        stepArg_7 = 3;
                        {
                            c.put8((self_8 + 0x2F4u), static_cast<uint8_t>(mode_7));
                            c.put8((self_8 + 0x2F5u), static_cast<uint8_t>(phase_7));
                            c.put8((self_8 + 0x2F6u), 0u);
                            c.put8((self_8 + 0x2F7u), static_cast<uint8_t>(stepArg_7));
                        }
                        result = 1;
                        goto done;
                    }
                }
            }
        }
        if ((c.s32(0x7474A8u) & 4) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 3)))
            {
                result = 0;
                goto done;
            }
            self_9 = self;
            mode_8 = 0;
            phase_8 = 3;
            stepArg_8 = 0;
            {
                c.put8((self_9 + 0x2F4u), static_cast<uint8_t>(mode_8));
                c.put8((self_9 + 0x2F5u), static_cast<uint8_t>(phase_8));
                c.put8((self_9 + 0x2F6u), 0u);
                c.put8((self_9 + 0x2F7u), static_cast<uint8_t>(stepArg_8));
            }
            result = 1;
            goto done;
        }
        if (static_cast<int32_t>(c.u8((pl + 0x61Fu))) != 0)
        {
            if (flt(c.f32((pl + 0x608u)), 1.2217305f))
            {
                if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 1)))
                {
                    result = 0;
                    goto done;
                }
                self_10 = self;
                mode_9 = 0;
                phase_9 = 1;
                stepArg_9 = 0;
                {
                    c.put8((self_10 + 0x2F4u), static_cast<uint8_t>(mode_9));
                    c.put8((self_10 + 0x2F5u), static_cast<uint8_t>(phase_9));
                    c.put8((self_10 + 0x2F6u), 0u);
                    c.put8((self_10 + 0x2F7u), static_cast<uint8_t>(stepArg_9));
                }
                result = 1;
                goto done;
            }
            if (flt(2.0943952f, c.f32((pl + 0x608u))))
            {
                if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 2)))
                {
                    result = 0;
                    goto done;
                }
                self_11 = self;
                mode_10 = 0;
                phase_10 = 2;
                stepArg_10 = 0;
                {
                    c.put8((self_11 + 0x2F4u), static_cast<uint8_t>(mode_10));
                    c.put8((self_11 + 0x2F5u), static_cast<uint8_t>(phase_10));
                    c.put8((self_11 + 0x2F6u), 0u);
                    c.put8((self_11 + 0x2F7u), static_cast<uint8_t>(stepArg_10));
                }
                result = 1;
                goto done;
            }
        }
    }
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 0)))
    {
        result = 0;
        goto done;
    }
    self_12 = self;
    mode_11 = 0;
    phase_11 = 0;
    stepArg_11 = 0;
    {
        c.put8((self_12 + 0x2F4u), static_cast<uint8_t>(mode_11));
        c.put8((self_12 + 0x2F5u), static_cast<uint8_t>(phase_11));
        c.put8((self_12 + 0x2F6u), 0u);
        c.put8((self_12 + 0x2F7u), static_cast<uint8_t>(stepArg_11));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00103760.c

// FollowObj_snapToPlayer
template <class Env>
bool f103760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t d_3{};
    uint32_t s_3{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x10377Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    d = c.u32((self + 0xF0u));
    s = c.u32((t1 + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0x490u);
    s_2 = c.u32((self + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    t3 = (self + 0x100u);
    c.call(0x2DB6B0u, 0x1037D4u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    d_3 = t3;
    s_3 = (t2 + 0x100u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.call(0x149EB8u, 0x103804u, {I(self)}); // cModel_calcParts
    switch (mode)
    {
        default:;
        case 0:;
        c.put32((self + 0x14B4u), 0);
        c.put8((self + 0x2F5u), 6u);
        c.put32((self + 0x14B0u), c.s32((self + 0x14B0u)) & (-2));
        break;
        case 1:;
        c.put8((self + 0x2F5u), 7u);
        c.put32((self + 0x14B4u), 300);
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFFDu));
        c.put32((self + 0x14B0u), c.s32((self + 0x14B0u)) | 1);
        c.put8((self + 0x2F5u), 7u);
        break;
    }
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00102ee0.c

// GetOrInitSubSingleton_103880
template <class Env>
bool f103880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = 0x785508u;
    if (c.s32(0x785508u) == 0)
    {
        c.call(0x100328u, 0x1038A4u, {}); // cPlBase__tf
        c.call(0x31EEA8u, 0x1038BCu, {I(p), I(0x41B7D0u), I(0x7854C8u)}); // SetField_0_4_8_31EEA8
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001038e0.cc

// PenClothSet
template <class Env>
bool f1038E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t cloth{};
    uint32_t pen{};
    float minLen{};
    float floorOfs{};
    uint32_t i{};
    uint32_t parts{};
    uint32_t child{};
    uint32_t w{};
    uint8_t no{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t2{};
    int64_t in{};
    int32_t below{};
    uint32_t v_2{};
    float x{};
    float y{};
    float z{};
    uint32_t v_3{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t a_{};
    uint32_t m_{};
    uint32_t t_{};
    uint32_t r_{};
    uint32_t d_{};
    uint32_t q_{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t3{};
    uint32_t v_4{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t4{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t d__2{};
    uint32_t s_{};
    uint32_t d__3{};
    uint32_t s__2{};
    uint32_t d__4{};
    uint32_t s__3{};
    uint32_t c_{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t5{};
    uint32_t v_5{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t6{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t d__5{};
    uint32_t s__4{};
    uint32_t a__2{};
    uint32_t b_{};
    uint32_t r__2{};
    float t7{};
    uint32_t a__3{};
    uint32_t b__2{};
    uint32_t d__6{};
    uint32_t out{};
    uint32_t v_6{};
    float len{};
    float inv{};
    float t8{};
    uint32_t d__7{};
    uint32_t v_7{};
    float x_3{};
    float y_3{};
    float z_3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t p{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    int32_t lo_7{};
    uint32_t t9{};
    uint32_t v_8{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t10{};
    int64_t in_4{};
    int32_t below_4{};
    uint32_t q__2{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    int32_t lo_9{};
    uint32_t t11{};
    uint32_t v_9{};
    uint32_t lo_10{};
    uint32_t hi_5{};
    int64_t t12{};
    int64_t in_5{};
    int32_t below_5{};
    uint32_t a__4{};
    uint32_t b__3{};
    float t13{};
    uint32_t q__3{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    int32_t lo_11{};
    uint32_t t14{};
    uint32_t v_10{};
    uint32_t lo_12{};
    uint32_t hi_6{};
    int64_t t15{};
    int64_t in_6{};
    int32_t below_6{};
    uint32_t a__5{};
    uint32_t b__4{};
    float t16{};
    uint32_t q__4{};
    uint32_t b_7{};
    uint32_t frame_7{};
    int32_t idx_7{};
    int32_t lo_13{};
    uint32_t t17{};
    uint32_t v_11{};
    uint32_t lo_14{};
    uint32_t hi_7{};
    int64_t t18{};
    int64_t in_7{};
    int32_t below_7{};
    uint32_t a__6{};
    uint32_t b__5{};
    float t19{};
    uint32_t q__5{};
    uint32_t b_8{};
    uint32_t frame_8{};
    int32_t idx_8{};
    int32_t lo_15{};
    uint32_t t20{};
    uint32_t v_12{};
    uint32_t lo_16{};
    uint32_t hi_8{};
    int64_t t21{};
    int64_t in_8{};
    int32_t below_8{};
    uint32_t a__7{};
    uint32_t b__6{};
    float t22{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    cloth = static_cast<uint32_t>(c.arg(1));
    pen = static_cast<uint32_t>(c.arg(2));
    minLen = c.argF(0);
    floorOfs = c.argF(1);
    c.putQuad(sp, vf0);
    if (c.u32(cloth) == 0u)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(cloth))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = c.u8((c.u32((cloth + 0x4u)) + i));
            if (static_cast<int32_t>(no) == 255)
            {
                goto cont1;
            }
            b = self;
            frame = (sp + 0x10u);
            idx = static_cast<int32_t>(no);
            lo = 0;
            c.put32((sp + 0x40u), idx);
            c.put32((sp + 0x44u), lo);
            {
                c.put32((sp + 0x48u), static_cast<int32_t>(c.u8((b + 0x2B4u))));
                c.put32(frame, c.s32((sp + 0x48u)));
                v = (sp + 0x40u);
                lo_2 = (sp + 0x44u);
                hi = (sp + 0x48u);
                {
                    in = INT64_C(0);
                    {
                        below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v) < c.s32(hi)));
                        in = static_cast<int64_t>(below);
                    }
                    t2 = in;
                    goto end3;
                }
            end3:;
                if ((t2 & INT64_C(255)) != 0)
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            parts = t1;
            w = (pen + no * 160u);
            c.putF((w + 0x20u), 0.0f);
            c.putF((w + 0x24u), 0.0f);
            c.putF((w + 0x28u), 0.0f);
            c.putF((w + 0x2Cu), 0.0f);
            c.putF((w + 0x60u), 0.0f);
            c.putF((w + 0x64u), 0.0f);
            c.putF((w + 0x68u), 0.0f);
            c.putF((w + 0x6Cu), 0.0f);
            c.putF((w + 0x70u), 0.0f);
            c.putF((w + 0x74u), 0.0f);
            c.putF((w + 0x78u), floorOfs);
            c.put8((w + 0x90u), 0u);
            c.put8((w + 0x91u), 0u);
            no = c.u8((c.u32((cloth + 0x1Cu)) + i));
            if (static_cast<int32_t>(no) == 255)
            {
                no = c.u8((c.u32((cloth + 0x18u)) + i));
                if (static_cast<int32_t>(no) == 255)
                {
                    c.putF((w + 0x60u), minLen);
                    v_2 = w;
                    x = 0.0f;
                    y = fneg(minLen);
                    z = 0.0f;
                    {
                        c.putF(v_2, x);
                        c.putF((v_2 + 0x4u), y);
                        c.putF((v_2 + 0x8u), z);
                    }
                    v_3 = (w + 0x10u);
                    x_2 = 0.0f;
                    y_2 = (-1.0f);
                    z_2 = 0.0f;
                    {
                        c.putF(v_3, x_2);
                        c.putF((v_3 + 0x4u), y_2);
                        c.putF((v_3 + 0x8u), z_2);
                    }
                    a_ = w;
                    m_ = (parts + 0x80u);
                    t_ = (sp + 0x30u);
                    r_ = (sp + 0x20u);
                    vf4 = c.quad(a_);
                    c.putQuad((sp + 0x30u), vf4);
                    c.call(0x30A2B0u, 0x103A54u, {I(t_), I(m_), I(t_)}); // sceVu0ApplyMatrix
                    vf4 = c.quad(t_);
                    c.putQuad((sp + 0x20u), vf4);
                    d_ = (w + 0x40u);
                    if (d_ != r_)
                    {
                        c.putF(d_, c.f32((sp + 0x20u)));
                        c.putF((d_ + 0x4u), c.f32((sp + 0x24u)));
                        c.putF((d_ + 0x8u), c.f32((sp + 0x28u)));
                    }
                }
                else
                {
                    b_2 = self;
                    frame_2 = (sp + 0x10u);
                    idx_2 = static_cast<int32_t>(no);
                    lo_3 = 0;
                    c.put32((sp + 0x40u), idx_2);
                    c.put32((sp + 0x44u), lo_3);
                    {
                        c.put32((sp + 0x50u), static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                        c.put32(frame_2, c.s32((sp + 0x50u)));
                        v_4 = (sp + 0x40u);
                        lo_4 = (sp + 0x44u);
                        hi_2 = (sp + 0x50u);
                        {
                            in_2 = INT64_C(0);
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_4) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t4 = in_2;
                            goto end7;
                        }
                    end7:;
                        if ((t4 & INT64_C(255)) != 0)
                        {
                            t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                            goto end6;
                        }
                        t3 = 0x0u;
                        goto end6;
                    }
                end6:;
                    child = t3;
                    q_ = (pen + no * 160u);
                    c.putF((w + 0x60u), c.f32((q_ + 0x60u)));
                    d__2 = w;
                    s_ = q_;
                    if (d__2 != s_)
                    {
                        c.putF(d__2, c.f32(s_));
                        c.putF((d__2 + 0x4u), c.f32((s_ + 0x4u)));
                        c.putF((d__2 + 0x8u), c.f32((s_ + 0x8u)));
                    }
                    d__3 = (w + 0x10u);
                    s__2 = (q_ + 0x10u);
                    if (d__3 != s__2)
                    {
                        c.putF(d__3, c.f32(s__2));
                        c.putF((d__3 + 0x4u), c.f32((s__2 + 0x4u)));
                        c.putF((d__3 + 0x8u), c.f32((s__2 + 0x8u)));
                    }
                    d__4 = (w + 0x40u);
                    s__3 = c.u32((parts + 0xF0u));
                    if (d__4 != s__3)
                    {
                        c.putF(d__4, c.f32(s__3));
                        c.putF((d__4 + 0x4u), c.f32((s__3 + 0x4u)));
                        c.putF((d__4 + 0x8u), c.f32((s__3 + 0x8u)));
                    }
                    c.call(0x1F8350u, 0x103B2Cu, {I(sp), I((self + 0x80u)), I(w)}); // capVu0ApplyMatrixXYZ
                    vf4 = c.quad((w + 0x40u));
                    vf5 = c.quad(sp);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((w + 0x40u), vf4);
                }
            }
            else
            {
                b_3 = self;
                frame_3 = (sp + 0x10u);
                idx_3 = static_cast<int32_t>(no);
                lo_5 = 0;
                c.put32((sp + 0x40u), idx_3);
                c.put32((sp + 0x44u), lo_5);
                {
                    c.put32((sp + 0x60u), static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                    c.put32(frame_3, c.s32((sp + 0x60u)));
                    v_5 = (sp + 0x40u);
                    lo_6 = (sp + 0x44u);
                    hi_3 = (sp + 0x60u);
                    {
                        in_3 = INT64_C(0);
                        {
                            below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_5) < c.s32(hi_3)));
                            in_3 = static_cast<int64_t>(below_3);
                        }
                        t6 = in_3;
                        goto end9;
                    }
                end9:;
                    if ((t6 & INT64_C(255)) != 0)
                    {
                        t5 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                        goto end8;
                    }
                    t5 = 0x0u;
                    goto end8;
                }
            end8:;
                c_ = t5;
                child = c_;
                d__5 = (w + 0x40u);
                s__4 = c.u32((child + 0xF0u));
                if (d__5 != s__4)
                {
                    c.putF(d__5, c.f32(s__4));
                    c.putF((d__5 + 0x4u), c.f32((s__4 + 0x4u)));
                    c.putF((d__5 + 0x8u), c.f32((s__4 + 0x8u)));
                }
                a__2 = c.u32((parts + 0xF0u));
                b_ = c.u32((child + 0xF0u));
                r__2 = (sp + 0x10u);
                c.putQuad((sp + 0x20u), vf0);
                vf4 = c.quad(a__2);
                vf5 = c.quad(b_);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x20u), vf4);
                vf4 = c.quad((sp + 0x20u));
                c.putQuad(r__2, vf4);
                c.call(0x1F7E28u, 0x103BE0u, {I(r__2)}); // capVu0LengthSq
                t7 = c.f0();
                c.putF((w + 0x60u), fsqrt(t7));
                a__3 = c.u32((child + 0xF0u));
                b__2 = c.u32((parts + 0xF0u));
                c.putQuad((sp + 0x20u), vf0);
                vf4 = c.quad(a__3);
                vf5 = c.quad(b__2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x20u), vf4);
                vf4 = c.quad((sp + 0x20u));
                c.putQuad((sp + 0x10u), vf4);
                d__6 = w;
                if (d__6 != (sp + 0x10u))
                {
                    c.putF(d__6, c.f32((sp + 0x10u)));
                    c.putF((d__6 + 0x4u), c.f32((sp + 0x14u)));
                    c.putF((d__6 + 0x8u), c.f32((sp + 0x18u)));
                }
                out = (sp + 0x20u);
                v_6 = w;
                {
                    c.putQuad(out, vf0);
                    c.call(0x101E28u, 0x103C58u, {I(v_6)}); // Tramp_001F7DF8_00101E28
                    t8 = c.f0();
                    len = t8;
                    if (flt(0.0f, len))
                    {
                        inv = (fdiv(1.0f, len));
                        c.putF(out, (fmul(c.f32(v_6), inv)));
                        c.putF((out + 0x4u), (fmul(c.f32((v_6 + 0x4u)), inv)));
                        c.putF((out + 0x8u), (fmul(c.f32((v_6 + 0x8u)), inv)));
                        c.putF((out + 0xCu), c.f32((v_6 + 0xCu)));
                    }
                }
                vf4 = c.quad((sp + 0x20u));
                c.putQuad((sp + 0x10u), vf4);
                d__7 = (w + 0x10u);
                if (d__7 != (sp + 0x10u))
                {
                    c.putF(d__7, c.f32((sp + 0x10u)));
                    c.putF((d__7 + 0x4u), c.f32((sp + 0x14u)));
                    c.putF((d__7 + 0x8u), c.f32((sp + 0x18u)));
                }
            }
            v_7 = (w + 0x30u);
            x_3 = 0.0f;
            y_3 = 0.0f;
            z_3 = 0.0f;
            {
                c.putF(v_7, x_3);
                c.putF((v_7 + 0x4u), y_3);
                c.putF((v_7 + 0x8u), z_3);
            }
        }
        cont1:;
        i = i + 1u;
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.u32(cloth))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            no = c.u8((c.u32((cloth + 0x4u)) + i));
            if (static_cast<int32_t>(no) == 255)
            {
                goto cont12;
            }
            b_4 = self;
            frame_4 = (sp + 0x10u);
            idx_4 = static_cast<int32_t>(no);
            lo_7 = 0;
            c.put32((sp + 0x40u), idx_4);
            c.put32((sp + 0x44u), lo_7);
            {
                c.put32((sp + 0x70u), static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                c.put32(frame_4, c.s32((sp + 0x70u)));
                v_8 = (sp + 0x40u);
                lo_8 = (sp + 0x44u);
                hi_4 = (sp + 0x70u);
                {
                    in_4 = INT64_C(0);
                    {
                        below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_8) < c.s32(hi_4)));
                        in_4 = static_cast<int64_t>(below_4);
                    }
                    t10 = in_4;
                    goto end14;
                }
            end14:;
                if ((t10 & INT64_C(255)) != 0)
                {
                    t9 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                    goto end13;
                }
                t9 = 0x0u;
                goto end13;
            }
        end13:;
            p = t9;
            w = (pen + no * 160u);
            if (c.u32((cloth + 0x8u)) != 0x0u)
            {
                no = c.u8((c.u32((cloth + 0x8u)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    b_5 = self;
                    frame_5 = (sp + 0x10u);
                    idx_5 = static_cast<int32_t>(no);
                    lo_9 = 0;
                    c.put32((sp + 0x40u), idx_5);
                    c.put32((sp + 0x44u), lo_9);
                    {
                        c.put32((sp + 0x80u), static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
                        c.put32(frame_5, c.s32((sp + 0x80u)));
                        v_9 = (sp + 0x40u);
                        lo_10 = (sp + 0x44u);
                        hi_5 = (sp + 0x80u);
                        {
                            in_5 = INT64_C(0);
                            {
                                below_5 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_9) < c.s32(hi_5)));
                                in_5 = static_cast<int64_t>(below_5);
                            }
                            t12 = in_5;
                            goto end16;
                        }
                    end16:;
                        if ((t12 & INT64_C(255)) != 0)
                        {
                            t11 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                            goto end15;
                        }
                        t11 = 0x0u;
                        goto end15;
                    }
                end15:;
                    child = t11;
                    q__2 = (pen + no * 160u);
                    a__4 = (w + 0x40u);
                    b__3 = (q__2 + 0x40u);
                    c.putQuad((sp + 0x20u), vf0);
                    vf4 = c.quad(a__4);
                    vf5 = c.quad(b__3);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x20u), vf4);
                    vf4 = c.quad((sp + 0x20u));
                    c.putQuad((sp + 0x10u), vf4);
                    c.call(0x1F7E28u, 0x103DACu, {I((sp + 0x10u))}); // capVu0LengthSq
                    t13 = c.f0();
                    c.putF((w + 0x20u), (fmul(fsqrt(t13), 0.5f)));
                }
            }
            if (c.u32((cloth + 0xCu)) != 0x0u)
            {
                no = c.u8((c.u32((cloth + 0xCu)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    b_6 = self;
                    frame_6 = (sp + 0x10u);
                    idx_6 = static_cast<int32_t>(no);
                    lo_11 = 0;
                    c.put32((sp + 0x40u), idx_6);
                    c.put32((sp + 0x44u), lo_11);
                    {
                        c.put32((sp + 0x90u), static_cast<int32_t>(c.u8((b_6 + 0x2B4u))));
                        c.put32(frame_6, c.s32((sp + 0x90u)));
                        v_10 = (sp + 0x40u);
                        lo_12 = (sp + 0x44u);
                        hi_6 = (sp + 0x90u);
                        {
                            in_6 = INT64_C(0);
                            {
                                below_6 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_10) < c.s32(hi_6)));
                                in_6 = static_cast<int64_t>(below_6);
                            }
                            t15 = in_6;
                            goto end18;
                        }
                    end18:;
                        if ((t15 & INT64_C(255)) != 0)
                        {
                            t14 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                            goto end17;
                        }
                        t14 = 0x0u;
                        goto end17;
                    }
                end17:;
                    child = t14;
                    q__3 = (pen + no * 160u);
                    a__5 = (w + 0x40u);
                    b__4 = (q__3 + 0x40u);
                    c.putQuad((sp + 0x20u), vf0);
                    vf4 = c.quad(a__5);
                    vf5 = c.quad(b__4);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x20u), vf4);
                    vf4 = c.quad((sp + 0x20u));
                    c.putQuad((sp + 0x10u), vf4);
                    c.call(0x1F7E28u, 0x103E48u, {I((sp + 0x10u))}); // capVu0LengthSq
                    t16 = c.f0();
                    c.putF((w + 0x24u), (fmul(fsqrt(t16), 0.5f)));
                }
            }
            if (c.u32((cloth + 0x10u)) != 0x0u)
            {
                no = c.u8((c.u32((cloth + 0x10u)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    b_7 = self;
                    frame_7 = (sp + 0x10u);
                    idx_7 = static_cast<int32_t>(no);
                    lo_13 = 0;
                    c.put32((sp + 0x40u), idx_7);
                    c.put32((sp + 0x44u), lo_13);
                    {
                        c.put32((sp + 0xA0u), static_cast<int32_t>(c.u8((b_7 + 0x2B4u))));
                        c.put32(frame_7, c.s32((sp + 0xA0u)));
                        v_11 = (sp + 0x40u);
                        lo_14 = (sp + 0x44u);
                        hi_7 = (sp + 0xA0u);
                        {
                            in_7 = INT64_C(0);
                            {
                                below_7 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_11) < c.s32(hi_7)));
                                in_7 = static_cast<int64_t>(below_7);
                            }
                            t18 = in_7;
                            goto end20;
                        }
                    end20:;
                        if ((t18 & INT64_C(255)) != 0)
                        {
                            t17 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                            goto end19;
                        }
                        t17 = 0x0u;
                        goto end19;
                    }
                end19:;
                    child = t17;
                    q__4 = (pen + no * 160u);
                    a__6 = (w + 0x40u);
                    b__5 = (q__4 + 0x40u);
                    c.putQuad((sp + 0x20u), vf0);
                    vf4 = c.quad(a__6);
                    vf5 = c.quad(b__5);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x20u), vf4);
                    vf4 = c.quad((sp + 0x20u));
                    c.putQuad((sp + 0x10u), vf4);
                    c.call(0x1F7E28u, 0x103EE4u, {I((sp + 0x10u))}); // capVu0LengthSq
                    t19 = c.f0();
                    c.putF((w + 0x28u), (fmul(fsqrt(t19), 0.5f)));
                }
            }
            if (c.u32((cloth + 0x14u)) != 0x0u)
            {
                no = c.u8((c.u32((cloth + 0x14u)) + i));
                if (static_cast<int32_t>(no) < 255)
                {
                    b_8 = self;
                    frame_8 = (sp + 0x10u);
                    idx_8 = static_cast<int32_t>(no);
                    lo_15 = 0;
                    c.put32((sp + 0x40u), idx_8);
                    c.put32((sp + 0x44u), lo_15);
                    {
                        c.put32((sp + 0xB0u), static_cast<int32_t>(c.u8((b_8 + 0x2B4u))));
                        c.put32(frame_8, c.s32((sp + 0xB0u)));
                        v_12 = (sp + 0x40u);
                        lo_16 = (sp + 0x44u);
                        hi_8 = (sp + 0xB0u);
                        {
                            in_8 = INT64_C(0);
                            {
                                below_8 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_12) < c.s32(hi_8)));
                                in_8 = static_cast<int64_t>(below_8);
                            }
                            t21 = in_8;
                            goto end22;
                        }
                    end22:;
                        if ((t21 & INT64_C(255)) != 0)
                        {
                            t20 = c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x40u))) * 4u));
                            goto end21;
                        }
                        t20 = 0x0u;
                        goto end21;
                    }
                end21:;
                    child = t20;
                    q__5 = (pen + no * 160u);
                    a__7 = (w + 0x40u);
                    b__6 = (q__5 + 0x40u);
                    c.putQuad((sp + 0x20u), vf0);
                    vf4 = c.quad(a__7);
                    vf5 = c.quad(b__6);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x20u), vf4);
                    vf4 = c.quad((sp + 0x20u));
                    c.putQuad((sp + 0x10u), vf4);
                    c.call(0x1F7E28u, 0x103F80u, {I((sp + 0x10u))}); // capVu0LengthSq
                    t22 = c.f0();
                    c.putF((w + 0x2Cu), (fmul(fsqrt(t22), 0.5f)));
                }
            }
        }
        cont12:;
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00106218.cc

// penClothAtMake
template <class Env>
bool f106218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    uint32_t sph{};
    uint32_t n{};
    uint32_t i{};
    uint32_t a{};
    uint32_t at{};
    uint32_t pTmp{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t noA{};
    int32_t noB{};
    float blend_{};
    uint32_t pa{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t2{};
    int64_t in{};
    int32_t below{};
    uint32_t pb{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t3{};
    uint32_t v_2{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t4{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t a_{};
    uint32_t m_{};
    uint32_t t_{};
    uint32_t a__2{};
    uint32_t m__2{};
    uint32_t t__2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_{};
    uint32_t d__2{};
    uint32_t d__3{};
    uint32_t a__3{};
    uint32_t b_{};
    float t5{};
    uint32_t a__4{};
    uint32_t b__2{};
    uint32_t d_2{};
    uint32_t s_2{};
    float x{};
    float t6{};
    float t7{};
    float x_2{};
    float t8{};
    float t9{};
    uint32_t v_3{};
    float x_3{};
    float y{};
    float z{};
    uint32_t v_4{};
    float x_4{};
    float y_2{};
    float z_2{};
    uint32_t out{};
    uint32_t v_5{};
    float len{};
    float inv{};
    float t10{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t out_2{};
    uint32_t v_6{};
    float len_2{};
    float inv_2{};
    float t11{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t out_3{};
    uint32_t v_7{};
    float len_3{};
    float inv_3{};
    float t12{};
    uint32_t d_5{};
    uint32_t s_5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    owner = static_cast<uint32_t>(c.arg(0));
    sph = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    if (sph == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if (n == 0u)
    {
        result = 0x0u;
        goto done;
    }
    if (owner == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    at = 0x461600u;
    c.put32(at, n);
    a = (at + 0x8u);
    c.put32((at + 0x4u), a);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            noA = static_cast<int32_t>(c.u8((sph + 0x2u)));
            noB = static_cast<int32_t>(c.u8((sph + 0x3u)));
            blend_ = c.f32((sph + 0x4u));
            b = owner;
            frame = (sp + 0x60u);
            idx = noA;
            lo = 0;
            c.put32((sp + 0x90u), idx);
            c.put32((sp + 0x94u), lo);
            {
                c.put32((sp + 0x98u), static_cast<int32_t>(c.u8((b + 0x2B4u))));
                c.put32(frame, c.s32((sp + 0x98u)));
                v = (sp + 0x90u);
                lo_2 = (sp + 0x94u);
                hi = (sp + 0x98u);
                {
                    in = INT64_C(0);
                    if (c.s32(v) >= c.s32(lo_2))
                    {
                        below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v) < c.s32(hi)));
                        in = static_cast<int64_t>(below);
                    }
                    t2 = in;
                    goto end3;
                }
            end3:;
                if ((t2 & INT64_C(255)) != 0)
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x90u))) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            pa = t1;
            b_2 = owner;
            frame_2 = (sp + 0x60u);
            idx_2 = noB;
            lo_3 = 0;
            c.put32((sp + 0x90u), idx_2);
            c.put32((sp + 0x94u), lo_3);
            {
                c.put32((sp + 0xA0u), static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                c.put32(frame_2, c.s32((sp + 0xA0u)));
                v_2 = (sp + 0x90u);
                lo_4 = (sp + 0x94u);
                hi_2 = (sp + 0xA0u);
                {
                    in_2 = INT64_C(0);
                    if (c.s32(v_2) >= c.s32(lo_4))
                    {
                        below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_2) < c.s32(hi_2)));
                        in_2 = static_cast<int64_t>(below_2);
                    }
                    t4 = in_2;
                    goto end5;
                }
            end5:;
                if ((t4 & INT64_C(255)) != 0)
                {
                    t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x90u))) * 4u));
                    goto end4;
                }
                t3 = 0x0u;
                goto end4;
            }
        end4:;
            pb = t3;
            a_ = (sph + 0x10u);
            m_ = (pa + 0x80u);
            t_ = (sp + 0x80u);
            vf4 = c.quad(a_);
            c.putQuad((sp + 0x80u), vf4);
            c.call(0x30A2B0u, 0x106370u, {I(t_), I(m_), I(t_)}); // sceVu0ApplyMatrix
            vf4 = c.quad(t_);
            c.putQuad((sp + 0x70u), vf4);
            pTmp = (sp + 0x70u);
            if (sp != pTmp)
            {
                c.putF(sp, c.f32((sp + 0x70u)));
                c.putF((sp + 0x4u), c.f32((sp + 0x74u)));
                c.putF((sp + 0x8u), c.f32((sp + 0x78u)));
            }
            a__2 = (sph + 0x20u);
            m__2 = (pb + 0x80u);
            t__2 = (sp + 0x70u);
            vf4 = c.quad(a__2);
            c.putQuad((sp + 0x70u), vf4);
            c.call(0x30A2B0u, 0x1063B4u, {I(t__2), I(m__2), I(t__2)}); // sceVu0ApplyMatrix
            vf4 = c.quad(t__2);
            c.putQuad((sp + 0x60u), vf4);
            d = (sp + 0x10u);
            s = (sp + 0x60u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            if (((feq(c.f32(sp), c.f32((sp + 0x10u))) && feq(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))) && feq(c.f32((sp + 0x8u)), c.f32((sp + 0x18u)))))
            {
            }
            switch (static_cast<int32_t>(c.u16(sph)))
            {
                case 0:;
                default:;
                c.put32(a, 0);
                c.putF((sp + 0x20u), (fadd((fmul(c.f32((sp + 0x10u)), blend_)), (fmul(c.f32(sp), (fsub(1.0f, blend_)))))));
                c.putF((sp + 0x24u), (fadd((fmul(c.f32((sp + 0x14u)), blend_)), (fmul(c.f32((sp + 0x4u)), (fsub(1.0f, blend_)))))));
                c.putF((sp + 0x28u), (fadd((fmul(c.f32((sp + 0x18u)), blend_)), (fmul(c.f32((sp + 0x8u)), (fsub(1.0f, blend_)))))));
                d_ = (a + 0x90u);
                if (d_ != (sp + 0x20u))
                {
                    c.putF(d_, c.f32((sp + 0x20u)));
                    c.putF((d_ + 0x4u), c.f32((sp + 0x24u)));
                    c.putF((d_ + 0x8u), c.f32((sp + 0x28u)));
                }
                c.putF((a + 0xB0u), (fmul(c.f32((sph + 0x8u)), c.f32((owner + 0x114u)))));
                break;
                case 1:;
                c.put32(a, 1);
                c.putF((a + 0xB0u), c.f32((sph + 0x8u)));
                d__2 = (a + 0x90u);
                if (d__2 != sp)
                {
                    c.putF(d__2, c.f32(sp));
                    c.putF((d__2 + 0x4u), c.f32((sp + 0x4u)));
                    c.putF((d__2 + 0x8u), c.f32((sp + 0x8u)));
                }
                d__3 = (a + 0xA0u);
                if (d__3 != (sp + 0x10u))
                {
                    c.putF(d__3, c.f32((sp + 0x10u)));
                    c.putF((d__3 + 0x4u), c.f32((sp + 0x14u)));
                    c.putF((d__3 + 0x8u), c.f32((sp + 0x18u)));
                }
                a__3 = sp;
                b_ = (sp + 0x10u);
                c.putQuad((sp + 0x70u), vf0);
                vf4 = c.quad(a__3);
                vf5 = c.quad(b_);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x70u), vf4);
                vf4 = c.quad(pTmp);
                c.putQuad((sp + 0x60u), vf4);
                c.call(0x1F7E28u, 0x1064D4u, {I((sp + 0x60u))}); // capVu0LengthSq
                t5 = c.f0();
                c.putF((a + 0xB4u), fsqrt(t5));
                a__4 = (sp + 0x10u);
                b__2 = sp;
                c.putQuad((sp + 0x70u), vf0);
                vf4 = c.quad(a__4);
                vf5 = c.quad(b__2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x70u), vf4);
                vf4 = c.quad(pTmp);
                c.putQuad((sp + 0x60u), vf4);
                d_2 = (sp + 0x40u);
                s_2 = (sp + 0x60u);
                {
                    if (d_2 != s_2)
                    {
                        c.putF(d_2, c.f32(s_2));
                        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                    }
                }
                x = c.f32((sp + 0x40u));
                {
                    t7 = x;
                    t7 = fabsF(t7);
                    x = t7;
                    t6 = x;
                    goto end8;
                }
            end8:;
                c.putF((sp + 0x30u), t6);
                x_2 = c.f32((sp + 0x48u));
                {
                    t9 = x_2;
                    t9 = fabsF(t9);
                    x_2 = t9;
                    t8 = x_2;
                    goto end9;
                }
            end9:;
                c.putF((sp + 0x38u), t8);
                if (flt(c.f32((sp + 0x30u)), c.f32((sp + 0x38u))))
                {
                    v_3 = (sp + 0x50u);
                    x_3 = 1.0f;
                    y = 0.0f;
                    z = 0.0f;
                    {
                        c.putF(v_3, x_3);
                        c.putF((v_3 + 0x4u), y);
                        c.putF((v_3 + 0x8u), z);
                    }
                }
                else
                {
                    v_4 = (sp + 0x50u);
                    x_4 = 0.0f;
                    y_2 = 0.0f;
                    z_2 = 1.0f;
                    {
                        c.putF(v_4, x_4);
                        c.putF((v_4 + 0x4u), y_2);
                        c.putF((v_4 + 0x8u), z_2);
                    }
                }
                c.call(0x30A328u, 0x10658Cu, {I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x50u))}); // sceVu0OuterProduct
                c.call(0x30A328u, 0x10659Cu, {I((sp + 0x50u)), I((sp + 0x30u)), I((sp + 0x40u))}); // sceVu0OuterProduct
                out = (sp + 0x70u);
                v_5 = (sp + 0x30u);
                {
                    c.putQuad(out, vf0);
                    c.call(0x101E28u, 0x1065ACu, {I(v_5)}); // Tramp_001F7DF8_00101E28
                    t10 = c.f0();
                    len = t10;
                    if (flt(0.0f, len))
                    {
                        inv = (fdiv(1.0f, len));
                        c.putF(out, (fmul(c.f32(v_5), inv)));
                        c.putF((out + 0x4u), (fmul(c.f32((v_5 + 0x4u)), inv)));
                        c.putF((out + 0x8u), (fmul(c.f32((v_5 + 0x8u)), inv)));
                        c.putF((out + 0xCu), c.f32((v_5 + 0xCu)));
                    }
                }
                vf4 = c.quad(pTmp);
                c.putQuad((sp + 0x60u), vf4);
                d_3 = (sp + 0x30u);
                s_3 = (sp + 0x60u);
                {
                    if (d_3 != s_3)
                    {
                        c.putF(d_3, c.f32(s_3));
                        c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                        c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                    }
                }
                out_2 = (sp + 0x70u);
                v_6 = (sp + 0x40u);
                {
                    c.putQuad(out_2, vf0);
                    c.call(0x101E28u, 0x10661Cu, {I(v_6)}); // Tramp_001F7DF8_00101E28
                    t11 = c.f0();
                    len_2 = t11;
                    if (flt(0.0f, len_2))
                    {
                        inv_2 = (fdiv(1.0f, len_2));
                        c.putF(out_2, (fmul(c.f32(v_6), inv_2)));
                        c.putF((out_2 + 0x4u), (fmul(c.f32((v_6 + 0x4u)), inv_2)));
                        c.putF((out_2 + 0x8u), (fmul(c.f32((v_6 + 0x8u)), inv_2)));
                        c.putF((out_2 + 0xCu), c.f32((v_6 + 0xCu)));
                    }
                }
                vf4 = c.quad(pTmp);
                c.putQuad((sp + 0x60u), vf4);
                d_4 = (sp + 0x40u);
                s_4 = (sp + 0x60u);
                {
                    if (d_4 != s_4)
                    {
                        c.putF(d_4, c.f32(s_4));
                        c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                        c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                    }
                }
                out_3 = (sp + 0x70u);
                v_7 = (sp + 0x50u);
                {
                    c.putQuad(out_3, vf0);
                    c.call(0x101E28u, 0x10668Cu, {I(v_7)}); // Tramp_001F7DF8_00101E28
                    t12 = c.f0();
                    len_3 = t12;
                    if (flt(0.0f, len_3))
                    {
                        inv_3 = (fdiv(1.0f, len_3));
                        c.putF(out_3, (fmul(c.f32(v_7), inv_3)));
                        c.putF((out_3 + 0x4u), (fmul(c.f32((v_7 + 0x4u)), inv_3)));
                        c.putF((out_3 + 0x8u), (fmul(c.f32((v_7 + 0x8u)), inv_3)));
                        c.putF((out_3 + 0xCu), c.f32((v_7 + 0xCu)));
                    }
                }
                vf4 = c.quad(pTmp);
                c.putQuad((sp + 0x60u), vf4);
                d_5 = (sp + 0x50u);
                s_5 = (sp + 0x60u);
                {
                    if (d_5 != s_5)
                    {
                        c.putF(d_5, c.f32(s_5));
                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
                c.putF((a + 0x10u), c.f32((sp + 0x30u)));
                c.putF((a + 0x14u), c.f32((sp + 0x34u)));
                c.putF((a + 0x18u), c.f32((sp + 0x38u)));
                c.putF((a + 0x20u), c.f32((sp + 0x40u)));
                c.putF((a + 0x24u), c.f32((sp + 0x44u)));
                c.putF((a + 0x28u), c.f32((sp + 0x48u)));
                c.putF((a + 0x30u), c.f32((sp + 0x50u)));
                c.putF((a + 0x34u), c.f32((sp + 0x54u)));
                c.putF((a + 0x38u), c.f32((sp + 0x58u)));
                c.putF((a + 0x40u), c.f32(sp));
                c.putF((a + 0x44u), c.f32((sp + 0x4u)));
                c.putF((a + 0x48u), c.f32((sp + 0x8u)));
                c.call(0x147568u, 0x106750u, {I((a + 0x50u)), I((a + 0x10u))}); // MtxInverse
                break;
            }
        }
        i = i + 1u;
        sph = sph + 48u;
        a = a + 192u;
    }
    result = at;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001067b8.c

// penClothAtCk
template <class Env>
bool f1067B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pos{};
    uint32_t center{};
    uint32_t list_{};
    uint32_t s{};
    uint32_t i{};
    int32_t moved{};
    float len{};
    float r2_{};
    float dist{};
    float ang{};
    int32_t result{};
    uint32_t pRet{};
    float t1{};
    [[maybe_unused]] uint32_t once0{};
    float t2{};
    float t3{};
    float t4{};
    uint32_t out{};
    uint32_t v{};
    float len_2{};
    float inv{};
    float t5{};
    uint32_t d{};
    uint32_t s_2{};
    __m128i g6{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_3{};
    float inv_2{};
    float t7{};
    uint32_t d_2{};
    uint32_t s_3{};
    float t8{};
    __m128i g9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    pos = static_cast<uint32_t>(c.arg(0));
    center = static_cast<uint32_t>(c.arg(1));
    list_ = static_cast<uint32_t>(c.arg(2));
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    if (list_ == 0x0u)
    {
        result = 0;
        goto done;
    }
    pRet = (sp + 0x70u);
    c.putQuad((sp + 0x80u), vf0);
    vf4 = c.quad(pos);
    vf5 = c.quad(center);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x80u), vf4);
    vf4 = c.quad((sp + 0x80u));
    c.putQuad(pRet, vf4);
    c.call(0x1F7E28u, 0x106848u, {I(pRet)}); // capVu0LengthSq
    t1 = c.f0();
    len = fsqrt(t1);
    s = c.u32((list_ + 0x4u));
    moved = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32(list_))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF((sp + 0x40u), (fsub(c.f32(pos), c.f32((s + 0x90u)))));
            c.putF((sp + 0x44u), (fsub(c.f32((pos + 0x4u)), c.f32((s + 0x94u)))));
            c.putF((sp + 0x48u), (fsub(c.f32((pos + 0x8u)), c.f32((s + 0x98u)))));
            r2_ = (fmul(c.f32((s + 0xB0u)), c.f32((s + 0xB0u))));
            if (flt((fadd((fadd((fmul(c.f32((sp + 0x40u)), c.f32((sp + 0x40u)))), (fmul(c.f32((sp + 0x44u)), c.f32((sp + 0x44u)))))), (fmul(c.f32((sp + 0x48u)), c.f32((sp + 0x48u)))))), r2_))
            {
                c.putF((sp + 0x40u), (fsub(c.f32((s + 0x90u)), c.f32(center))));
                c.putF((sp + 0x44u), (fsub(c.f32((s + 0x94u)), c.f32((center + 0x4u)))));
                c.putF((sp + 0x48u), (fsub(c.f32((s + 0x98u)), c.f32((center + 0x8u)))));
                t3 = (fadd((fadd((fmul(c.f32((sp + 0x40u)), c.f32((sp + 0x40u)))), (fmul(c.f32((sp + 0x44u)), c.f32((sp + 0x44u)))))), (fmul(c.f32((sp + 0x48u)), c.f32((sp + 0x48u))))));
                t2 = fsqrt(t3);
                dist = t2;
                c.call(0x1F8140u, 0x106980u, {}, {(fdiv((fsub((fsub(r2_, (fmul(len, len)))), (fmul(dist, dist)))), (fmul((fmul(len, (-2.0f))), dist))))}); // capVu0Acos
                t4 = c.f0();
                ang = t4;
                if ((flt(0.01f, ang) && flt(ang, 3.1315928f)))
                {
                    c.putF((sp + 0x50u), (fsub(c.f32(pos), c.f32(center))));
                    c.putF((sp + 0x54u), (fsub(c.f32((pos + 0x4u)), c.f32((center + 0x4u)))));
                    c.putF((sp + 0x58u), (fsub(c.f32((pos + 0x8u)), c.f32((center + 0x8u)))));
                    c.call(0x30A328u, 0x106A04u, {I((sp + 0x60u)), I((sp + 0x40u)), I((sp + 0x50u))}); // sceVu0OuterProduct
                    c.call(0x15AF30u, 0x106A18u, {I(sp), I((sp + 0x60u)), I(0x3BD880u)}, {ang}); // func_0015AF30
                    out = (sp + 0x80u);
                    v = (sp + 0x40u);
                    {
                        c.putQuad(out, vf0);
                        c.call(0x101E28u, 0x106A24u, {I(v)}); // Tramp_001F7DF8_00101E28
                        t5 = c.f0();
                        len_2 = t5;
                        if (flt(0.0f, len_2))
                        {
                            inv = (fdiv(1.0f, len_2));
                            c.putF(out, (fmul(c.f32(v), inv)));
                            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                            c.putF((out + 0xCu), c.f32((v + 0xCu)));
                        }
                    }
                    vf4 = c.quad((sp + 0x80u));
                    c.putQuad((sp + 0x70u), vf4);
                    d = (sp + 0x40u);
                    s_2 = (sp + 0x70u);
                    {
                        if (d != s_2)
                        {
                            c.putF(d, c.f32(s_2));
                            c.putF((d + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d + 0x8u), c.f32((s_2 + 0x8u)));
                        }
                    }
                    vf4 = c.quad((sp + 0x40u));
                    g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(len)));
                    vf5 = hold(_mm_castsi128_ps(g6));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad((sp + 0x40u), vf4);
                    c.call(0x30A2B0u, 0x106AACu, {I((sp + 0x40u)), I(sp), I((sp + 0x40u))}); // sceVu0ApplyMatrix
                    c.putF(pos, (fadd(c.f32(center), c.f32((sp + 0x40u)))));
                    c.putF((pos + 0x4u), (fadd(c.f32((center + 0x4u)), c.f32((sp + 0x44u)))));
                    c.putF((pos + 0x8u), (fadd(c.f32((center + 0x8u)), c.f32((sp + 0x48u)))));
                }
                else
                {
                    out_2 = (sp + 0x80u);
                    v_2 = (sp + 0x40u);
                    {
                        c.putQuad(out_2, vf0);
                        c.call(0x101E28u, 0x106AE4u, {I(v_2)}); // Tramp_001F7DF8_00101E28
                        t7 = c.f0();
                        len_3 = t7;
                        if (flt(0.0f, len_3))
                        {
                            inv_2 = (fdiv(1.0f, len_3));
                            c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
                            c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
                            c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
                            c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
                        }
                    }
                    vf4 = c.quad((sp + 0x80u));
                    c.putQuad((sp + 0x70u), vf4);
                    d_2 = (sp + 0x40u);
                    s_3 = (sp + 0x70u);
                    {
                        if (d_2 != s_3)
                        {
                            c.putF(d_2, c.f32(s_3));
                            c.putF((d_2 + 0x4u), c.f32((s_3 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_3 + 0x8u)));
                        }
                    }
                    t8 = (fadd(c.f32((s + 0xB0u)), 1.0f));
                    vf4 = c.quad((sp + 0x40u));
                    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t8)));
                    vf5 = hold(_mm_castsi128_ps(g9));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad((sp + 0x40u), vf4);
                    c.putF(pos, (fadd(c.f32((s + 0x90u)), c.f32((sp + 0x40u)))));
                    c.putF((pos + 0x4u), (fadd(c.f32((s + 0x94u)), c.f32((sp + 0x44u)))));
                    c.putF((pos + 0x8u), (fadd(c.f32((s + 0x98u)), c.f32((sp + 0x48u)))));
                }
                moved = 1;
            }
        }
        i = i + 1u;
        s = s + 192u;
    }
    result = moved;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/clothMove.cpp

// penClothAtCkParallel
template <class Env>
bool f107360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // line
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // push
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // localFrom
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // localTo
    [[maybe_unused]] const uint32_t o13 = sp + 0x60u; // flat
    [[maybe_unused]] const uint32_t o14 = sp + 0x70u; // localDir
    [[maybe_unused]] const uint32_t o15 = sp + 0x80u; // push
    [[maybe_unused]] const uint32_t o16 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o22 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o24 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0xA0u; // a temporary
    uint32_t posA{};
    uint32_t posB{};
    uint32_t pList{};
    float distanceSq{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t t3{};
    float length{};
    float t4{};
    float rate{};
    uint32_t t5{};
    float lengthSq{};
    float length_2{};
    float x{};
    float t6{};
    float r{};
    float t7{};
    float lengthSqInv{};
    uint32_t pHit{};
    uint32_t num{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t8{};
    float radiusSq{};
    float dot{};
    float rate_2{};
    float fromSq{};
    float toSq{};
    float x_2{};
    float t9{};
    float r_2{};
    float t10{};
    float length_3{};
    float t11{};
    float rate_3{};
    uint32_t t12{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t15{};
    uint32_t t16{};
    float radiusSq_2{};
    float dot_2{};
    float flatSq{};
    float fromSq_2{};
    float toSq_2{};
    float rate_4{};
    float length_4{};
    float t17{};
    float rate_5{};
    uint32_t t18{};
    float x_3{};
    float t19{};
    float r_3{};
    float t20{};
    float length_5{};
    float t21{};
    float rate_6{};
    uint32_t t22{};
    uint32_t m_5{};
    uint32_t m_6{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t m_7{};
    uint32_t m_8{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t self{};
    uint32_t t27{};
    uint32_t self_2{};
    uint32_t t28{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    posA = static_cast<uint32_t>(c.arg(0));
    posB = static_cast<uint32_t>(c.arg(1));
    pList = static_cast<uint32_t>(c.arg(2));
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
    if (!(pList != 0))
    {
        goto done;
    }
    o = posB;
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = o0;
    }
    o_2 = posA;
    {
        if (o1 != o_2)
        {
            c.putF(o1, c.f32(o_2));
            c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = o1;
    }
    {
        {
            c.putQuad(o5, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o5, vf4);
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
        t3 = o2;
    }
    c.putF(o2, (fsub(c.f32(o1), c.f32(o0))));
    c.putF((o2 + 0x4u), (fsub(c.f32((o1 + 0x4u)), c.f32((o0 + 0x4u)))));
    c.putF((o2 + 0x8u), (fsub(c.f32((o1 + 0x8u)), c.f32((o0 + 0x8u)))));
    if (((feq(c.f32(o2), 0.0f) && feq(c.f32((o2 + 0x4u)), 0.0f)) && feq(c.f32((o2 + 0x8u)), 0.0f)))
    {
        c.putF((o2 + 0x4u), 1.0f);
    }
    c.unset(o6, 0x10u);
    {
        {
            c.putQuad(o7, vf0);
        }
        c.call(0x101E28u, 0x10749Cu, {I(o2)}); // magnitude__C4cVec
        t4 = c.f0();
        length = t4;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o7, (fmul(c.f32(o2), rate)));
            c.putF((o7 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
            c.putF((o7 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
            c.putF((o7 + 0xCu), c.f32((o2 + 0xCu)));
        }
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o3 != o6)
        {
            c.putF(o3, c.f32(o6));
            c.putF((o3 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t5 = o3;
    }
    lengthSq = (fadd((fadd((fmul(c.f32(o2), c.f32(o2))), (fmul(c.f32((o2 + 0x4u)), c.f32((o2 + 0x4u)))))), (fmul(c.f32((o2 + 0x8u)), c.f32((o2 + 0x8u))))));
    x = lengthSq;
    {
        t7 = fsqrt(x);
        r = t7;
        t6 = r;
    }
    length_2 = t6;
    if (feq(length_2, 0.0f))
    {
        goto done;
    }
    lengthSqInv = (fdiv(1.0f, lengthSq));
    pHit = (c.u32((pList + 0x4u)) - 0xC0u);
    num = c.u32(pList);
    once0 = 0u;
    for (;;)
    {
        t8 = num;
        num = t8 - 1u;
        if (!(t8 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pHit = pHit + 192u;
            if (c.s32(pHit) == 0)
            {
                {
                    c.putQuad(o8, vf0);
                }
                radiusSq = (fmul(c.f32((pHit + 0xB0u)), c.f32((pHit + 0xB0u))));
                dot = (fmul((fsub(c.f32((pHit + 0x90u)), c.f32(o0))), c.f32(o2)));
                dot = fadd(dot, (fmul((fsub(c.f32((pHit + 0x94u)), c.f32((o0 + 0x4u)))), c.f32((o2 + 0x4u)))));
                dot = fadd(dot, (fmul((fsub(c.f32((pHit + 0x98u)), c.f32((o0 + 0x8u)))), c.f32((o2 + 0x8u)))));
                rate_2 = (fmul(dot, lengthSqInv));
                c.putF(o8, (fsub((fadd((fmul(c.f32(o3), rate_2)), c.f32(o0))), c.f32((pHit + 0x90u)))));
                c.putF((o8 + 0x4u), (fsub((fadd((fmul(c.f32((o3 + 0x4u)), rate_2)), c.f32((o0 + 0x4u)))), c.f32((pHit + 0x94u)))));
                c.putF((o8 + 0x8u), (fsub((fadd((fmul(c.f32((o3 + 0x8u)), rate_2)), c.f32((o0 + 0x8u)))), c.f32((pHit + 0x98u)))));
                distanceSq = (fadd((fadd((fmul(c.f32(o8), c.f32(o8))), (fmul(c.f32((o8 + 0x4u)), c.f32((o8 + 0x4u)))))), (fmul(c.f32((o8 + 0x8u)), c.f32((o8 + 0x8u))))));
                if (fle(radiusSq, distanceSq))
                {
                    continue;
                }
                fromSq = (fmul((fsub(c.f32((pHit + 0x90u)), c.f32(o0))), (fsub(c.f32((pHit + 0x90u)), c.f32(o0)))));
                fromSq = fadd(fromSq, (fmul((fsub(c.f32((pHit + 0x94u)), c.f32((o0 + 0x4u)))), (fsub(c.f32((pHit + 0x94u)), c.f32((o0 + 0x4u)))))));
                fromSq = fadd(fromSq, (fmul((fsub(c.f32((pHit + 0x98u)), c.f32((o0 + 0x8u)))), (fsub(c.f32((pHit + 0x98u)), c.f32((o0 + 0x8u)))))));
                toSq = (fmul((fsub(c.f32((pHit + 0x90u)), c.f32(o1))), (fsub(c.f32((pHit + 0x90u)), c.f32(o1)))));
                toSq = fadd(toSq, (fmul((fsub(c.f32((pHit + 0x94u)), c.f32((o1 + 0x4u)))), (fsub(c.f32((pHit + 0x94u)), c.f32((o1 + 0x4u)))))));
                toSq = fadd(toSq, (fmul((fsub(c.f32((pHit + 0x98u)), c.f32((o1 + 0x8u)))), (fsub(c.f32((pHit + 0x98u)), c.f32((o1 + 0x8u)))))));
                if ((flt(radiusSq, fromSq) && flt(radiusSq, toSq)))
                {
                    if ((flt(dot, 0.0f) || fle(lengthSq, dot)))
                    {
                        continue;
                    }
                }
                x_2 = distanceSq;
                {
                    t10 = fsqrt(x_2);
                    r_2 = t10;
                    t9 = r_2;
                }
                distanceSq = (fsub(c.f32((pHit + 0xB0u)), t9));
                if (((feq(c.f32(o8), 0.0f) && feq(c.f32((o8 + 0x4u)), 0.0f)) && feq(c.f32((o8 + 0x8u)), 0.0f)))
                {
                    c.putF((o8 + 0x4u), 1.0f);
                }
                c.unset(o9, 0x10u);
                {
                    {
                        c.putQuad(o10, vf0);
                    }
                    c.call(0x101E28u, 0x107748u, {I(o8)}); // magnitude__C4cVec
                    t11 = c.f0();
                    length_3 = t11;
                    if (flt(0.0f, length_3))
                    {
                        rate_3 = (fdiv(1.0f, length_3));
                        c.putF(o10, (fmul(c.f32(o8), rate_3)));
                        c.putF((o10 + 0x4u), (fmul(c.f32((o8 + 0x4u)), rate_3)));
                        c.putF((o10 + 0x8u), (fmul(c.f32((o8 + 0x8u)), rate_3)));
                        c.putF((o10 + 0xCu), c.f32((o8 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o10);
                        c.putQuad(o9, vf4);
                    }
                }
                {
                    if (o8 != o9)
                    {
                        c.putF(o8, c.f32(o9));
                        c.putF((o8 + 0x4u), c.f32((o9 + 0x4u)));
                        c.putF((o8 + 0x8u), c.f32((o9 + 0x8u)));
                    }
                    t12 = o8;
                }
                c.putF(o8, fmul(c.f32(o8), distanceSq));
                c.putF((o8 + 0x4u), fmul(c.f32((o8 + 0x4u)), distanceSq));
                c.putF((o8 + 0x8u), fmul(c.f32((o8 + 0x8u)), distanceSq));
                c.putF(o0, fadd(c.f32(o0), c.f32(o8)));
                c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), c.f32((o8 + 0x4u))));
                c.putF((o0 + 0x8u), fadd(c.f32((o0 + 0x8u)), c.f32((o8 + 0x8u))));
                c.putF(o1, fadd(c.f32(o1), c.f32(o8)));
                c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), c.f32((o8 + 0x4u))));
                c.putF((o1 + 0x8u), fadd(c.f32((o1 + 0x8u)), c.f32((o8 + 0x8u))));
            }
            else
            {
                {
                    c.putQuad(o11, vf0);
                }
                {
                    c.putQuad(o12, vf0);
                }
                {
                    c.putQuad(o13, vf0);
                }
                {
                    c.putQuad(o14, vf0);
                }
                {
                    c.putQuad(o15, vf0);
                }
                c.unset(o16, 0x10u);
                m = (pHit + 0x50u);
                {
                    {
                        vf4 = c.quad(o0);
                        c.putQuad(o17, vf4);
                    }
                    m_2 = m;
                    {
                        c.call(0x30A2B0u, 0x107838u, {I(o17), I(m_2), I(o17)}); // sceVu0ApplyMatrix
                        t13 = o17;
                    }
                    {
                        vf4 = c.quad(t13);
                        c.putQuad(o16, vf4);
                    }
                }
                {
                    if (o11 != o16)
                    {
                        c.putF(o11, c.f32(o16));
                        c.putF((o11 + 0x4u), c.f32((o16 + 0x4u)));
                        c.putF((o11 + 0x8u), c.f32((o16 + 0x8u)));
                    }
                    t14 = o11;
                }
                c.unset(o18, 0x10u);
                m_3 = (pHit + 0x50u);
                {
                    {
                        vf4 = c.quad(o1);
                        c.putQuad(o19, vf4);
                    }
                    m_4 = m_3;
                    {
                        c.call(0x30A2B0u, 0x107870u, {I(o19), I(m_4), I(o19)}); // sceVu0ApplyMatrix
                        t15 = o19;
                    }
                    {
                        vf4 = c.quad(t15);
                        c.putQuad(o18, vf4);
                    }
                }
                {
                    if (o12 != o18)
                    {
                        c.putF(o12, c.f32(o18));
                        c.putF((o12 + 0x4u), c.f32((o18 + 0x4u)));
                        c.putF((o12 + 0x8u), c.f32((o18 + 0x8u)));
                    }
                    t16 = o12;
                }
                c.putF(o13, (fsub(c.f32(o12), c.f32(o11))));
                c.putF((o13 + 0x4u), 0.0f);
                c.putF((o13 + 0x8u), (fsub(c.f32((o12 + 0x8u)), c.f32((o11 + 0x8u)))));
                c.putF(o14, (fsub(c.f32(o12), c.f32(o11))));
                c.putF((o14 + 0x4u), (fsub(c.f32((o12 + 0x4u)), c.f32((o11 + 0x4u)))));
                c.putF((o14 + 0x8u), (fsub(c.f32((o12 + 0x8u)), c.f32((o11 + 0x8u)))));
                radiusSq_2 = (fmul(c.f32((pHit + 0xB0u)), c.f32((pHit + 0xB0u))));
                dot_2 = (fmul(fneg(c.f32(o11)), c.f32(o13)));
                dot_2 = fadd(dot_2, (fmul(fneg(c.f32((o11 + 0x8u))), c.f32((o13 + 0x8u)))));
                flatSq = (fadd((fmul(c.f32(o13), c.f32(o13))), (fmul(c.f32((o13 + 0x8u)), c.f32((o13 + 0x8u))))));
                fromSq_2 = (fadd((fmul(c.f32(o11), c.f32(o11))), (fmul(c.f32((o11 + 0x8u)), c.f32((o11 + 0x8u))))));
                toSq_2 = (fadd((fmul(c.f32(o12), c.f32(o12))), (fmul(c.f32((o12 + 0x8u)), c.f32((o12 + 0x8u))))));
                if ((flt(radiusSq_2, fromSq_2) && flt(radiusSq_2, toSq_2)))
                {
                    if ((flt(dot_2, 0.0f) || fle(flatSq, dot_2)))
                    {
                        continue;
                    }
                }
                rate_4 = (fdiv(dot_2, flatSq));
                if ((feq(c.f32(o13), 0.0f) && feq(c.f32((o13 + 0x8u)), 0.0f)))
                {
                    c.putF(o13, 1.0f);
                }
                c.unset(o20, 0x10u);
                {
                    {
                        c.putQuad(o21, vf0);
                    }
                    c.call(0x101E28u, 0x107988u, {I(o14)}); // magnitude__C4cVec
                    t17 = c.f0();
                    length_4 = t17;
                    if (flt(0.0f, length_4))
                    {
                        rate_5 = (fdiv(1.0f, length_4));
                        c.putF(o21, (fmul(c.f32(o14), rate_5)));
                        c.putF((o21 + 0x4u), (fmul(c.f32((o14 + 0x4u)), rate_5)));
                        c.putF((o21 + 0x8u), (fmul(c.f32((o14 + 0x8u)), rate_5)));
                        c.putF((o21 + 0xCu), c.f32((o14 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o21);
                        c.putQuad(o20, vf4);
                    }
                }
                {
                    if (o14 != o20)
                    {
                        c.putF(o14, c.f32(o20));
                        c.putF((o14 + 0x4u), c.f32((o20 + 0x4u)));
                        c.putF((o14 + 0x8u), c.f32((o20 + 0x8u)));
                    }
                    t18 = o14;
                }
                c.putF(o15, (fadd((fmul(c.f32(o14), rate_4)), c.f32(o11))));
                c.putF((o15 + 0x4u), (fadd((fmul(c.f32((o14 + 0x4u)), rate_4)), c.f32((o11 + 0x4u)))));
                c.putF((o15 + 0x8u), (fadd((fmul(c.f32((o14 + 0x8u)), rate_4)), c.f32((o11 + 0x8u)))));
                if ((flt(c.f32((o15 + 0x4u)), 0.0f) || flt(c.f32((pHit + 0xB4u)), c.f32((o15 + 0x4u)))))
                {
                    continue;
                }
                c.putF((o15 + 0x4u), 0.0f);
                distanceSq = (fadd((fmul(c.f32(o15), c.f32(o15))), (fmul(c.f32((o15 + 0x8u)), c.f32((o15 + 0x8u))))));
                if (fle((fmul(c.f32((pHit + 0xB0u)), c.f32((pHit + 0xB0u)))), distanceSq))
                {
                    continue;
                }
                x_3 = distanceSq;
                {
                    t20 = fsqrt(x_3);
                    r_3 = t20;
                    t19 = r_3;
                }
                distanceSq = (fsub(c.f32((pHit + 0xB0u)), t19));
                if (((feq(c.f32(o15), 0.0f) && feq(c.f32((o15 + 0x4u)), 0.0f)) && feq(c.f32((o15 + 0x8u)), 0.0f)))
                {
                    continue;
                }
                c.unset(o22, 0x10u);
                {
                    {
                        c.putQuad(o23, vf0);
                    }
                    c.call(0x101E28u, 0x107A9Cu, {I(o15)}); // magnitude__C4cVec
                    t21 = c.f0();
                    length_5 = t21;
                    if (flt(0.0f, length_5))
                    {
                        rate_6 = (fdiv(1.0f, length_5));
                        c.putF(o23, (fmul(c.f32(o15), rate_6)));
                        c.putF((o23 + 0x4u), (fmul(c.f32((o15 + 0x4u)), rate_6)));
                        c.putF((o23 + 0x8u), (fmul(c.f32((o15 + 0x8u)), rate_6)));
                        c.putF((o23 + 0xCu), c.f32((o15 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o23);
                        c.putQuad(o22, vf4);
                    }
                }
                {
                    if (o15 != o22)
                    {
                        c.putF(o15, c.f32(o22));
                        c.putF((o15 + 0x4u), c.f32((o22 + 0x4u)));
                        c.putF((o15 + 0x8u), c.f32((o22 + 0x8u)));
                    }
                    t22 = o15;
                }
                c.putF(o15, fmul(c.f32(o15), distanceSq));
                c.putF((o15 + 0x4u), fmul(c.f32((o15 + 0x4u)), distanceSq));
                c.putF((o15 + 0x8u), fmul(c.f32((o15 + 0x8u)), distanceSq));
                c.putF(o11, fadd(c.f32(o11), c.f32(o15)));
                c.putF((o11 + 0x4u), fadd(c.f32((o11 + 0x4u)), c.f32((o15 + 0x4u))));
                c.putF((o11 + 0x8u), fadd(c.f32((o11 + 0x8u)), c.f32((o15 + 0x8u))));
                c.putF(o12, fadd(c.f32(o12), c.f32(o15)));
                c.putF((o12 + 0x4u), fadd(c.f32((o12 + 0x4u)), c.f32((o15 + 0x4u))));
                c.putF((o12 + 0x8u), fadd(c.f32((o12 + 0x8u)), c.f32((o15 + 0x8u))));
                c.unset(o24, 0x10u);
                m_5 = (pHit + 0x10u);
                {
                    {
                        vf4 = c.quad(o11);
                        c.putQuad(o25, vf4);
                    }
                    m_6 = m_5;
                    {
                        c.call(0x30A2B0u, 0x107B74u, {I(o25), I(m_6), I(o25)}); // sceVu0ApplyMatrix
                        t23 = o25;
                    }
                    {
                        vf4 = c.quad(t23);
                        c.putQuad(o24, vf4);
                    }
                }
                {
                    if (o0 != o24)
                    {
                        c.putF(o0, c.f32(o24));
                        c.putF((o0 + 0x4u), c.f32((o24 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o24 + 0x8u)));
                    }
                    t24 = o0;
                }
                c.unset(o26, 0x10u);
                m_7 = (pHit + 0x10u);
                {
                    {
                        vf4 = c.quad(o12);
                        c.putQuad(o27, vf4);
                    }
                    m_8 = m_7;
                    {
                        c.call(0x30A2B0u, 0x107BB4u, {I(o27), I(m_8), I(o27)}); // sceVu0ApplyMatrix
                        t25 = o27;
                    }
                    {
                        vf4 = c.quad(t25);
                        c.putQuad(o26, vf4);
                    }
                }
                {
                    if (o1 != o26)
                    {
                        c.putF(o1, c.f32(o26));
                        c.putF((o1 + 0x4u), c.f32((o26 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o26 + 0x8u)));
                    }
                    t26 = o1;
                }
            }
        }
    }
    self = posB;
    {
        if (self != o0)
        {
            c.putF(self, c.f32(o0));
            c.putF((self + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self + 0x8u), c.f32((o0 + 0x8u)));
        }
        t27 = self;
    }
    self_2 = posA;
    {
        if (self_2 != o1)
        {
            c.putF(self_2, c.f32(o1));
            c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t28 = self_2;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00107de0.c

// ResetGlobalStateFields_107DE0
template <class Env>
bool f107DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 == 0xFFFF)
    {
        if (a0 != 0)
        {
            c.putF(0x4615F0u, 0.0f);
            c.putF(0x4615F4u, 0.0f);
            c.putF(0x4615F8u, 0.0f);
            c.putF(0x4615FCu, 1.0f);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_d.c

// Forward107DE0_107E20
template <class Env>
bool f107E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x107DE0u, 0x107E34u, {I(1), I(0xFFFF)}); // ResetGlobalStateFields_107DE0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00107e40.c

// pl00__ctor
template <class Env>
bool f107E40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x100280u, 0x107E54u, {I(obj)}); // cPlBase
    c.put32((obj + 0x214u), 0x41D220u);
    c.putQuad((obj + 0x630u), vf0);
    c.putQuad((obj + 0x650u), vf0);
    c.putQuad((obj + 0x660u), vf0);
    p = (obj + 0x1580u);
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
    c.putQuad((obj + 0x15E0u), vf0);
    c.put32((obj + 0x698u), 0);
    c.put32((obj + 0x4ACu), 0x41B800u);
    c.put32((obj + 0x6A0u), 0);
    c.put32((obj + 0x69Cu), 0);
    c.put32((obj + 0x6A4u), 0);
    c.put32((obj + 0x6A8u), 0);
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00107ec8.c

// InitActorWithVtable_107EC8
template <class Env>
bool f107EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x41D220u);
    c.call(0x1347E8u, 0x107EFCu, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x1002C0u, 0x107F08u, {I(a0), I(flags)}); // cPlBase__dtor
done:
    return c.leave();
}

// ---- src/cod/00107f20.c

// pl00_isClip
template <class Env>
bool f107F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A80u) < 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x107F3Cu, {I(p)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00_Initialize
template <class Env>
bool f107F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x30u; // a temporary
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint8_t isT3L{};
    uint32_t tex{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t9{};
    uint8_t t10{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    int32_t t13{};
    int32_t t14{};
    uint32_t t15{};
    int32_t no_3{};
    uint32_t t16{};
    uint8_t t17{};
    uint32_t t18{};
    int32_t t19{};
    int32_t no_4{};
    uint32_t t20{};
    uint8_t t21{};
    uint32_t t22{};
    int32_t t23{};
    int32_t no_5{};
    uint32_t t24{};
    uint8_t t25{};
    uint32_t t26{};
    int32_t t27{};
    int32_t no_6{};
    uint32_t t28{};
    uint8_t t29{};
    uint32_t t30{};
    int32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    int32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    int32_t t40{};
    uint32_t t41{};
    float vz{};
    float vx{};
    uint32_t t42{};
    int32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    int32_t t46{};
    uint8_t t47{};
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t t57{};
    uint32_t t58{};
    uint32_t t59{};
    uint32_t pMesh{};
    uint8_t t60{};
    uint32_t t61{};
    uint32_t t62{};
    uint32_t t63{};
    uint32_t t64{};
    uint32_t t65{};
    uint32_t t66{};
    uint32_t t67{};
    uint32_t t68{};
    uint32_t t69{};
    uint32_t t70{};
    uint32_t t71{};
    uint32_t t72{};
    uint32_t t73{};
    uint32_t t74{};
    uint32_t t75{};
    uint32_t t76{};
    uint32_t t77{};
    uint32_t t78{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t79{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t80{};
    int32_t t81{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x100320u, 0x107F94u, {I(self)}); // Initialize__7cPlBase
    c.call(0x31CCF0u, 0x107FA8u, {I(c.u32((self + 0x304u))), I(0x41B808u), I(0u)}); // SearchData__FPUiPCcUi
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x107FC0u, {I(c.u32((self + 0x304u))), I(0x41B810u), I(0u)}); // SearchData__FPUiPCcUi
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        isT3L = 0u;
    }
    else
    {
        c.call(0x31CCF0u, 0x107FDCu, {I(c.u32((self + 0x304u))), I(0x41B818u), I(0u)}); // SearchData__FPUiPCcUi
        t3 = static_cast<uint32_t>(c.v0());
        tex = t3;
        if (tex != 0)
        {
            isT3L = 1u;
        }
        else
        {
            c.call(0x31CCF0u, 0x107FF8u, {I(c.u32((self + 0x304u))), I(0x41B820u), I(0u)}); // SearchData__FPUiPCcUi
            t4 = static_cast<uint32_t>(c.v0());
            tex = t4;
            isT3L = 0u;
        }
    }
    c.call(0x149738u, 0x108014u, {I(self), I(pModel), I(tex), I8(0u), I8(isT3L)}); // setupModel__6cModelPC10SCR_HEADERUibT3
    c.put32(0x747A94u, self);
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.call(0x30FA98u, 0x10803Cu, {I(0x101u), I(0xFFFFu)}); // CreateObj__F6eObjIdT0
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x68Cu), t5);
    if (c.u32((self + 0x68Cu)) != 0)
    {
        t6 = c.u32((self + 0x68Cu));
        t7 = c.u32((t6 + 0x214u)); // the table of pl01
        c.callAt(c.u32((t7 + 0x44u)), 0x10805Cu, {I(t6 + static_cast<uint32_t>(c.s16((t7 + 0x40u))))}); // Initialize__4pl01
        t8 = static_cast<int32_t>(c.v0());
        if (t8 != 0)
        {
            c.call(0x100ED8u, 0x108070u, {I(c.u32((self + 0x68Cu))), I(self), I(0x11u)}); // SetParent__4pl01P4cObjUi
        }
        else
        {
            c.put32((self + 0x68Cu), 0x0u);
        }
    }
    c.call(0x150128u, 0x108088u, {I(self), I8(4u)}); // setRotationOrder__6cPartsUc
    c.call(0x14EF50u, 0x10809Cu, {I(self), I((self + 0x6B0u)), I(0x3C3F68u)}); // KageInit__8cObjBaseP12GP_KAGE_WORKP20_COBJBASE_SHADOWDATA
    no = 27;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t10 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t10 != 0)
        {
            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end1;
        }
        t9 = 0x0u;
    }
end1:;
    pParts = t9;
    if (pParts != 0)
    {
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x100000u);
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x1000000u);
    }
    no_2 = 28;
    c.put32(o0, no_2);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end3;
        }
        t11 = 0x0u;
    }
end3:;
    pParts = t11;
    if (pParts != 0)
    {
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x100000u);
        c.put32((pParts + 0x154u), c.u32((pParts + 0x154u)) | 0x2000000u);
    }
    c.call(0x1346F8u, 0x108140u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // CreateUnit__21cCollisionSolidManageP8cGameObjQ225cCollisionSolidManageUnit9ePRIORITYf
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.5f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x108184u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o5)}, {0.5f}); // CreateSphere__21cCollisionSolidManageP8cGameObjRC7cMatrixRC4cVecf
    c.call(0x1FAC80u, 0x108190u, {I(0x569B70u)}); // getVitalMax__9cCoreSave
    t13 = static_cast<int32_t>(c.v0());
    c.put16((self + 0x548u), static_cast<int16_t>(t13));
    c.call(0x1FAC68u, 0x10819Cu, {I(0x569B70u)}); // getVital__9cCoreSave
    t14 = static_cast<int32_t>(c.v0());
    {
        if (t14 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(t14));
        }
    }
    c.call(0x1FE218u, 0x1081D4u, {I(0x574380u), I(self), I(0u)}); // CreateDamageTake__13cDamageManageP8cGameObj8DMG_KIND
    t15 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x678u), t15);
    if (c.u32((self + 0x678u)) != 0)
    {
        t18 = c.u32((self + 0x678u));
        no_3 = 1;
        c.put32(o0, no_3);
        {
            c.put32(o6, 0);
            c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t17 = static_cast<uint8_t>(c.s32(o0) < c.s32(o7));
            }
            if (t17 != 0)
            {
                t16 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end7;
            }
            t16 = 0x0u;
        }
    end7:;
        {
            c.putF(o8, 0.0f);
            c.putF((o8 + 0x4u), 0.0f);
            c.putF((o8 + 0x8u), 0.0f);
            c.putF((o8 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x108230u, {I(t18), I((t16 + 0x80u)), I(o8)}, {0.25f}); // AddDamageCollSphere__11cDamageUnitRC7cMatrixRC4cVecf
        t19 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x67Cu), t19);
        t22 = c.u32((self + 0x678u));
        no_4 = 3;
        c.put32(o0, no_4);
        {
            c.put32(o9, 0);
            c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t21 = static_cast<uint8_t>(c.s32(o0) < c.s32(o10));
            }
            if (t21 != 0)
            {
                t20 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end10;
            }
            t20 = 0x0u;
        }
    end10:;
        {
            c.putF(o11, 0.0f);
            c.putF((o11 + 0x4u), 0.0f);
            c.putF((o11 + 0x8u), 0.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x108288u, {I(t22), I((t20 + 0x80u)), I(o11)}, {0.25f}); // AddDamageCollSphere__11cDamageUnitRC7cMatrixRC4cVecf
        t23 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x680u), t23);
        t26 = c.u32((self + 0x678u));
        no_5 = 19;
        c.put32(o0, no_5);
        {
            c.put32(o12, 0);
            c.put32(o13, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t25 = static_cast<uint8_t>(c.s32(o0) < c.s32(o13));
            }
            if (t25 != 0)
            {
                t24 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end13;
            }
            t24 = 0x0u;
        }
    end13:;
        {
            c.putF(o14, 0.0f);
            c.putF((o14 + 0x4u), 0.0f);
            c.putF((o14 + 0x8u), 0.0f);
            c.putF((o14 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1082E0u, {I(t26), I((t24 + 0x80u)), I(o14)}, {0.25f}); // AddDamageCollSphere__11cDamageUnitRC7cMatrixRC4cVecf
        t27 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x684u), t27);
        t30 = c.u32((self + 0x678u));
        no_6 = 23;
        c.put32(o0, no_6);
        {
            c.put32(o15, 0);
            c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t29 = static_cast<uint8_t>(c.s32(o0) < c.s32(o16));
            }
            if (t29 != 0)
            {
                t28 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end16;
            }
            t28 = 0x0u;
        }
    end16:;
        {
            c.putF(o17, 0.0f);
            c.putF((o17 + 0x4u), 0.0f);
            c.putF((o17 + 0x8u), 0.0f);
            c.putF((o17 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x108338u, {I(t30), I((t28 + 0x80u)), I(o17)}, {0.25f}); // AddDamageCollSphere__11cDamageUnitRC7cMatrixRC4cVecf
        t31 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x688u), t31);
    }
    c.call(0x1FE0E8u, 0x108360u, {I(0x574380u), I(0u), I(self)}); // CreateDamageGive__13cDamageManage8DMG_KINDP8cGameObj
    t32 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5B0u), t32);
    t33 = c.u32((self + 0x5B0u));
    {
        c.putF(o18, 0.0f);
        c.putF((o18 + 0x4u), 0.5f);
        c.putF((o18 + 0x8u), 0.0f);
        c.putF((o18 + 0xCu), 1.0f);
    }
    {
        c.putF(o19, 0.0f);
        c.putF((o19 + 0x4u), 0.0f);
        c.putF((o19 + 0x8u), 0.0f);
        c.putF((o19 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x1083B0u, {I(t33), I((self + 0x80u)), I(o18), I(o19)}, {1.0f, 1.0f}); // AddDamageCollCylinder__11cDamageUnitRC7cMatrixRC4cVecT2ff
    t34 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5B4u), t34);
    c.call(0x1FD668u, 0x1083CCu, {I(c.u32((self + 0x5B0u))), I8(0u)}); // SetDamageCollActive__11cDamageUnitb
    c.call(0x1FE0E8u, 0x1083E8u, {I(0x574380u), I(0u), I(self)}); // CreateDamageGive__13cDamageManage8DMG_KINDP8cGameObj
    t35 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5B8u), t35);
    t36 = c.u32((self + 0x5B8u));
    {
        c.putF(o20, 0.0f);
        c.putF((o20 + 0x4u), 1.3f);
        c.putF((o20 + 0x8u), 0.2f);
        c.putF((o20 + 0xCu), 1.0f);
    }
    {
        c.putF(o21, 1.5707964f);
        c.putF((o21 + 0x4u), 0.0f);
        c.putF((o21 + 0x8u), 0.0f);
        c.putF((o21 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x108428u, {I(t36), I((self + 0x80u)), I(o20), I(o21)}, {0.5f, 0.2f}); // AddDamageCollCylinder__11cDamageUnitRC7cMatrixRC4cVecT2ff
    t37 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5BCu), t37);
    c.call(0x1FD668u, 0x108438u, {I(c.u32((self + 0x5B8u))), I8(0u)}); // SetDamageCollActive__11cDamageUnitb
    c.call(0x1FE0E8u, 0x108448u, {I(0x574380u), I(0u), I(self)}); // CreateDamageGive__13cDamageManage8DMG_KINDP8cGameObj
    t38 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5C0u), t38);
    t39 = c.u32((self + 0x5C0u));
    {
        c.putF(o22, 0.0f);
        c.putF((o22 + 0x4u), 0.8f);
        c.putF((o22 + 0x8u), 0.2f);
        c.putF((o22 + 0xCu), 1.0f);
    }
    {
        c.putF(o23, 1.5707964f);
        c.putF((o23 + 0x4u), 0.0f);
        c.putF((o23 + 0x8u), 0.0f);
        c.putF((o23 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x108494u, {I(t39), I((self + 0x80u)), I(o22), I(o23)}, {0.5f, 0.2f}); // AddDamageCollCylinder__11cDamageUnitRC7cMatrixRC4cVecT2ff
    t40 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5C4u), t40);
    c.call(0x1FD668u, 0x1084A4u, {I(c.u32((self + 0x5C0u))), I8(0u)}); // SetDamageCollActive__11cDamageUnitb
    c.call(0x1FE0E8u, 0x1084B4u, {I(0x574380u), I(0u), I(self)}); // CreateDamageGive__13cDamageManage8DMG_KINDP8cGameObj
    t41 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5C8u), t41);
    t42 = c.u32((self + 0x5C8u));
    vz = (-0.2f);
    {
        c.putF(o24, 0.0f);
        c.putF((o24 + 0x4u), 1.0f);
        c.putF((o24 + 0x8u), vz);
        c.putF((o24 + 0xCu), 1.0f);
    }
    vx = (-1.5707964f);
    {
        c.putF(o25, vx);
        c.putF((o25 + 0x4u), 0.0f);
        c.putF((o25 + 0x8u), 0.0f);
        c.putF((o25 + 0xCu), 1.0f);
    }
    c.call(0x1FDC00u, 0x108518u, {I(t42), I((self + 0x80u)), I(o24), I(o25)}, {5.0f, 0.3f}); // AddDamageCollCylinder__11cDamageUnitRC7cMatrixRC4cVecT2ff
    t43 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5CCu), t43);
    c.call(0x1FD668u, 0x108528u, {I(c.u32((self + 0x5C8u))), I8(0u)}); // SetDamageCollActive__11cDamageUnitb
    c.call(0x1FE0E8u, 0x108538u, {I(0x574380u), I(0u), I(self)}); // CreateDamageGive__13cDamageManage8DMG_KINDP8cGameObj
    t44 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x5D0u), t44);
    t45 = c.u32((self + 0x5D0u));
    {
        c.putF(o26, 0.0f);
        c.putF((o26 + 0x4u), 1.3f);
        c.putF((o26 + 0x8u), 0.0f);
        c.putF((o26 + 0xCu), 1.0f);
    }
    {
        c.putF(o27, 0.0f);
        c.putF((o27 + 0x4u), 0.0f);
        c.putF((o27 + 0x8u), 0.0f);
        c.putF((o27 + 0xCu), 1.0f);
    }
    {
        c.putF(o28, 1.0f);
        c.putF((o28 + 0x4u), 0.5f);
        c.putF((o28 + 0x8u), 1.0f);
        c.putF((o28 + 0xCu), 1.0f);
    }
    c.call(0x1FD9D8u, 0x108588u, {I(t45), I((self + 0x80u)), I(o26), I(o27), I(o28)}); // AddDamageCollBox__11cDamageUnitRC7cMatrixRC4cVecN22
    t46 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x5D4u), t46);
    c.call(0x1FD668u, 0x108598u, {I(c.u32((self + 0x5D0u))), I8(0u)}); // SetDamageCollActive__11cDamageUnitb
    c.put32((self + 0x1550u), 0x0u);
    c.call(0x1FC0A8u, 0x1085A4u, {I(0x569B70u)}); // getCostumeNo__9cCoreSave
    t47 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t47))
    {
        default:;
        case 0:;
        case 2:;
        case 4:;
        case 6:;
        c.call(0x14B730u, 0x1085DCu, {I(self), I(0x41B828u)}); // getMeshPtr__6cModelPCc
        t48 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1550u), t48);
        break;
        case 1:;
        case 3:;
        case 5:;
        case 7:;
        c.call(0x14B730u, 0x1085F4u, {I(self), I(0x41B828u)}); // getMeshPtr__6cModelPCc
        t49 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1550u), t49);
        if (c.u32((self + 0x1550u)) != 0)
        {
            t50 = c.u32((self + 0x1550u));
            c.put32((t50 + 0x380u), c.u32((t50 + 0x380u)) | 1u);
            c.put32((self + 0x1550u), 0x0u);
        }
        break;
    }
    c.call(0x14B730u, 0x108620u, {I(self), I(0x41B830u)}); // getMeshPtr__6cModelPCc
    t51 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1574u), t51);
    c.call(0x14B730u, 0x108634u, {I(self), I(0x41B838u)}); // getMeshPtr__6cModelPCc
    t52 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1554u), t52);
    c.call(0x14B730u, 0x108648u, {I(self), I(0x41B840u)}); // getMeshPtr__6cModelPCc
    t53 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1558u), t53);
    c.call(0x14B730u, 0x10865Cu, {I(self), I(0x41B848u)}); // getMeshPtr__6cModelPCc
    t54 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x155Cu), t54);
    c.call(0x14B730u, 0x108670u, {I(self), I(0x41B850u)}); // getMeshPtr__6cModelPCc
    t55 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1560u), t55);
    c.call(0x14B730u, 0x108684u, {I(self), I(0x41B858u)}); // getMeshPtr__6cModelPCc
    t56 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1564u), t56);
    c.call(0x14B730u, 0x108698u, {I(self), I(0x41B860u)}); // getMeshPtr__6cModelPCc
    t57 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1568u), t57);
    c.call(0x14B730u, 0x1086ACu, {I(self), I(0x41B868u)}); // getMeshPtr__6cModelPCc
    t58 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x156Cu), t58);
    c.call(0x14B730u, 0x1086C0u, {I(self), I(0x41B870u)}); // getMeshPtr__6cModelPCc
    t59 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1570u), t59);
    c.call(0x1FC0A8u, 0x1086CCu, {I(0x569B70u)}); // getCostumeNo__9cCoreSave
    t60 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t60))
    {
        default:;
        case 0:;
        c.call(0x14B730u, 0x108718u, {I(self), I(0x41B878u)}); // getMeshPtr__6cModelPCc
        t61 = static_cast<uint32_t>(c.v0());
        pMesh = t61;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((pMesh + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1564u)) != 0)
        {
            t62 = c.u32((self + 0x1564u));
            c.put32((t62 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t62 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1568u)) != 0)
        {
            t63 = c.u32((self + 0x1568u));
            c.put32((t63 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t63 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x156Cu)) != 0)
        {
            t64 = c.u32((self + 0x156Cu));
            c.put32((t64 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t64 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1570u)) != 0)
        {
            t65 = c.u32((self + 0x1570u));
            c.put32((t65 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t65 + 0x410u))) | 0x40000000u));
        }
        break;
        case 1:;
        case 3:;
        break;
        case 2:;
        c.call(0x14B730u, 0x108718u, {I(self), I(0x41B880u)}); // getMeshPtr__6cModelPCc
        t66 = static_cast<uint32_t>(c.v0());
        pMesh = t66;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((pMesh + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1564u)) != 0)
        {
            t67 = c.u32((self + 0x1564u));
            c.put32((t67 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t67 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1568u)) != 0)
        {
            t68 = c.u32((self + 0x1568u));
            c.put32((t68 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t68 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x156Cu)) != 0)
        {
            t69 = c.u32((self + 0x156Cu));
            c.put32((t69 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t69 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1570u)) != 0)
        {
            t70 = c.u32((self + 0x1570u));
            c.put32((t70 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t70 + 0x410u))) | 0x40000000u));
        }
        break;
        case 4:;
        case 6:;
        c.call(0x14B730u, 0x1087A4u, {I(self), I(0x41B888u)}); // getMeshPtr__6cModelPCc
        t71 = static_cast<uint32_t>(c.v0());
        pMesh = t71;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((pMesh + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1564u)) != 0)
        {
            t72 = c.u32((self + 0x1564u));
            c.put32((t72 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t72 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1568u)) != 0)
        {
            t73 = c.u32((self + 0x1568u));
            c.put32((t73 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t73 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x156Cu)) != 0)
        {
            t74 = c.u32((self + 0x156Cu));
            c.put32((t74 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t74 + 0x410u))) | 0x40000000u));
        }
        if (c.u32((self + 0x1570u)) != 0)
        {
            t75 = c.u32((self + 0x1570u));
            c.put32((t75 + 0x410u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t75 + 0x410u))) | 0x40000000u));
        }
        c.call(0x14B730u, 0x108864u, {I(self), I(0x41B890u)}); // getMeshPtr__6cModelPCc
        t76 = static_cast<uint32_t>(c.v0());
        pMesh = t76;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 5:;
        case 7:;
        c.call(0x14B730u, 0x10883Cu, {I(self), I(0x41B890u)}); // getMeshPtr__6cModelPCc
        t77 = static_cast<uint32_t>(c.v0());
        pMesh = t77;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x108864u, {I(self), I(0x41B898u)}); // getMeshPtr__6cModelPCc
        t78 = static_cast<uint32_t>(c.v0());
        pMesh = t78;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
    }
    c.putF((self + 0x5DCu), c.f32((self + 0x5A8u)));
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 32);
    c.putF((self + 0x1604u), 0.02f);
    c.putF((self + 0x1608u), 0.0f);
    c.put16((self + 0x5E0u), 0u);
    c.put16((self + 0x5E2u), 0u);
    c.put16((self + 0x5F2u), 0u);
    c.put32((self + 0x161Cu), 0u);
    c.put32((self + 0x1620u), 0u);
    c.put32((self + 0x5FCu), 0);
    c.put32((self + 0x640u), 0x0u);
    c.put32((self + 0x644u), 0x0u);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.call(0x2A8578u, 0x1088FCu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion__FP8cGameObjUiUiUifUsUs
    c.call(0x157C18u, 0x108904u, {I(self)}); // moveMotion__FP8cObjBase
    c.call(0x149EB8u, 0x10890Cu, {I(self)}); // calcParts__6cModel
    c.call(0x152A20u, 0x108918u, {I((self + 0x448u)), I(self)}); // InverseKinematics__2IKP8cObjBase
    c.call(0x14A038u, 0x108920u, {I(self)}); // calcWorldParts__6cModel
    c.call(0x2A9CC8u, 0x108930u, {I(0x5CB000u), I8(0u)}); // SetHeatMode__8cHeatSysUc
    c.put32((self + 0x5E8u), 0x72u);
    c.put32((self + 0x5ECu), 0x72u);
    self_2 = (self + 0x490u);
    o = c.u32((self + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t79 = self_2;
    }
    self_3 = (self + 0x630u);
    o_2 = (self + 0x490u);
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t80 = self_3;
    }
    c.call(0x1FC150u, 0x10898Cu, {I(0x569B70u)}); // ckPaper__9cCoreSave
    t81 = static_cast<int32_t>(c.v0());
    if (t81 != 0)
    {
        c.call(0x12C8D8u, 0x10899Cu, {I(self)}); // setPaper__4pl00
    }
    c.putF((self + 0x600u), 1.0f);
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        case 1:;
        break;
        case 2:;
        c.putF((self + 0x600u), 1.2f);
        break;
        case 3:;
        c.putF((self + 0x600u), 1.4f);
        break;
        case 4:;
        c.putF((self + 0x600u), 1.6f);
        break;
        case 5:;
        c.putF((self + 0x600u), 1.8f);
        break;
        case 6:;
        c.putF((self + 0x600u), 2.0f);
        break;
        case 7:;
        c.putF((self + 0x600u), 2.2f);
        break;
        case 8:;
        c.putF((self + 0x600u), 2.4f);
        break;
    }
    c.putF((self + 0x650u), 0.0f);
    c.putF((self + 0x654u), 0.0f);
    c.putF((self + 0x658u), 0.0f);
    c.putF((self + 0x674u), 0.0f);
    c.put32((self + 0x690u), 0x0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/108AB0.c

// func_00108AB0
template <class Env>
bool f108AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    float prev{};
    int32_t ok{};
    float b{};
    int32_t btn{};
    float y{};
    float k{};
    uint8_t lv{};
    int32_t flags{};
    uint32_t child{};
    int32_t t1{};
    float t2{};
    float t3{};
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
    uint32_t t15{};
    uint32_t g{};
    int32_t t16{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    float dz{};
    float t17{};
    float t18{};
    uint64_t t19{};
    uint64_t t20{};
    int32_t t21{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    uint32_t s_{};
    uint32_t t28{};
    uint32_t s__2{};
    uint32_t t29{};
    uint32_t s__3{};
    uint32_t t30{};
    uint32_t s__4{};
    uint32_t t31{};
    uint32_t e_{};
    uint32_t fn_{};
    int32_t slot_{};
    int32_t index_{};
    int32_t adjust_{};
    int32_t delta_{};
    int32_t t32{};
    uint32_t s__5{};
    int32_t t33{};
    float t34{};
    int32_t t35{};
    float t36{};
    float t37{};
    float t38{};
    float t39{};
    uint32_t b_2{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t40{};
    int32_t n{};
    int32_t t41{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t42{};
    uint32_t d_{};
    float t43{};
    float t44{};
    uint32_t t45{};
    uint32_t t46{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    int32_t t47{};
    uint32_t self_2{};
    int32_t bit{};
    uint8_t t48{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x747A78u) < 0)
    {
        goto done;
    }
    c.call(0x1FE358u, 0x108B00u, {I(0x574380u)}); // cDamageManage_CkHitStop
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    prev = c.f32((self + 0x60Cu));
    c.putF((self + 0x60Cu), toFloat((add((mul(static_cast<int32_t>(c.s8(0x747690u)), static_cast<int32_t>(c.s8(0x747690u)))), (mul(static_cast<int32_t>(c.s8(0x747691u)), static_cast<int32_t>(c.s8(0x747691u))))))));
    c.call(0x1F8180u, 0x108B60u, {}, {toFloat(sub(int32_t{0}, static_cast<int32_t>(c.s8(0x747690u)))), toFloat(static_cast<int32_t>(c.s8(0x747691u)))}); // capVu0Atan2
    t2 = c.f0();
    c.putF((self + 0x604u), t2);
    b = t2;
    if (flt(b, 0.0f))
    {
        b = fneg(b);
    }
    c.putF((self + 0x608u), b);
    if ((fle(prev, 1e+02f) && flt(1e+02f, c.f32((self + 0x60Cu)))))
    {
        c.put8((self + 0x61Cu), 1u);
    }
    else
    {
        c.put8((self + 0x61Cu), 0u);
    }
    if ((fle(prev, 1e+04f) && flt(1e+04f, c.f32((self + 0x60Cu)))))
    {
        c.put8((self + 0x61Du), 1u);
    }
    else
    {
        c.put8((self + 0x61Du), 0u);
    }
    if (flt(1e+02f, c.f32((self + 0x60Cu))))
    {
        c.put8((self + 0x61Fu), 1u);
    }
    else
    {
        c.put8((self + 0x61Fu), 0u);
    }
    prev = c.f32((self + 0x618u));
    c.putF((self + 0x618u), toFloat((add((mul(static_cast<int32_t>(c.s8(0x747692u)), static_cast<int32_t>(c.s8(0x747692u)))), (mul(static_cast<int32_t>(c.s8(0x747693u)), static_cast<int32_t>(c.s8(0x747693u))))))));
    c.call(0x1F8180u, 0x108C84u, {}, {toFloat(sub(int32_t{0}, static_cast<int32_t>(c.s8(0x747692u)))), toFloat(static_cast<int32_t>(c.s8(0x747693u)))}); // capVu0Atan2
    t3 = c.f0();
    c.putF((self + 0x610u), t3);
    b = t3;
    if (flt(b, 0.0f))
    {
        b = fneg(b);
    }
    c.putF((self + 0x614u), b);
    if ((fle(prev, 1e+02f) && flt(1e+02f, c.f32((self + 0x618u)))))
    {
        c.put8((self + 0x61Eu), 1u);
    }
    else
    {
        c.put8((self + 0x61Eu), 0u);
    }
    if (flt(1e+02f, c.f32((self + 0x618u))))
    {
        c.put8((self + 0x620u), 1u);
    }
    else
    {
        c.put8((self + 0x620u), 0u);
    }
    if (c.s32((self + 0x5F8u)) != 0)
    {
        t4 = km_tick(c, c.s32(0x7476B0u));
        c.put32((self + 0x5F8u), sub(c.s32((self + 0x5F8u)), t4));
    }
    else
    {
        c.put32((self + 0x5F4u), 0);
    }
    if (static_cast<int32_t>(c.s8((self + 0x626u))) != 0)
    {
        t5 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x626u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x626u))), t5)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x621u))) != 0)
    {
        t6 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x621u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x621u))), t6)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)
    {
        t7 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x622u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x622u))), t7)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x623u))) != 0)
    {
        t8 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x623u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x623u))), t8)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x624u))) != 0)
    {
        t9 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x624u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x624u))), t9)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x625u))) != 0)
    {
        t10 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x625u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x625u))), t10)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x627u))) != 0)
    {
        t11 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x627u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x627u))), t11)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x628u))) != 0)
    {
        t12 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x628u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x628u))), t12)));
    }
    if (!feq(c.f32((self + 0x15D0u)), 0.0f))
    {
        t13 = km_tick(c, c.s32(0x7476B0u));
        c.putF((self + 0x15D0u), fsub(c.f32((self + 0x15D0u)), toFloat(t13)));
    }
    c.putF((self + 0x674u), 0.0f);
    if (c.s32((self + 0x5FCu)) != 0)
    {
        t14 = km_tick(c, c.s32(0x7476B0u));
        c.put32((self + 0x5FCu), sub(c.s32((self + 0x5FCu)), t14));
        if (c.s32((self + 0x5FCu)) <= 0)
        {
            c.call(0x2DB6B0u, 0x108E10u, {}); // Getplayer
            t15 = static_cast<uint32_t>(c.v0());
            c.call(0x306200u, 0x108E20u, {I(t15), I(5), I(2)}); // KillEffect
        }
    }
    g = 0x7474A0u;
    lv = c.u8((g + 0x5B1u));
    if ((((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0) || (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) != 0)))
    {
        lv = static_cast<uint8_t>(c.s8(0x586AA4u));
    }
    c.putF((self + 0x600u), 1.0f);
    switch (static_cast<int32_t>(lv))
    {
        case 1:;
        break;
        case 2:;
        c.putF((self + 0x600u), 1.2f);
        break;
        case 3:;
        c.putF((self + 0x600u), 1.4f);
        break;
        case 4:;
        c.putF((self + 0x600u), 1.6f);
        break;
        case 5:;
        c.putF((self + 0x600u), 1.8f);
        break;
        case 6:;
        c.putF((self + 0x600u), 2.0f);
        break;
        case 7:;
        c.putF((self + 0x600u), 2.2f);
        break;
        case 8:;
        c.putF((self + 0x600u), 2.4f);
        break;
    }
    if ((c.s32(0x7474A8u) & 128) != 0)
    {
        c.put8((self + 0x621u), 3);
    }
    if ((c.s32(0x7474A8u) & 16) != 0)
    {
        c.put8((self + 0x622u), 3);
    }
    if ((c.s32(0x7474A8u) & 32) != 0)
    {
        c.put8((self + 0x625u), 3);
    }
    if ((c.s32(0x7474A8u) & 64) != 0)
    {
        c.put8((self + 0x623u), 3);
    }
    if ((c.s32(0x7474A8u) & 8) != 0)
    {
        c.put8((self + 0x624u), 3);
    }
    if (c.s32(0x747A0Cu) == 0)
    {
        btn = (c.s32(0x7474A8u) & 64);
    }
    else
    {
        t16 = km_roulette_cancel_bit(c);
        btn = (c.s32(0x7474A8u) & t16);
    }
    if (btn != 0)
    {
        c.put8((self + 0x626u), 3);
    }
    if (((static_cast<int32_t>(c.u8((self + 0x61Du))) != 0) && flt(c.f32((self + 0x608u)), 1.0471976f)))
    {
        if (static_cast<int32_t>(c.s8((self + 0x628u))) != 0)
        {
            c.put8((self + 0x628u), 0);
            c.put8((self + 0x627u), 2);
        }
        else
        {
            c.put8((self + 0x628u), 10);
        }
    }
    c.call(0x126820u, 0x109008u, {I(self)}); // cEm00_updateSlotCooldown
    c.putQuad(sp, vf0);
    a_ = (c.u32(0x5CAFF0u) + 0x200u);
    b_ = (c.u32(0x5CAFF0u) + 0x210u);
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
    dz = c.f32((sp + 0x8u));
    c.call(0x1F8180u, 0x109070u, {}, {c.f32(sp), dz}); // capVu0Atan2
    t17 = c.f0();
    c.putF((self + 0x15F8u), t17);
    if (static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0)
    {
        c.call(0x1F7D48u, 0x109088u, {}, {(fadd(c.f32((self + 0x15F8u)), c.f32((self + 0x604u))))}); // Adjust_theta
        t18 = c.f0();
        c.putF((self + 0x15FCu), t18);
    }
    c.call(0x31EDD0u, 0x10909Cu, {}, {c.f32((self + 0x15F8u))}); // fptodp
    t19 = static_cast<uint64_t>(c.v0());
    c.call(0x2E0D60u, 0x1090C0u, {I(8), I(16), I(40), I(280), I(0), I(25), I(0x41B900u), I(t19)}); // printf_2E0D60
    c.call(0x31EDD0u, 0x1090D0u, {}, {c.f32((self + 0x15FCu))}); // fptodp
    t20 = static_cast<uint64_t>(c.v0());
    c.call(0x2E0D60u, 0x1090F4u, {I(8), I(16), I(40), I(300), I(0), I(25), I(0x41B910u), I(t20)}); // printf_2E0D60
    if (static_cast<int32_t>(c.s8((self + 0x648u))) != 0)
    {
        t21 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x648u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x648u))), t21)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x1600u))) != 0)
    {
        t22 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1600u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1600u))), t22)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x1601u))) != 0)
    {
        t23 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1601u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1601u))), t23)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x1602u))) != 0)
    {
        t24 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1602u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1602u))), t24)));
    }
    if (static_cast<int32_t>(c.s16((self + 0x1616u))) != 0)
    {
        t25 = km_tick(c, c.s32(0x7476B0u));
        c.put16((self + 0x1616u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x1616u))), t25)));
    }
    if (static_cast<int32_t>(c.s16((self + 0x1618u))) != 0)
    {
        t26 = km_tick(c, c.s32(0x7476B0u));
        c.put16((self + 0x1618u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x1618u))), t26)));
    }
    if (static_cast<int32_t>(c.s8((self + 0x1603u))) != 0)
    {
        t27 = km_tick(c, c.s32(0x7476B0u));
        c.put8((self + 0x1603u), static_cast<int8_t>(sub(static_cast<int32_t>(c.s8((self + 0x1603u))), t27)));
    }
    c.call(0x124C30u, 0x10918Cu, {I(self), I(0)}); // func_00124C30
    if (c.u32((self + 0x690u)) != 0x0u)
    {
        s_ = c.u32((self + 0xF0u));
        vf4 = c.quad(s_);
        c.putQuad((sp + 0x10u), vf4);
        c.call(0x291010u, 0x1091D4u, {I(0x5864F0u), I((sp + 0x10u)), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 26.0f, 0.61086524f}); // func_00291010
        t28 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x690u), t28);
        if (c.u32((self + 0x690u)) == 0x0u)
        {
            s__2 = c.u32((self + 0xF0u));
            vf4 = c.quad(s__2);
            c.putQuad((sp + 0x10u), vf4);
            c.call(0x291010u, 0x10927Cu, {I(0x5864F0u), I((sp + 0x10u)), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 1e+01f, 3.1415927f}); // func_00291010
            t29 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x690u), t29);
        }
    }
    else
    {
        s__3 = c.u32((self + 0xF0u));
        vf4 = c.quad(s__3);
        c.putQuad((sp + 0x10u), vf4);
        c.call(0x291010u, 0x109238u, {I(0x5864F0u), I((sp + 0x10u)), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 24.0f, 0.5235988f}); // func_00291010
        t30 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x690u), t30);
        if (c.u32((self + 0x690u)) == 0x0u)
        {
            s__4 = c.u32((self + 0xF0u));
            vf4 = c.quad(s__4);
            c.putQuad((sp + 0x10u), vf4);
            c.call(0x291010u, 0x10927Cu, {I(0x5864F0u), I((sp + 0x10u)), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 8.0f, 3.1415927f}); // func_00291010
            t31 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x690u), t31);
        }
    }
    if (c.s32((self + 0x5D8u)) == 4)
    {
        c.putF((self + 0x15F0u), c.f32(0x3BD46Cu));
    }
    else
    {
        c.putF((self + 0x15F0u), c.f32(0x3BD468u));
    }
    c.call(0x123460u, 0x1092B0u, {I(self)}); // func_00123460
    c.call(0x109928u, 0x1092BCu, {I(self)}); // func_00109928
    c.put32((self + 0x15F4u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x15F4u))) & 0xFE000076u));
    c.call(0x1351D8u, 0x1092E0u, {I(0x462FC0u), I(self), I(1)}); // cCollisionSolidManage_SetActive
    c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-65537));
    c.call(0x10A2C8u, 0x1092FCu, {I(self)}); // DmgObj_stopDamageVolumes
    c.putF((self + 0x1610u), 1.0f);
    slot_ = static_cast<int32_t>((static_cast<uint32_t>(c.u8((self + 0x2F4u))) * 8u));
    e_ = (0x3BD0B8u + static_cast<uint32_t>(slot_));
    index_ = static_cast<int32_t>(c.s16((e_ + 0x2u)));
    if (index_ >= 0)
    {
        c.copy(0xE0000000u, (c.u32((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e_ + 0x4u)))))) + static_cast<uint32_t>((sub(index_, 1))) * 8u), 0x8u);
        fn_ = c.u32(0xE0000004u);
    }
    else
    {
        fn_ = c.u32(((0x3BD0B8u + static_cast<uint32_t>(slot_)) + 0x4u));
    }
    adjust_ = static_cast<int32_t>(c.s16((0x3BD0B8u + c.u8((self + 0x2F4u)) * 8u)));
    if (index_ >= 0)
    {
        delta_ = (add(static_cast<int32_t>(c.s16(0xE0000000u)), adjust_));
    }
    else
    {
        delta_ = adjust_;
    }
    c.callAt(fn_, 0x10938Cu, {I((self + static_cast<uint32_t>(delta_)))});
    t32 = km_tension_guard(c, static_cast<int32_t>(c.u8(0x5CB010u)));
    if (t32 != 0)
    {
        c.putF((self + 0x54Cu), 5.0f);
    }
    if (c.u32((self + 0x678u)) != 0x0u)
    {
        if (static_cast<int32_t>(c.s8((self + 0x1603u))) != 0)
        {
            c.call(0x1FD610u, 0x1093D4u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x67Cu))), I(0)}); // cDamageUnit_SetDamageCollActive_1FD610
            c.call(0x1FD610u, 0x1093E4u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x680u))), I(0)}); // cDamageUnit_SetDamageCollActive_1FD610
            c.call(0x1FD610u, 0x1093F4u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x684u))), I(0)}); // cDamageUnit_SetDamageCollActive_1FD610
        }
        else
        {
            c.call(0x1FD610u, 0x109404u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x67Cu))), I(1)}); // cDamageUnit_SetDamageCollActive_1FD610
            c.call(0x1FD610u, 0x109414u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x680u))), I(1)}); // cDamageUnit_SetDamageCollActive_1FD610
            c.call(0x1FD610u, 0x109424u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x684u))), I(1)}); // cDamageUnit_SetDamageCollActive_1FD610
        }
    }
    c.call(0x12BB38u, 0x10942Cu, {I(self)}); // FxObj_updateStateEffect
    c.call(0x1236E8u, 0x109434u, {I(self)}); // func_001236E8
    c.call(0x123908u, 0x10943Cu, {I(self)}); // func_00123908
    c.putQuad((sp + 0x10u), vf0);
    s__5 = c.u32((self + 0xF0u));
    if ((sp + 0x10u) != s__5)
    {
        c.putF((sp + 0x10u), c.f32(s__5));
        c.putF((sp + 0x14u), c.f32((s__5 + 0x4u)));
        c.putF((sp + 0x18u), c.f32((s__5 + 0x8u)));
    }
    c.call(0x1348E8u, 0x10946Cu, {I(0x462FC0u), I(self)}); // cCollisionSolidManage_ChkHit
    flags = c.s32((self + 0x15F4u));
    ok = 1;
    if ((flags & 0x1000) != 0)
    {
        ok = 0;
    }
    if ((flags & 0x2000) != 0)
    {
        ok = 0;
    }
    if (ok != 0)
    {
        km_walls_off(c);
        c.putQuad((sp + 0x20u), vf0);
        c.call(0x132DA0u, 0x1094C0u, {I(self), I((sp + 0x20u)), I(static_cast<uint32_t>(((flags & 128) != 0 ? 548 : 512))), I((sp + 0x40u)), I(0u), I(0x0u)}, {0.4f}); // ChkCollScrWall
        t33 = static_cast<int32_t>(c.v0());
        if (t33 != 0)
        {
            t34 = km_window_push(c, self, c.f32((sp + 0x20u)), (sp + 0x28u));
            c.putF(c.u32((self + 0xF0u)), t34);
            c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((sp + 0x28u)));
        }
    }
    km_walls_on(c);
    c.put32((self + 0x474u), 0);
    c.putF((self + 0x480u), 0.0f);
    c.putF((self + 0x484u), 1.0f);
    c.putF((self + 0x488u), 0.0f);
    if (!((c.s32((self + 0x15F4u)) & 128) != 0))
    {
        y = c.f32((c.u32((self + 0xF0u)) + 0x4u));
        c.putQuad((sp + 0x20u), vf0);
        c.call(0x1329C0u, 0x109528u, {I(self), I((sp + 0x20u)), I((self + 0x480u)), I((sp + 0x44u))}, {2e+01f}); // func_001329C0
        t35 = static_cast<int32_t>(c.v0());
        if (t35 != 0)
        {
            y = c.f32((sp + 0x24u));
            c.put32((self + 0x474u), static_cast<int32_t>(c.u16(c.u32((sp + 0x44u)))));
        }
        else
        {
            c.putF((self + 0x484u), 1.0f);
            c.putF((self + 0x480u), 0.0f);
            c.putF((self + 0x488u), 0.0f);
        }
        if (feq(c.f32((self + 0x1608u)), 0.0f))
        {
            if (flt(c.f32((c.u32((self + 0xF0u)) + 0x4u)), (fadd(y, 0.4f))))
            {
                c.putF((c.u32((self + 0xF0u)) + 0x4u), y);
                c.putF((self + 0x1608u), 0.0f);
            }
            else
            {
                t36 = km_share(c, c.f32((self + 0x1604u)));
                c.putF((self + 0x1608u), fsub(c.f32((self + 0x1608u)), t36));
                t37 = km_fall(c, c.f32((c.u32((self + 0xF0u)) + 0x4u)), c.f32((self + 0x1608u)), c.f32((self + 0x1604u)));
                c.putF((c.u32((self + 0xF0u)) + 0x4u), t37);
            }
        }
        else
        {
            t38 = km_share(c, c.f32((self + 0x1604u)));
            c.putF((self + 0x1608u), fsub(c.f32((self + 0x1608u)), t38));
            t39 = km_fall(c, c.f32((c.u32((self + 0xF0u)) + 0x4u)), c.f32((self + 0x1608u)), c.f32((self + 0x1604u)));
            c.putF((c.u32((self + 0xF0u)) + 0x4u), t39);
        }
        if (flt(c.f32((c.u32((self + 0xF0u)) + 0x4u)), y))
        {
            c.putF((c.u32((self + 0xF0u)) + 0x4u), y);
            c.putF((self + 0x1608u), 0.0f);
        }
    }
    c.call(0x14FB48u, 0x1095F4u, {I(self)}); // cObjBase_SetSeqEffect
    c.put32((self + 0x258u), c.s32((self + 0x258u)) & 0x7FFFFFFF);
    if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 1028) != 0) || ((c.s32((self + 0x15F4u)) & 128) != 0)))
    {
        c.put32((self + 0x258u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x258u))) | 0x80000000u));
    }
    c.put32((self + 0x258u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x258u))) & 0xBFFFFFFFu));
    if ((c.s32((self + 0x15F4u)) & 0x40000) != 0)
    {
        c.put32((self + 0x258u), c.s32((self + 0x258u)) | 0x40000000);
    }
    b_2 = self;
    frame = (sp + 0x20u);
    idx = 0;
    {
        t41 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        n = t41;
        c.put32(frame, t41);
        if (idx < n)
        {
            t40 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t40 = 0x0u;
        goto end1;
    }
end1:;
    child = t40;
    if (child != 0x0u)
    {
        out = (sp + 0x30u);
        v = (self + 0x480u);
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x109694u, {I(v)}); // Tramp_001F7DF8_00101E28
            t42 = c.f0();
            len = t42;
            if (flt(0.0f, len))
            {
                inv = (fdiv(1.0f, len));
                c.putF(out, (fmul(c.f32(v), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v + 0xCu)));
            }
        }
        vf4 = c.quad((sp + 0x30u));
        c.putQuad((sp + 0x20u), vf4);
        d_ = (self + 0x480u);
        if (d_ != (sp + 0x20u))
        {
            c.putF(d_, c.f32((sp + 0x20u)));
            c.putF((d_ + 0x4u), c.f32((sp + 0x24u)));
            c.putF((d_ + 0x8u), c.f32((sp + 0x28u)));
        }
        k = (fmul((fmul((fsub(1.0f, c.f32((self + 0x484u)))), 1.2f)), 0.5f));
        if (flt(0.06f, k))
        {
            k = 0.06f;
        }
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 12) != 0)
        {
            k = 0.0f;
        }
        t43 = km_keep(c, 0.85f, 0.92195445f);
        t44 = km_pull(c, 0.15f, 0.078045554f);
        c.putF(0x3BD470u, (fadd((fmul(c.f32(0x3BD470u), t43)), (fmul(k, t44)))));
        if (flt(c.f32(0x3BD470u), 0.0f))
        {
            c.putF(0x3BD470u, 0.0f);
        }
        t45 = c.u32((child + 0xD0u));
        c.putF((t45 + 0x4u), fsub(c.f32((t45 + 0x4u)), c.f32(0x3BD470u)));
    }
    c.call(0x149EB8u, 0x1097C4u, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x1097D0u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    km_lift_body(c, self);
    c.call(0x14A038u, 0x1097D8u, {I(self)}); // cModel_calcWorldParts
    km_lift_done(c);
    c.call(0x123160u, 0x1097E0u, {I(self)}); // func_00123160
    t46 = c.u32((self + 0xF0u));
    c.putQuad((sp + 0x30u), vf0);
    vf4 = c.quad(t46);
    vf5 = c.quad((sp + 0x10u));
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x20u), vf4);
    d = (self + 0x550u);
    s = (sp + 0x20u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0x630u);
    s_2 = (self + 0x490u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    km_gene_trail(c, self);
    d_3 = (self + 0x490u);
    s_3 = c.u32((self + 0xF0u));
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.call(0x12CC00u, 0x109874u, {I(self)}); // ClearLinkedTarget_12CC00
    c.call(0x1FACB0u, 0x10987Cu, {I(0x569B70u)}); // cCoreSave_updateVitalMax
    c.call(0x1FAC80u, 0x109884u, {I(0x569B70u)}); // cCoreSave_getVitalMax
    t47 = static_cast<int32_t>(c.v0());
    c.put16((self + 0x548u), static_cast<int16_t>(t47));
    c.call(0x1FAC98u, 0x109894u, {I(0x569B70u), I(static_cast<int32_t>(c.s16((self + 0x54Au))))}); // cCoreSave_setVital
    c.call(0x2A9BF0u, 0x1098A4u, {I(0x5CB000u)}, {1.2e+02f}); // cHeatSys_UpdateHeatMax
    if (((c.u32((self + 0x698u)) != 0x0u) || (c.u32((self + 0x6A0u)) != 0x0u)))
    {
        self_2 = (c.u32(0x3BD6E8u) + 0x1AE0u);
        bit = 1;
        {
            c.put8((self_2 + 0x1C0u), static_cast<int8_t>(static_cast<int32_t>(c.s8((self_2 + 0x1C0u))) | bit));
        }
    }
    c.call(0x1FC0A8u, 0x1098D8u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
    t48 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t48))
    {
        case 4:;
        case 5:;
        c.putF((self + 0x674u), 0.0f);
        break;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00109928.c

// func_00109928
template <class Env>
bool f109928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t sysFlags{};
    uint64_t noHit{};
    uint32_t dmg{};
    uint32_t attacker{};
    uint32_t owner{};
    uint32_t em{};
    uint32_t child{};
    int32_t power{};
    int32_t t1{};
    uint64_t hitFlags{};
    uint32_t take{};
    int32_t t2{};
    uint32_t take_2{};
    int32_t t3{};
    int32_t seNo{};
    uint32_t take_3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t weapon{};
    uint32_t take_4{};
    int32_t t7{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t8{};
    int32_t n{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    uint32_t take_5{};
    int32_t t13{};
    uint32_t take_6{};
    int32_t t14{};
    uint32_t self_2{};
    int32_t mode{};
    int32_t phase{};
    int32_t stepArg{};
    uint32_t self_3{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t stepArg_2{};
    uint32_t self_4{};
    int32_t mode_3{};
    int32_t phase_3{};
    int32_t stepArg_3{};
    uint32_t self_5{};
    int32_t mode_4{};
    int32_t phase_4{};
    int32_t stepArg_4{};
    uint32_t self_6{};
    int32_t mode_5{};
    int32_t phase_5{};
    int32_t stepArg_5{};
    uint32_t self_7{};
    int32_t mode_6{};
    int32_t phase_6{};
    int32_t stepArg_6{};
    uint32_t self_8{};
    int32_t mode_7{};
    int32_t phase_7{};
    int32_t stepArg_7{};
    uint32_t t15{};
    uint32_t self_9{};
    int32_t mode_8{};
    int32_t phase_8{};
    int32_t stepArg_8{};
    uint32_t self_10{};
    int32_t mode_9{};
    int32_t phase_9{};
    int32_t stepArg_9{};
    uint32_t take_7{};
    int32_t t16{};
    uint32_t take_8{};
    int32_t t17{};
    uint32_t self_11{};
    int32_t mode_10{};
    int32_t phase_10{};
    int32_t stepArg_10{};
    uint32_t self_12{};
    int32_t mode_11{};
    int32_t phase_11{};
    int32_t stepArg_11{};
    uint32_t self_13{};
    int32_t mode_12{};
    int32_t phase_12{};
    int32_t stepArg_12{};
    uint32_t self_14{};
    int32_t mode_13{};
    int32_t phase_13{};
    int32_t stepArg_13{};
    uint32_t self_15{};
    int32_t mode_14{};
    int32_t phase_14{};
    int32_t stepArg_14{};
    uint32_t self_16{};
    int32_t mode_15{};
    int32_t phase_15{};
    int32_t stepArg_15{};
    uint32_t self_17{};
    int32_t mode_16{};
    int32_t phase_16{};
    int32_t stepArg_16{};
    uint32_t self_18{};
    int32_t mode_17{};
    int32_t phase_17{};
    int32_t stepArg_17{};
    uint32_t self_19{};
    int32_t mode_18{};
    int32_t phase_18{};
    int32_t stepArg_18{};
    uint32_t self_20{};
    int32_t mode_19{};
    int32_t phase_19{};
    int32_t stepArg_19{};
    uint32_t self_21{};
    int32_t mode_20{};
    int32_t phase_20{};
    int32_t stepArg_20{};
    uint32_t self_22{};
    int32_t mode_21{};
    int32_t phase_21{};
    int32_t stepArg_21{};
    uint32_t t18{};
    uint32_t self_23{};
    int32_t mode_22{};
    int32_t phase_22{};
    int32_t stepArg_22{};
    uint32_t self_24{};
    int32_t mode_23{};
    int32_t phase_23{};
    int32_t stepArg_23{};
    uint32_t self_25{};
    int32_t mode_24{};
    int32_t phase_24{};
    int32_t stepArg_24{};
    uint32_t self_26{};
    int32_t mode_25{};
    int32_t phase_25{};
    int32_t stepArg_25{};
    uint32_t self_27{};
    int32_t mode_26{};
    int32_t phase_26{};
    int32_t stepArg_26{};
    uint32_t self_28{};
    int32_t mode_27{};
    int32_t phase_27{};
    int32_t stepArg_27{};
    self = static_cast<uint32_t>(c.arg(0));
    sysFlags = static_cast<uint64_t>(c.s32(0x747A2Cu));
    noHit = ((sysFlags >> 3) & UINT64_C(0x1));
    if (noHit != UINT64_C(0x0))
    {
        goto done;
    }
    c.call(0x12CAE0u, 0x109964u, {I(self)}); // cEm00_areaHitCheck
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    dmg = c.u32((self + 0x678u));
    if (dmg == 0x0u)
    {
        goto done;
    }
    hitFlags = static_cast<uint64_t>(c.u32((dmg + 0x60u)));
    if (!((hitFlags & UINT64_C(0x1)) != 0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        goto done;
    }
    attacker = c.u32((dmg + 0x34u));
    c.put16((self + 0x1616u), 0);
    power = c.s32((dmg + 0x4Cu));
    c.put32((self + 0x160Cu), 0);
    take = dmg;
    {
        t2 = static_cast<int32_t>(c.s16((take + 0x46u)));
        goto end1;
    }
end1:;
    switch (t2)
    {
        case 55:;
        break;
        case 62:;
        case 63:;
        case 65:;
        case 66:;
        case 67:;
        case 68:;
        case 69:;
        case 70:;
        case 72:;
        case 82:;
        case 85:;
        c.put32((self + 0x160Cu), (quotient(power, 4)));
        power = sub(power, (quotient(power, 4)));
        break;
        case 84:;
        power = 100;
        break;
        default:;
        break;
    }
    c.call(0x12C0F8u, 0x109A10u, {I(self), I(power)}); // func_0012C0F8
    if (power > 0)
    {
        take_2 = c.u32((self + 0x678u));
        {
            t3 = static_cast<int32_t>(c.s16((take_2 + 0x46u)));
            goto end2;
        }
    end2:;
        switch (t3)
        {
            case 55:;
            case 56:;
            case 61:;
            c.call(0x1FA280u, 0x109A54u, {I(0x569B70u), I((-160))}); // cCoreSave_addGameLevelPoint
            break;
            case 68:;
            case 69:;
            case 70:;
            default:;
            c.call(0x1FA280u, 0x109A6Cu, {I(0x569B70u), I((-320))}); // cCoreSave_addGameLevelPoint
            break;
        }
    }
    owner = c.u32((c.u32((self + 0x678u)) + 0x34u));
    seNo = static_cast<int32_t>(c.s16((c.u32((self + 0x678u)) + 0x44u)));
    if ((~c.s32((c.u32((self + 0x678u)) + 0x40u))) != 0)
    {
        c.call(0x2CBA48u, 0x109AA8u, {I(0x5FEE00u), I(c.s32((c.u32((self + 0x678u)) + 0x40u))), I16(static_cast<int16_t>(seNo)), I(self), I(owner), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    else
    {
        c.call(0x2CBA48u, 0x109AD8u, {I(0x5FEE00u), I(0), I16(110), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    em = c.u32((c.u32((self + 0x678u)) + 0x34u));
    take_3 = c.u32((self + 0x678u));
    {
        t4 = static_cast<int32_t>(c.s16((take_3 + 0x46u)));
        goto end3;
    }
end3:;
    switch (t4)
    {
        case 58:;
        case 59:;
        t6 = em != 0x0u;
        if (t6 != 0)
        {
            c.call(0x3A5678u, 0x109B10u, {I(0x41B940u), I(c.u32((em + 0x4ACu)))}); // func_003A5678
            t5 = static_cast<int32_t>(c.v0());
            t6 = t5 == 0;
        }
        if ((t6 != 0))
        {
            weapon = c.u32((em + 0x6ECu));
            if (((weapon != 0x0u) && ((static_cast<int32_t>(c.u16((weapon + 0x2FEu))) == 867) || (static_cast<int32_t>(c.u16((weapon + 0x2FEu))) == 951))))
            {
                c.call(0x2CBA48u, 0x109B60u, {I(0x5FEE00u), I(0), I16(311), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            }
        }
        break;
        default:;
        break;
    }
    c.call(0x2CBBA0u, 0x109B70u, {I(0x5FEE00u), I(c.s32((self + 0x1620u)))}); // cSnd_SeStop
    c.put32((self + 0x1620u), 0);
    if (static_cast<int32_t>(c.s16((c.u32((self + 0x678u)) + 0x46u))) == 85)
    {
        c.call(0x2CBA48u, 0x109BACu, {I(0x5FEE00u), I(0), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
    take_4 = c.u32((self + 0x678u));
    {
        t7 = static_cast<int32_t>(c.s16((take_4 + 0x46u)));
        goto end4;
    }
end4:;
    switch (t7)
    {
        default:;
        b = self;
        frame = sp;
        idx = 4;
        {
            t9 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t9;
            c.put32(frame, t9);
            if (idx < n)
            {
                t8 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end5;
            }
            t8 = 0x0u;
            goto end5;
        }
    end5:;
        child = t8;
        if (child != 0x0u)
        {
            c.call(0x306838u, 0x109C24u, {I(0), I(3), I(0x0u), I(c.u32((child + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
        }
        break;
        case 56:;
        case 57:;
        c.call(0x306528u, 0x109C4Cu, {I(0), I(75), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(0), I16(299), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
        case 74:;
        c.call(0x306528u, 0x109CCCu, {I(88), I(42), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        if (attacker != 0x0u)
        {
            c.call(0x1595F0u, 0x109CDCu, {I(attacker)}); // GetSeqSEBase
            t10 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t10, 31)))), I(self), I(owner), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        break;
        case 75:;
        c.call(0x306528u, 0x109C94u, {I(168), I(14), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        if (attacker != 0x0u)
        {
            c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(1), I16(54), I(self), I(owner), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        break;
        case 76:;
        c.call(0x306528u, 0x109CCCu, {I(99), I(14), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        if (attacker != 0x0u)
        {
            c.call(0x1595F0u, 0x109CDCu, {I(attacker)}); // GetSeqSEBase
            t11 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x109D08u, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t11, 31)))), I(self), I(owner), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        break;
        case 77:;
        c.call(0x306528u, 0x109D30u, {I(189), I(4), I(0x0u), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        if (attacker != 0x0u)
        {
            c.call(0x1595F0u, 0x109D40u, {I(attacker)}); // GetSeqSEBase
            t12 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x109D6Cu, {I(0x5FEE00u), I(1), I16(static_cast<int16_t>((add(t12, 37)))), I(self), I(owner), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        break;
    }
    c.putF((self + 0x54Cu), 3.0f);
    c.call(0x126770u, 0x109D80u, {I(self)}); // func_00126770
    c.call(0x124F60u, 0x109D90u, {I(self), I(0), I(0)}); // pl00_clearMotionCam
    take_5 = c.u32((self + 0x678u));
    {
        t13 = static_cast<int32_t>(c.s16((take_5 + 0x46u)));
        goto end6;
    }
end6:;
    switch (t13)
    {
        case 72:;
        case 82:;
        case 85:;
        c.call(0x2930D0u, 0x109DD4u, {I(0x5864F0u)}); // cEmManage_SetPlBombHit
        break;
        default:;
        break;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        take_6 = c.u32((self + 0x678u));
        {
            t14 = static_cast<int32_t>(c.s16((take_6 + 0x46u)));
            goto end7;
        }
    end7:;
        switch (t14)
        {
            case 59:;
            case 62:;
            case 72:;
            case 82:;
            case 84:;
            case 85:;
            self_2 = self;
            mode = 2;
            phase = 1;
            stepArg = 0;
            {
                c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
                c.put8((self_2 + 0x2F5u), static_cast<uint8_t>(phase));
                c.put8((self_2 + 0x2F6u), 0u);
                c.put8((self_2 + 0x2F7u), static_cast<uint8_t>(stepArg));
            }
            break;
            case 65:;
            self_3 = self;
            mode_2 = 2;
            phase_2 = 1;
            stepArg_2 = 1;
            {
                c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode_2));
                c.put8((self_3 + 0x2F5u), static_cast<uint8_t>(phase_2));
                c.put8((self_3 + 0x2F6u), 0u);
                c.put8((self_3 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
            }
            break;
            case 66:;
            self_4 = self;
            mode_3 = 2;
            phase_3 = 1;
            stepArg_3 = 2;
            {
                c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_3));
                c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase_3));
                c.put8((self_4 + 0x2F6u), 0u);
                c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
            }
            break;
            case 67:;
            self_5 = self;
            mode_4 = 2;
            phase_4 = 1;
            stepArg_4 = 3;
            {
                c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_4));
                c.put8((self_5 + 0x2F5u), static_cast<uint8_t>(phase_4));
                c.put8((self_5 + 0x2F6u), 0u);
                c.put8((self_5 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
            }
            break;
            case 68:;
            self_6 = self;
            mode_5 = 2;
            phase_5 = 1;
            stepArg_5 = 4;
            {
                c.put8((self_6 + 0x2F4u), static_cast<uint8_t>(mode_5));
                c.put8((self_6 + 0x2F5u), static_cast<uint8_t>(phase_5));
                c.put8((self_6 + 0x2F6u), 0u);
                c.put8((self_6 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
            }
            break;
            case 69:;
            self_7 = self;
            mode_6 = 2;
            phase_6 = 1;
            stepArg_6 = 5;
            {
                c.put8((self_7 + 0x2F4u), static_cast<uint8_t>(mode_6));
                c.put8((self_7 + 0x2F5u), static_cast<uint8_t>(phase_6));
                c.put8((self_7 + 0x2F6u), 0u);
                c.put8((self_7 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
            }
            break;
            case 70:;
            self_8 = self;
            mode_7 = 2;
            phase_7 = 1;
            stepArg_7 = 6;
            {
                c.put8((self_8 + 0x2F4u), static_cast<uint8_t>(mode_7));
                c.put8((self_8 + 0x2F5u), static_cast<uint8_t>(phase_7));
                c.put8((self_8 + 0x2F6u), 0u);
                c.put8((self_8 + 0x2F7u), static_cast<uint8_t>(stepArg_7));
            }
            break;
            case 63:;
            c.call(0x31CFE0u, 0x109ED0u, {}); // irand
            t15 = static_cast<uint32_t>(c.v0());
            self_9 = self;
            mode_8 = 2;
            phase_8 = 1;
            stepArg_8 = static_cast<int32_t>(((remainder(t15, 3u)) + 2u));
            {
                c.put8((self_9 + 0x2F4u), static_cast<uint8_t>(mode_8));
                c.put8((self_9 + 0x2F5u), static_cast<uint8_t>(phase_8));
                c.put8((self_9 + 0x2F6u), 0u);
                c.put8((self_9 + 0x2F7u), static_cast<uint8_t>(stepArg_8));
            }
            break;
            case 55:;
            default:;
            self_10 = self;
            mode_9 = 2;
            phase_9 = 0;
            stepArg_9 = 0;
            {
                c.put8((self_10 + 0x2F4u), static_cast<uint8_t>(mode_9));
                c.put8((self_10 + 0x2F5u), static_cast<uint8_t>(phase_9));
                c.put8((self_10 + 0x2F6u), 0u);
                c.put8((self_10 + 0x2F7u), static_cast<uint8_t>(stepArg_9));
            }
            break;
        }
        goto done;
    }
    if ((c.s32((self + 0x15F4u)) & 2048) != 0)
    {
        goto done;
    }
    take_7 = c.u32((self + 0x678u));
    {
        t16 = static_cast<int32_t>(c.s16((take_7 + 0x46u)));
        goto end17;
    }
end17:;
    switch (t16)
    {
        case 60:;
        case 64:;
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        break;
        case 56:;
        case 57:;
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 50));
        break;
        default:;
        break;
    }
    take_8 = c.u32((self + 0x678u));
    {
        t17 = static_cast<int32_t>(c.s16((take_8 + 0x46u)));
        goto end18;
    }
end18:;
    switch (t17)
    {
        case 55:;
        default:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 40));
        if (c.s32((self + 0x5F4u)) >= 130)
        {
            c.put32((self + 0x5F4u), 0);
            self_11 = self;
            mode_10 = 1;
            phase_10 = 6;
            stepArg_10 = 0;
            {
                c.put8((self_11 + 0x2F4u), static_cast<uint8_t>(mode_10));
                c.put8((self_11 + 0x2F5u), static_cast<uint8_t>(phase_10));
                c.put8((self_11 + 0x2F6u), 0u);
                c.put8((self_11 + 0x2F7u), static_cast<uint8_t>(stepArg_10));
            }
        }
        else
        {
            self_12 = self;
            mode_11 = 1;
            phase_11 = 1;
            stepArg_11 = 0;
            {
                c.put8((self_12 + 0x2F4u), static_cast<uint8_t>(mode_11));
                c.put8((self_12 + 0x2F5u), static_cast<uint8_t>(phase_11));
                c.put8((self_12 + 0x2F6u), 0u);
                c.put8((self_12 + 0x2F7u), static_cast<uint8_t>(stepArg_11));
            }
        }
        break;
        case 61:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 20));
        if (c.s32((self + 0x5F4u)) >= 130)
        {
            c.put32((self + 0x5F4u), 0);
            self_13 = self;
            mode_12 = 1;
            phase_12 = 6;
            stepArg_12 = 0;
            {
                c.put8((self_13 + 0x2F4u), static_cast<uint8_t>(mode_12));
                c.put8((self_13 + 0x2F5u), static_cast<uint8_t>(phase_12));
                c.put8((self_13 + 0x2F6u), 0u);
                c.put8((self_13 + 0x2F7u), static_cast<uint8_t>(stepArg_12));
            }
        }
        else
        {
            self_14 = self;
            mode_13 = 1;
            phase_13 = 0;
            stepArg_13 = 0;
            {
                c.put8((self_14 + 0x2F4u), static_cast<uint8_t>(mode_13));
                c.put8((self_14 + 0x2F5u), static_cast<uint8_t>(phase_13));
                c.put8((self_14 + 0x2F6u), 0u);
                c.put8((self_14 + 0x2F7u), static_cast<uint8_t>(stepArg_13));
            }
        }
        break;
        case 73:;
        self_15 = self;
        mode_14 = 1;
        phase_14 = 2;
        stepArg_14 = 0;
        {
            c.put8((self_15 + 0x2F4u), static_cast<uint8_t>(mode_14));
            c.put8((self_15 + 0x2F5u), static_cast<uint8_t>(phase_14));
            c.put8((self_15 + 0x2F6u), 0u);
            c.put8((self_15 + 0x2F7u), static_cast<uint8_t>(stepArg_14));
        }
        break;
        case 57:;
        case 59:;
        case 62:;
        case 72:;
        case 82:;
        case 84:;
        case 85:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_16 = self;
        mode_15 = 1;
        phase_15 = 3;
        stepArg_15 = 0;
        {
            c.put8((self_16 + 0x2F4u), static_cast<uint8_t>(mode_15));
            c.put8((self_16 + 0x2F5u), static_cast<uint8_t>(phase_15));
            c.put8((self_16 + 0x2F6u), 0u);
            c.put8((self_16 + 0x2F7u), static_cast<uint8_t>(stepArg_15));
        }
        break;
        case 65:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_17 = self;
        mode_16 = 1;
        phase_16 = 3;
        stepArg_16 = 1;
        {
            c.put8((self_17 + 0x2F4u), static_cast<uint8_t>(mode_16));
            c.put8((self_17 + 0x2F5u), static_cast<uint8_t>(phase_16));
            c.put8((self_17 + 0x2F6u), 0u);
            c.put8((self_17 + 0x2F7u), static_cast<uint8_t>(stepArg_16));
        }
        break;
        case 66:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_18 = self;
        mode_17 = 1;
        phase_17 = 3;
        stepArg_17 = 2;
        {
            c.put8((self_18 + 0x2F4u), static_cast<uint8_t>(mode_17));
            c.put8((self_18 + 0x2F5u), static_cast<uint8_t>(phase_17));
            c.put8((self_18 + 0x2F6u), 0u);
            c.put8((self_18 + 0x2F7u), static_cast<uint8_t>(stepArg_17));
        }
        break;
        case 67:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_19 = self;
        mode_18 = 1;
        phase_18 = 3;
        stepArg_18 = 3;
        {
            c.put8((self_19 + 0x2F4u), static_cast<uint8_t>(mode_18));
            c.put8((self_19 + 0x2F5u), static_cast<uint8_t>(phase_18));
            c.put8((self_19 + 0x2F6u), 0u);
            c.put8((self_19 + 0x2F7u), static_cast<uint8_t>(stepArg_18));
        }
        break;
        case 68:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_20 = self;
        mode_19 = 1;
        phase_19 = 3;
        stepArg_19 = 4;
        {
            c.put8((self_20 + 0x2F4u), static_cast<uint8_t>(mode_19));
            c.put8((self_20 + 0x2F5u), static_cast<uint8_t>(phase_19));
            c.put8((self_20 + 0x2F6u), 0u);
            c.put8((self_20 + 0x2F7u), static_cast<uint8_t>(stepArg_19));
        }
        break;
        case 69:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_21 = self;
        mode_20 = 1;
        phase_20 = 3;
        stepArg_20 = 5;
        {
            c.put8((self_21 + 0x2F4u), static_cast<uint8_t>(mode_20));
            c.put8((self_21 + 0x2F5u), static_cast<uint8_t>(phase_20));
            c.put8((self_21 + 0x2F6u), 0u);
            c.put8((self_21 + 0x2F7u), static_cast<uint8_t>(stepArg_20));
        }
        break;
        case 70:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_22 = self;
        mode_21 = 1;
        phase_21 = 3;
        stepArg_21 = 6;
        {
            c.put8((self_22 + 0x2F4u), static_cast<uint8_t>(mode_21));
            c.put8((self_22 + 0x2F5u), static_cast<uint8_t>(phase_21));
            c.put8((self_22 + 0x2F6u), 0u);
            c.put8((self_22 + 0x2F7u), static_cast<uint8_t>(stepArg_21));
        }
        break;
        case 63:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        c.call(0x31CFE0u, 0x10A1E0u, {}); // irand
        t18 = static_cast<uint32_t>(c.v0());
        self_23 = self;
        mode_22 = 1;
        phase_22 = 3;
        stepArg_22 = static_cast<int32_t>(((remainder(t18, 3u)) + 3u));
        {
            c.put8((self_23 + 0x2F4u), static_cast<uint8_t>(mode_22));
            c.put8((self_23 + 0x2F5u), static_cast<uint8_t>(phase_22));
            c.put8((self_23 + 0x2F6u), 0u);
            c.put8((self_23 + 0x2F7u), static_cast<uint8_t>(stepArg_22));
        }
        break;
        case 74:;
        case 75:;
        case 76:;
        case 77:;
        self_24 = self;
        mode_23 = 1;
        phase_23 = 1;
        stepArg_23 = 0;
        {
            c.put8((self_24 + 0x2F4u), static_cast<uint8_t>(mode_23));
            c.put8((self_24 + 0x2F5u), static_cast<uint8_t>(phase_23));
            c.put8((self_24 + 0x2F6u), 0u);
            c.put8((self_24 + 0x2F7u), static_cast<uint8_t>(stepArg_23));
        }
        break;
        case 78:;
        c.put32((self + 0x5F4u), 0);
        self_25 = self;
        mode_24 = 1;
        phase_24 = 5;
        stepArg_24 = 0;
        {
            c.put8((self_25 + 0x2F4u), static_cast<uint8_t>(mode_24));
            c.put8((self_25 + 0x2F5u), static_cast<uint8_t>(phase_24));
            c.put8((self_25 + 0x2F6u), 0u);
            c.put8((self_25 + 0x2F7u), static_cast<uint8_t>(stepArg_24));
        }
        break;
        case 83:;
        c.put32((self + 0x5F8u), add(c.s32((self + 0x5F8u)), 150));
        c.put32((self + 0x5F4u), add(c.s32((self + 0x5F4u)), 100));
        self_26 = self;
        mode_25 = 1;
        phase_25 = 1;
        stepArg_25 = 0;
        {
            c.put8((self_26 + 0x2F4u), static_cast<uint8_t>(mode_25));
            c.put8((self_26 + 0x2F5u), static_cast<uint8_t>(phase_25));
            c.put8((self_26 + 0x2F6u), 0u);
            c.put8((self_26 + 0x2F7u), static_cast<uint8_t>(stepArg_25));
        }
        break;
        case 81:;
        c.putF((self + 0x54Cu), 15.0f);
        c.put32((self + 0x5F4u), 0);
        self_27 = self;
        mode_26 = 1;
        phase_26 = 6;
        stepArg_26 = 0;
        {
            c.put8((self_27 + 0x2F4u), static_cast<uint8_t>(mode_26));
            c.put8((self_27 + 0x2F5u), static_cast<uint8_t>(phase_26));
            c.put8((self_27 + 0x2F6u), 0u);
            c.put8((self_27 + 0x2F7u), static_cast<uint8_t>(stepArg_26));
        }
        break;
        case 80:;
        self_28 = self;
        mode_27 = 0;
        phase_27 = 70;
        stepArg_27 = 0;
        {
            c.put8((self_28 + 0x2F4u), static_cast<uint8_t>(mode_27));
            c.put8((self_28 + 0x2F5u), static_cast<uint8_t>(phase_27));
            c.put8((self_28 + 0x2F6u), 0u);
            c.put8((self_28 + 0x2F7u), static_cast<uint8_t>(stepArg_27));
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0010a2c8.c

// DmgObj_stopDamageVolumes
template <class Env>
bool f10A2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float zero{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x5B0u)) == 0x0u)
    {
        goto done;
    }
    if (c.u32((self + 0x5B8u)) == 0x0u)
    {
        goto done;
    }
    if (c.u32((self + 0x5C0u)) == 0x0u)
    {
        goto done;
    }
    if (c.u32((self + 0x5C8u)) == 0x0u)
    {
        goto done;
    }
    if (c.u32((self + 0x5D0u)) == 0x0u)
    {
        goto done;
    }
    zero = 0.0f;
    c.put16((c.u32((self + 0x5B0u)) + 0x46u), 0);
    c.call(0x1FD668u, 0x10A32Cu, {I(c.u32((self + 0x5B0u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.call(0x1FD7B0u, 0x10A33Cu, {I(c.u32((self + 0x5B0u))), I(c.s32((self + 0x5B4u)))}, {zero}); // cDamageUnit_SetDamageCollRadius
    c.put32((c.u32((self + 0x5B0u)) + 0x4Cu), 0);
    c.put16((c.u32((self + 0x5B8u)) + 0x46u), 0);
    c.call(0x1FD668u, 0x10A358u, {I(c.u32((self + 0x5B8u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.call(0x1FD7B0u, 0x10A368u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {zero}); // cDamageUnit_SetDamageCollRadius
    c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), 0);
    c.put16((c.u32((self + 0x5C0u)) + 0x46u), 0);
    c.call(0x1FD668u, 0x10A384u, {I(c.u32((self + 0x5C0u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.call(0x1FD7B0u, 0x10A394u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {zero}); // cDamageUnit_SetDamageCollRadius
    c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), 0);
    c.put16((c.u32((self + 0x5C8u)) + 0x46u), 0);
    c.call(0x1FD668u, 0x10A3B0u, {I(c.u32((self + 0x5C8u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.call(0x1FD7B0u, 0x10A3C0u, {I(c.u32((self + 0x5C8u))), I(c.s32((self + 0x5CCu)))}, {zero}); // cDamageUnit_SetDamageCollRadius
    c.put32((c.u32((self + 0x5C8u)) + 0x4Cu), 0);
    c.put16((c.u32((self + 0x5D0u)) + 0x46u), 0);
    c.call(0x1FD668u, 0x10A3DCu, {I(c.u32((self + 0x5D0u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.call(0x1FD7B0u, 0x10A3ECu, {I(c.u32((self + 0x5D0u))), I(c.s32((self + 0x5D4u)))}, {zero}); // cDamageUnit_SetDamageCollRadius
    c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408
template <class Env>
bool f10A408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t move{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    int16_t a5{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1668u), move);
    c.put32((self + 0x1660u), a2);
    c.put32((self + 0x1670u), a3);
    c.put32((self + 0x1678u), a4);
    c.put16((self + 0x1680u), a5);
done:
    return c.leave();
}

// Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420
template <class Env>
bool f10A420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t move{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    int16_t a5{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x166Cu), move);
    c.put32((self + 0x1664u), a2);
    c.put32((self + 0x1674u), a3);
    c.put32((self + 0x167Cu), a4);
    c.put16((self + 0x1682u), a5);
done:
    return c.leave();
}

// ---- src/cod/0010a438.c

// func_0010A438
template <class Env>
bool f10A438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t pattern{};
    int32_t power{};
    int32_t hitKind{};
    uint32_t self_2{};
    int16_t a{};
    int32_t b{};
    uint32_t self_3{};
    int16_t a_2{};
    int32_t b_2{};
    uint32_t self_4{};
    int16_t a_3{};
    int32_t b_3{};
    uint32_t self_5{};
    int16_t a_4{};
    int32_t b_4{};
    uint32_t self_6{};
    int16_t a_5{};
    int32_t b_5{};
    uint32_t self_7{};
    int16_t a_6{};
    int32_t b_6{};
    uint32_t self_8{};
    int16_t a_7{};
    int32_t b_7{};
    uint32_t self_9{};
    int16_t a_8{};
    int32_t b_8{};
    uint32_t self_10{};
    int16_t a_9{};
    int32_t b_9{};
    uint32_t self_11{};
    int16_t a_10{};
    int32_t b_10{};
    uint32_t d{};
    uint32_t s{};
    float t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 3) == 0)
    {
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 1) != 0)
    {
        pattern = c.s32((self + 0x1660u));
        power = c.s32((self + 0x1668u));
        hitKind = c.s32((self + 0x1670u));
        self_2 = c.u32((self + 0x5B8u));
        a = c.s16((self + 0x1680u));
        b = c.s32((self + 0x1678u));
        {
            c.put32((self_2 + 0x40u), b);
            c.put16((self_2 + 0x44u), a);
        }
        self_3 = c.u32((self + 0x5C0u));
        a_2 = c.s16((self + 0x1680u));
        b_2 = c.s32((self + 0x1678u));
        {
            c.put32((self_3 + 0x40u), b_2);
            c.put16((self_3 + 0x44u), a_2);
        }
        self_4 = c.u32((self + 0x5B0u));
        a_3 = c.s16((self + 0x1680u));
        b_3 = c.s32((self + 0x1678u));
        {
            c.put32((self_4 + 0x40u), b_3);
            c.put16((self_4 + 0x44u), a_3);
        }
        self_5 = c.u32((self + 0x5C8u));
        a_4 = c.s16((self + 0x1680u));
        b_4 = c.s32((self + 0x1678u));
        {
            c.put32((self_5 + 0x40u), b_4);
            c.put16((self_5 + 0x44u), a_4);
        }
        self_6 = c.u32((self + 0x5D0u));
        a_5 = c.s16((self + 0x1680u));
        b_5 = c.s32((self + 0x1678u));
        {
            c.put32((self_6 + 0x40u), b_5);
            c.put16((self_6 + 0x44u), a_5);
        }
    }
    else
    {
        pattern = c.s32((self + 0x1664u));
        power = c.s32((self + 0x166Cu));
        hitKind = c.s32((self + 0x1674u));
        self_7 = c.u32((self + 0x5B8u));
        a_6 = c.s16((self + 0x1682u));
        b_6 = c.s32((self + 0x167Cu));
        {
            c.put32((self_7 + 0x40u), b_6);
            c.put16((self_7 + 0x44u), a_6);
        }
        self_8 = c.u32((self + 0x5C0u));
        a_7 = c.s16((self + 0x1682u));
        b_7 = c.s32((self + 0x167Cu));
        {
            c.put32((self_8 + 0x40u), b_7);
            c.put16((self_8 + 0x44u), a_7);
        }
        self_9 = c.u32((self + 0x5B0u));
        a_8 = c.s16((self + 0x1682u));
        b_8 = c.s32((self + 0x167Cu));
        {
            c.put32((self_9 + 0x40u), b_8);
            c.put16((self_9 + 0x44u), a_8);
        }
        self_10 = c.u32((self + 0x5C8u));
        a_9 = c.s16((self + 0x1682u));
        b_9 = c.s32((self + 0x167Cu));
        {
            c.put32((self_10 + 0x40u), b_9);
            c.put16((self_10 + 0x44u), a_9);
        }
        self_11 = c.u32((self + 0x5D0u));
        a_10 = c.s16((self + 0x1682u));
        b_10 = c.s32((self + 0x167Cu));
        {
            c.put32((self_11 + 0x40u), b_10);
            c.put16((self_11 + 0x44u), a_10);
        }
    }
    c.putQuad((sp + 0x20u), vf0);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 1.3f);
    c.putF((sp + 0x28u), 0.2f);
    c.call(0x1FD888u, 0x10A590u, {I(c.u32((self + 0x5B8u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.8f);
    c.putF((sp + 0x28u), 0.2f);
    c.call(0x1FD888u, 0x10A5B4u, {I(c.u32((self + 0x5C0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 1.3f);
    c.putF((sp + 0x28u), 0.0f);
    c.call(0x1FD888u, 0x10A5CCu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
    power = toInt((fmul(toFloat(power), c.f32((self + 0x1610u)))));
    switch (pattern)
    {
        case 0:;
        case 27:;
        default:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.9f);
        c.putF((sp + 0x28u), 0.7f);
        c.call(0x1FD888u, 0x10A63Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A650u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10A664u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.7f);
        c.putF((sp + 0x14u), 1.0f);
        c.putF((sp + 0x18u), 1.2f);
        c.call(0x1FD820u, 0x10AF2Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 1:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.5f);
        c.putF((sp + 0x28u), 0.7f);
        c.call(0x1FD888u, 0x10A6A8u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A6BCu, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10A6D0u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 1.8f);
        c.putF((sp + 0x14u), 1.5f);
        c.putF((sp + 0x18u), 1.8f);
        c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 3:;
        c.putF((sp + 0x20u), 0.1f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.7f);
        c.call(0x1FD888u, 0x10A718u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A72Cu, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10A740u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 1.4f);
        c.putF((sp + 0x14u), 0.8f);
        c.putF((sp + 0x18u), 1.5f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 2:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.7f);
        c.call(0x1FD888u, 0x10A788u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A79Cu, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10A7B0u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 1.8f);
        c.putF((sp + 0x14u), 0.8f);
        c.putF((sp + 0x18u), 1.8f);
        c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 26:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.1f);
        c.putF((sp + 0x28u), 0.2f);
        c.call(0x1FD888u, 0x10A7FCu, {I(c.u32((self + 0x5C0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5C0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A810u, {I(c.u32((self + 0x5C0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A828u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.4f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 21:;
        c.put16((c.u32((self + 0x5C0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A848u, {I(c.u32((self + 0x5C0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A860u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.7f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 22:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.9f);
        c.putF((sp + 0x28u), 0.5f);
        c.call(0x1FD888u, 0x10A894u, {I(c.u32((self + 0x5B8u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A8A8u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.3f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 29:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A8D4u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.5f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 30:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A90Cu, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10A91Cu, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10A930u, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.put16((c.u32((self + 0x5C0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A944u, {I(c.u32((self + 0x5C0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AA48u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.7f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 4:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A968u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 5:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A994u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 6:;
        case 19:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AF70u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.5f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 7:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A9C0u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 8:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10A9F0u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AA08u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.7f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AA1Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.put16((c.u32((self + 0x5C0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AA30u, {I(c.u32((self + 0x5C0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AA48u, {I(c.u32((self + 0x5C0u))), I(c.s32((self + 0x5C4u)))}, {0.5f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5C0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AA5Cu, {I(c.u32((self + 0x5C0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 9:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.5f);
        c.call(0x1FD888u, 0x10AA80u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AA94u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AAA8u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.8f);
        c.putF((sp + 0x14u), 2.2f);
        c.putF((sp + 0x18u), 1.0f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 10:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.7f);
        c.call(0x1FD888u, 0x10AAF0u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AB04u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AB18u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.8f);
        c.putF((sp + 0x14u), 2.2f);
        c.putF((sp + 0x18u), 1.2f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 11:;
        case 12:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.5f);
        c.call(0x1FD888u, 0x10AB60u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AB74u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AB88u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.8f);
        c.putF((sp + 0x14u), 2.2f);
        c.putF((sp + 0x18u), 1.0f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 13:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10ABC4u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.0f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 20:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 1.0f);
        c.putF((sp + 0x28u), 0.2f);
        c.call(0x1FD888u, 0x10AC00u, {I(c.u32((self + 0x5B8u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AC14u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.5f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 24:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 2.3f);
        c.putF((sp + 0x28u), 0.2f);
        c.call(0x1FD888u, 0x10AC54u, {I(c.u32((self + 0x5B8u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AC68u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.2f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 25:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 2.6f);
        c.putF((sp + 0x28u), 0.2f);
        c.call(0x1FD888u, 0x10AF5Cu, {I(c.u32((self + 0x5B8u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AF70u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.5f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 14:;
        c.put16((c.u32((self + 0x5B0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10ACB4u, {I(c.u32((self + 0x5B0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10ACC8u, {I(c.u32((self + 0x5B0u))), I(c.s32((self + 0x5B4u)))}, {6.0f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B0u)) + 0x4Cu), power);
        c.call(0x1FD308u, 0x10ACE0u, {I(c.u32((self + 0x5B0u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        break;
        case 15:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10ACFCu, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.0f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 16:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 1.0f);
        c.call(0x1FD888u, 0x10AD2Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AD40u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AD54u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 2.0f);
        c.putF((sp + 0x14u), 2.2f);
        c.putF((sp + 0x18u), 2.0f);
        c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 17:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.5f);
        c.call(0x1FD888u, 0x10AD8Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10ADA0u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10ADB4u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 1.5f);
        c.putF((sp + 0x14u), 2.0f);
        c.putF((sp + 0x18u), 1.5f);
        c.call(0x1FD820u, 0x10ADDCu, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 18:;
        c.put16((c.u32((self + 0x5C8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10ADF8u, {I(c.u32((self + 0x5C8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AE0Cu, {I(c.u32((self + 0x5C8u))), I(c.s32((self + 0x5CCu)))}, {1.0f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5C8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AE20u, {I(c.u32((self + 0x5C8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 23:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 0.0f);
        c.call(0x1FD888u, 0x10AE3Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AE50u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD308u, 0x10AE68u, {I(c.u32((self + 0x5D0u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        c.putF((sp + 0x10u), 2.0f);
        c.putF((sp + 0x14u), 2.0f);
        c.putF((sp + 0x18u), 2.0f);
        c.call(0x1FD820u, 0x10AE88u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 28:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AEA4u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.5f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 31:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 1.2f);
        c.call(0x1FD888u, 0x10AED8u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AEECu, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF00u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 1.2f);
        c.putF((sp + 0x14u), 2.2f);
        c.putF((sp + 0x18u), 2.5f);
        c.call(0x1FD820u, 0x10AF2Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 32:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 1.3f);
        c.putF((sp + 0x28u), 1.0f);
        c.call(0x1FD888u, 0x10AF5Cu, {I(c.u32((self + 0x5B8u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AF70u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10AF88u, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {1.5f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AF9Cu, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 33:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 1.0f);
        c.putF((sp + 0x28u), 1.5f);
        c.call(0x1FD888u, 0x10AFC8u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10AFDCu, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10AFF0u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.5f);
        c.putF((sp + 0x14u), 1.0f);
        c.putF((sp + 0x18u), 3.0f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 34:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 2.0f);
        c.call(0x1FD888u, 0x10B030u, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10B044u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10B058u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 1.0f);
        c.putF((sp + 0x14u), 2.0f);
        c.putF((sp + 0x18u), 4.0f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 35:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 1.2f);
        c.call(0x1FD888u, 0x10B09Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10B0B0u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10B0C4u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.8f);
        c.putF((sp + 0x14u), 2.2f);
        c.putF((sp + 0x18u), 2.5f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 36:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 1.2f);
        c.call(0x1FD888u, 0x10B10Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10B120u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10B134u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.8f);
        c.putF((sp + 0x14u), 2.2f);
        c.putF((sp + 0x18u), 2.5f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 37:;
        c.putF((sp + 0x28u), (-0.5f));
        c.call(0x1FD888u, 0x10B170u, {I(c.u32((self + 0x5B8u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10B184u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10B19Cu, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.8f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        d = sp;
        s = (self + 0x100u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 3.1415927f));
        c.call(0x1F7D48u, 0x10B1E8u, {}, {c.f32((sp + 0x4u))}); // Adjust_theta
        t1 = c.f0();
        c.putF((sp + 0x4u), t1);
        c.call(0x1FD338u, 0x10B1F8u, {I(c.u32((self + 0x5B8u))), I(sp)}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 38:;
        c.putF((sp + 0x20u), 0.0f);
        c.putF((sp + 0x24u), 0.0f);
        c.putF((sp + 0x28u), 1.0f);
        c.call(0x1FD888u, 0x10B21Cu, {I(c.u32((self + 0x5D0u))), I((sp + 0x20u))}); // cDamageUnit_SetDamageCollOffset
        c.put16((c.u32((self + 0x5D0u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10B230u, {I(c.u32((self + 0x5D0u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.put32((c.u32((self + 0x5D0u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10B244u, {I(c.u32((self + 0x5D0u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        c.putF((sp + 0x10u), 0.8f);
        c.putF((sp + 0x14u), 1.5f);
        c.putF((sp + 0x18u), 2.0f);
        c.call(0x1FD820u, 0x10B278u, {I(c.u32((self + 0x5D0u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
        break;
        case 39:;
        c.put16((c.u32((self + 0x5B8u)) + 0x46u), static_cast<int16_t>(hitKind));
        c.call(0x1FD668u, 0x10B294u, {I(c.u32((self + 0x5B8u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x10B2ACu, {I(c.u32((self + 0x5B8u))), I(c.s32((self + 0x5BCu)))}, {0.8f}); // cDamageUnit_SetDamageCollRadius
        c.put32((c.u32((self + 0x5B8u)) + 0x4Cu), power);
        c.call(0x1FD338u, 0x10B2C0u, {I(c.u32((self + 0x5B8u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0010b2e8.c

// func_0010B2E8
template <class Env>
bool f10B2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flag{};
    uint32_t self{};
    uint32_t o{};
    int32_t result{};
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
    uint32_t obj_3{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t3{};
    int32_t id_3{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t obj_4{};
    int32_t lo_4{};
    int32_t hi_4{};
    int64_t t4{};
    int32_t id_4{};
    int64_t in_4{};
    int32_t below_4{};
    uint32_t obj_5{};
    int32_t lo_5{};
    int32_t hi_5{};
    int64_t t5{};
    int32_t id_5{};
    int64_t in_5{};
    int32_t below_5{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    self = a0;
    o = c.u32((c.u32((self + 0x5B0u)) + 0x34u));
    if (o != 0x0u)
    {
        if (flag != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        obj = o;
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
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((o + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    o = c.u32((c.u32((self + 0x5B8u)) + 0x34u));
    if (o != 0x0u)
    {
        if (flag != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        obj_2 = o;
        lo_2 = 512;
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
        if ((t2 & INT64_C(255)) != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((o + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    o = c.u32((c.u32((self + 0x5C0u)) + 0x34u));
    if (o != 0x0u)
    {
        if (flag != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        obj_3 = o;
        lo_3 = 512;
        hi_3 = 768;
        {
            id_3 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
            in_3 = INT64_C(0);
            if (id_3 >= lo_3)
            {
                below_3 = static_cast<int32_t>(id_3 < hi_3);
                in_3 = static_cast<int64_t>(below_3);
            }
            t3 = in_3;
            goto end3;
        }
    end3:;
        if ((t3 & INT64_C(255)) != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((o + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    o = c.u32((c.u32((self + 0x5C8u)) + 0x34u));
    if (o != 0x0u)
    {
        if (flag != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 677)
        {
            result = 0;
            goto done;
        }
        obj_4 = o;
        lo_4 = 512;
        hi_4 = 768;
        {
            id_4 = static_cast<int32_t>(c.u16((obj_4 + 0x2FEu)));
            in_4 = INT64_C(0);
            if (id_4 >= lo_4)
            {
                below_4 = static_cast<int32_t>(id_4 < hi_4);
                in_4 = static_cast<int64_t>(below_4);
            }
            t4 = in_4;
            goto end4;
        }
    end4:;
        if ((t4 & INT64_C(255)) != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((o + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            goto done;
        }
    }
    o = c.u32((c.u32((self + 0x5D0u)) + 0x34u));
    if (o != 0x0u)
    {
        if (flag != 0)
        {
            result = 1;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 674)
        {
            result = 0;
            goto done;
        }
        if (c.s32((o + 0x564u)) == 677)
        {
            result = 0;
            c.loop();
            goto done;
        }
        obj_5 = o;
        lo_5 = 512;
        hi_5 = 768;
        {
            id_5 = static_cast<int32_t>(c.u16((obj_5 + 0x2FEu)));
            in_5 = INT64_C(0);
            if (id_5 >= lo_5)
            {
                below_5 = static_cast<int32_t>(id_5 < hi_5);
                in_5 = static_cast<int64_t>(below_5);
            }
            t5 = in_5;
            goto end5;
        }
    end5:;
        if ((t5 & INT64_C(255)) != 0)
        {
            result = 1;
            goto done;
        }
        switch (static_cast<int32_t>(c.u16((o + 0x2FEu))))
        {
            case 799:;
            case 857:;
            case 858:;
            case 861:;
            case 947:;
            case 1088:;
            result = 1;
            c.loop();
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

// ---- src/cod/000000.c

// Obj0000_Get_Byte_2F4_EQ_1_10B5B8
template <class Env>
bool f10B5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((a0 + 0x2F4u))) == 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// IsStateVal6_10B5C8
template <class Env>
bool f10B5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((a0 + 0x2F5u))) == 6);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100280.c

// IsStateByteIdle_10B5F0
template <class Env>
bool f10B5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t c_{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    c_ = static_cast<int32_t>(c.u8((a0 + 0x2F5u)));
    if (((c_ != 0) && (c_ != 10)))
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

// ---- src/cod/001004c8.c

// IsStateVal3_10B620
template <class Env>
bool f10B620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((a0 + 0x2F5u))) == 3);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// IsStateVal17_10B648
template <class Env>
bool f10B648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((a0 + 0x2F5u))) == 17);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// IsByte2F5Eq7_WhenByte2F4Zero_10B670
template <class Env>
bool f10B670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((a0 + 0x2F5u))) == 7);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_IsSet_Field_15F4_Bit_400000_10B698
template <class Env>
bool f10B698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    v = (c.s32((self + 0x15F4u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00107ec8.c

// Tramp_cObjBase_R0_scenario_10B760
template <class Env>
bool f10B760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14EA50u, 0x10B770u, {I(self)}); // cObjBase_R0_scenario
done:
    return c.leave();
}

// ---- src/cod/0010b888.c

// pl00_SubscreenMode
template <class Env>
bool f10B888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    if (a1 != 0)
    {
        c.put8((s0 + 0x2F4u), 5u);
        c.put8((s0 + 0x420u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((s0 + 0x420u))) | 1)));
        c.putF((s0 + 0x54Cu), 5.0f);
        c.put8((s0 + 0x2F5u), 0u);
        c.put8((s0 + 0x2F6u), 0u);
        c.put8((s0 + 0x2F7u), 0u);
    }
    else
    {
        c.put8((s0 + 0x420u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((s0 + 0x420u))) & 254)));
        c.call(0x124F60u, 0x10B8E8u, {I(s0), I(0), I(0)}); // pl00_clearMotionCam
        c.call(0x126770u, 0x10B8F0u, {I(s0)}); // func_00126770
        v0 = c.s32((s0 + 0x304u));
        c.put8((s0 + 0x2F4u), 0u);
        c.put8((s0 + 0x2F5u), 0u);
        c.put8((s0 + 0x2F6u), 0u);
        c.put8((s0 + 0x2F7u), 0u);
        c.call(0x2A8578u, 0x10B92Cu, {I(s0), I((add(c.s32(static_cast<uint32_t>((add(v0, 40)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 44)))), v0))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        c.call(0x157C18u, 0x10B934u, {I(s0)}); // moveMotion
        c.call(0x149EB8u, 0x10B93Cu, {I(s0)}); // cModel_calcParts
        c.call(0x152A20u, 0x10B948u, {I((s0 + 0x448u)), I(s0)}); // IK_InverseKinematics
        c.call(0x14A038u, 0x10B950u, {I(s0)}); // cModel_calcWorldParts
        if (c.s32((s0 + 0x6A8u)) != 0)
        {
            c.call(0x1CF3A8u, 0x10B964u, {I(c.u32((s0 + 0x6A8u)))}); // func_001CF3A8
            c.call(0x149EB8u, 0x10B96Cu, {I(c.u32((s0 + 0x6A8u)))}); // cModel_calcParts
        }
    }
done:
    return c.leave();
}

// pl00_SubscreenMotSet
template <class Env>
bool f10B980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    c.call(0x1269E0u, 0x10B998u, {I(a0), I(a1), I(1)}); // func_001269E0
    c.put8((s0 + 0x2F4u), 5u);
    c.put8((s0 + 0x2F6u), 2u);
    c.put8((s0 + 0x2F5u), 0u);
    c.put8((s0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/player/pl00.c

// pl00_CannonGameMode
template <class Env>
bool f10BCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.put8((a0 + 0x2F4u), 6u);
        c.putF((a0 + 0x54Cu), 5.0f);
        c.put8((a0 + 0x2F5u), 0u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
    }
    else
    {
        c.call(0x12C418u, 0x10BCF8u, {}); // pl00_reset
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// pl00_SetCannonReflect
template <class Env>
bool f10BD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    c.put8((a0 + 0x2F7u), a1);
    c.put8((a0 + 0x2F4u), 6u);
    c.put8((a0 + 0x2F6u), 2u);
    c.put8((a0 + 0x2F5u), 0u);
done:
    return c.leave();
}

// ---- src/cod/player/pl00.c

// pl00_SetCannonDamage
template <class Env>
bool f10BD28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e{};
    int32_t cnt{};
    int32_t i4{};
    int32_t n{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((p + 0x54Au))) > 0)
    {
        i4 = 4;
        cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, cnt);
        if (i4 < cnt)
        {
            e = c.u32((c.u32((p + 0x278u)) + 0x10u));
        }
        else
        {
            e = 0x0u;
        }
        if (e != 0x0u)
        {
            c.call(0x306838u, 0x10BD88u, {I(0), I(3), I(0x0u), I(c.u32((e + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
        }
        c.call(0x2CBA48u, 0x10BDB0u, {I(0x5FEE00u), I(0), I16(291), I(p), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        n = (sub(static_cast<int32_t>(c.u16((p + 0x54Au))), 10));
        c.put16((p + 0x54Au), static_cast<int16_t>(n));
        if (static_cast<int32_t>(static_cast<int16_t>(n)) <= 0)
        {
            c.put8((p + 0x2F4u), 2u);
            c.put16((p + 0x54Au), 0);
            c.put8((p + 0x2F5u), 1u);
            c.put8((p + 0x2F6u), 0u);
            c.put8((p + 0x2F7u), 1u);
        }
        else
        {
            c.put8((p + 0x2F4u), 6u);
            c.put8((p + 0x2F6u), 4u);
            c.put8((p + 0x2F5u), 0u);
            c.put8((p + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// SetField_2F4_10BE10
template <class Env>
bool f10BE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    c.put8((arg0 + 0x2F4u), 0);
done:
    return c.leave();
}
}

extern const Function kCode10[63] = {
    {"_exit", 0x100248u, &leafEntry<&f100248<kamite::native::RealEnv>>},
    {"cPlBase", 0x100280u, &callEntry<&f100280<kamite::native::RealEnv>>},
    {"cPlBase__dtor", 0x1002C0u, &callEntry<&f1002C0<kamite::native::RealEnv>>},
    {"NoOp_100318", 0x100318u, &leafEntry<&f100318<kamite::native::RealEnv>>},
    {"cPlBase_Initialize", 0x100320u, &leafEntry<&f100320<kamite::native::RealEnv>>},
    {"cPlBase__tf", 0x100328u, &callEntry<&f100328<kamite::native::RealEnv>>},
    {"pl01_Initialize", 0x100378u, &callEntry<&f100378<kamite::native::RealEnv>>},
    {"IsTargetVisibleOrForced_1004C8", 0x1004C8u, &callEntry<&f1004C8<kamite::native::RealEnv>>},
    {"InitVtableAndForwardSetup_100508", 0x100508u, &callEntry<&f100508<kamite::native::RealEnv>>},
    {"cGameObj_followTarget", 0x100530u, &callEntry<&f100530<kamite::native::RealEnv>>},
    {"func_00100870", 0x100870u, &callEntry<&f100870<kamite::native::RealEnv>>},
    {"pl01__SetParent", 0x100ED8u, &callEntry<&f100ED8<kamite::native::RealEnv>>},
    {"func_00100FB8", 0x100FB8u, &callEntry<&f100FB8<kamite::native::RealEnv>>},
    {"Tramp_001F7DF8_00101E28", 0x101E28u, &callEntry<&f101E28<kamite::native::RealEnv>>},
    {"GetOrInitSingletonAlt_101E48", 0x101E48u, &callEntry<&f101E48<kamite::native::RealEnv>>},
    {"Forward100FB8_101E98", 0x101E98u, &callEntry<&f101E98<kamite::native::RealEnv>>},
    {"pl03_Initialize", 0x101EB8u, &callEntry<&f101EB8<kamite::native::RealEnv>>},
    {"pl03_isClip", 0x1020F0u, &callEntry<&f1020F0<kamite::native::RealEnv>>},
    {"InitAltVtableAndSetup_102128", 0x102128u, &callEntry<&f102128<kamite::native::RealEnv>>},
    {"func_00102418", 0x102418u, &callEntry<&f102418<kamite::native::RealEnv>>},
    {"func_00102728", 0x102728u, &callEntry<&f102728<kamite::native::RealEnv>>},
    {"UpdateAttackMoveState_102BD8", 0x102BD8u, &callEntry<&f102BD8<kamite::native::RealEnv>>},
    {"func_00102CB0", 0x102CB0u, &callEntry<&f102CB0<kamite::native::RealEnv>>},
    {"func_00102DE8", 0x102DE8u, &callEntry<&f102DE8<kamite::native::RealEnv>>},
    {"ForwardAndSyncPosition_102EE0", 0x102EE0u, &callEntry<&f102EE0<kamite::native::RealEnv>>},
    {"UpdateAttackMovePhase_102FE8", 0x102FE8u, &callEntry<&f102FE8<kamite::native::RealEnv>>},
    {"DispatchActionTableA", 0x1030C8u, &callEntry<&f1030C8<kamite::native::RealEnv>>},
    {"func_00103170", 0x103170u, &callEntry<&f103170<kamite::native::RealEnv>>},
    {"DispatchActionTableB", 0x1032C8u, &callEntry<&f1032C8<kamite::native::RealEnv>>},
    {"func_001034E0", 0x1034E0u, &callEntry<&f1034E0<kamite::native::RealEnv>>},
    {"FollowObj_snapToPlayer", 0x103760u, &callEntry<&f103760<kamite::native::RealEnv>>},
    {"GetOrInitSubSingleton_103880", 0x103880u, &callEntry<&f103880<kamite::native::RealEnv>>},
    {"PenClothSet", 0x1038E0u, &callEntry<&f1038E0<kamite::native::RealEnv>>},
    {"penClothAtMake", 0x106218u, &callEntry<&f106218<kamite::native::RealEnv>>},
    {"penClothAtCk", 0x1067B8u, &callEntry<&f1067B8<kamite::native::RealEnv>>},
    {"penClothAtCkParallel", 0x107360u, &callEntry<&f107360<kamite::native::RealEnv>>},
    {"ResetGlobalStateFields_107DE0", 0x107DE0u, &leafEntry<&f107DE0<kamite::native::RealEnv>>},
    {"Forward107DE0_107E20", 0x107E20u, &callEntry<&f107E20<kamite::native::RealEnv>>},
    {"pl00__ctor", 0x107E40u, &callEntry<&f107E40<kamite::native::RealEnv>>},
    {"InitActorWithVtable_107EC8", 0x107EC8u, &callEntry<&f107EC8<kamite::native::RealEnv>>},
    {"pl00_isClip", 0x107F20u, &callEntry<&f107F20<kamite::native::RealEnv>>},
    {"pl00_Initialize", 0x107F58u, &callEntry<&f107F58<kamite::native::RealEnv>>},
    {"func_00108AB0", 0x108AB0u, &callEntry<&f108AB0<kamite::native::RealEnv>>},
    {"func_00109928", 0x109928u, &callEntry<&f109928<kamite::native::RealEnv>>},
    {"DmgObj_stopDamageVolumes", 0x10A2C8u, &callEntry<&f10A2C8<kamite::native::RealEnv>>},
    {"Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408", 0x10A408u, &leafEntry<&f10A408<kamite::native::RealEnv>>},
    {"Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420", 0x10A420u, &leafEntry<&f10A420<kamite::native::RealEnv>>},
    {"func_0010A438", 0x10A438u, &callEntry<&f10A438<kamite::native::RealEnv>>},
    {"func_0010B2E8", 0x10B2E8u, &loopEntry<&f10B2E8<kamite::native::RealEnv>>},
    {"Obj0000_Get_Byte_2F4_EQ_1_10B5B8", 0x10B5B8u, &leafEntry<&f10B5B8<kamite::native::RealEnv>>},
    {"IsStateVal6_10B5C8", 0x10B5C8u, &leafEntry<&f10B5C8<kamite::native::RealEnv>>},
    {"IsStateByteIdle_10B5F0", 0x10B5F0u, &leafEntry<&f10B5F0<kamite::native::RealEnv>>},
    {"IsStateVal3_10B620", 0x10B620u, &leafEntry<&f10B620<kamite::native::RealEnv>>},
    {"IsStateVal17_10B648", 0x10B648u, &leafEntry<&f10B648<kamite::native::RealEnv>>},
    {"IsByte2F5Eq7_WhenByte2F4Zero_10B670", 0x10B670u, &leafEntry<&f10B670<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_400000_10B698", 0x10B698u, &leafEntry<&f10B698<kamite::native::RealEnv>>},
    {"Tramp_cObjBase_R0_scenario_10B760", 0x10B760u, &callEntry<&f10B760<kamite::native::RealEnv>>},
    {"pl00_SubscreenMode", 0x10B888u, &callEntry<&f10B888<kamite::native::RealEnv>>},
    {"pl00_SubscreenMotSet", 0x10B980u, &callEntry<&f10B980<kamite::native::RealEnv>>},
    {"pl00_CannonGameMode", 0x10BCC0u, &callEntry<&f10BCC0<kamite::native::RealEnv>>},
    {"pl00_SetCannonReflect", 0x10BD08u, &leafEntry<&f10BD08<kamite::native::RealEnv>>},
    {"pl00_SetCannonDamage", 0x10BD28u, &callEntry<&f10BD28<kamite::native::RealEnv>>},
    {"SetField_2F4_10BE10", 0x10BE10u, &leafEntry<&f10BE10<kamite::native::RealEnv>>},
};
}
