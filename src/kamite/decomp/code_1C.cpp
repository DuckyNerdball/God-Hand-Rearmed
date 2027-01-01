// Written by tools/decomp (decomp.h): the decomp's C at 0x1C0000 to 0x1CFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00133888.c

// cOmGlass__tf
template <class Env>
bool f1C0018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785808u) == 0)
    {
        c.call(0x1B8058u, 0x1C003Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1C0054u, {I(0x785808u), I(0x429890u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785808u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00171a08.c

// cObj_initVuFields4AC
template <class Env>
bool f1C0068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1C007Cu, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x429B88u);
    c.putQuad((self + 0x610u), vf0);
    c.putQuad((self + 0x640u), vf0);
    c.putQuad((self + 0x650u), vf0);
    c.put32((self + 0x4ACu), 0x4298B0u);
    c.put8((self + 0x677u), 0);
    c.put16((self + 0x662u), 0);
    c.put8((self + 0x676u), 0);
    c.put64((self + 0x668u), INT64_C(0));
    c.put32((self + 0x680u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// cOmItem__dtor
template <class Env>
bool f1C00C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x429B88u);
    v1 = c.s32((a0 + 0x680u));
    if (v1 != 0)
    {
        c.call(0x1FE148u, 0x1C0104u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x680u), 0);
    }
    c.call(0x1B6F38u, 0x1C0114u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001c0128.c

// cOmItem_Initialize
template <class Env>
bool f1C0128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s3{};
    uint32_t d{};
    int64_t bits{};
    int32_t h{};
    int32_t r1_{};
    int32_t r2_{};
    uint32_t vt{};
    uint32_t lvl{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s3 = a0;
    c.call(0x1B6FB8u, 0x1C0148u, {I(s3)}); // func_001B6FB8
    c.putF((s3 + 0x600u), 0.02f);
    c.putF((s3 + 0x614u), 0.19999999f);
    c.put32((s3 + 0x670u), 49);
    c.put32((s3 + 0x610u), 0);
    c.put32((s3 + 0x618u), 0);
    c.put32((s3 + 0x630u), 0);
    c.put32((s3 + 0x634u), 0);
    c.put8((s3 + 0x660u), 0u);
    c.put8((s3 + 0x674u), 0u);
    c.put8((s3 + 0x675u), 0u);
    switch (static_cast<int32_t>(c.u16((s3 + 0x2FEu))))
    {
        case 956:;
        c.putF((s3 + 0x118u), 4.0f);
        c.putF((s3 + 0x114u), 4.0f);
        c.putF((s3 + 0x110u), 4.0f);
        break;
        case 962:;
        case 963:;
        case 964:;
        case 982:;
        case 983:;
        case 984:;
        c.putF((s3 + 0x118u), 2.0f);
        c.putF((s3 + 0x114u), 2.0f);
        c.putF((s3 + 0x110u), 2.0f);
        break;
        case 986:;
        case 987:;
        case 988:;
        case 989:;
        c.put32((s3 + 0x670u), 0);
        c.putF((s3 + 0x118u), 1.5f);
        c.putF((s3 + 0x114u), 1.5f);
        c.putF((s3 + 0x110u), 1.5f);
        c.put32((s3 + 0x5B8u), c.s32((s3 + 0x5B8u)) | 8);
        break;
        case 1005:;
        c.call(0x1FE0E8u, 0x1C0214u, {I(0x574380u), I(3), I(s3)}); // cDamageManage_CreateDamageGive
        t1 = static_cast<uint32_t>(c.v0());
        d = t1;
        c.put32((s3 + 0x680u), d);
        if (d != 0x0u)
        {
            c.put32(sp, 0);
            c.put32((sp + 0x4u), 0);
            c.put32((sp + 0x8u), 0);
            c.putF((sp + 0xCu), 1.0f);
            c.call(0x1FDAF0u, 0x1C024Cu, {I(d), I((s3 + 0x80u)), I(sp)}, {2.5f}); // cDamageUnit_AddDamageCollSphere
            c.put16(static_cast<uint32_t>((add(c.s32((s3 + 0x680u)), 70))), 82);
            c.put32(static_cast<uint32_t>((add(c.s32((s3 + 0x680u)), 76))), 80);
            c.call(0x1FD668u, 0x1C0270u, {I(c.u32((s3 + 0x680u))), I(0)}); // cDamageUnit_SetDamageCollActive
        }
        break;
    }
    switch (static_cast<int32_t>(c.u16((s3 + 0x2FEu))))
    {
        case 956:;
        case 985:;
        case 995:;
        c.put8((s3 + 0x531u), 1u);
        break;
    }
    c.call(0x1C25A0u, 0x1C02B8u, {I(s3), I(0)}); // cOmItem_setGetRangeLong
    c.call(0x1C25C8u, 0x1C02C4u, {I(s3), I(1)}); // cOmItem_setScrCheck
    c.put32((s3 + 0x5B8u), c.s32((s3 + 0x5B8u)) & (-65));
    bits = static_cast<int64_t>(c.u32((s3 + 0x5B0u)));
    if (((((bits >> 5) & INT64_C(1)) == INT64_C(0)) && (static_cast<int32_t>(c.s16((s3 + 0x662u))) == 0)))
    {
        vt = c.u32((s3 + 0x214u));
        lvl = 0x569B70u;
        h = static_cast<int32_t>(c.u16((s3 + 0x2FEu)));
        c.callAt(c.u32((vt + 0x84u)), 0x1C0310u, {I((s3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x80u))))))});
        t2 = static_cast<int32_t>(c.v0());
        r1_ = t2;
        vt = c.u32((s3 + 0x214u));
        c.callAt(c.u32((vt + 0x8Cu)), 0x1C0328u, {I((s3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x88u))))))});
        t3 = static_cast<int32_t>(c.v0());
        r2_ = t3;
        c.call(0x1FAFF0u, 0x1C0344u, {I(lvl), I(h), I(r1_), I(r2_), I(c.s32((s3 + 0x560u))), I((s3 + 0x676u))}); // cCoreSave_addItem
        t4 = static_cast<int32_t>(c.v0());
        c.put16((s3 + 0x662u), static_cast<int16_t>(t4));
    }
    c.put32((s3 + 0x67Cu), c.s32((s3 + 0x560u)));
    c.put8((s3 + 0x677u), c.u8((s3 + 0x676u)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmItem.cpp

// func_001C0450
template <class Env>
bool f1C0450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint8_t t2{};
    uint32_t o_2{};
    uint8_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint16_t t9{};
    uint32_t flag_2{};
    uint8_t t10{};
    uint32_t self_3{};
    uint32_t o_3{};
    uint8_t t11{};
    uint32_t o_4{};
    uint8_t t12{};
    int32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint16_t t18{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 5) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t1) != 1)
    {
        t4 = ((c.s32((self + 0x560u)) != c.s32((self + 0x67Cu))) || (static_cast<int32_t>(c.u8((self + 0x676u))) != static_cast<int32_t>(c.u8((self + 0x677u)))));
        if (t4 == 0)
        {
            self_2 = (self + 0x490u);
            o = c.u32((self + 0xF0u));
            {
                o_2 = o;
                {
                    if (((((!feq(c.f32(self_2), c.f32(o_2))) || (!feq(c.f32((self_2 + 0x4u)), c.f32((o_2 + 0x4u))))) || (!feq(c.f32((self_2 + 0x8u)), c.f32((o_2 + 0x8u))))) || (!feq(c.f32((self_2 + 0xCu)), c.f32((o_2 + 0xCu))))))
                    {
                        t3 = 0u;
                        goto end3;
                    }
                    t3 = 1u;
                }
            end3:;
                t2 = static_cast<uint8_t>(t3 ^ 1);
            }
            t4 = t2 != 0;
        }
        if ((t4 != 0))
        {
            t9 = static_cast<uint16_t>(c.s16((self + 0x662u)));
            t5 = c.u32((self + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t5 + 0x84u)), 0x1C0538u, {I(self + static_cast<uint32_t>(c.s16((t5 + 0x80u))))}); // getPos__8cGameObj
            t6 = static_cast<uint32_t>(c.v0());
            t7 = c.u32((self + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t7 + 0x8Cu)), 0x1C0550u, {I(self + static_cast<uint32_t>(c.s16((t7 + 0x88u))))}); // getRot__8cGameObj
            t8 = static_cast<uint32_t>(c.v0());
            c.call(0x1FB1C0u, 0x1C056Cu, {I(0x569B70u), I16(t9), I(t6), I(t8), I(c.s32((self + 0x560u))), I((self + 0x676u))}); // updateSaveItem__9cCoreSaveUsPC4cVecT2iRC9ITEM_FLAG
        }
        else
        {
            flag_2 = static_cast<uint32_t>(c.u8((self + 0x676u)));
            {
                t10 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
            }
            t13 = static_cast<int32_t>(t10) == 1;
            if (t13 != 0)
            {
                self_3 = (self + 0x5D0u);
                o_3 = (self + 0x100u);
                {
                    o_4 = o_3;
                    {
                        if (((((!feq(c.f32(self_3), c.f32(o_4))) || (!feq(c.f32((self_3 + 0x4u)), c.f32((o_4 + 0x4u))))) || (!feq(c.f32((self_3 + 0x8u)), c.f32((o_4 + 0x8u))))) || (!feq(c.f32((self_3 + 0xCu)), c.f32((o_4 + 0xCu))))))
                        {
                            t12 = 0u;
                            goto end6;
                        }
                        t12 = 1u;
                    }
                end6:;
                    t11 = static_cast<uint8_t>(t12 ^ 1);
                }
                t13 = t11 != 0;
            }
            if ((t13 != 0))
            {
                t18 = static_cast<uint16_t>(c.s16((self + 0x662u)));
                t14 = c.u32((self + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t14 + 0x84u)), 0x1C0618u, {I(self + static_cast<uint32_t>(c.s16((t14 + 0x80u))))}); // getPos__8cGameObj
                t15 = static_cast<uint32_t>(c.v0());
                t16 = c.u32((self + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t16 + 0x8Cu)), 0x1C0630u, {I(self + static_cast<uint32_t>(c.s16((t16 + 0x88u))))}); // getRot__8cGameObj
                t17 = static_cast<uint32_t>(c.v0());
                c.call(0x1FB1C0u, 0x1C064Cu, {I(0x569B70u), I16(t18), I(t15), I(t17), I(c.s32((self + 0x560u))), I((self + 0x676u))}); // updateSaveItem__9cCoreSaveUsPC4cVecT2iRC9ITEM_FLAG
            }
        }
        c.put32((self + 0x67Cu), c.s32((self + 0x560u)));
        c.put8((self + 0x677u), c.u8((self + 0x676u)));
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetField_674_1C20C8
template <class Env>
bool f1C20C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x674u), 1);
done:
    return c.leave();
}

// ---- src/cod/001c20d8.c

// func_001C20D8
template <class Env>
bool f1C20D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t vt{};
    float range{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t t7{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t t_{};
    uint32_t d{};
    uint32_t s{};
    int64_t flags{};
    int32_t bit{};
    int64_t t8{};
    float t9{};
    int32_t result{};
    int32_t t10{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    self_2 = self;
    {
        t1 = c.u32((self_2 + 0x214u));
        goto end1;
    }
end1:;
    vt = t1;
    c.callAt(c.u32((vt + 0x84u)), 0x1C2104u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x80u))))))});
    t2 = static_cast<uint32_t>(c.v0());
    dst = (sp + 0x30u);
    src = t2;
    {
        vf4 = c.quad(src);
        c.putQuad(dst, vf4);
        t3 = dst;
        goto end2;
    }
end2:;
    c.call(0x2DB6B0u, 0x1C2118u, {}); // Getplayer
    t4 = static_cast<uint32_t>(c.v0());
    player = t4;
    self_3 = player;
    {
        t5 = c.u32((self_3 + 0x214u));
        goto end3;
    }
end3:;
    vt = t5;
    c.callAt(c.u32((vt + 0x84u)), 0x1C212Cu, {I((player + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x80u))))))});
    t6 = static_cast<uint32_t>(c.v0());
    dst_2 = (sp + 0x40u);
    src_2 = t6;
    {
        vf4 = c.quad(src_2);
        c.putQuad(dst_2, vf4);
        t7 = dst_2;
        goto end4;
    }
end4:;
    c.putQuad((sp + 0x50u), vf0);
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 0.5f));
    a_ = (sp + 0x30u);
    b_ = (sp + 0x40u);
    t_ = (sp + 0x70u);
    c.putQuad((sp + 0x70u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x70u), vf4);
    vf4 = c.quad(t_);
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
    range = 4.0f;
    flags = static_cast<int64_t>(c.u8((self + 0x676u)));
    bit = 2;
    {
        t8 = ((flags >> (static_cast<uint32_t>(bit) & 63u)) & INT64_C(1));
        goto end6;
    }
end6:;
    if (t8 == INT64_C(1))
    {
        range = 16.0f;
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 1004:;
        range = 1.0f;
        break;
        case 1005:;
        range = 1.0f;
        break;
    }
    c.call(0x1F7E28u, 0x1C21D8u, {I((sp + 0x50u))}); // capVu0LengthSq
    t9 = c.f0();
    if (flt(t9, range))
    {
        if (!((static_cast<int32_t>(c.u8((self + 0x676u))) & 1) != 0))
        {
            result = 1;
            goto done;
        }
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x1C2238u, {I((sp + 0x30u)), I((sp + 0x40u)), I(0x0u), I(0x0u), I(7), I(516), I(0x0u), I(0)}, {}, 5); // ChkLine
        t10 = static_cast<int32_t>(c.v0());
        if (t10 == 0)
        {
            result = 1;
            goto done;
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

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001C2260
template <class Env>
bool f1C2260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1C2270u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001aa478.c

// cObj_setupAimStep2
template <class Env>
bool f1C2280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a{};
    int32_t b{};
    uint32_t from{};
    uint32_t to{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    from = static_cast<uint32_t>(c.arg(3));
    to = static_cast<uint32_t>(c.arg(4));
    c.put32((self + 0x630u), a);
    c.put32((self + 0x634u), b);
    d = (self + 0x640u);
    s = from;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0x650u);
    s_2 = to;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.put8((self + 0x2F6u), 2u);
    c.call(0x1C2378u, 0x1C22ECu, {I(self)}); // func_001C2378
    c.call(0x149EB8u, 0x1C22F4u, {I(self)}); // cModel_calcParts
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// SetField_2F6_1C2308
template <class Env>
bool f1C2308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F6u), 6);
done:
    return c.leave();
}

// ClearField630_SetField2F6_1C2318
template <class Env>
bool f1C2318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x630u), 0);
    c.put8((a0 + 0x2F6u), 2);
done:
    return c.leave();
}

// ---- src/cod/0012baf0.c

// cObj_isStepActive
template <class Env>
bool f1C2328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t step{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        L1_ng:;
        result = 0;
        goto done;
    }
    step = static_cast<int32_t>(c.u8((self + 0x2F6u)));
    if (step < 2)
    {
        c.loop();
        goto L1_ng;
    }
    if (step < 4)
    {
        goto L2_ok;
    }
    if (step >= 8)
    {
        c.loop();
        goto L1_ng;
    }
    if (step < 6)
    {
        c.loop();
        goto L1_ng;
    }
    L2_ok:;
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// SetField_630_1C2370
template <class Env>
bool f1C2370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x630u), 0);
done:
    return c.leave();
}

// ---- src/cod/00155138.c

// func_001C2378
template <class Env>
bool f1C2378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t obj{};
    uint32_t e{};
    int32_t cnt{};
    int32_t idx{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    p = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((p + 0x630u));
    ok = 0;
    if (obj != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        idx = c.s32((p + 0x634u));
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
        d = c.u32((p + 0xF0u));
        s = (p + 0x640u);
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
        c.call(0x30A2B0u, 0x1C23F8u, {I(c.u32((p + 0xF0u))), I((e + 0x80u)), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
    }
done:
    return c.leave();
}

// ---- src/cod/001c2408.c

// func_001C2408
template <class Env>
bool f1C2408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    int32_t t1{};
    uint32_t t2{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    if (gold <= 0)
    {
        goto done;
    }
    c.call(0x1FA6C0u, 0x1C2438u, {I(0x569B70u)}); // cCoreSave_getClearNum
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        gold = mul(gold, 2);
    }
    c.call(0x1FA750u, 0x1C2450u, {I(0x569B70u), I(gold), I(0)}); // cCoreSave_addGold
    t2 = c.u32((self + 0xF0u));
    vf4 = c.quad(t2);
    c.putQuad(sp, vf4);
    c.call(0x13E2F8u, 0x1C2478u, {I((c.u32(0x3BD6E8u) + 0x15C0u)), I(sp), I16(static_cast<uint16_t>(gold)), I16(c.s16((self + 0x2ACu)))}); // cCockGetPoint_setData
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0013c618.c

// IsEntryActive_1C2490
template <class Env>
bool f1C2490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<int32_t>(c.u8((static_cast<uint32_t>(a0) + 0x660u))) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// IsSpecialAnim_1C24A0
template <class Env>
bool f1C24A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((a0 + 0x2FEu))))
    {
        case 956:;
        case 985:;
        case 995:;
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

// ---- src/cod/0014ff00.c

// func_001C24E8
template <class Env>
bool f1C24E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F6u), 4);
    c.put8((a0 + 0x660u), 1);
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 0);
    c.put32((a0 + 0x630u), 0);
    v = static_cast<int64_t>(c.u32((a0 + 0x5B0u)));
    if (((v >> 5) & INT64_C(1)) == INT64_C(0))
    {
        c.call(0x1FB2D8u, 0x1C2530u, {I(0x569B70u), I16(c.u16((a0 + 0x662u)))}); // cCoreSave_freeItem
    }
    else
    {
        c.call(0x2BECB0u, 0x1C2548u, {I(0x5E8658u), I(c.s64((a0 + 0x538u)))}); // func_002BECB0
    }
done:
    return c.leave();
}

// ---- src/cod/001c2558.c

// cOmItem_setBlockObj
template <class Env>
bool f1C2558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int64_t acc_{};
    int32_t i{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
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
    c.put64((a0 + 0x668u), acc_);
done:
    return c.leave();
}

// ---- src/cod/object/cOmItem.c

// cOmItem_setGetRangeLong
template <class Env>
bool f1C25A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 == 1)
    {
        c.put8((a0 + 0x676u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((a0 + 0x676u))) | 4)));
    }
    else
    {
        c.put8((a0 + 0x676u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((a0 + 0x676u))) & 251)));
    }
done:
    return c.leave();
}

// cOmItem_setScrCheck
template <class Env>
bool f1C25C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 == 1)
    {
        c.put8((a0 + 0x676u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((a0 + 0x676u))) | 1)));
    }
    else
    {
        c.put8((a0 + 0x676u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((a0 + 0x676u))) & 254)));
    }
done:
    return c.leave();
}

// cOmItem_setFixPos
template <class Env>
bool f1C25F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t vt{};
    int16_t off{};
    uint32_t fp{};
    a0 = static_cast<uint32_t>(c.arg(0));
    vt = c.u32((a0 + 0x214u));
    off = c.s16((vt + 0x70u));
    fp = c.u32((vt + 0x74u));
    c.callAt(fp, 0x1C2614u, {I((a0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
    c.put8((a0 + 0x676u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((a0 + 0x676u))) | 2)));
done:
    return c.leave();
}

// ---- src/cod/00146f18.c

// cGameObj_moveToPos
template <class Env>
bool f1C2630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    d = c.u32((self + 0xF0u));
    s = pos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1C0450u, 0x1C2674u, {I(self)}); // func_001C0450
    d_2 = (self + 0x490u);
    s_2 = pos;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 16);
done:
    return c.leave();
}

// ---- src/cod/001c26b8.c

// cGameObj_isFacedByPlayer
template <class Env>
bool f1C26B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t t1{};
    float dist{};
    float t2{};
    float a{};
    float t{};
    int32_t result{};
    float t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1C26D0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    c.call(0x1F7EB0u, 0x1C26E0u, {I(c.u32((player + 0xF0u))), I(c.u32((self + 0xF0u)))}); // capVu0MagnitudeSqXZ
    t2 = c.f0();
    dist = t2;
    if (flt(dist, 0.5f))
    {
        result = 1;
        goto done;
    }
    if (flt(2.0f, dist))
    {
        result = 0;
        goto done;
    }
    c.call(0x2DA038u, 0x1C2738u, {I(c.u32((player + 0xF0u))), I(c.u32((self + 0xF0u)))}, {c.f32((player + 0x104u)), 3.1415927f}); // Turn_dest
    t3 = c.f0();
    a = t3;
    if (flt(a, 0.0f))
    {
        t = fneg(a);
    }
    else
    {
        t = a;
    }
    a = t;
    result = static_cast<int32_t>(flt(a, 0.5235988f));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmItem__tf
template <class Env>
bool f1C2790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786158u) == 0)
    {
        c.call(0x1B8058u, 0x1C27B4u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1C27CCu, {I(0x786158u), I(0x429C38u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786158u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014a2b0.c

// InitVtable214_429C80_1C27E8
template <class Env>
bool f1C27E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1C27FCu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x429C80u));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00124e68.c

// ResetField214FreeField180_1C2820
template <class Env>
bool f1C2820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x429C80u);
    if (c.s32((a0 + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1C285Cu, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    if (c.s32((a0 + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x1C2878u, {I(0x574380u), I(c.u32((a0 + 0x600u)))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1B6F38u, 0x1C2888u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001c28a0.cc

// cOmScrfix_Initialize
template <class Env>
bool f1C28A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b{};
    int32_t idx{};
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
    uint32_t b_2{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t v_2{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t8{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x610u), 30);
    c.call(0x1B7280u, 0x1C28C4u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1C28D4u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u)))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = self;
            idx = i;
            lo = 0;
            c.put32(sp, idx);
            c.put32((sp + 0x4u), lo);
            {
                t3 = sp;
                t2 = (sp + 0x4u);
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
                    goto end3;
                }
            end3:;
                if (static_cast<uint8_t>((t4 & INT64_C(255)) != 0) != 0)
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32(sp)) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            c.put32((t1 + 0x154u), c.s32((t1 + 0x154u)) | 8);
            b_2 = self;
            idx_2 = i;
            lo_3 = 0;
            c.put32(sp, idx_2);
            c.put32((sp + 0x4u), lo_3);
            {
                t7 = sp;
                t6 = (sp + 0x4u);
                c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                v_2 = t7;
                lo_4 = t6;
                hi_2 = 0xE0000008u;
                {
                    in_2 = INT64_C(0);
                    if (c.s32(v_2) >= c.s32(lo_4))
                    {
                        below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_2) < c.s32(hi_2)));
                        in_2 = static_cast<int64_t>(below_2);
                    }
                    t8 = in_2;
                    goto end5;
                }
            end5:;
                if (static_cast<uint8_t>((t8 & INT64_C(255)) != 0) != 0)
                {
                    t5 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32(sp)) * 4u));
                    goto end4;
                }
                t5 = 0x0u;
                goto end4;
            }
        end4:;
            c.put32((t5 + 0x154u), c.s32((t5 + 0x154u)) | 16);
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

// ---- src/cod/001b37a8.c

// func_001C2B08
template <class Env>
bool f1C2B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1C2B20u, {I(a0), I(c.u32((a0 + 0x600u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00124fd8.c

// cOmEffectHolder_syncEffectPos
template <class Env>
bool f1C2B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x1C2BA8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
    t1 = static_cast<uint32_t>(c.v0());
    src = t1;
    d = sp;
    s = src;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    if (c.s32((self + 0x5E4u)) != 0)
    {
        c.call(0x306838u, 0x1C2BECu, {I(0), I(c.s32((self + 0x5E4u))), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
    }
done:
    return c.leave();
}

// ---- src/cod/001c2c00.c

// SetBlendField5F4_1C2C00
template <class Env>
bool f1C2C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t s{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s = static_cast<int32_t>(c.s16((a0 + 0x5F4u)));
    if (s >= 0)
    {
        c.call(0x2CBA48u, 0x1C2C34u, {I(0x5FEE00u), I(2), I16(static_cast<int16_t>(s)), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
done:
    return c.leave();
}

// ---- src/cod/00150538.c

// cOmEffectHolderB_syncEffectPos
template <class Env>
bool f1C2CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x1C2D08u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
    t1 = static_cast<uint32_t>(c.v0());
    src = t1;
    d = sp;
    s = src;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    if (c.s32((self + 0x5ECu)) != 0)
    {
        c.call(0x306838u, 0x1C2D4Cu, {I(0), I(c.s32((self + 0x5ECu))), I(0x0u), I(sp), I((-1))}, {1.0f}); // SetEffectPos
    }
done:
    return c.leave();
}

// ---- src/cod/001c2c00.c

// SetBlendField5F6_1C2D60
template <class Env>
bool f1C2D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t s{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s = static_cast<int32_t>(c.s16((a0 + 0x5F6u)));
    if (s >= 0)
    {
        c.call(0x2CBA48u, 0x1C2D94u, {I(0x5FEE00u), I(2), I16(static_cast<int16_t>(s)), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001C3070
template <class Env>
bool f1C3070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1C3080u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- ntb/src/cOmScrfix.cpp

// func_001C3090
template <class Env>
bool f1C3090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // base
    [[maybe_unused]] const uint32_t o12 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o13 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    int32_t no_3{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t flag{};
    int32_t no_4{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t8{};
    float t9{};
    int32_t no_5{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    int32_t no_6{};
    uint32_t t14{};
    uint8_t t15{};
    float vx{};
    float vy{};
    float vz{};
    float height{};
    float rate{};
    float t16{};
    float t17{};
    float t18{};
    float s{};
    uint32_t t19{};
    float s_2{};
    __m128i g20{};
    float t21{};
    float t22{};
    float t23{};
    float t24{};
    float t25{};
    float t26{};
    int32_t no_7{};
    uint32_t t27{};
    uint8_t t28{};
    int32_t no_8{};
    uint32_t t29{};
    uint8_t t30{};
    uint32_t self_2{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
    t3 = static_cast<uint32_t>(no) < static_cast<uint32_t>(c.u8((self + 0x2B4u)));
    if (t3 != 0)
    {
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
        t3 = t1 != 0;
    }
    if ((t3 != 0))
    {
        no_3 = no;
        c.put32(o0, no_3);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t5 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
            }
            if (t5 != 0)
            {
                t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end3;
            }
            t4 = 0x0u;
        }
    end3:;
        flag = (t4 + 0x154u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
        }
        no_4 = no;
        c.put32(o0, no_4);
        {
            c.put32(o5, 0);
            c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t7 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
            }
            if (t7 != 0)
            {
                t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end6;
            }
            t6 = 0x0u;
        }
    end6:;
        flag_2 = (t6 + 0x154u);
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
        }
        o = speed;
        {
            vf4 = c.quad(o);
            c.putQuad(o7, vf4);
        }
        o_2 = rotSpeed;
        {
            vf4 = c.quad(o_2);
            c.putQuad(o8, vf4);
        }
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 800:;
            c.call(0x31D020u, 0x1C31B4u, {}); // fRand1_1__Fv
            t8 = c.f0();
            c.putF(o7, fadd(c.f32(o7), (fmul(t8, 0.05f))));
            c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), 0.0f));
            c.call(0x31D020u, 0x1C33B8u, {}); // fRand1_1__Fv
            t9 = c.f0();
            c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
            break;
            case 1027:;
            case 1028:;
            case 1029:;
            no_5 = no;
            c.put32(o0, no_5);
            {
                c.put32(o9, 0);
                c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end11;
                }
                t10 = 0x0u;
            }
        end11:;
            if (t10 != 0)
            {
                c.unset(o11, 0x10u);
                t12 = c.u32((self + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t12 + 0x84u)), 0x1C3238u, {I(self + static_cast<uint32_t>(c.s16((t12 + 0x80u))))}); // getPos__8cGameObj
                t13 = static_cast<uint32_t>(c.v0());
                {
                    vf4 = c.quad(t13);
                    c.putQuad(o11, vf4);
                }
                c.unset(o12, 0x10u);
                no_6 = no;
                c.put32(o0, no_6);
                {
                    c.put32(o13, 0);
                    c.put32(o14, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t15 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o13)) && (c.s32(o0) < c.s32(o14))));
                    }
                    if (t15 != 0)
                    {
                        t14 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end14;
                    }
                    t14 = 0x0u;
                }
            end14:;
                {
                    vx = c.f32((t14 + 0xB0u));
                    vy = c.f32((t14 + 0xB4u));
                    vz = c.f32((t14 + 0xB8u));
                    {
                        c.putF(o12, vx);
                        c.putF((o12 + 0x4u), vy);
                        c.putF((o12 + 0x8u), vz);
                        c.putF((o12 + 0xCu), 1.0f);
                    }
                }
                height = (fsub((fsub(c.f32((o12 + 0x4u)), c.f32((o11 + 0x4u)))), 2.0f));
                if (flt(height, 0.0f))
                {
                    rate = 1.0f;
                }
                else
                {
                    if ((fle(0.0f, height) && flt(height, 2.0f)))
                    {
                        rate = (fdiv((fsub(2.0f, height)), 2.0f));
                    }
                    else
                    {
                        rate = 0.0f;
                    }
                }
                c.call(0x31D020u, 0x1C3310u, {}); // fRand1_1__Fv
                t16 = c.f0();
                c.putF(o7, fadd(c.f32(o7), (fmul(t16, 0.2f))));
                c.call(0x31D000u, 0x1C3324u, {}); // fRand0_1__Fv
                t17 = c.f0();
                c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t17, 0.4f))));
                c.call(0x31D020u, 0x1C3344u, {}); // fRand1_1__Fv
                t18 = c.f0();
                c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t18, 0.2f))));
                s = rate;
                {
                    s_2 = s;
                    {
                        vf4 = c.quad(o7);
                        g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                        vf5 = hold(_mm_castsi128_ps(g20));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o7, vf4);
                    }
                    t19 = o7;
                }
            }
            break;
            default:;
            c.call(0x31D020u, 0x1C3384u, {}); // fRand1_1__Fv
            t21 = c.f0();
            c.putF(o7, fadd(c.f32(o7), (fmul(t21, 0.2f))));
            c.call(0x31D000u, 0x1C3398u, {}); // fRand0_1__Fv
            t22 = c.f0();
            c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t22, 0.4f))));
            c.call(0x31D020u, 0x1C33B8u, {}); // fRand1_1__Fv
            t23 = c.f0();
            c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t23, 0.2f))));
            break;
        }
        c.call(0x31D020u, 0x1C33DCu, {}); // fRand1_1__Fv
        t24 = c.f0();
        c.putF(o8, fadd(c.f32(o8), (fmul(t24, 0.1f))));
        c.call(0x31D020u, 0x1C33F0u, {}); // fRand1_1__Fv
        t25 = c.f0();
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t25, 0.1f))));
        c.call(0x31D020u, 0x1C3404u, {}); // fRand1_1__Fv
        t26 = c.f0();
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t26, 0.1f))));
        no_7 = no;
        c.put32(o0, no_7);
        {
            c.put32(o15, 0);
            c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t28 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o15)) && (c.s32(o0) < c.s32(o16))));
            }
            if (t28 != 0)
            {
                t27 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end20;
            }
            t27 = 0x0u;
        }
    end20:;
        if (t27 != 0)
        {
            no_8 = no;
            c.put32(o0, no_8);
            {
                c.put32(o17, 0);
                c.put32(o18, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t30 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o17)) && (c.s32(o0) < c.s32(o18))));
                }
                if (t30 != 0)
                {
                    t29 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end22;
                }
                t29 = 0x0u;
            }
        end22:;
            self_2 = (c.u32((self + 0x608u)) + static_cast<uint32_t>(no) * 96u);
            mtx = (t29 + 0x80u);
            gravity = (-0.02f);
            {
                c.call(0x16F640u, 0x1C34ACu, {I(self_2), I8(1u)}); // setActive__9cScrPieceUc
                c.call(0x173998u, 0x1C34B8u, {I(self_2), I(mtx)}); // setMat__9cScrPieceP7cMatrix
                c.call(0x147C60u, 0x1C34C4u, {I(self_2), I(mtx)}); // MtxGetTrans__FR4cVecRC7cMatrix
                c.call(0x147C88u, 0x1C34D4u, {I((self_2 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec__FR4cVecRC7cMatrixUc
                c.call(0x173908u, 0x1C34E0u, {I(self_2), I(o7)}); // setSpeed__9cScrPieceRC4cVec
                c.call(0x173938u, 0x1C34ECu, {I(self_2), I(o8)}); // setRotSpeed__9cScrPieceRC4cVec
                {
                    c.putF(o19, 1.0f);
                    c.putF((o19 + 0x4u), 1.0f);
                    c.putF((o19 + 0x8u), 1.0f);
                    c.putF((o19 + 0xCu), 1.0f);
                }
                c.call(0x173968u, 0x1C3514u, {I(self_2), I(o19)}); // setScale__9cScrPieceRC4cVec
                c.putF((self_2 + 0x58u), gravity);
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001c3540.cc

// func_001C3540
template <class Env>
bool f1C3540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t no{};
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
    uint32_t s_{};
    uint32_t v_3{};
    float x{};
    float y{};
    float z{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.call(0x1FD668u, 0x1C356Cu, {I(c.u32((self + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1B7280u, 0x1C3580u, {I(self), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1C3590u, {I(self), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1C35A0u, {I(self), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1C35B0u, {I(self), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u)))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = self;
            frame = sp;
            idx = i;
            lo = 0;
            c.put32((sp + 0x30u), idx);
            c.put32((sp + 0x34u), lo);
            {
                c.put32((sp + 0x38u), static_cast<int32_t>(c.u8((b + 0x2B4u))));
                c.put32(frame, c.s32((sp + 0x38u)));
                v = (sp + 0x30u);
                lo_2 = (sp + 0x34u);
                hi = (sp + 0x38u);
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
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x30u))) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            c.put32((t1 + 0x154u), c.s32((t1 + 0x154u)) & (-9));
            b_2 = self;
            frame_2 = sp;
            idx_2 = i;
            lo_3 = 0;
            c.put32((sp + 0x30u), idx_2);
            c.put32((sp + 0x34u), lo_3);
            {
                c.put32((sp + 0x40u), static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                c.put32(frame_2, c.s32((sp + 0x40u)));
                v_2 = (sp + 0x30u);
                lo_4 = (sp + 0x34u);
                hi_2 = (sp + 0x40u);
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
                    t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x30u))) * 4u));
                    goto end4;
                }
                t3 = 0x0u;
                goto end4;
            }
        end4:;
            c.put32((t3 + 0x154u), c.s32((t3 + 0x154u)) & (-17));
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x1C36B0u, {I(self)}); // cModel_calcParts
    s_ = (self + 0x5C0u);
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x10u), vf4);
    v_3 = (sp + 0x20u);
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
    {
        c.putF(v_3, x);
        c.putF((v_3 + 0x4u), y);
        c.putF((v_3 + 0x8u), z);
        c.putF((v_3 + 0xCu), 1.0f);
    }
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.01f)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), 0.099999994f));
    no = 0;
    once1 = 0u;
    for (;;)
    {
        if (!((no < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (no < static_cast<int32_t>(c.u8((self + 0x2B4u)))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1C3090u, 0x1C3738u, {I(self), I(static_cast<uint32_t>(no)), I((sp + 0x10u)), I((sp + 0x20u))}); // func_001C3090
        }
        no = add(no, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/cOmScrfix.cpp

// cOmScrfix_setPos
template <class Env>
bool f1C3778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t flag_3{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t no_3{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t flag_4{};
    int32_t no_4{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t flag_5{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B7E50u, 0x1C378Cu, {I(self), I(pos)}); // setPos__7cOmBaseRC4cVec
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        i = 1;
        once0 = 0u;
        for (;;)
        {
            if (!(((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u))))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                no = i;
                c.put32(o0, no);
                {
                    c.put32(o1, 0);
                    c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t3 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                    }
                    if (t3 != 0)
                    {
                        t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end3;
                    }
                    t2 = 0x0u;
                }
            end3:;
                flag_2 = (t2 + 0x154u);
                {
                    c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 3)))));
                }
                no_2 = i;
                c.put32(o0, no_2);
                {
                    c.put32(o3, 0);
                    c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t5 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                    }
                    if (t5 != 0)
                    {
                        t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end6;
                    }
                    t4 = 0x0u;
                }
            end6:;
                flag_3 = (t4 + 0x154u);
                {
                    c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 4)))));
                }
            }
            i = add(i, 1);
        }
        c.call(0x149EB8u, 0x1C3890u, {I(self)}); // calcParts__6cModel
        i_2 = 1;
        once1 = 0u;
        for (;;)
        {
            if (!(((i_2 < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i_2 < static_cast<int32_t>(c.u8((self + 0x2B4u))))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                no_3 = i_2;
                c.put32(o0, no_3);
                {
                    c.put32(o5, 0);
                    c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t7 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
                    }
                    if (t7 != 0)
                    {
                        t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end10;
                    }
                    t6 = 0x0u;
                }
            end10:;
                flag_4 = (t6 + 0x154u);
                {
                    c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 3))));
                }
                no_4 = i_2;
                c.put32(o0, no_4);
                {
                    c.put32(o7, 0);
                    c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t9 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
                    }
                    if (t9 != 0)
                    {
                        t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end13;
                    }
                    t8 = 0x0u;
                }
            end13:;
                flag_5 = (t8 + 0x154u);
                {
                    c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 4))));
                }
            }
            i_2 = add(i_2, 1);
        }
    }
done:
    return c.leave();
}

// cOmScrfix_setRot
template <class Env>
bool f1C3988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t rot{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t flag_3{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t no_3{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t flag_4{};
    int32_t no_4{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t flag_5{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B7EA8u, 0x1C399Cu, {I(self), I(rot)}); // setRot__7cOmBaseRC4cVec
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        i = 1;
        once0 = 0u;
        for (;;)
        {
            if (!(((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u))))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                no = i;
                c.put32(o0, no);
                {
                    c.put32(o1, 0);
                    c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t3 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                    }
                    if (t3 != 0)
                    {
                        t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end3;
                    }
                    t2 = 0x0u;
                }
            end3:;
                flag_2 = (t2 + 0x154u);
                {
                    c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 3)))));
                }
                no_2 = i;
                c.put32(o0, no_2);
                {
                    c.put32(o3, 0);
                    c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t5 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                    }
                    if (t5 != 0)
                    {
                        t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end6;
                    }
                    t4 = 0x0u;
                }
            end6:;
                flag_3 = (t4 + 0x154u);
                {
                    c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 4)))));
                }
            }
            i = add(i, 1);
        }
        c.call(0x149EB8u, 0x1C3AA0u, {I(self)}); // calcParts__6cModel
        i_2 = 1;
        once1 = 0u;
        for (;;)
        {
            if (!(((i_2 < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i_2 < static_cast<int32_t>(c.u8((self + 0x2B4u))))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                no_3 = i_2;
                c.put32(o0, no_3);
                {
                    c.put32(o5, 0);
                    c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t7 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
                    }
                    if (t7 != 0)
                    {
                        t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end10;
                    }
                    t6 = 0x0u;
                }
            end10:;
                flag_4 = (t6 + 0x154u);
                {
                    c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 3))));
                }
                no_4 = i_2;
                c.put32(o0, no_4);
                {
                    c.put32(o7, 0);
                    c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t9 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
                    }
                    if (t9 != 0)
                    {
                        t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end13;
                    }
                    t8 = 0x0u;
                }
            end13:;
                flag_5 = (t8 + 0x154u);
                {
                    c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 4))));
                }
            }
            i_2 = add(i_2, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001C3B98
template <class Env>
bool f1C3B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = static_cast<int64_t>(c.u32((a0 + 0x5B0u)));
    if (((v0 >> 1) & INT64_C(1)) == INT64_C(0))
    {
        c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
        c.put8((a0 + 0x2F4u), 2u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00124e68.c

// GetOrInitGlobal785798_1C3BE8
template <class Env>
bool f1C3BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785798u) == 0)
    {
        c.call(0x1B8058u, 0x1C3C0Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1C3C24u, {I(0x785798u), I(0x429D50u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785798u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c3c58.c

// SmoReader_bind
template <class Env>
bool f1C3C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rd{};
    uint32_t hdr{};
    int32_t result{};
    rd = static_cast<uint32_t>(c.arg(0));
    hdr = static_cast<uint32_t>(c.arg(1));
    if (hdr == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put32(rd, hdr);
    if (c.u32(hdr) != 0x534D4Fu)
    {
        c.put32(rd, 0x0u);
        result = 0;
        goto done;
    }
    if (c.u32((hdr + 0x4u)) == 0u)
    {
        c.put32(rd, 0x0u);
        result = 0;
        c.loop();
        goto done;
    }
    if (c.u32((hdr + 0x8u)) < 2u)
    {
        c.put32((rd + 0x4u), (hdr + 0xCu));
    }
    else
    {
        c.put32((rd + 0x4u), (hdr + 0x10u));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmSub.cpp

// cOmSub_move
template <class Env>
bool f1C3F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // func
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32((self + 0x8u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.unset(o0, 0x18u);
    c.put32(o0, 0xFFFF0000u);
    c.put32((o0 + 0x4u), 0x1C3FC0u); // move1
    c.put32((o0 + 0x8u), 0xFFFF0000u);
    c.put32((o0 + 0xCu), 0x1C5F40u); // move2
    c.put32((o0 + 0x10u), 0xFFFF0000u);
    c.put32((o0 + 0x14u), 0x1C5F48u); // move3
    t1 = (o0 + c.u8((self + 0x2u)) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1C3FA8u, {I(t2)});
    t4 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t4);
done:
    c.returnI(result);
    return c.leave();
}

// func_001C3FC0
template <class Env>
bool f1C3FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // vibPos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // vibAng
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // evenPos
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // allPos
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // evenAng
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // allAng
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x70u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x60u; // restPos
    [[maybe_unused]] const uint32_t o15 = sp + 0x70u; // beginPos
    [[maybe_unused]] const uint32_t o16 = sp + 0x80u; // endPos
    [[maybe_unused]] const uint32_t o17 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o23 = sp + 0x30u; // restAng
    [[maybe_unused]] const uint32_t o24 = sp + 0x60u; // beginAng
    [[maybe_unused]] const uint32_t o25 = sp + 0x90u; // endAng
    [[maybe_unused]] const uint32_t o26 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o28 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o32 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o35 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o37 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o38 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o40 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o41 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o42 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o43 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o44 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o45 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o46 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o47 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o48 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o49 = sp + 0x30u; // ang
    [[maybe_unused]] const uint32_t o50 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o51 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o52 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o53 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o54 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o55 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o56 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o57 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o58 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o59 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o60 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o61 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o62 = sp + 0x40u; // ang
    [[maybe_unused]] const uint32_t o63 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o64 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o65 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o66 = sp + 0x60u; // trans
    [[maybe_unused]] const uint32_t o67 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o68 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o69 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o70 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o71 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o72 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o73 = sp + 0x30u; // ang
    [[maybe_unused]] const uint32_t o74 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o75 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o76 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o77 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o78 = sp + 0x40u; // add
    [[maybe_unused]] const uint32_t o79 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o80 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o81 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o82 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o83 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o84 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o85 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o86 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o87 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o88 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o89 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o90 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o91 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o92 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o93 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o94 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o95 = sp + 0x50u; // ang
    [[maybe_unused]] const uint32_t o96 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o97 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o98 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o99 = sp + 0x70u; // trans
    [[maybe_unused]] const uint32_t o100 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o101 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o102 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o103 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o104 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o105 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o106 = sp + 0x30u; // ang
    [[maybe_unused]] const uint32_t o107 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o108 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o109 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o110 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o111 = sp + 0x40u; // add
    [[maybe_unused]] const uint32_t o112 = sp + 0x50u; // even
    [[maybe_unused]] const uint32_t o113 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o114 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o115 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o116 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o117 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o118 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o119 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o120 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o121 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o122 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o123 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o124 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o125 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o126 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o127 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o128 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o129 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o130 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o131 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o132 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o133 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o134 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o135 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o136 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o137 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o138 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o139 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o140 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o141 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o142 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o143 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o144 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o145 = sp + 0x60u; // ang
    [[maybe_unused]] const uint32_t o146 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o147 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o148 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o149 = sp + 0x80u; // trans
    [[maybe_unused]] const uint32_t o150 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o151 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o152 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o153 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o154 = sp + 0xB0u; // a temporary
    [[maybe_unused]] const uint32_t o155 = sp + 0x20u; // move
    [[maybe_unused]] const uint32_t o156 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o157 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o158 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o159 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o160 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o161 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o162 = sp + 0x20u; // move
    [[maybe_unused]] const uint32_t o163 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o164 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o165 = sp + 0x50u; // ang
    [[maybe_unused]] const uint32_t o166 = sp + 0x30u; // rot
    [[maybe_unused]] const uint32_t o167 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o168 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o169 = sp + 0x70u; // trans
    [[maybe_unused]] const uint32_t o170 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o171 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o172 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o173 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o174 = sp + 0xA0u; // a temporary
    uint32_t self{};
    float t1{};
    float all{};
    float sum{};
    float rate{};
    uint32_t a{};
    uint32_t b{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    float rate_2{};
    float s{};
    float s_2{};
    uint32_t t3{};
    float s_3{};
    __m128i g4{};
    uint32_t t5{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t6{};
    float rate_3{};
    float s_4{};
    float s_5{};
    uint32_t t7{};
    float s_6{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t t10{};
    float rate_4{};
    float s_7{};
    float s_8{};
    uint32_t t11{};
    float s_9{};
    __m128i g12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    float rate_5{};
    float s_10{};
    float s_11{};
    uint32_t t16{};
    float s_12{};
    __m128i g17{};
    uint32_t t18{};
    uint32_t t19{};
    float rate_6{};
    uint32_t dst{};
    float s_13{};
    float s_14{};
    uint32_t t20{};
    float s_15{};
    __m128i g21{};
    uint32_t t22{};
    uint32_t t23{};
    float rate_7{};
    uint32_t dst_2{};
    float s_16{};
    float s_17{};
    uint32_t t24{};
    float s_18{};
    __m128i g25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t self_4{};
    uint32_t self_5{};
    float rate_8{};
    uint32_t dst_3{};
    float s_19{};
    float s_20{};
    uint32_t t28{};
    float s_21{};
    __m128i g29{};
    uint32_t t30{};
    uint32_t t31{};
    float rate_9{};
    uint32_t dst_4{};
    float s_22{};
    float s_23{};
    uint32_t t32{};
    float s_24{};
    __m128i g33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t self_6{};
    uint32_t self_7{};
    float rate_10{};
    uint32_t dst_5{};
    float s_25{};
    float s_26{};
    uint32_t t36{};
    float s_27{};
    __m128i g37{};
    uint32_t t38{};
    uint32_t t39{};
    float rate_11{};
    uint32_t dst_6{};
    float s_28{};
    float s_29{};
    uint32_t t40{};
    float s_30{};
    __m128i g41{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t a_3{};
    float rate_12{};
    uint32_t dst_7{};
    uint32_t self_8{};
    float s_31{};
    float s_32{};
    uint32_t t44{};
    float s_33{};
    __m128i g45{};
    uint32_t t46{};
    uint32_t t47{};
    uint32_t a_4{};
    float rate_13{};
    uint32_t dst_8{};
    uint32_t self_9{};
    float s_34{};
    float s_35{};
    uint32_t t48{};
    float s_36{};
    __m128i g49{};
    uint32_t t50{};
    uint32_t t51{};
    float way{};
    uint32_t a_5{};
    float rate_14{};
    uint32_t self_10{};
    float s_37{};
    float s_38{};
    uint32_t t52{};
    float s_39{};
    __m128i g53{};
    uint32_t t54{};
    uint32_t a_6{};
    float rate_15{};
    uint32_t self_11{};
    float s_40{};
    float s_41{};
    uint32_t t55{};
    float s_42{};
    __m128i g56{};
    uint32_t t57{};
    uint32_t t58{};
    uint32_t t59{};
    uint32_t t60{};
    uint32_t t61{};
    uint32_t a_7{};
    uint32_t dst_9{};
    uint32_t self_12{};
    uint32_t t62{};
    uint32_t t63{};
    uint32_t t64{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a_8{};
    uint32_t dst_10{};
    uint32_t self_13{};
    uint32_t t65{};
    uint32_t t66{};
    uint32_t t67{};
    uint32_t pObj{};
    int32_t t68{};
    int32_t id{};
    int32_t result_{};
    int32_t id_2{};
    uint8_t t69{};
    int32_t id_3{};
    uint8_t t70{};
    int32_t t71{};
    int32_t id_4{};
    uint8_t t72{};
    int32_t t73{};
    int32_t id_5{};
    uint8_t t74{};
    int32_t t75{};
    uint32_t t76{};
    uint32_t t77{};
    uint32_t o_3{};
    uint32_t t78{};
    uint32_t t79{};
    uint32_t t80{};
    uint32_t t81{};
    uint32_t self_14{};
    uint32_t t82{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pChild{};
    uint32_t a_9{};
    uint32_t self_15{};
    uint32_t t83{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t84{};
    uint32_t self_16{};
    uint32_t t85{};
    uint32_t pObj_2{};
    int32_t t86{};
    int32_t id_6{};
    int32_t result__2{};
    int32_t id_7{};
    uint8_t t87{};
    int32_t id_8{};
    uint8_t t88{};
    int32_t t89{};
    int32_t id_9{};
    uint8_t t90{};
    int32_t t91{};
    int32_t id_10{};
    uint8_t t92{};
    int32_t t93{};
    uint32_t t94{};
    uint32_t t95{};
    float way_2{};
    uint32_t a_10{};
    float rate_16{};
    uint32_t self_17{};
    float s_43{};
    float s_44{};
    uint32_t t96{};
    float s_45{};
    __m128i g97{};
    uint32_t t98{};
    uint32_t a_11{};
    float rate_17{};
    uint32_t self_18{};
    float s_46{};
    float s_47{};
    uint32_t t99{};
    float s_48{};
    __m128i g100{};
    uint32_t t101{};
    float time{};
    uint32_t a_12{};
    float rate_18{};
    uint32_t self_19{};
    float s_49{};
    float s_50{};
    uint32_t t102{};
    float s_51{};
    __m128i g103{};
    uint32_t t104{};
    uint32_t t105{};
    uint32_t t106{};
    uint32_t a_13{};
    float rate_19{};
    uint32_t self_20{};
    float s_52{};
    float s_53{};
    uint32_t t107{};
    float s_54{};
    __m128i g108{};
    uint32_t t109{};
    uint32_t t110{};
    uint32_t t111{};
    uint32_t t112{};
    uint32_t t113{};
    uint32_t t114{};
    uint32_t t115{};
    uint32_t a_14{};
    uint32_t dst_11{};
    uint32_t self_21{};
    uint32_t t116{};
    uint32_t t117{};
    uint32_t t118{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t a_15{};
    uint32_t dst_12{};
    uint32_t self_22{};
    uint32_t t119{};
    uint32_t t120{};
    uint32_t t121{};
    uint32_t pObj_3{};
    int32_t t122{};
    int32_t id_11{};
    int32_t result__3{};
    int32_t id_12{};
    uint8_t t123{};
    int32_t id_13{};
    uint8_t t124{};
    int32_t t125{};
    int32_t id_14{};
    uint8_t t126{};
    int32_t t127{};
    int32_t id_15{};
    uint8_t t128{};
    int32_t t129{};
    uint32_t t130{};
    uint32_t t131{};
    uint32_t o_4{};
    uint32_t t132{};
    uint32_t t133{};
    uint32_t t134{};
    uint32_t t135{};
    uint32_t self_23{};
    uint32_t t136{};
    uint32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t pChild_2{};
    uint32_t a_16{};
    uint32_t self_24{};
    uint32_t t137{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t138{};
    uint32_t self_25{};
    uint32_t t139{};
    uint32_t pObj_4{};
    int32_t t140{};
    int32_t id_16{};
    int32_t result__4{};
    int32_t id_17{};
    uint8_t t141{};
    int32_t id_18{};
    uint8_t t142{};
    int32_t t143{};
    int32_t id_19{};
    uint8_t t144{};
    int32_t t145{};
    int32_t id_20{};
    uint8_t t146{};
    int32_t t147{};
    uint32_t t148{};
    uint32_t t149{};
    float way_3{};
    uint32_t a_17{};
    float rate_20{};
    uint32_t self_26{};
    float s_55{};
    float s_56{};
    uint32_t t150{};
    float s_57{};
    __m128i g151{};
    uint32_t t152{};
    uint32_t a_18{};
    float rate_21{};
    uint32_t self_27{};
    float s_58{};
    float s_59{};
    uint32_t t153{};
    float s_60{};
    __m128i g154{};
    uint32_t t155{};
    float time_2{};
    uint32_t a_19{};
    float rate_22{};
    uint32_t self_28{};
    float s_61{};
    float s_62{};
    uint32_t t156{};
    float s_63{};
    __m128i g157{};
    uint32_t t158{};
    uint32_t t159{};
    uint32_t t160{};
    uint32_t a_20{};
    float rate_23{};
    uint32_t self_29{};
    float s_64{};
    float s_65{};
    uint32_t t161{};
    float s_66{};
    __m128i g162{};
    uint32_t t163{};
    uint32_t a_21{};
    float rate_24{};
    uint32_t self_30{};
    float s_67{};
    float s_68{};
    uint32_t t164{};
    float s_69{};
    __m128i g165{};
    uint32_t t166{};
    uint32_t t167{};
    uint32_t t168{};
    uint32_t t169{};
    uint32_t t170{};
    uint32_t a_22{};
    float rate_25{};
    uint32_t self_31{};
    float s_70{};
    float s_71{};
    uint32_t t171{};
    float s_72{};
    __m128i g172{};
    uint32_t t173{};
    uint32_t t174{};
    uint32_t t175{};
    uint32_t a_23{};
    float rate_26{};
    uint32_t self_32{};
    float s_73{};
    float s_74{};
    uint32_t t176{};
    float s_75{};
    __m128i g177{};
    uint32_t t178{};
    uint32_t a_24{};
    float rate_27{};
    uint32_t self_33{};
    float s_76{};
    float s_77{};
    uint32_t t179{};
    float s_78{};
    __m128i g180{};
    uint32_t t181{};
    uint32_t t182{};
    uint32_t t183{};
    uint32_t t184{};
    uint32_t t185{};
    uint32_t t186{};
    uint32_t t187{};
    uint32_t t188{};
    uint32_t t189{};
    uint32_t a_25{};
    uint32_t dst_13{};
    uint32_t self_34{};
    uint32_t t190{};
    uint32_t t191{};
    uint32_t t192{};
    uint32_t i_5{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t a_26{};
    uint32_t dst_14{};
    uint32_t self_35{};
    uint32_t t193{};
    uint32_t t194{};
    uint32_t t195{};
    uint32_t pObj_5{};
    int32_t t196{};
    int32_t id_21{};
    int32_t result__5{};
    int32_t id_22{};
    uint8_t t197{};
    int32_t id_23{};
    uint8_t t198{};
    int32_t t199{};
    int32_t id_24{};
    uint8_t t200{};
    int32_t t201{};
    int32_t id_25{};
    uint8_t t202{};
    int32_t t203{};
    uint32_t t204{};
    uint32_t t205{};
    uint32_t o_5{};
    uint32_t t206{};
    uint32_t t207{};
    uint32_t t208{};
    uint32_t t209{};
    uint32_t self_36{};
    uint32_t t210{};
    uint32_t i_6{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t pChild_3{};
    uint32_t a_27{};
    uint32_t self_37{};
    uint32_t t211{};
    uint32_t m_5{};
    uint32_t m_6{};
    uint32_t t212{};
    uint32_t self_38{};
    uint32_t t213{};
    uint32_t pObj_6{};
    int32_t t214{};
    int32_t id_26{};
    int32_t result__6{};
    int32_t id_27{};
    uint8_t t215{};
    int32_t id_28{};
    uint8_t t216{};
    int32_t t217{};
    int32_t id_29{};
    uint8_t t218{};
    int32_t t219{};
    int32_t id_30{};
    uint8_t t220{};
    int32_t t221{};
    uint32_t t222{};
    uint32_t t223{};
    uint32_t pos{};
    uint32_t a_28{};
    uint32_t b_3{};
    uint32_t self_39{};
    uint32_t o_6{};
    uint32_t t224{};
    uint32_t a_29{};
    uint32_t dst_15{};
    uint32_t self_40{};
    uint32_t t225{};
    uint32_t t226{};
    uint32_t t227{};
    uint32_t i_7{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t a_30{};
    uint32_t dst_16{};
    uint32_t self_41{};
    uint32_t t228{};
    uint32_t t229{};
    uint32_t t230{};
    uint32_t pObj_7{};
    int32_t t231{};
    int32_t id_31{};
    int32_t result__7{};
    int32_t id_32{};
    uint8_t t232{};
    int32_t id_33{};
    uint8_t t233{};
    int32_t t234{};
    int32_t id_34{};
    uint8_t t235{};
    int32_t t236{};
    int32_t id_35{};
    uint8_t t237{};
    int32_t t238{};
    uint32_t t239{};
    uint32_t t240{};
    uint32_t ang{};
    uint32_t a_31{};
    uint32_t b_4{};
    uint32_t self_42{};
    uint32_t o_7{};
    uint32_t t241{};
    uint32_t o_8{};
    uint32_t t242{};
    uint32_t t243{};
    uint32_t t244{};
    uint32_t t245{};
    uint32_t self_43{};
    uint32_t t246{};
    uint32_t i_8{};
    [[maybe_unused]] uint32_t once7{};
    uint32_t pChild_4{};
    uint32_t a_32{};
    uint32_t self_44{};
    uint32_t t247{};
    uint32_t m_7{};
    uint32_t m_8{};
    uint32_t t248{};
    uint32_t self_45{};
    uint32_t t249{};
    uint32_t pObj_8{};
    int32_t t250{};
    int32_t id_36{};
    int32_t result__8{};
    int32_t id_37{};
    uint8_t t251{};
    int32_t id_38{};
    uint8_t t252{};
    int32_t t253{};
    int32_t id_39{};
    uint8_t t254{};
    int32_t t255{};
    int32_t id_40{};
    uint8_t t256{};
    int32_t t257{};
    uint32_t t258{};
    uint32_t t259{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x292F50u, 0x1C3FFCu, {I(0x5864F0u)}); // GetSpeedRate__9cEmManage
    t1 = c.f0();
    c.putF((self + 0x2Cu), fadd(c.f32((self + 0x2Cu)), t1));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.call(0x1C6CB8u, 0x1C4024u, {I(self), I(o0), I(o1)}); // getVibration__6cOmSubR4cVecT1
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 0:;
        all = (fadd(c.f32((self + 0x130u)), c.f32((self + 0x134u))));
        if (flt(1.0f, all))
        {
            c.putF((self + 0x130u), fdiv(c.f32((self + 0x130u)), all));
            c.putF((self + 0x134u), fdiv(c.f32((self + 0x134u)), all));
        }
        sum = (fadd(c.f32((self + 0x130u)), c.f32((self + 0x134u))));
        c.putF((self + 0x34u), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x130u)))));
        c.putF((self + 0x3Cu), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x134u)))));
        c.putF((self + 0x38u), (fsub(c.f32((self + 0x30u)), (fadd(c.f32((self + 0x34u)), c.f32((self + 0x3Cu)))))));
        rate = (fdiv((fsub(1.0f, sum)), (fadd((fsub(1.0f, sum)), (fmul(sum, 0.5f))))));
        {
            c.putQuad(o2, vf0);
        }
        {
            c.putQuad(o3, vf0);
        }
        a = (self + 0xB0u);
        b = (self + 0xD0u);
        {
            self_2 = a;
            o = b;
            {
                {
                    c.putQuad(o5, vf0);
                }
                vf4 = c.quad(self_2);
                vf5 = c.quad(o);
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
                t2 = o3;
            }
        }
        rate_2 = rate;
        {
            s = rate_2;
            {
                {
                    vf4 = c.quad(o3);
                    c.putQuad(o7, vf4);
                }
                s_2 = s;
                {
                    s_3 = s_2;
                    {
                        vf4 = c.quad(o7);
                        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                        vf5 = hold(_mm_castsi128_ps(g4));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o7, vf4);
                    }
                    t3 = o7;
                }
                {
                    vf4 = c.quad(t3);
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
                t5 = o2;
            }
        }
        {
            c.putQuad(o8, vf0);
        }
        {
            c.putQuad(o9, vf0);
        }
        a_2 = (self + 0xC0u);
        b_2 = (self + 0xE0u);
        {
            self_3 = a_2;
            o_2 = b_2;
            {
                {
                    c.putQuad(o11, vf0);
                }
                vf4 = c.quad(self_3);
                vf5 = c.quad(o_2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o11, vf4);
                {
                    vf4 = c.quad(o11);
                    c.putQuad(o10, vf4);
                }
            }
            {
                if (o9 != o10)
                {
                    c.putF(o9, c.f32(o10));
                    c.putF((o9 + 0x4u), c.f32((o10 + 0x4u)));
                    c.putF((o9 + 0x8u), c.f32((o10 + 0x8u)));
                }
                t6 = o9;
            }
        }
        rate_3 = rate;
        {
            s_4 = rate_3;
            {
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o13, vf4);
                }
                s_5 = s_4;
                {
                    s_6 = s_5;
                    {
                        vf4 = c.quad(o13);
                        g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                        vf5 = hold(_mm_castsi128_ps(g8));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o13, vf4);
                    }
                    t7 = o13;
                }
                {
                    vf4 = c.quad(t7);
                    c.putQuad(o12, vf4);
                }
            }
            {
                if (o8 != o12)
                {
                    c.putF(o8, c.f32(o12));
                    c.putF((o8 + 0x4u), c.f32((o12 + 0x4u)));
                    c.putF((o8 + 0x8u), c.f32((o12 + 0x8u)));
                }
                t9 = o8;
            }
        }
        {
            c.putQuad(o14, vf0);
        }
        {
            c.putQuad(o15, vf0);
        }
        {
            c.putQuad(o16, vf0);
        }
        if (flt(0.0f, sum))
        {
            {
                {
                    {
                        c.putQuad(o18, vf0);
                    }
                    vf4 = c.quad(o3);
                    vf5 = c.quad(o2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o18, vf4);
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
                    t10 = o14;
                }
            }
            rate_4 = (fdiv(c.f32((self + 0x130u)), sum));
            {
                s_7 = rate_4;
                {
                    {
                        vf4 = c.quad(o14);
                        c.putQuad(o20, vf4);
                    }
                    s_8 = s_7;
                    {
                        s_9 = s_8;
                        {
                            vf4 = c.quad(o20);
                            g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_9)));
                            vf5 = hold(_mm_castsi128_ps(g12));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o20, vf4);
                        }
                        t11 = o20;
                    }
                    {
                        vf4 = c.quad(t11);
                        c.putQuad(o19, vf4);
                    }
                }
                {
                    if (o15 != o19)
                    {
                        c.putF(o15, c.f32(o19));
                        c.putF((o15 + 0x4u), c.f32((o19 + 0x4u)));
                        c.putF((o15 + 0x8u), c.f32((o19 + 0x8u)));
                    }
                    t13 = o15;
                }
            }
            {
                {
                    {
                        c.putQuad(o22, vf0);
                    }
                    vf4 = c.quad(o14);
                    vf5 = c.quad(o15);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o22, vf4);
                    {
                        vf4 = c.quad(o22);
                        c.putQuad(o21, vf4);
                    }
                }
                {
                    if (o16 != o21)
                    {
                        c.putF(o16, c.f32(o21));
                        c.putF((o16 + 0x4u), c.f32((o21 + 0x4u)));
                        c.putF((o16 + 0x8u), c.f32((o21 + 0x8u)));
                    }
                    t14 = o16;
                }
            }
        }
        else
        {
            {
                c.putF(o15, 0.0f);
                c.putF((o15 + 0x4u), 0.0f);
                c.putF((o15 + 0x8u), 0.0f);
            }
            {
                c.putF(o16, 0.0f);
                c.putF((o16 + 0x4u), 0.0f);
                c.putF((o16 + 0x8u), 0.0f);
            }
        }
        {
            c.putQuad(o23, vf0);
        }
        {
            c.putQuad(o24, vf0);
        }
        {
            c.putQuad(o25, vf0);
        }
        if (flt(0.0f, sum))
        {
            {
                {
                    {
                        c.putQuad(o27, vf0);
                    }
                    vf4 = c.quad(o9);
                    vf5 = c.quad(o8);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o27, vf4);
                    {
                        vf4 = c.quad(o27);
                        c.putQuad(o26, vf4);
                    }
                }
                {
                    if (o23 != o26)
                    {
                        c.putF(o23, c.f32(o26));
                        c.putF((o23 + 0x4u), c.f32((o26 + 0x4u)));
                        c.putF((o23 + 0x8u), c.f32((o26 + 0x8u)));
                    }
                    t15 = o23;
                }
            }
            rate_5 = (fdiv(c.f32((self + 0x130u)), sum));
            {
                s_10 = rate_5;
                {
                    {
                        vf4 = c.quad(o23);
                        c.putQuad(o29, vf4);
                    }
                    s_11 = s_10;
                    {
                        s_12 = s_11;
                        {
                            vf4 = c.quad(o29);
                            g17 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_12)));
                            vf5 = hold(_mm_castsi128_ps(g17));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o29, vf4);
                        }
                        t16 = o29;
                    }
                    {
                        vf4 = c.quad(t16);
                        c.putQuad(o28, vf4);
                    }
                }
                {
                    if (o24 != o28)
                    {
                        c.putF(o24, c.f32(o28));
                        c.putF((o24 + 0x4u), c.f32((o28 + 0x4u)));
                        c.putF((o24 + 0x8u), c.f32((o28 + 0x8u)));
                    }
                    t18 = o24;
                }
            }
            {
                {
                    {
                        c.putQuad(o31, vf0);
                    }
                    vf4 = c.quad(o23);
                    vf5 = c.quad(o24);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o31, vf4);
                    {
                        vf4 = c.quad(o31);
                        c.putQuad(o30, vf4);
                    }
                }
                {
                    if (o25 != o30)
                    {
                        c.putF(o25, c.f32(o30));
                        c.putF((o25 + 0x4u), c.f32((o30 + 0x4u)));
                        c.putF((o25 + 0x8u), c.f32((o30 + 0x8u)));
                    }
                    t19 = o25;
                }
            }
        }
        else
        {
            {
                c.putF(o24, 0.0f);
                c.putF((o24 + 0x4u), 0.0f);
                c.putF((o24 + 0x8u), 0.0f);
            }
            {
                c.putF(o25, 0.0f);
                c.putF((o25 + 0x4u), 0.0f);
                c.putF((o25 + 0x8u), 0.0f);
            }
        }
        if (flt(0.0f, c.f32((self + 0x34u))))
        {
            rate_6 = (fdiv(2.0f, (fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u))))));
            dst = (self + 0xF0u);
            {
                t22 = dst;
                s_13 = rate_6;
                {
                    {
                        vf4 = c.quad(o15);
                        c.putQuad(o33, vf4);
                    }
                    s_14 = s_13;
                    {
                        s_15 = s_14;
                        {
                            vf4 = c.quad(o33);
                            g21 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_15)));
                            vf5 = hold(_mm_castsi128_ps(g21));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o33, vf4);
                        }
                        t20 = o33;
                    }
                    {
                        vf4 = c.quad(t20);
                        c.putQuad(o32, vf4);
                    }
                }
                {
                    if (t22 != o32)
                    {
                        c.putF(t22, c.f32(o32));
                        c.putF((t22 + 0x4u), c.f32((o32 + 0x4u)));
                        c.putF((t22 + 0x8u), c.f32((o32 + 0x8u)));
                    }
                    t23 = t22;
                }
            }
            rate_7 = (fdiv(2.0f, (fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u))))));
            dst_2 = (self + 0x110u);
            {
                t26 = dst_2;
                s_16 = rate_7;
                {
                    {
                        vf4 = c.quad(o24);
                        c.putQuad(o35, vf4);
                    }
                    s_17 = s_16;
                    {
                        s_18 = s_17;
                        {
                            vf4 = c.quad(o35);
                            g25 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_18)));
                            vf5 = hold(_mm_castsi128_ps(g25));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o35, vf4);
                        }
                        t24 = o35;
                    }
                    {
                        vf4 = c.quad(t24);
                        c.putQuad(o34, vf4);
                    }
                }
                {
                    if (t26 != o34)
                    {
                        c.putF(t26, c.f32(o34));
                        c.putF((t26 + 0x4u), c.f32((o34 + 0x4u)));
                        c.putF((t26 + 0x8u), c.f32((o34 + 0x8u)));
                    }
                    t27 = t26;
                }
            }
        }
        else
        {
            self_4 = (self + 0xF0u);
            {
                c.putF(self_4, 0.0f);
                c.putF((self_4 + 0x4u), 0.0f);
                c.putF((self_4 + 0x8u), 0.0f);
            }
            self_5 = (self + 0x110u);
            {
                c.putF(self_5, 0.0f);
                c.putF((self_5 + 0x4u), 0.0f);
                c.putF((self_5 + 0x8u), 0.0f);
            }
        }
        if (flt(0.0f, c.f32((self + 0x3Cu))))
        {
            rate_8 = (fdiv((-2.0f), (fmul(c.f32((self + 0x3Cu)), c.f32((self + 0x3Cu))))));
            dst_3 = (self + 0x100u);
            {
                t30 = dst_3;
                s_19 = rate_8;
                {
                    {
                        vf4 = c.quad(o16);
                        c.putQuad(o37, vf4);
                    }
                    s_20 = s_19;
                    {
                        s_21 = s_20;
                        {
                            vf4 = c.quad(o37);
                            g29 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_21)));
                            vf5 = hold(_mm_castsi128_ps(g29));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o37, vf4);
                        }
                        t28 = o37;
                    }
                    {
                        vf4 = c.quad(t28);
                        c.putQuad(o36, vf4);
                    }
                }
                {
                    if (t30 != o36)
                    {
                        c.putF(t30, c.f32(o36));
                        c.putF((t30 + 0x4u), c.f32((o36 + 0x4u)));
                        c.putF((t30 + 0x8u), c.f32((o36 + 0x8u)));
                    }
                    t31 = t30;
                }
            }
            rate_9 = (fdiv((-2.0f), (fmul(c.f32((self + 0x3Cu)), c.f32((self + 0x3Cu))))));
            dst_4 = (self + 0x120u);
            {
                t34 = dst_4;
                s_22 = rate_9;
                {
                    {
                        vf4 = c.quad(o25);
                        c.putQuad(o39, vf4);
                    }
                    s_23 = s_22;
                    {
                        s_24 = s_23;
                        {
                            vf4 = c.quad(o39);
                            g33 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_24)));
                            vf5 = hold(_mm_castsi128_ps(g33));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o39, vf4);
                        }
                        t32 = o39;
                    }
                    {
                        vf4 = c.quad(t32);
                        c.putQuad(o38, vf4);
                    }
                }
                {
                    if (t34 != o38)
                    {
                        c.putF(t34, c.f32(o38));
                        c.putF((t34 + 0x4u), c.f32((o38 + 0x4u)));
                        c.putF((t34 + 0x8u), c.f32((o38 + 0x8u)));
                    }
                    t35 = t34;
                }
            }
        }
        else
        {
            self_6 = (self + 0x100u);
            {
                c.putF(self_6, 0.0f);
                c.putF((self_6 + 0x4u), 0.0f);
                c.putF((self_6 + 0x8u), 0.0f);
            }
            self_7 = (self + 0x120u);
            {
                c.putF(self_7, 0.0f);
                c.putF((self_7 + 0x4u), 0.0f);
                c.putF((self_7 + 0x8u), 0.0f);
            }
        }
        if (flt(0.0f, c.f32((self + 0x38u))))
        {
            rate_10 = (fdiv(1.0f, c.f32((self + 0x38u))));
            dst_5 = (self + 0x50u);
            {
                t38 = dst_5;
                s_25 = rate_10;
                {
                    {
                        vf4 = c.quad(o2);
                        c.putQuad(o41, vf4);
                    }
                    s_26 = s_25;
                    {
                        s_27 = s_26;
                        {
                            vf4 = c.quad(o41);
                            g37 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_27)));
                            vf5 = hold(_mm_castsi128_ps(g37));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o41, vf4);
                        }
                        t36 = o41;
                    }
                    {
                        vf4 = c.quad(t36);
                        c.putQuad(o40, vf4);
                    }
                }
                {
                    if (t38 != o40)
                    {
                        c.putF(t38, c.f32(o40));
                        c.putF((t38 + 0x4u), c.f32((o40 + 0x4u)));
                        c.putF((t38 + 0x8u), c.f32((o40 + 0x8u)));
                    }
                    t39 = t38;
                }
            }
            rate_11 = (fdiv(1.0f, c.f32((self + 0x38u))));
            dst_6 = (self + 0x60u);
            {
                t42 = dst_6;
                s_28 = rate_11;
                {
                    {
                        vf4 = c.quad(o8);
                        c.putQuad(o43, vf4);
                    }
                    s_29 = s_28;
                    {
                        s_30 = s_29;
                        {
                            vf4 = c.quad(o43);
                            g41 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_30)));
                            vf5 = hold(_mm_castsi128_ps(g41));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o43, vf4);
                        }
                        t40 = o43;
                    }
                    {
                        vf4 = c.quad(t40);
                        c.putQuad(o42, vf4);
                    }
                }
                {
                    if (t42 != o42)
                    {
                        c.putF(t42, c.f32(o42));
                        c.putF((t42 + 0x4u), c.f32((o42 + 0x4u)));
                        c.putF((t42 + 0x8u), c.f32((o42 + 0x8u)));
                    }
                    t43 = t42;
                }
            }
        }
        else
        {
            a_3 = (self + 0xF0u);
            rate_12 = c.f32((self + 0x34u));
            dst_7 = (self + 0x50u);
            {
                t46 = dst_7;
                self_8 = a_3;
                s_31 = rate_12;
                {
                    {
                        vf4 = c.quad(self_8);
                        c.putQuad(o45, vf4);
                    }
                    s_32 = s_31;
                    {
                        s_33 = s_32;
                        {
                            vf4 = c.quad(o45);
                            g45 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_33)));
                            vf5 = hold(_mm_castsi128_ps(g45));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o45, vf4);
                        }
                        t44 = o45;
                    }
                    {
                        vf4 = c.quad(t44);
                        c.putQuad(o44, vf4);
                    }
                }
                {
                    if (t46 != o44)
                    {
                        c.putF(t46, c.f32(o44));
                        c.putF((t46 + 0x4u), c.f32((o44 + 0x4u)));
                        c.putF((t46 + 0x8u), c.f32((o44 + 0x8u)));
                    }
                    t47 = t46;
                }
            }
            a_4 = (self + 0x110u);
            rate_13 = c.f32((self + 0x34u));
            dst_8 = (self + 0x60u);
            {
                t50 = dst_8;
                self_9 = a_4;
                s_34 = rate_13;
                {
                    {
                        vf4 = c.quad(self_9);
                        c.putQuad(o47, vf4);
                    }
                    s_35 = s_34;
                    {
                        s_36 = s_35;
                        {
                            vf4 = c.quad(o47);
                            g49 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_36)));
                            vf5 = hold(_mm_castsi128_ps(g49));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o47, vf4);
                        }
                        t48 = o47;
                    }
                    {
                        vf4 = c.quad(t48);
                        c.putQuad(o46, vf4);
                    }
                }
                {
                    if (t50 != o46)
                    {
                        c.putF(t50, c.f32(o46));
                        c.putF((t50 + 0x4u), c.f32((o46 + 0x4u)));
                        c.putF((t50 + 0x8u), c.f32((o46 + 0x8u)));
                    }
                    t51 = t50;
                }
            }
        }
        c.putF((self + 0x2Cu), 1.0f);
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 1:;
        if (fle(c.f32((self + 0x2Cu)), c.f32((self + 0x34u))))
        {
            {
                c.putQuad(o48, vf0);
            }
            {
                c.putQuad(o49, vf0);
            }
            way = (fmul((fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x2Cu)))), 0.5f));
            a_5 = (self + 0xF0u);
            rate_14 = way;
            {
                self_10 = a_5;
                s_37 = rate_14;
                {
                    {
                        vf4 = c.quad(self_10);
                        c.putQuad(o51, vf4);
                    }
                    s_38 = s_37;
                    {
                        s_39 = s_38;
                        {
                            vf4 = c.quad(o51);
                            g53 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_39)));
                            vf5 = hold(_mm_castsi128_ps(g53));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o51, vf4);
                        }
                        t52 = o51;
                    }
                    {
                        vf4 = c.quad(t52);
                        c.putQuad(o50, vf4);
                    }
                }
                {
                    if (o48 != o50)
                    {
                        c.putF(o48, c.f32(o50));
                        c.putF((o48 + 0x4u), c.f32((o50 + 0x4u)));
                        c.putF((o48 + 0x8u), c.f32((o50 + 0x8u)));
                    }
                    t54 = o48;
                }
            }
            a_6 = (self + 0x110u);
            rate_15 = way;
            {
                self_11 = a_6;
                s_40 = rate_15;
                {
                    {
                        vf4 = c.quad(self_11);
                        c.putQuad(o53, vf4);
                    }
                    s_41 = s_40;
                    {
                        s_42 = s_41;
                        {
                            vf4 = c.quad(o53);
                            g56 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_42)));
                            vf5 = hold(_mm_castsi128_ps(g56));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o53, vf4);
                        }
                        t55 = o53;
                    }
                    {
                        vf4 = c.quad(t55);
                        c.putQuad(o52, vf4);
                    }
                }
                {
                    if (o49 != o52)
                    {
                        c.putF(o49, c.f32(o52));
                        c.putF((o49 + 0x4u), c.f32((o52 + 0x4u)));
                        c.putF((o49 + 0x8u), c.f32((o52 + 0x8u)));
                    }
                    t57 = o49;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o48);
                        c.putQuad(o55, vf4);
                    }
                    {
                        vf4 = c.quad(o55);
                        vf5 = c.quad(o0);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o55, vf4);
                        t58 = o55;
                    }
                    {
                        vf4 = c.quad(t58);
                        c.putQuad(o54, vf4);
                    }
                }
                {
                    if (o48 != o54)
                    {
                        c.putF(o48, c.f32(o54));
                        c.putF((o48 + 0x4u), c.f32((o54 + 0x4u)));
                        c.putF((o48 + 0x8u), c.f32((o54 + 0x8u)));
                    }
                    t59 = o48;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o49);
                        c.putQuad(o57, vf4);
                    }
                    {
                        vf4 = c.quad(o57);
                        vf5 = c.quad(o1);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o57, vf4);
                        t60 = o57;
                    }
                    {
                        vf4 = c.quad(t60);
                        c.putQuad(o56, vf4);
                    }
                }
                {
                    if (o49 != o56)
                    {
                        c.putF(o49, c.f32(o56));
                        c.putF((o49 + 0x4u), c.f32((o56 + 0x4u)));
                        c.putF((o49 + 0x8u), c.f32((o56 + 0x8u)));
                    }
                    t61 = o49;
                }
            }
            c.call(0x1C7310u, 0x1C487Cu, {I(self)}); // setStartPos__6cOmSub
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        a_7 = c.u32((self + 0x40u));
                        dst_9 = c.u32((self + 0x40u));
                        {
                            t63 = dst_9;
                            self_12 = a_7;
                            {
                                {
                                    vf4 = c.quad(self_12);
                                    c.putQuad(o59, vf4);
                                }
                                {
                                    vf4 = c.quad(o59);
                                    vf5 = c.quad(o48);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o59, vf4);
                                    t62 = o59;
                                }
                                {
                                    vf4 = c.quad(t62);
                                    c.putQuad(o58, vf4);
                                }
                            }
                            {
                                if (t63 != o58)
                                {
                                    c.putF(t63, c.f32(o58));
                                    c.putF((t63 + 0x4u), c.f32((o58 + 0x4u)));
                                    c.putF((t63 + 0x8u), c.f32((o58 + 0x8u)));
                                }
                                t64 = t63;
                            }
                        }
                        i = 0u;
                        once0 = 0u;
                        for (;;)
                        {
                            if (!(i < 8u)) break;
                            if (once0 != 0u) c.loop();
                            once0 = 1u;
                            {
                                if (c.u32(((self + i * 4u) + 0xCu)) != 0)
                                {
                                    a_8 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                    dst_10 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                    {
                                        t66 = dst_10;
                                        self_13 = a_8;
                                        {
                                            {
                                                vf4 = c.quad(self_13);
                                                c.putQuad(o61, vf4);
                                            }
                                            {
                                                vf4 = c.quad(o61);
                                                vf5 = c.quad(o48);
                                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                c.putQuad(o61, vf4);
                                                t65 = o61;
                                            }
                                            {
                                                vf4 = c.quad(t65);
                                                c.putQuad(o60, vf4);
                                            }
                                        }
                                        {
                                            if (t66 != o60)
                                            {
                                                c.putF(t66, c.f32(o60));
                                                c.putF((t66 + 0x4u), c.f32((o60 + 0x4u)));
                                                c.putF((t66 + 0x8u), c.f32((o60 + 0x8u)));
                                            }
                                            t67 = t66;
                                        }
                                    }
                                    pObj = c.u32(((self + i * 4u) + 0xCu));
                                    {
                                        id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
                                        result_ = 0;
                                        id_2 = id;
                                        {
                                            t69 = static_cast<uint8_t>(((id_2 >= 256) && (id_2 < 511)));
                                        }
                                        t71 = t69 != 0;
                                        if (t71 == 0)
                                        {
                                            id_3 = id;
                                            {
                                                t70 = static_cast<uint8_t>(((id_3 >= 512) && (id_3 < 768)));
                                            }
                                            t71 = t70 != 0;
                                        }
                                        t73 = (t71 != 0);
                                        if (t73 == 0)
                                        {
                                            id_4 = id;
                                            {
                                                t72 = static_cast<uint8_t>(((id_4 >= 768) && (id_4 < 1280)));
                                            }
                                            t73 = t72 != 0;
                                        }
                                        t75 = (t73 != 0);
                                        if (t75 == 0)
                                        {
                                            id_5 = id;
                                            {
                                                t74 = static_cast<uint8_t>(((id_5 >= 1280) && (id_5 < 1536)));
                                            }
                                            t75 = t74 != 0;
                                        }
                                        if ((t75 != 0))
                                        {
                                            result_ = 1;
                                        }
                                        t68 = result_;
                                    }
                                    if (t68 == 1)
                                    {
                                        t76 = c.u32(((self + i * 4u) + 0xCu));
                                        t77 = c.u32((t76 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t77 + 0x74u)), 0x1C49E4u, {I(t76 + static_cast<uint32_t>(c.s16((t77 + 0x70u)))), I(c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i = i + 1u;
                        }
                    }
                }
            }
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        {
                            c.putQuad(o62, vf0);
                        }
                        {
                            c.putQuad(o63, vf0);
                        }
                        o_3 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (o63 != o_3)
                            {
                                c.putF(o63, c.f32(o_3));
                                c.putF((o63 + 0x4u), c.f32((o_3 + 0x4u)));
                                c.putF((o63 + 0x8u), c.f32((o_3 + 0x8u)));
                            }
                            t78 = o63;
                        }
                        {
                            {
                                {
                                    vf4 = c.quad(o63);
                                    c.putQuad(o65, vf4);
                                }
                                {
                                    vf4 = c.quad(o65);
                                    vf5 = c.quad(o49);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o65, vf4);
                                    t79 = o65;
                                }
                                {
                                    vf4 = c.quad(t79);
                                    c.putQuad(o64, vf4);
                                }
                            }
                            {
                                if (o62 != o64)
                                {
                                    c.putF(o62, c.f32(o64));
                                    c.putF((o62 + 0x4u), c.f32((o64 + 0x4u)));
                                    c.putF((o62 + 0x8u), c.f32((o64 + 0x8u)));
                                }
                                t80 = o62;
                            }
                        }
                        c.call(0x1F7DA0u, 0x1C4A8Cu, {I(o62)}); // Adjust_theta_vec__FPf
                        self_14 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (self_14 != o62)
                            {
                                c.putF(self_14, c.f32(o62));
                                c.putF((self_14 + 0x4u), c.f32((o62 + 0x4u)));
                                c.putF((self_14 + 0x8u), c.f32((o62 + 0x8u)));
                            }
                            t82 = self_14;
                        }
                        c.call(0x149EB8u, 0x1C4AB8u, {I(c.u32((self + 0x4u)))}); // calcParts__6cModel
                        {
                            c.putQuad(o66, vf0);
                        }
                        c.call(0x147C60u, 0x1C4AD4u, {I(o66), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans__FR4cVecRC7cMatrix
                        i_2 = 0u;
                        once1 = 0u;
                        for (;;)
                        {
                            if (!(i_2 < 8u)) break;
                            if (once1 != 0u) c.loop();
                            once1 = 1u;
                            {
                                pChild = c.u32(((self + i_2 * 4u) + 0xCu));
                                if (pChild != 0)
                                {
                                    {
                                        c.putQuad(o67, vf0);
                                    }
                                    a_9 = c.u32((pChild + 0xF0u));
                                    {
                                        self_15 = a_9;
                                        {
                                            {
                                                c.putQuad(o69, vf0);
                                            }
                                            vf4 = c.quad(self_15);
                                            vf5 = c.quad(o66);
                                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                            c.putQuad(o69, vf4);
                                            {
                                                vf4 = c.quad(o69);
                                                c.putQuad(o68, vf4);
                                            }
                                        }
                                        {
                                            if (o67 != o68)
                                            {
                                                c.putF(o67, c.f32(o68));
                                                c.putF((o67 + 0x4u), c.f32((o68 + 0x4u)));
                                                c.putF((o67 + 0x8u), c.f32((o68 + 0x8u)));
                                            }
                                            t83 = o67;
                                        }
                                    }
                                    c.unset(o70, 0x10u);
                                    m = (c.u32((self + 0x8u)) + 0x80u);
                                    {
                                        {
                                            vf4 = c.quad(o67);
                                            c.putQuad(o71, vf4);
                                        }
                                        m_2 = m;
                                        {
                                            c.call(0x30A2B0u, 0x1C4B48u, {I(o71), I(m_2), I(o71)}); // sceVu0ApplyMatrix
                                            t84 = o71;
                                        }
                                        {
                                            vf4 = c.quad(t84);
                                            c.putQuad(o70, vf4);
                                        }
                                    }
                                    self_16 = c.u32((pChild + 0xF0u));
                                    {
                                        if (self_16 != o70)
                                        {
                                            c.putF(self_16, c.f32(o70));
                                            c.putF((self_16 + 0x4u), c.f32((o70 + 0x4u)));
                                            c.putF((self_16 + 0x8u), c.f32((o70 + 0x8u)));
                                        }
                                        t85 = self_16;
                                    }
                                    pObj_2 = c.u32(((self + i_2 * 4u) + 0xCu));
                                    {
                                        id_6 = static_cast<int32_t>(c.u16((pObj_2 + 0x2FEu)));
                                        result__2 = 0;
                                        id_7 = id_6;
                                        {
                                            t87 = static_cast<uint8_t>(((id_7 >= 256) && (id_7 < 511)));
                                        }
                                        t89 = t87 != 0;
                                        if (t89 == 0)
                                        {
                                            id_8 = id_6;
                                            {
                                                t88 = static_cast<uint8_t>(((id_8 >= 512) && (id_8 < 768)));
                                            }
                                            t89 = t88 != 0;
                                        }
                                        t91 = (t89 != 0);
                                        if (t91 == 0)
                                        {
                                            id_9 = id_6;
                                            {
                                                t90 = static_cast<uint8_t>(((id_9 >= 768) && (id_9 < 1280)));
                                            }
                                            t91 = t90 != 0;
                                        }
                                        t93 = (t91 != 0);
                                        if (t93 == 0)
                                        {
                                            id_10 = id_6;
                                            {
                                                t92 = static_cast<uint8_t>(((id_10 >= 1280) && (id_10 < 1536)));
                                            }
                                            t93 = t92 != 0;
                                        }
                                        if ((t93 != 0))
                                        {
                                            result__2 = 1;
                                        }
                                        t86 = result__2;
                                    }
                                    if (t86 == 1)
                                    {
                                        t94 = c.u32(((self + i_2 * 4u) + 0xCu));
                                        t95 = c.u32((t94 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t95 + 0x74u)), 0x1C4C28u, {I(t94 + static_cast<uint32_t>(c.s16((t95 + 0x70u)))), I(c.u32((c.u32(((self + i_2 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_2 = i_2 + 1u;
                        }
                    }
                }
            }
            break;
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 2:;
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 3:;
        if (fle(c.f32((self + 0x2Cu)), (fadd(c.f32((self + 0x34u)), c.f32((self + 0x38u))))))
        {
            {
                c.putQuad(o72, vf0);
            }
            {
                c.putQuad(o73, vf0);
            }
            way_2 = (fmul((fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u)))), 0.5f));
            a_10 = (self + 0xF0u);
            rate_16 = way_2;
            {
                self_17 = a_10;
                s_43 = rate_16;
                {
                    {
                        vf4 = c.quad(self_17);
                        c.putQuad(o75, vf4);
                    }
                    s_44 = s_43;
                    {
                        s_45 = s_44;
                        {
                            vf4 = c.quad(o75);
                            g97 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_45)));
                            vf5 = hold(_mm_castsi128_ps(g97));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o75, vf4);
                        }
                        t96 = o75;
                    }
                    {
                        vf4 = c.quad(t96);
                        c.putQuad(o74, vf4);
                    }
                }
                {
                    if (o72 != o74)
                    {
                        c.putF(o72, c.f32(o74));
                        c.putF((o72 + 0x4u), c.f32((o74 + 0x4u)));
                        c.putF((o72 + 0x8u), c.f32((o74 + 0x8u)));
                    }
                    t98 = o72;
                }
            }
            a_11 = (self + 0x110u);
            rate_17 = way_2;
            {
                self_18 = a_11;
                s_46 = rate_17;
                {
                    {
                        vf4 = c.quad(self_18);
                        c.putQuad(o77, vf4);
                    }
                    s_47 = s_46;
                    {
                        s_48 = s_47;
                        {
                            vf4 = c.quad(o77);
                            g100 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_48)));
                            vf5 = hold(_mm_castsi128_ps(g100));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o77, vf4);
                        }
                        t99 = o77;
                    }
                    {
                        vf4 = c.quad(t99);
                        c.putQuad(o76, vf4);
                    }
                }
                {
                    if (o73 != o76)
                    {
                        c.putF(o73, c.f32(o76));
                        c.putF((o73 + 0x4u), c.f32((o76 + 0x4u)));
                        c.putF((o73 + 0x8u), c.f32((o76 + 0x8u)));
                    }
                    t101 = o73;
                }
            }
            {
                c.putQuad(o78, vf0);
            }
            time = (fsub(c.f32((self + 0x2Cu)), c.f32((self + 0x34u))));
            a_12 = (self + 0x50u);
            rate_18 = time;
            {
                self_19 = a_12;
                s_49 = rate_18;
                {
                    {
                        vf4 = c.quad(self_19);
                        c.putQuad(o80, vf4);
                    }
                    s_50 = s_49;
                    {
                        s_51 = s_50;
                        {
                            vf4 = c.quad(o80);
                            g103 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_51)));
                            vf5 = hold(_mm_castsi128_ps(g103));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o80, vf4);
                        }
                        t102 = o80;
                    }
                    {
                        vf4 = c.quad(t102);
                        c.putQuad(o79, vf4);
                    }
                }
                {
                    if (o78 != o79)
                    {
                        c.putF(o78, c.f32(o79));
                        c.putF((o78 + 0x4u), c.f32((o79 + 0x4u)));
                        c.putF((o78 + 0x8u), c.f32((o79 + 0x8u)));
                    }
                    t104 = o78;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o72);
                        c.putQuad(o82, vf4);
                    }
                    {
                        vf4 = c.quad(o82);
                        vf5 = c.quad(o78);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o82, vf4);
                        t105 = o82;
                    }
                    {
                        vf4 = c.quad(t105);
                        c.putQuad(o81, vf4);
                    }
                }
                {
                    if (o72 != o81)
                    {
                        c.putF(o72, c.f32(o81));
                        c.putF((o72 + 0x4u), c.f32((o81 + 0x4u)));
                        c.putF((o72 + 0x8u), c.f32((o81 + 0x8u)));
                    }
                    t106 = o72;
                }
            }
            a_13 = (self + 0x60u);
            rate_19 = time;
            {
                self_20 = a_13;
                s_52 = rate_19;
                {
                    {
                        vf4 = c.quad(self_20);
                        c.putQuad(o84, vf4);
                    }
                    s_53 = s_52;
                    {
                        s_54 = s_53;
                        {
                            vf4 = c.quad(o84);
                            g108 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_54)));
                            vf5 = hold(_mm_castsi128_ps(g108));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o84, vf4);
                        }
                        t107 = o84;
                    }
                    {
                        vf4 = c.quad(t107);
                        c.putQuad(o83, vf4);
                    }
                }
                {
                    if (o78 != o83)
                    {
                        c.putF(o78, c.f32(o83));
                        c.putF((o78 + 0x4u), c.f32((o83 + 0x4u)));
                        c.putF((o78 + 0x8u), c.f32((o83 + 0x8u)));
                    }
                    t109 = o78;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o73);
                        c.putQuad(o86, vf4);
                    }
                    {
                        vf4 = c.quad(o86);
                        vf5 = c.quad(o78);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o86, vf4);
                        t110 = o86;
                    }
                    {
                        vf4 = c.quad(t110);
                        c.putQuad(o85, vf4);
                    }
                }
                {
                    if (o73 != o85)
                    {
                        c.putF(o73, c.f32(o85));
                        c.putF((o73 + 0x4u), c.f32((o85 + 0x4u)));
                        c.putF((o73 + 0x8u), c.f32((o85 + 0x8u)));
                    }
                    t111 = o73;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o72);
                        c.putQuad(o88, vf4);
                    }
                    {
                        vf4 = c.quad(o88);
                        vf5 = c.quad(o0);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o88, vf4);
                        t112 = o88;
                    }
                    {
                        vf4 = c.quad(t112);
                        c.putQuad(o87, vf4);
                    }
                }
                {
                    if (o72 != o87)
                    {
                        c.putF(o72, c.f32(o87));
                        c.putF((o72 + 0x4u), c.f32((o87 + 0x4u)));
                        c.putF((o72 + 0x8u), c.f32((o87 + 0x8u)));
                    }
                    t113 = o72;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o73);
                        c.putQuad(o90, vf4);
                    }
                    {
                        vf4 = c.quad(o90);
                        vf5 = c.quad(o1);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o90, vf4);
                        t114 = o90;
                    }
                    {
                        vf4 = c.quad(t114);
                        c.putQuad(o89, vf4);
                    }
                }
                {
                    if (o73 != o89)
                    {
                        c.putF(o73, c.f32(o89));
                        c.putF((o73 + 0x4u), c.f32((o89 + 0x4u)));
                        c.putF((o73 + 0x8u), c.f32((o89 + 0x8u)));
                    }
                    t115 = o73;
                }
            }
            c.call(0x1C7310u, 0x1C4E9Cu, {I(self)}); // setStartPos__6cOmSub
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        a_14 = c.u32((self + 0x40u));
                        dst_11 = c.u32((self + 0x40u));
                        {
                            t117 = dst_11;
                            self_21 = a_14;
                            {
                                {
                                    vf4 = c.quad(self_21);
                                    c.putQuad(o92, vf4);
                                }
                                {
                                    vf4 = c.quad(o92);
                                    vf5 = c.quad(o72);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o92, vf4);
                                    t116 = o92;
                                }
                                {
                                    vf4 = c.quad(t116);
                                    c.putQuad(o91, vf4);
                                }
                            }
                            {
                                if (t117 != o91)
                                {
                                    c.putF(t117, c.f32(o91));
                                    c.putF((t117 + 0x4u), c.f32((o91 + 0x4u)));
                                    c.putF((t117 + 0x8u), c.f32((o91 + 0x8u)));
                                }
                                t118 = t117;
                            }
                        }
                        i_3 = 0u;
                        once2 = 0u;
                        for (;;)
                        {
                            if (!(i_3 < 8u)) break;
                            if (once2 != 0u) c.loop();
                            once2 = 1u;
                            {
                                if (c.u32(((self + i_3 * 4u) + 0xCu)) != 0)
                                {
                                    a_15 = c.u32((c.u32(((self + i_3 * 4u) + 0xCu)) + 0xF0u));
                                    dst_12 = c.u32((c.u32(((self + i_3 * 4u) + 0xCu)) + 0xF0u));
                                    {
                                        t120 = dst_12;
                                        self_22 = a_15;
                                        {
                                            {
                                                vf4 = c.quad(self_22);
                                                c.putQuad(o94, vf4);
                                            }
                                            {
                                                vf4 = c.quad(o94);
                                                vf5 = c.quad(o72);
                                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                c.putQuad(o94, vf4);
                                                t119 = o94;
                                            }
                                            {
                                                vf4 = c.quad(t119);
                                                c.putQuad(o93, vf4);
                                            }
                                        }
                                        {
                                            if (t120 != o93)
                                            {
                                                c.putF(t120, c.f32(o93));
                                                c.putF((t120 + 0x4u), c.f32((o93 + 0x4u)));
                                                c.putF((t120 + 0x8u), c.f32((o93 + 0x8u)));
                                            }
                                            t121 = t120;
                                        }
                                    }
                                    pObj_3 = c.u32(((self + i_3 * 4u) + 0xCu));
                                    {
                                        id_11 = static_cast<int32_t>(c.u16((pObj_3 + 0x2FEu)));
                                        result__3 = 0;
                                        id_12 = id_11;
                                        {
                                            t123 = static_cast<uint8_t>(((id_12 >= 256) && (id_12 < 511)));
                                        }
                                        t125 = t123 != 0;
                                        if (t125 == 0)
                                        {
                                            id_13 = id_11;
                                            {
                                                t124 = static_cast<uint8_t>(((id_13 >= 512) && (id_13 < 768)));
                                            }
                                            t125 = t124 != 0;
                                        }
                                        t127 = (t125 != 0);
                                        if (t127 == 0)
                                        {
                                            id_14 = id_11;
                                            {
                                                t126 = static_cast<uint8_t>(((id_14 >= 768) && (id_14 < 1280)));
                                            }
                                            t127 = t126 != 0;
                                        }
                                        t129 = (t127 != 0);
                                        if (t129 == 0)
                                        {
                                            id_15 = id_11;
                                            {
                                                t128 = static_cast<uint8_t>(((id_15 >= 1280) && (id_15 < 1536)));
                                            }
                                            t129 = t128 != 0;
                                        }
                                        if ((t129 != 0))
                                        {
                                            result__3 = 1;
                                        }
                                        t122 = result__3;
                                    }
                                    if (t122 == 1)
                                    {
                                        t130 = c.u32(((self + i_3 * 4u) + 0xCu));
                                        t131 = c.u32((t130 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t131 + 0x74u)), 0x1C5004u, {I(t130 + static_cast<uint32_t>(c.s16((t131 + 0x70u)))), I(c.u32((c.u32(((self + i_3 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_3 = i_3 + 1u;
                        }
                    }
                }
            }
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        {
                            c.putQuad(o95, vf0);
                        }
                        {
                            c.putQuad(o96, vf0);
                        }
                        o_4 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (o96 != o_4)
                            {
                                c.putF(o96, c.f32(o_4));
                                c.putF((o96 + 0x4u), c.f32((o_4 + 0x4u)));
                                c.putF((o96 + 0x8u), c.f32((o_4 + 0x8u)));
                            }
                            t132 = o96;
                        }
                        {
                            {
                                {
                                    vf4 = c.quad(o96);
                                    c.putQuad(o98, vf4);
                                }
                                {
                                    vf4 = c.quad(o98);
                                    vf5 = c.quad(o73);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o98, vf4);
                                    t133 = o98;
                                }
                                {
                                    vf4 = c.quad(t133);
                                    c.putQuad(o97, vf4);
                                }
                            }
                            {
                                if (o95 != o97)
                                {
                                    c.putF(o95, c.f32(o97));
                                    c.putF((o95 + 0x4u), c.f32((o97 + 0x4u)));
                                    c.putF((o95 + 0x8u), c.f32((o97 + 0x8u)));
                                }
                                t134 = o95;
                            }
                        }
                        c.call(0x1F7DA0u, 0x1C50ACu, {I(o95)}); // Adjust_theta_vec__FPf
                        self_23 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (self_23 != o95)
                            {
                                c.putF(self_23, c.f32(o95));
                                c.putF((self_23 + 0x4u), c.f32((o95 + 0x4u)));
                                c.putF((self_23 + 0x8u), c.f32((o95 + 0x8u)));
                            }
                            t136 = self_23;
                        }
                        c.call(0x149EB8u, 0x1C50D8u, {I(c.u32((self + 0x4u)))}); // calcParts__6cModel
                        {
                            c.putQuad(o99, vf0);
                        }
                        c.call(0x147C60u, 0x1C50F4u, {I(o99), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans__FR4cVecRC7cMatrix
                        i_4 = 0u;
                        once3 = 0u;
                        for (;;)
                        {
                            if (!(i_4 < 8u)) break;
                            if (once3 != 0u) c.loop();
                            once3 = 1u;
                            {
                                pChild_2 = c.u32(((self + i_4 * 4u) + 0xCu));
                                if (pChild_2 != 0)
                                {
                                    {
                                        c.putQuad(o100, vf0);
                                    }
                                    a_16 = c.u32((pChild_2 + 0xF0u));
                                    {
                                        self_24 = a_16;
                                        {
                                            {
                                                c.putQuad(o102, vf0);
                                            }
                                            vf4 = c.quad(self_24);
                                            vf5 = c.quad(o99);
                                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                            c.putQuad(o102, vf4);
                                            {
                                                vf4 = c.quad(o102);
                                                c.putQuad(o101, vf4);
                                            }
                                        }
                                        {
                                            if (o100 != o101)
                                            {
                                                c.putF(o100, c.f32(o101));
                                                c.putF((o100 + 0x4u), c.f32((o101 + 0x4u)));
                                                c.putF((o100 + 0x8u), c.f32((o101 + 0x8u)));
                                            }
                                            t137 = o100;
                                        }
                                    }
                                    c.unset(o103, 0x10u);
                                    m_3 = (c.u32((self + 0x8u)) + 0x80u);
                                    {
                                        {
                                            vf4 = c.quad(o100);
                                            c.putQuad(o104, vf4);
                                        }
                                        m_4 = m_3;
                                        {
                                            c.call(0x30A2B0u, 0x1C5168u, {I(o104), I(m_4), I(o104)}); // sceVu0ApplyMatrix
                                            t138 = o104;
                                        }
                                        {
                                            vf4 = c.quad(t138);
                                            c.putQuad(o103, vf4);
                                        }
                                    }
                                    self_25 = c.u32((pChild_2 + 0xF0u));
                                    {
                                        if (self_25 != o103)
                                        {
                                            c.putF(self_25, c.f32(o103));
                                            c.putF((self_25 + 0x4u), c.f32((o103 + 0x4u)));
                                            c.putF((self_25 + 0x8u), c.f32((o103 + 0x8u)));
                                        }
                                        t139 = self_25;
                                    }
                                    pObj_4 = c.u32(((self + i_4 * 4u) + 0xCu));
                                    {
                                        id_16 = static_cast<int32_t>(c.u16((pObj_4 + 0x2FEu)));
                                        result__4 = 0;
                                        id_17 = id_16;
                                        {
                                            t141 = static_cast<uint8_t>(((id_17 >= 256) && (id_17 < 511)));
                                        }
                                        t143 = t141 != 0;
                                        if (t143 == 0)
                                        {
                                            id_18 = id_16;
                                            {
                                                t142 = static_cast<uint8_t>(((id_18 >= 512) && (id_18 < 768)));
                                            }
                                            t143 = t142 != 0;
                                        }
                                        t145 = (t143 != 0);
                                        if (t145 == 0)
                                        {
                                            id_19 = id_16;
                                            {
                                                t144 = static_cast<uint8_t>(((id_19 >= 768) && (id_19 < 1280)));
                                            }
                                            t145 = t144 != 0;
                                        }
                                        t147 = (t145 != 0);
                                        if (t147 == 0)
                                        {
                                            id_20 = id_16;
                                            {
                                                t146 = static_cast<uint8_t>(((id_20 >= 1280) && (id_20 < 1536)));
                                            }
                                            t147 = t146 != 0;
                                        }
                                        if ((t147 != 0))
                                        {
                                            result__4 = 1;
                                        }
                                        t140 = result__4;
                                    }
                                    if (t140 == 1)
                                    {
                                        t148 = c.u32(((self + i_4 * 4u) + 0xCu));
                                        t149 = c.u32((t148 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t149 + 0x74u)), 0x1C5248u, {I(t148 + static_cast<uint32_t>(c.s16((t149 + 0x70u)))), I(c.u32((c.u32(((self + i_4 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_4 = i_4 + 1u;
                        }
                    }
                }
            }
            break;
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 4:;
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 5:;
        if (fle(c.f32((self + 0x2Cu)), (fadd((fadd(c.f32((self + 0x34u)), c.f32((self + 0x38u)))), c.f32((self + 0x3Cu))))))
        {
            {
                c.putQuad(o105, vf0);
            }
            {
                c.putQuad(o106, vf0);
            }
            way_3 = (fmul((fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u)))), 0.5f));
            a_17 = (self + 0xF0u);
            rate_20 = way_3;
            {
                self_26 = a_17;
                s_55 = rate_20;
                {
                    {
                        vf4 = c.quad(self_26);
                        c.putQuad(o108, vf4);
                    }
                    s_56 = s_55;
                    {
                        s_57 = s_56;
                        {
                            vf4 = c.quad(o108);
                            g151 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_57)));
                            vf5 = hold(_mm_castsi128_ps(g151));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o108, vf4);
                        }
                        t150 = o108;
                    }
                    {
                        vf4 = c.quad(t150);
                        c.putQuad(o107, vf4);
                    }
                }
                {
                    if (o105 != o107)
                    {
                        c.putF(o105, c.f32(o107));
                        c.putF((o105 + 0x4u), c.f32((o107 + 0x4u)));
                        c.putF((o105 + 0x8u), c.f32((o107 + 0x8u)));
                    }
                    t152 = o105;
                }
            }
            a_18 = (self + 0x110u);
            rate_21 = way_3;
            {
                self_27 = a_18;
                s_58 = rate_21;
                {
                    {
                        vf4 = c.quad(self_27);
                        c.putQuad(o110, vf4);
                    }
                    s_59 = s_58;
                    {
                        s_60 = s_59;
                        {
                            vf4 = c.quad(o110);
                            g154 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_60)));
                            vf5 = hold(_mm_castsi128_ps(g154));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o110, vf4);
                        }
                        t153 = o110;
                    }
                    {
                        vf4 = c.quad(t153);
                        c.putQuad(o109, vf4);
                    }
                }
                {
                    if (o106 != o109)
                    {
                        c.putF(o106, c.f32(o109));
                        c.putF((o106 + 0x4u), c.f32((o109 + 0x4u)));
                        c.putF((o106 + 0x8u), c.f32((o109 + 0x8u)));
                    }
                    t155 = o106;
                }
            }
            {
                c.putQuad(o111, vf0);
            }
            {
                c.putQuad(o112, vf0);
            }
            time_2 = (fsub(c.f32((self + 0x2Cu)), (fadd(c.f32((self + 0x34u)), c.f32((self + 0x38u))))));
            a_19 = (self + 0x50u);
            rate_22 = c.f32((self + 0x38u));
            {
                self_28 = a_19;
                s_61 = rate_22;
                {
                    {
                        vf4 = c.quad(self_28);
                        c.putQuad(o114, vf4);
                    }
                    s_62 = s_61;
                    {
                        s_63 = s_62;
                        {
                            vf4 = c.quad(o114);
                            g157 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_63)));
                            vf5 = hold(_mm_castsi128_ps(g157));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o114, vf4);
                        }
                        t156 = o114;
                    }
                    {
                        vf4 = c.quad(t156);
                        c.putQuad(o113, vf4);
                    }
                }
                {
                    if (o111 != o113)
                    {
                        c.putF(o111, c.f32(o113));
                        c.putF((o111 + 0x4u), c.f32((o113 + 0x4u)));
                        c.putF((o111 + 0x8u), c.f32((o113 + 0x8u)));
                    }
                    t158 = o111;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o105);
                        c.putQuad(o116, vf4);
                    }
                    {
                        vf4 = c.quad(o116);
                        vf5 = c.quad(o111);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o116, vf4);
                        t159 = o116;
                    }
                    {
                        vf4 = c.quad(t159);
                        c.putQuad(o115, vf4);
                    }
                }
                {
                    if (o105 != o115)
                    {
                        c.putF(o105, c.f32(o115));
                        c.putF((o105 + 0x4u), c.f32((o115 + 0x4u)));
                        c.putF((o105 + 0x8u), c.f32((o115 + 0x8u)));
                    }
                    t160 = o105;
                }
            }
            a_20 = (self + 0x50u);
            rate_23 = time_2;
            {
                self_29 = a_20;
                s_64 = rate_23;
                {
                    {
                        vf4 = c.quad(self_29);
                        c.putQuad(o118, vf4);
                    }
                    s_65 = s_64;
                    {
                        s_66 = s_65;
                        {
                            vf4 = c.quad(o118);
                            g162 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_66)));
                            vf5 = hold(_mm_castsi128_ps(g162));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o118, vf4);
                        }
                        t161 = o118;
                    }
                    {
                        vf4 = c.quad(t161);
                        c.putQuad(o117, vf4);
                    }
                }
                {
                    if (o112 != o117)
                    {
                        c.putF(o112, c.f32(o117));
                        c.putF((o112 + 0x4u), c.f32((o117 + 0x4u)));
                        c.putF((o112 + 0x8u), c.f32((o117 + 0x8u)));
                    }
                    t163 = o112;
                }
            }
            a_21 = (self + 0x100u);
            rate_24 = (fmul((fmul(time_2, time_2)), 0.5f));
            {
                self_30 = a_21;
                s_67 = rate_24;
                {
                    {
                        vf4 = c.quad(self_30);
                        c.putQuad(o120, vf4);
                    }
                    s_68 = s_67;
                    {
                        s_69 = s_68;
                        {
                            vf4 = c.quad(o120);
                            g165 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_69)));
                            vf5 = hold(_mm_castsi128_ps(g165));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o120, vf4);
                        }
                        t164 = o120;
                    }
                    {
                        vf4 = c.quad(t164);
                        c.putQuad(o119, vf4);
                    }
                }
                {
                    if (o111 != o119)
                    {
                        c.putF(o111, c.f32(o119));
                        c.putF((o111 + 0x4u), c.f32((o119 + 0x4u)));
                        c.putF((o111 + 0x8u), c.f32((o119 + 0x8u)));
                    }
                    t166 = o111;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o105);
                        c.putQuad(o122, vf4);
                    }
                    {
                        vf4 = c.quad(o122);
                        vf5 = c.quad(o112);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o122, vf4);
                        t167 = o122;
                    }
                    {
                        vf4 = c.quad(t167);
                        c.putQuad(o121, vf4);
                    }
                }
                {
                    if (o105 != o121)
                    {
                        c.putF(o105, c.f32(o121));
                        c.putF((o105 + 0x4u), c.f32((o121 + 0x4u)));
                        c.putF((o105 + 0x8u), c.f32((o121 + 0x8u)));
                    }
                    t168 = o105;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o105);
                        c.putQuad(o124, vf4);
                    }
                    {
                        vf4 = c.quad(o124);
                        vf5 = c.quad(o111);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o124, vf4);
                        t169 = o124;
                    }
                    {
                        vf4 = c.quad(t169);
                        c.putQuad(o123, vf4);
                    }
                }
                {
                    if (o105 != o123)
                    {
                        c.putF(o105, c.f32(o123));
                        c.putF((o105 + 0x4u), c.f32((o123 + 0x4u)));
                        c.putF((o105 + 0x8u), c.f32((o123 + 0x8u)));
                    }
                    t170 = o105;
                }
            }
            a_22 = (self + 0x60u);
            rate_25 = c.f32((self + 0x38u));
            {
                self_31 = a_22;
                s_70 = rate_25;
                {
                    {
                        vf4 = c.quad(self_31);
                        c.putQuad(o126, vf4);
                    }
                    s_71 = s_70;
                    {
                        s_72 = s_71;
                        {
                            vf4 = c.quad(o126);
                            g172 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_72)));
                            vf5 = hold(_mm_castsi128_ps(g172));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o126, vf4);
                        }
                        t171 = o126;
                    }
                    {
                        vf4 = c.quad(t171);
                        c.putQuad(o125, vf4);
                    }
                }
                {
                    if (o111 != o125)
                    {
                        c.putF(o111, c.f32(o125));
                        c.putF((o111 + 0x4u), c.f32((o125 + 0x4u)));
                        c.putF((o111 + 0x8u), c.f32((o125 + 0x8u)));
                    }
                    t173 = o111;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o106);
                        c.putQuad(o128, vf4);
                    }
                    {
                        vf4 = c.quad(o128);
                        vf5 = c.quad(o111);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o128, vf4);
                        t174 = o128;
                    }
                    {
                        vf4 = c.quad(t174);
                        c.putQuad(o127, vf4);
                    }
                }
                {
                    if (o106 != o127)
                    {
                        c.putF(o106, c.f32(o127));
                        c.putF((o106 + 0x4u), c.f32((o127 + 0x4u)));
                        c.putF((o106 + 0x8u), c.f32((o127 + 0x8u)));
                    }
                    t175 = o106;
                }
            }
            a_23 = (self + 0x60u);
            rate_26 = time_2;
            {
                self_32 = a_23;
                s_73 = rate_26;
                {
                    {
                        vf4 = c.quad(self_32);
                        c.putQuad(o130, vf4);
                    }
                    s_74 = s_73;
                    {
                        s_75 = s_74;
                        {
                            vf4 = c.quad(o130);
                            g177 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_75)));
                            vf5 = hold(_mm_castsi128_ps(g177));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o130, vf4);
                        }
                        t176 = o130;
                    }
                    {
                        vf4 = c.quad(t176);
                        c.putQuad(o129, vf4);
                    }
                }
                {
                    if (o112 != o129)
                    {
                        c.putF(o112, c.f32(o129));
                        c.putF((o112 + 0x4u), c.f32((o129 + 0x4u)));
                        c.putF((o112 + 0x8u), c.f32((o129 + 0x8u)));
                    }
                    t178 = o112;
                }
            }
            a_24 = (self + 0x120u);
            rate_27 = (fmul((fmul(time_2, time_2)), 0.5f));
            {
                self_33 = a_24;
                s_76 = rate_27;
                {
                    {
                        vf4 = c.quad(self_33);
                        c.putQuad(o132, vf4);
                    }
                    s_77 = s_76;
                    {
                        s_78 = s_77;
                        {
                            vf4 = c.quad(o132);
                            g180 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_78)));
                            vf5 = hold(_mm_castsi128_ps(g180));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o132, vf4);
                        }
                        t179 = o132;
                    }
                    {
                        vf4 = c.quad(t179);
                        c.putQuad(o131, vf4);
                    }
                }
                {
                    if (o111 != o131)
                    {
                        c.putF(o111, c.f32(o131));
                        c.putF((o111 + 0x4u), c.f32((o131 + 0x4u)));
                        c.putF((o111 + 0x8u), c.f32((o131 + 0x8u)));
                    }
                    t181 = o111;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o106);
                        c.putQuad(o134, vf4);
                    }
                    {
                        vf4 = c.quad(o134);
                        vf5 = c.quad(o112);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o134, vf4);
                        t182 = o134;
                    }
                    {
                        vf4 = c.quad(t182);
                        c.putQuad(o133, vf4);
                    }
                }
                {
                    if (o106 != o133)
                    {
                        c.putF(o106, c.f32(o133));
                        c.putF((o106 + 0x4u), c.f32((o133 + 0x4u)));
                        c.putF((o106 + 0x8u), c.f32((o133 + 0x8u)));
                    }
                    t183 = o106;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o106);
                        c.putQuad(o136, vf4);
                    }
                    {
                        vf4 = c.quad(o136);
                        vf5 = c.quad(o111);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o136, vf4);
                        t184 = o136;
                    }
                    {
                        vf4 = c.quad(t184);
                        c.putQuad(o135, vf4);
                    }
                }
                {
                    if (o106 != o135)
                    {
                        c.putF(o106, c.f32(o135));
                        c.putF((o106 + 0x4u), c.f32((o135 + 0x4u)));
                        c.putF((o106 + 0x8u), c.f32((o135 + 0x8u)));
                    }
                    t185 = o106;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o105);
                        c.putQuad(o138, vf4);
                    }
                    {
                        vf4 = c.quad(o138);
                        vf5 = c.quad(o0);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o138, vf4);
                        t186 = o138;
                    }
                    {
                        vf4 = c.quad(t186);
                        c.putQuad(o137, vf4);
                    }
                }
                {
                    if (o105 != o137)
                    {
                        c.putF(o105, c.f32(o137));
                        c.putF((o105 + 0x4u), c.f32((o137 + 0x4u)));
                        c.putF((o105 + 0x8u), c.f32((o137 + 0x8u)));
                    }
                    t187 = o105;
                }
            }
            {
                {
                    {
                        vf4 = c.quad(o106);
                        c.putQuad(o140, vf4);
                    }
                    {
                        vf4 = c.quad(o140);
                        vf5 = c.quad(o1);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o140, vf4);
                        t188 = o140;
                    }
                    {
                        vf4 = c.quad(t188);
                        c.putQuad(o139, vf4);
                    }
                }
                {
                    if (o106 != o139)
                    {
                        c.putF(o106, c.f32(o139));
                        c.putF((o106 + 0x4u), c.f32((o139 + 0x4u)));
                        c.putF((o106 + 0x8u), c.f32((o139 + 0x8u)));
                    }
                    t189 = o106;
                }
            }
            c.call(0x1C7310u, 0x1C56A8u, {I(self)}); // setStartPos__6cOmSub
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        a_25 = c.u32((self + 0x40u));
                        dst_13 = c.u32((self + 0x40u));
                        {
                            t191 = dst_13;
                            self_34 = a_25;
                            {
                                {
                                    vf4 = c.quad(self_34);
                                    c.putQuad(o142, vf4);
                                }
                                {
                                    vf4 = c.quad(o142);
                                    vf5 = c.quad(o105);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o142, vf4);
                                    t190 = o142;
                                }
                                {
                                    vf4 = c.quad(t190);
                                    c.putQuad(o141, vf4);
                                }
                            }
                            {
                                if (t191 != o141)
                                {
                                    c.putF(t191, c.f32(o141));
                                    c.putF((t191 + 0x4u), c.f32((o141 + 0x4u)));
                                    c.putF((t191 + 0x8u), c.f32((o141 + 0x8u)));
                                }
                                t192 = t191;
                            }
                        }
                        i_5 = 0u;
                        once4 = 0u;
                        for (;;)
                        {
                            if (!(i_5 < 8u)) break;
                            if (once4 != 0u) c.loop();
                            once4 = 1u;
                            {
                                if (c.u32(((self + i_5 * 4u) + 0xCu)) != 0)
                                {
                                    a_26 = c.u32((c.u32(((self + i_5 * 4u) + 0xCu)) + 0xF0u));
                                    dst_14 = c.u32((c.u32(((self + i_5 * 4u) + 0xCu)) + 0xF0u));
                                    {
                                        t194 = dst_14;
                                        self_35 = a_26;
                                        {
                                            {
                                                vf4 = c.quad(self_35);
                                                c.putQuad(o144, vf4);
                                            }
                                            {
                                                vf4 = c.quad(o144);
                                                vf5 = c.quad(o105);
                                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                c.putQuad(o144, vf4);
                                                t193 = o144;
                                            }
                                            {
                                                vf4 = c.quad(t193);
                                                c.putQuad(o143, vf4);
                                            }
                                        }
                                        {
                                            if (t194 != o143)
                                            {
                                                c.putF(t194, c.f32(o143));
                                                c.putF((t194 + 0x4u), c.f32((o143 + 0x4u)));
                                                c.putF((t194 + 0x8u), c.f32((o143 + 0x8u)));
                                            }
                                            t195 = t194;
                                        }
                                    }
                                    pObj_5 = c.u32(((self + i_5 * 4u) + 0xCu));
                                    {
                                        id_21 = static_cast<int32_t>(c.u16((pObj_5 + 0x2FEu)));
                                        result__5 = 0;
                                        id_22 = id_21;
                                        {
                                            t197 = static_cast<uint8_t>(((id_22 >= 256) && (id_22 < 511)));
                                        }
                                        t199 = t197 != 0;
                                        if (t199 == 0)
                                        {
                                            id_23 = id_21;
                                            {
                                                t198 = static_cast<uint8_t>(((id_23 >= 512) && (id_23 < 768)));
                                            }
                                            t199 = t198 != 0;
                                        }
                                        t201 = (t199 != 0);
                                        if (t201 == 0)
                                        {
                                            id_24 = id_21;
                                            {
                                                t200 = static_cast<uint8_t>(((id_24 >= 768) && (id_24 < 1280)));
                                            }
                                            t201 = t200 != 0;
                                        }
                                        t203 = (t201 != 0);
                                        if (t203 == 0)
                                        {
                                            id_25 = id_21;
                                            {
                                                t202 = static_cast<uint8_t>(((id_25 >= 1280) && (id_25 < 1536)));
                                            }
                                            t203 = t202 != 0;
                                        }
                                        if ((t203 != 0))
                                        {
                                            result__5 = 1;
                                        }
                                        t196 = result__5;
                                    }
                                    if (t196 == 1)
                                    {
                                        t204 = c.u32(((self + i_5 * 4u) + 0xCu));
                                        t205 = c.u32((t204 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t205 + 0x74u)), 0x1C5818u, {I(t204 + static_cast<uint32_t>(c.s16((t205 + 0x70u)))), I(c.u32((c.u32(((self + i_5 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_5 = i_5 + 1u;
                        }
                    }
                }
            }
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        {
                            c.putQuad(o145, vf0);
                        }
                        {
                            c.putQuad(o146, vf0);
                        }
                        o_5 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (o146 != o_5)
                            {
                                c.putF(o146, c.f32(o_5));
                                c.putF((o146 + 0x4u), c.f32((o_5 + 0x4u)));
                                c.putF((o146 + 0x8u), c.f32((o_5 + 0x8u)));
                            }
                            t206 = o146;
                        }
                        {
                            {
                                {
                                    vf4 = c.quad(o146);
                                    c.putQuad(o148, vf4);
                                }
                                {
                                    vf4 = c.quad(o148);
                                    vf5 = c.quad(o106);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o148, vf4);
                                    t207 = o148;
                                }
                                {
                                    vf4 = c.quad(t207);
                                    c.putQuad(o147, vf4);
                                }
                            }
                            {
                                if (o145 != o147)
                                {
                                    c.putF(o145, c.f32(o147));
                                    c.putF((o145 + 0x4u), c.f32((o147 + 0x4u)));
                                    c.putF((o145 + 0x8u), c.f32((o147 + 0x8u)));
                                }
                                t208 = o145;
                            }
                        }
                        c.call(0x1F7DA0u, 0x1C58CCu, {I(o145)}); // Adjust_theta_vec__FPf
                        self_36 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (self_36 != o145)
                            {
                                c.putF(self_36, c.f32(o145));
                                c.putF((self_36 + 0x4u), c.f32((o145 + 0x4u)));
                                c.putF((self_36 + 0x8u), c.f32((o145 + 0x8u)));
                            }
                            t210 = self_36;
                        }
                        c.call(0x149EB8u, 0x1C58F8u, {I(c.u32((self + 0x4u)))}); // calcParts__6cModel
                        {
                            c.putQuad(o149, vf0);
                        }
                        c.call(0x147C60u, 0x1C5914u, {I(o149), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans__FR4cVecRC7cMatrix
                        i_6 = 0u;
                        once5 = 0u;
                        for (;;)
                        {
                            if (!(i_6 < 8u)) break;
                            if (once5 != 0u) c.loop();
                            once5 = 1u;
                            {
                                pChild_3 = c.u32(((self + i_6 * 4u) + 0xCu));
                                if (pChild_3 != 0)
                                {
                                    {
                                        c.putQuad(o150, vf0);
                                    }
                                    a_27 = c.u32((pChild_3 + 0xF0u));
                                    {
                                        self_37 = a_27;
                                        {
                                            {
                                                c.putQuad(o152, vf0);
                                            }
                                            vf4 = c.quad(self_37);
                                            vf5 = c.quad(o149);
                                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                            c.putQuad(o152, vf4);
                                            {
                                                vf4 = c.quad(o152);
                                                c.putQuad(o151, vf4);
                                            }
                                        }
                                        {
                                            if (o150 != o151)
                                            {
                                                c.putF(o150, c.f32(o151));
                                                c.putF((o150 + 0x4u), c.f32((o151 + 0x4u)));
                                                c.putF((o150 + 0x8u), c.f32((o151 + 0x8u)));
                                            }
                                            t211 = o150;
                                        }
                                    }
                                    c.unset(o153, 0x10u);
                                    m_5 = (c.u32((self + 0x8u)) + 0x80u);
                                    {
                                        {
                                            vf4 = c.quad(o150);
                                            c.putQuad(o154, vf4);
                                        }
                                        m_6 = m_5;
                                        {
                                            c.call(0x30A2B0u, 0x1C5984u, {I(o154), I(m_6), I(o154)}); // sceVu0ApplyMatrix
                                            t212 = o154;
                                        }
                                        {
                                            vf4 = c.quad(t212);
                                            c.putQuad(o153, vf4);
                                        }
                                    }
                                    self_38 = c.u32((pChild_3 + 0xF0u));
                                    {
                                        if (self_38 != o153)
                                        {
                                            c.putF(self_38, c.f32(o153));
                                            c.putF((self_38 + 0x4u), c.f32((o153 + 0x4u)));
                                            c.putF((self_38 + 0x8u), c.f32((o153 + 0x8u)));
                                        }
                                        t213 = self_38;
                                    }
                                    pObj_6 = c.u32(((self + i_6 * 4u) + 0xCu));
                                    {
                                        id_26 = static_cast<int32_t>(c.u16((pObj_6 + 0x2FEu)));
                                        result__6 = 0;
                                        id_27 = id_26;
                                        {
                                            t215 = static_cast<uint8_t>(((id_27 >= 256) && (id_27 < 511)));
                                        }
                                        t217 = t215 != 0;
                                        if (t217 == 0)
                                        {
                                            id_28 = id_26;
                                            {
                                                t216 = static_cast<uint8_t>(((id_28 >= 512) && (id_28 < 768)));
                                            }
                                            t217 = t216 != 0;
                                        }
                                        t219 = (t217 != 0);
                                        if (t219 == 0)
                                        {
                                            id_29 = id_26;
                                            {
                                                t218 = static_cast<uint8_t>(((id_29 >= 768) && (id_29 < 1280)));
                                            }
                                            t219 = t218 != 0;
                                        }
                                        t221 = (t219 != 0);
                                        if (t221 == 0)
                                        {
                                            id_30 = id_26;
                                            {
                                                t220 = static_cast<uint8_t>(((id_30 >= 1280) && (id_30 < 1536)));
                                            }
                                            t221 = t220 != 0;
                                        }
                                        if ((t221 != 0))
                                        {
                                            result__6 = 1;
                                        }
                                        t214 = result__6;
                                    }
                                    if (t214 == 1)
                                    {
                                        t222 = c.u32(((self + i_6 * 4u) + 0xCu));
                                        t223 = c.u32((t222 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t223 + 0x74u)), 0x1C5A64u, {I(t222 + static_cast<uint32_t>(c.s16((t223 + 0x70u)))), I(c.u32((c.u32(((self + i_6 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_6 = i_6 + 1u;
                        }
                    }
                }
            }
            break;
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 6:;
        pos = (self + 0xB0u);
        {
            if (c.u32((self + 0x8u)) != 0)
            {
                {
                    c.putQuad(o155, vf0);
                }
                a_28 = pos;
                b_3 = c.u32((self + 0x40u));
                {
                    self_39 = a_28;
                    o_6 = b_3;
                    {
                        {
                            c.putQuad(o157, vf0);
                        }
                        vf4 = c.quad(self_39);
                        vf5 = c.quad(o_6);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o157, vf4);
                        {
                            vf4 = c.quad(o157);
                            c.putQuad(o156, vf4);
                        }
                    }
                    {
                        if (o155 != o156)
                        {
                            c.putF(o155, c.f32(o156));
                            c.putF((o155 + 0x4u), c.f32((o156 + 0x4u)));
                            c.putF((o155 + 0x8u), c.f32((o156 + 0x8u)));
                        }
                        t224 = o155;
                    }
                }
                {
                    if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                    {
                        if (c.u32((self + 0x8u)) != 0)
                        {
                            a_29 = c.u32((self + 0x40u));
                            dst_15 = c.u32((self + 0x40u));
                            {
                                t226 = dst_15;
                                self_40 = a_29;
                                {
                                    {
                                        vf4 = c.quad(self_40);
                                        c.putQuad(o159, vf4);
                                    }
                                    {
                                        vf4 = c.quad(o159);
                                        vf5 = c.quad(o155);
                                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                        c.putQuad(o159, vf4);
                                        t225 = o159;
                                    }
                                    {
                                        vf4 = c.quad(t225);
                                        c.putQuad(o158, vf4);
                                    }
                                }
                                {
                                    if (t226 != o158)
                                    {
                                        c.putF(t226, c.f32(o158));
                                        c.putF((t226 + 0x4u), c.f32((o158 + 0x4u)));
                                        c.putF((t226 + 0x8u), c.f32((o158 + 0x8u)));
                                    }
                                    t227 = t226;
                                }
                            }
                            i_7 = 0u;
                            once6 = 0u;
                            for (;;)
                            {
                                if (!(i_7 < 8u)) break;
                                if (once6 != 0u) c.loop();
                                once6 = 1u;
                                {
                                    if (c.u32(((self + i_7 * 4u) + 0xCu)) != 0)
                                    {
                                        a_30 = c.u32((c.u32(((self + i_7 * 4u) + 0xCu)) + 0xF0u));
                                        dst_16 = c.u32((c.u32(((self + i_7 * 4u) + 0xCu)) + 0xF0u));
                                        {
                                            t229 = dst_16;
                                            self_41 = a_30;
                                            {
                                                {
                                                    vf4 = c.quad(self_41);
                                                    c.putQuad(o161, vf4);
                                                }
                                                {
                                                    vf4 = c.quad(o161);
                                                    vf5 = c.quad(o155);
                                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                    c.putQuad(o161, vf4);
                                                    t228 = o161;
                                                }
                                                {
                                                    vf4 = c.quad(t228);
                                                    c.putQuad(o160, vf4);
                                                }
                                            }
                                            {
                                                if (t229 != o160)
                                                {
                                                    c.putF(t229, c.f32(o160));
                                                    c.putF((t229 + 0x4u), c.f32((o160 + 0x4u)));
                                                    c.putF((t229 + 0x8u), c.f32((o160 + 0x8u)));
                                                }
                                                t230 = t229;
                                            }
                                        }
                                        pObj_7 = c.u32(((self + i_7 * 4u) + 0xCu));
                                        {
                                            id_31 = static_cast<int32_t>(c.u16((pObj_7 + 0x2FEu)));
                                            result__7 = 0;
                                            id_32 = id_31;
                                            {
                                                t232 = static_cast<uint8_t>(((id_32 >= 256) && (id_32 < 511)));
                                            }
                                            t234 = t232 != 0;
                                            if (t234 == 0)
                                            {
                                                id_33 = id_31;
                                                {
                                                    t233 = static_cast<uint8_t>(((id_33 >= 512) && (id_33 < 768)));
                                                }
                                                t234 = t233 != 0;
                                            }
                                            t236 = (t234 != 0);
                                            if (t236 == 0)
                                            {
                                                id_34 = id_31;
                                                {
                                                    t235 = static_cast<uint8_t>(((id_34 >= 768) && (id_34 < 1280)));
                                                }
                                                t236 = t235 != 0;
                                            }
                                            t238 = (t236 != 0);
                                            if (t238 == 0)
                                            {
                                                id_35 = id_31;
                                                {
                                                    t237 = static_cast<uint8_t>(((id_35 >= 1280) && (id_35 < 1536)));
                                                }
                                                t238 = t237 != 0;
                                            }
                                            if ((t238 != 0))
                                            {
                                                result__7 = 1;
                                            }
                                            t231 = result__7;
                                        }
                                        if (t231 == 1)
                                        {
                                            t239 = c.u32(((self + i_7 * 4u) + 0xCu));
                                            t240 = c.u32((t239 + 0x214u)); // the table of cGameObj
                                            c.callAt(c.u32((t240 + 0x74u)), 0x1C5C44u, {I(t239 + static_cast<uint32_t>(c.s16((t240 + 0x70u)))), I(c.u32((c.u32(((self + i_7 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                        }
                                    }
                                }
                                i_7 = i_7 + 1u;
                            }
                        }
                    }
                }
            }
        }
        ang = (self + 0xC0u);
        {
            if (c.u32((self + 0x8u)) != 0)
            {
                {
                    c.putQuad(o162, vf0);
                }
                a_31 = ang;
                b_4 = (c.u32((self + 0x8u)) + 0x100u);
                {
                    self_42 = a_31;
                    o_7 = b_4;
                    {
                        {
                            c.putQuad(o164, vf0);
                        }
                        vf4 = c.quad(self_42);
                        vf5 = c.quad(o_7);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o164, vf4);
                        {
                            vf4 = c.quad(o164);
                            c.putQuad(o163, vf4);
                        }
                    }
                    {
                        if (o162 != o163)
                        {
                            c.putF(o162, c.f32(o163));
                            c.putF((o162 + 0x4u), c.f32((o163 + 0x4u)));
                            c.putF((o162 + 0x8u), c.f32((o163 + 0x8u)));
                        }
                        t241 = o162;
                    }
                }
                {
                    if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) == 0)
                    {
                        if (c.u32((self + 0x8u)) != 0)
                        {
                            {
                                c.putQuad(o165, vf0);
                            }
                            {
                                c.putQuad(o166, vf0);
                            }
                            o_8 = (c.u32((self + 0x8u)) + 0x100u);
                            {
                                if (o166 != o_8)
                                {
                                    c.putF(o166, c.f32(o_8));
                                    c.putF((o166 + 0x4u), c.f32((o_8 + 0x4u)));
                                    c.putF((o166 + 0x8u), c.f32((o_8 + 0x8u)));
                                }
                                t242 = o166;
                            }
                            {
                                {
                                    {
                                        vf4 = c.quad(o166);
                                        c.putQuad(o168, vf4);
                                    }
                                    {
                                        vf4 = c.quad(o168);
                                        vf5 = c.quad(o162);
                                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                        c.putQuad(o168, vf4);
                                        t243 = o168;
                                    }
                                    {
                                        vf4 = c.quad(t243);
                                        c.putQuad(o167, vf4);
                                    }
                                }
                                {
                                    if (o165 != o167)
                                    {
                                        c.putF(o165, c.f32(o167));
                                        c.putF((o165 + 0x4u), c.f32((o167 + 0x4u)));
                                        c.putF((o165 + 0x8u), c.f32((o167 + 0x8u)));
                                    }
                                    t244 = o165;
                                }
                            }
                            c.call(0x1F7DA0u, 0x1C5D4Cu, {I(o165)}); // Adjust_theta_vec__FPf
                            self_43 = (c.u32((self + 0x8u)) + 0x100u);
                            {
                                if (self_43 != o165)
                                {
                                    c.putF(self_43, c.f32(o165));
                                    c.putF((self_43 + 0x4u), c.f32((o165 + 0x4u)));
                                    c.putF((self_43 + 0x8u), c.f32((o165 + 0x8u)));
                                }
                                t246 = self_43;
                            }
                            c.call(0x149EB8u, 0x1C5D78u, {I(c.u32((self + 0x4u)))}); // calcParts__6cModel
                            {
                                c.putQuad(o169, vf0);
                            }
                            c.call(0x147C60u, 0x1C5D94u, {I(o169), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans__FR4cVecRC7cMatrix
                            i_8 = 0u;
                            once7 = 0u;
                            for (;;)
                            {
                                if (!(i_8 < 8u)) break;
                                if (once7 != 0u) c.loop();
                                once7 = 1u;
                                {
                                    pChild_4 = c.u32(((self + i_8 * 4u) + 0xCu));
                                    if (pChild_4 != 0)
                                    {
                                        {
                                            c.putQuad(o170, vf0);
                                        }
                                        a_32 = c.u32((pChild_4 + 0xF0u));
                                        {
                                            self_44 = a_32;
                                            {
                                                {
                                                    c.putQuad(o172, vf0);
                                                }
                                                vf4 = c.quad(self_44);
                                                vf5 = c.quad(o169);
                                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                                c.putQuad(o172, vf4);
                                                {
                                                    vf4 = c.quad(o172);
                                                    c.putQuad(o171, vf4);
                                                }
                                            }
                                            {
                                                if (o170 != o171)
                                                {
                                                    c.putF(o170, c.f32(o171));
                                                    c.putF((o170 + 0x4u), c.f32((o171 + 0x4u)));
                                                    c.putF((o170 + 0x8u), c.f32((o171 + 0x8u)));
                                                }
                                                t247 = o170;
                                            }
                                        }
                                        c.unset(o173, 0x10u);
                                        m_7 = (c.u32((self + 0x8u)) + 0x80u);
                                        {
                                            {
                                                vf4 = c.quad(o170);
                                                c.putQuad(o174, vf4);
                                            }
                                            m_8 = m_7;
                                            {
                                                c.call(0x30A2B0u, 0x1C5E08u, {I(o174), I(m_8), I(o174)}); // sceVu0ApplyMatrix
                                                t248 = o174;
                                            }
                                            {
                                                vf4 = c.quad(t248);
                                                c.putQuad(o173, vf4);
                                            }
                                        }
                                        self_45 = c.u32((pChild_4 + 0xF0u));
                                        {
                                            if (self_45 != o173)
                                            {
                                                c.putF(self_45, c.f32(o173));
                                                c.putF((self_45 + 0x4u), c.f32((o173 + 0x4u)));
                                                c.putF((self_45 + 0x8u), c.f32((o173 + 0x8u)));
                                            }
                                            t249 = self_45;
                                        }
                                        pObj_8 = c.u32(((self + i_8 * 4u) + 0xCu));
                                        {
                                            id_36 = static_cast<int32_t>(c.u16((pObj_8 + 0x2FEu)));
                                            result__8 = 0;
                                            id_37 = id_36;
                                            {
                                                t251 = static_cast<uint8_t>(((id_37 >= 256) && (id_37 < 511)));
                                            }
                                            t253 = t251 != 0;
                                            if (t253 == 0)
                                            {
                                                id_38 = id_36;
                                                {
                                                    t252 = static_cast<uint8_t>(((id_38 >= 512) && (id_38 < 768)));
                                                }
                                                t253 = t252 != 0;
                                            }
                                            t255 = (t253 != 0);
                                            if (t255 == 0)
                                            {
                                                id_39 = id_36;
                                                {
                                                    t254 = static_cast<uint8_t>(((id_39 >= 768) && (id_39 < 1280)));
                                                }
                                                t255 = t254 != 0;
                                            }
                                            t257 = (t255 != 0);
                                            if (t257 == 0)
                                            {
                                                id_40 = id_36;
                                                {
                                                    t256 = static_cast<uint8_t>(((id_40 >= 1280) && (id_40 < 1536)));
                                                }
                                                t257 = t256 != 0;
                                            }
                                            if ((t257 != 0))
                                            {
                                                result__8 = 1;
                                            }
                                            t250 = result__8;
                                        }
                                        if (t250 == 1)
                                        {
                                            t258 = c.u32(((self + i_8 * 4u) + 0xCu));
                                            t259 = c.u32((t258 + 0x214u)); // the table of cGameObj
                                            c.callAt(c.u32((t259 + 0x74u)), 0x1C5EE8u, {I(t258 + static_cast<uint32_t>(c.s16((t259 + 0x70u)))), I(c.u32((c.u32(((self + i_8 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                        }
                                    }
                                }
                                i_8 = i_8 + 1u;
                            }
                        }
                    }
                }
            }
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 7:;
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// ReturnOne_1C5F40
template <class Env>
bool f1C5F40(Env &env, R5900Context *ctx)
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

// ---- ntb/src/cOmSub.cpp

// func_001C5F48
template <class Env>
bool f1C5F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // move
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o23 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x10u; // a temporary
    uint32_t self{};
    float rate{};
    float t1{};
    uint32_t a{};
    float rate_2{};
    uint32_t dst{};
    uint32_t self_2{};
    float s{};
    float s_2{};
    uint32_t t2{};
    float s_3{};
    __m128i g3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t a_2{};
    float rate_3{};
    uint32_t self_3{};
    float s_4{};
    float s_5{};
    uint32_t t6{};
    float s_6{};
    __m128i g7{};
    uint32_t t8{};
    uint32_t a_3{};
    uint32_t dst_2{};
    uint32_t self_4{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t a_4{};
    float rate_4{};
    uint32_t self_5{};
    float s_7{};
    float s_8{};
    uint32_t t12{};
    float s_9{};
    __m128i g13{};
    uint32_t t14{};
    uint32_t a_5{};
    uint32_t dst_3{};
    uint32_t self_6{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a_6{};
    uint32_t dst_4{};
    uint32_t self_7{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t pObj{};
    int32_t t21{};
    int32_t id{};
    int32_t result_{};
    int32_t id_2{};
    uint8_t t22{};
    int32_t id_3{};
    uint8_t t23{};
    int32_t t24{};
    int32_t id_4{};
    uint8_t t25{};
    int32_t t26{};
    int32_t id_5{};
    uint8_t t27{};
    int32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    int32_t result{};
    uint32_t a_7{};
    uint32_t dst_5{};
    uint32_t self_8{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t a_8{};
    uint32_t dst_6{};
    uint32_t self_9{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t pObj_2{};
    int32_t t37{};
    int32_t id_6{};
    int32_t result__2{};
    int32_t id_7{};
    uint8_t t38{};
    int32_t id_8{};
    uint8_t t39{};
    int32_t t40{};
    int32_t id_9{};
    uint8_t t41{};
    int32_t t42{};
    int32_t id_10{};
    uint8_t t43{};
    int32_t t44{};
    uint32_t t45{};
    uint32_t t46{};
    uint32_t o{};
    uint32_t t47{};
    uint32_t a_9{};
    uint32_t dst_7{};
    uint32_t self_10{};
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t a_10{};
    uint32_t dst_8{};
    uint32_t self_11{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t pObj_3{};
    int32_t t54{};
    int32_t id_11{};
    int32_t result__3{};
    int32_t id_12{};
    uint8_t t55{};
    int32_t id_13{};
    uint8_t t56{};
    int32_t t57{};
    int32_t id_14{};
    uint8_t t58{};
    int32_t t59{};
    int32_t id_15{};
    uint8_t t60{};
    int32_t t61{};
    uint32_t t62{};
    uint32_t t63{};
    float x{};
    float t64{};
    float r{};
    float t65{};
    float x_2{};
    float t66{};
    float r_2{};
    float t67{};
    uint32_t a_11{};
    uint32_t b{};
    uint32_t self_12{};
    uint32_t o_2{};
    uint32_t t68{};
    uint32_t a_12{};
    uint32_t dst_9{};
    uint32_t self_13{};
    uint32_t t69{};
    uint32_t t70{};
    uint32_t t71{};
    uint32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t a_13{};
    uint32_t dst_10{};
    uint32_t self_14{};
    uint32_t t72{};
    uint32_t t73{};
    uint32_t t74{};
    uint32_t pObj_4{};
    int32_t t75{};
    int32_t id_16{};
    int32_t result__4{};
    int32_t id_17{};
    uint8_t t76{};
    int32_t id_18{};
    uint8_t t77{};
    int32_t t78{};
    int32_t id_19{};
    uint8_t t79{};
    int32_t t80{};
    int32_t id_20{};
    uint8_t t81{};
    int32_t t82{};
    uint32_t t83{};
    uint32_t t84{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x2Cu), fadd(c.f32((self + 0x2Cu)), 1.0f));
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x292F50u, 0x1C5F94u, {I(0x5864F0u)}); // GetSpeedRate__9cEmManage
    t1 = c.f0();
    rate = t1;
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 0:;
        if (static_cast<int32_t>(c.u8((self + 0x1u))) == 1)
        {
            a = (self + 0xF0u);
            rate_2 = (-1.0f);
            dst = (self + 0xF0u);
            {
                t4 = dst;
                self_2 = a;
                s = rate_2;
                {
                    {
                        vf4 = c.quad(self_2);
                        c.putQuad(o2, vf4);
                    }
                    s_2 = s;
                    {
                        s_3 = s_2;
                        {
                            vf4 = c.quad(o2);
                            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                            vf5 = hold(_mm_castsi128_ps(g3));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o2, vf4);
                        }
                        t2 = o2;
                    }
                    {
                        vf4 = c.quad(t2);
                        c.putQuad(o1, vf4);
                    }
                }
                {
                    if (t4 != o1)
                    {
                        c.putF(t4, c.f32(o1));
                        c.putF((t4 + 0x4u), c.f32((o1 + 0x4u)));
                        c.putF((t4 + 0x8u), c.f32((o1 + 0x8u)));
                    }
                    t5 = t4;
                }
            }
        }
        c.putF((self + 0x2Cu), 1.0f);
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 1:;
        a_2 = (self + 0xF0u);
        rate_3 = rate;
        {
            self_3 = a_2;
            s_4 = rate_3;
            {
                {
                    vf4 = c.quad(self_3);
                    c.putQuad(o4, vf4);
                }
                s_5 = s_4;
                {
                    s_6 = s_5;
                    {
                        vf4 = c.quad(o4);
                        g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                        vf5 = hold(_mm_castsi128_ps(g7));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o4, vf4);
                    }
                    t6 = o4;
                }
                {
                    vf4 = c.quad(t6);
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
                t8 = o0;
            }
        }
        a_3 = (self + 0x50u);
        dst_2 = (self + 0x50u);
        {
            t10 = dst_2;
            self_4 = a_3;
            {
                {
                    vf4 = c.quad(self_4);
                    c.putQuad(o6, vf4);
                }
                {
                    vf4 = c.quad(o6);
                    vf5 = c.quad(o0);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o6, vf4);
                    t9 = o6;
                }
                {
                    vf4 = c.quad(t9);
                    c.putQuad(o5, vf4);
                }
            }
            {
                if (t10 != o5)
                {
                    c.putF(t10, c.f32(o5));
                    c.putF((t10 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((t10 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t11 = t10;
            }
        }
        a_4 = (self + 0x50u);
        rate_4 = rate;
        {
            self_5 = a_4;
            s_7 = rate_4;
            {
                {
                    vf4 = c.quad(self_5);
                    c.putQuad(o8, vf4);
                }
                s_8 = s_7;
                {
                    s_9 = s_8;
                    {
                        vf4 = c.quad(o8);
                        g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_9)));
                        vf5 = hold(_mm_castsi128_ps(g13));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o8, vf4);
                    }
                    t12 = o8;
                }
                {
                    vf4 = c.quad(t12);
                    c.putQuad(o7, vf4);
                }
            }
            {
                if (o0 != o7)
                {
                    c.putF(o0, c.f32(o7));
                    c.putF((o0 + 0x4u), c.f32((o7 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o7 + 0x8u)));
                }
                t14 = o0;
            }
        }
        if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 16) != 0)
        {
            if (flt(0.0f, c.f32((self + 0xF4u))))
            {
                if (flt((fadd(c.f32((c.u32((self + 0x40u)) + 0x4u)), c.f32((o0 + 0x4u)))), c.f32((self + 0xB4u))))
                {
                    {
                        if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                        {
                            if (c.u32((self + 0x8u)) != 0)
                            {
                                a_5 = c.u32((self + 0x40u));
                                dst_3 = c.u32((self + 0x40u));
                                {
                                    t16 = dst_3;
                                    self_6 = a_5;
                                    {
                                        {
                                            vf4 = c.quad(self_6);
                                            c.putQuad(o10, vf4);
                                        }
                                        {
                                            vf4 = c.quad(o10);
                                            vf5 = c.quad(o0);
                                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                            c.putQuad(o10, vf4);
                                            t15 = o10;
                                        }
                                        {
                                            vf4 = c.quad(t15);
                                            c.putQuad(o9, vf4);
                                        }
                                    }
                                    {
                                        if (t16 != o9)
                                        {
                                            c.putF(t16, c.f32(o9));
                                            c.putF((t16 + 0x4u), c.f32((o9 + 0x4u)));
                                            c.putF((t16 + 0x8u), c.f32((o9 + 0x8u)));
                                        }
                                        t17 = t16;
                                    }
                                }
                                i = 0u;
                                once0 = 0u;
                                for (;;)
                                {
                                    if (!(i < 8u)) break;
                                    if (once0 != 0u) c.loop();
                                    once0 = 1u;
                                    {
                                        if (c.u32(((self + i * 4u) + 0xCu)) != 0)
                                        {
                                            a_6 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                            dst_4 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                            {
                                                t19 = dst_4;
                                                self_7 = a_6;
                                                {
                                                    {
                                                        vf4 = c.quad(self_7);
                                                        c.putQuad(o12, vf4);
                                                    }
                                                    {
                                                        vf4 = c.quad(o12);
                                                        vf5 = c.quad(o0);
                                                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                        c.putQuad(o12, vf4);
                                                        t18 = o12;
                                                    }
                                                    {
                                                        vf4 = c.quad(t18);
                                                        c.putQuad(o11, vf4);
                                                    }
                                                }
                                                {
                                                    if (t19 != o11)
                                                    {
                                                        c.putF(t19, c.f32(o11));
                                                        c.putF((t19 + 0x4u), c.f32((o11 + 0x4u)));
                                                        c.putF((t19 + 0x8u), c.f32((o11 + 0x8u)));
                                                    }
                                                    t20 = t19;
                                                }
                                            }
                                            pObj = c.u32(((self + i * 4u) + 0xCu));
                                            {
                                                id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
                                                result_ = 0;
                                                id_2 = id;
                                                {
                                                    t22 = static_cast<uint8_t>(((id_2 >= 256) && (id_2 < 511)));
                                                }
                                                t24 = t22 != 0;
                                                if (t24 == 0)
                                                {
                                                    id_3 = id;
                                                    {
                                                        t23 = static_cast<uint8_t>(((id_3 >= 512) && (id_3 < 768)));
                                                    }
                                                    t24 = t23 != 0;
                                                }
                                                t26 = (t24 != 0);
                                                if (t26 == 0)
                                                {
                                                    id_4 = id;
                                                    {
                                                        t25 = static_cast<uint8_t>(((id_4 >= 768) && (id_4 < 1280)));
                                                    }
                                                    t26 = t25 != 0;
                                                }
                                                t28 = (t26 != 0);
                                                if (t28 == 0)
                                                {
                                                    id_5 = id;
                                                    {
                                                        t27 = static_cast<uint8_t>(((id_5 >= 1280) && (id_5 < 1536)));
                                                    }
                                                    t28 = t27 != 0;
                                                }
                                                if ((t28 != 0))
                                                {
                                                    result_ = 1;
                                                }
                                                t21 = result_;
                                            }
                                            if (t21 == 1)
                                            {
                                                t29 = c.u32(((self + i * 4u) + 0xCu));
                                                t30 = c.u32((t29 + 0x214u)); // the table of cGameObj
                                                c.callAt(c.u32((t30 + 0x74u)), 0x1C62CCu, {I(t29 + static_cast<uint32_t>(c.s16((t30 + 0x70u)))), I(c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                            }
                                        }
                                    }
                                    i = i + 1u;
                                }
                            }
                        }
                    }
                    result = 1;
                    goto done;
                }
            }
            else
            {
                if (flt(c.f32((self + 0xB4u)), (fadd(c.f32((c.u32((self + 0x40u)) + 0x4u)), c.f32((o0 + 0x4u))))))
                {
                    {
                        if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                        {
                            if (c.u32((self + 0x8u)) != 0)
                            {
                                a_7 = c.u32((self + 0x40u));
                                dst_5 = c.u32((self + 0x40u));
                                {
                                    t32 = dst_5;
                                    self_8 = a_7;
                                    {
                                        {
                                            vf4 = c.quad(self_8);
                                            c.putQuad(o14, vf4);
                                        }
                                        {
                                            vf4 = c.quad(o14);
                                            vf5 = c.quad(o0);
                                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                            c.putQuad(o14, vf4);
                                            t31 = o14;
                                        }
                                        {
                                            vf4 = c.quad(t31);
                                            c.putQuad(o13, vf4);
                                        }
                                    }
                                    {
                                        if (t32 != o13)
                                        {
                                            c.putF(t32, c.f32(o13));
                                            c.putF((t32 + 0x4u), c.f32((o13 + 0x4u)));
                                            c.putF((t32 + 0x8u), c.f32((o13 + 0x8u)));
                                        }
                                        t33 = t32;
                                    }
                                }
                                i_2 = 0u;
                                once1 = 0u;
                                for (;;)
                                {
                                    if (!(i_2 < 8u)) break;
                                    if (once1 != 0u) c.loop();
                                    once1 = 1u;
                                    {
                                        if (c.u32(((self + i_2 * 4u) + 0xCu)) != 0)
                                        {
                                            a_8 = c.u32((c.u32(((self + i_2 * 4u) + 0xCu)) + 0xF0u));
                                            dst_6 = c.u32((c.u32(((self + i_2 * 4u) + 0xCu)) + 0xF0u));
                                            {
                                                t35 = dst_6;
                                                self_9 = a_8;
                                                {
                                                    {
                                                        vf4 = c.quad(self_9);
                                                        c.putQuad(o16, vf4);
                                                    }
                                                    {
                                                        vf4 = c.quad(o16);
                                                        vf5 = c.quad(o0);
                                                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                        c.putQuad(o16, vf4);
                                                        t34 = o16;
                                                    }
                                                    {
                                                        vf4 = c.quad(t34);
                                                        c.putQuad(o15, vf4);
                                                    }
                                                }
                                                {
                                                    if (t35 != o15)
                                                    {
                                                        c.putF(t35, c.f32(o15));
                                                        c.putF((t35 + 0x4u), c.f32((o15 + 0x4u)));
                                                        c.putF((t35 + 0x8u), c.f32((o15 + 0x8u)));
                                                    }
                                                    t36 = t35;
                                                }
                                            }
                                            pObj_2 = c.u32(((self + i_2 * 4u) + 0xCu));
                                            {
                                                id_6 = static_cast<int32_t>(c.u16((pObj_2 + 0x2FEu)));
                                                result__2 = 0;
                                                id_7 = id_6;
                                                {
                                                    t38 = static_cast<uint8_t>(((id_7 >= 256) && (id_7 < 511)));
                                                }
                                                t40 = t38 != 0;
                                                if (t40 == 0)
                                                {
                                                    id_8 = id_6;
                                                    {
                                                        t39 = static_cast<uint8_t>(((id_8 >= 512) && (id_8 < 768)));
                                                    }
                                                    t40 = t39 != 0;
                                                }
                                                t42 = (t40 != 0);
                                                if (t42 == 0)
                                                {
                                                    id_9 = id_6;
                                                    {
                                                        t41 = static_cast<uint8_t>(((id_9 >= 768) && (id_9 < 1280)));
                                                    }
                                                    t42 = t41 != 0;
                                                }
                                                t44 = (t42 != 0);
                                                if (t44 == 0)
                                                {
                                                    id_10 = id_6;
                                                    {
                                                        t43 = static_cast<uint8_t>(((id_10 >= 1280) && (id_10 < 1536)));
                                                    }
                                                    t44 = t43 != 0;
                                                }
                                                if ((t44 != 0))
                                                {
                                                    result__2 = 1;
                                                }
                                                t37 = result__2;
                                            }
                                            if (t37 == 1)
                                            {
                                                t45 = c.u32(((self + i_2 * 4u) + 0xCu));
                                                t46 = c.u32((t45 + 0x214u)); // the table of cGameObj
                                                c.callAt(c.u32((t46 + 0x74u)), 0x1C645Cu, {I(t45 + static_cast<uint32_t>(c.s16((t46 + 0x70u)))), I(c.u32((c.u32(((self + i_2 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                            }
                                        }
                                    }
                                    i_2 = i_2 + 1u;
                                }
                            }
                        }
                    }
                    result = 1;
                    goto done;
                }
            }
            o = (self + 0x50u);
            {
                if (o0 != o)
                {
                    c.putF(o0, c.f32(o));
                    c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
                }
                t47 = o0;
            }
            c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), (fsub((fadd(c.f32((c.u32((self + 0x40u)) + 0x4u)), c.f32((self + 0x54u)))), c.f32((self + 0xB4u))))));
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        a_9 = c.u32((self + 0x40u));
                        dst_7 = c.u32((self + 0x40u));
                        {
                            t49 = dst_7;
                            self_10 = a_9;
                            {
                                {
                                    vf4 = c.quad(self_10);
                                    c.putQuad(o18, vf4);
                                }
                                {
                                    vf4 = c.quad(o18);
                                    vf5 = c.quad(o0);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o18, vf4);
                                    t48 = o18;
                                }
                                {
                                    vf4 = c.quad(t48);
                                    c.putQuad(o17, vf4);
                                }
                            }
                            {
                                if (t49 != o17)
                                {
                                    c.putF(t49, c.f32(o17));
                                    c.putF((t49 + 0x4u), c.f32((o17 + 0x4u)));
                                    c.putF((t49 + 0x8u), c.f32((o17 + 0x8u)));
                                }
                                t50 = t49;
                            }
                        }
                        i_3 = 0u;
                        once2 = 0u;
                        for (;;)
                        {
                            if (!(i_3 < 8u)) break;
                            if (once2 != 0u) c.loop();
                            once2 = 1u;
                            {
                                if (c.u32(((self + i_3 * 4u) + 0xCu)) != 0)
                                {
                                    a_10 = c.u32((c.u32(((self + i_3 * 4u) + 0xCu)) + 0xF0u));
                                    dst_8 = c.u32((c.u32(((self + i_3 * 4u) + 0xCu)) + 0xF0u));
                                    {
                                        t52 = dst_8;
                                        self_11 = a_10;
                                        {
                                            {
                                                vf4 = c.quad(self_11);
                                                c.putQuad(o20, vf4);
                                            }
                                            {
                                                vf4 = c.quad(o20);
                                                vf5 = c.quad(o0);
                                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                c.putQuad(o20, vf4);
                                                t51 = o20;
                                            }
                                            {
                                                vf4 = c.quad(t51);
                                                c.putQuad(o19, vf4);
                                            }
                                        }
                                        {
                                            if (t52 != o19)
                                            {
                                                c.putF(t52, c.f32(o19));
                                                c.putF((t52 + 0x4u), c.f32((o19 + 0x4u)));
                                                c.putF((t52 + 0x8u), c.f32((o19 + 0x8u)));
                                            }
                                            t53 = t52;
                                        }
                                    }
                                    pObj_3 = c.u32(((self + i_3 * 4u) + 0xCu));
                                    {
                                        id_11 = static_cast<int32_t>(c.u16((pObj_3 + 0x2FEu)));
                                        result__3 = 0;
                                        id_12 = id_11;
                                        {
                                            t55 = static_cast<uint8_t>(((id_12 >= 256) && (id_12 < 511)));
                                        }
                                        t57 = t55 != 0;
                                        if (t57 == 0)
                                        {
                                            id_13 = id_11;
                                            {
                                                t56 = static_cast<uint8_t>(((id_13 >= 512) && (id_13 < 768)));
                                            }
                                            t57 = t56 != 0;
                                        }
                                        t59 = (t57 != 0);
                                        if (t59 == 0)
                                        {
                                            id_14 = id_11;
                                            {
                                                t58 = static_cast<uint8_t>(((id_14 >= 768) && (id_14 < 1280)));
                                            }
                                            t59 = t58 != 0;
                                        }
                                        t61 = (t59 != 0);
                                        if (t61 == 0)
                                        {
                                            id_15 = id_11;
                                            {
                                                t60 = static_cast<uint8_t>(((id_15 >= 1280) && (id_15 < 1536)));
                                            }
                                            t61 = t60 != 0;
                                        }
                                        if ((t61 != 0))
                                        {
                                            result__3 = 1;
                                        }
                                        t54 = result__3;
                                    }
                                    if (t54 == 1)
                                    {
                                        t62 = c.u32(((self + i_3 * 4u) + 0xCu));
                                        t63 = c.u32((t62 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t63 + 0x74u)), 0x1C661Cu, {I(t62 + static_cast<uint32_t>(c.s16((t63 + 0x70u)))), I(c.u32((c.u32(((self + i_3 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_3 = i_3 + 1u;
                        }
                    }
                }
            }
            c.putF((self + 0x54u), fmul(c.f32((self + 0x54u)), fneg(c.f32((self + 0x154u)))));
            x = c.f32((self + 0x54u));
            {
                t65 = fabsF(x);
                r = t65;
                t64 = r;
            }
            x_2 = c.f32((self + 0xF4u));
            {
                t67 = fabsF(x_2);
                r_2 = t67;
                t66 = r_2;
            }
            if (flt(t66, t64))
            {
                result = 1;
                goto done;
            }
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 2:;
        if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 16) != 0)
        {
            a_11 = c.u32((self + 0x40u));
            b = (self + 0xD0u);
            {
                self_12 = a_11;
                o_2 = b;
                {
                    {
                        c.putQuad(o22, vf0);
                    }
                    vf4 = c.quad(self_12);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o22, vf4);
                    {
                        vf4 = c.quad(o22);
                        c.putQuad(o21, vf4);
                    }
                }
                {
                    if (o0 != o21)
                    {
                        c.putF(o0, c.f32(o21));
                        c.putF((o0 + 0x4u), c.f32((o21 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o21 + 0x8u)));
                    }
                    t68 = o0;
                }
            }
            c.putF((o0 + 0x4u), (fsub(c.f32((self + 0xB4u)), c.f32((self + 0xD4u)))));
        }
        c.call(0x1C7310u, 0x1C66D4u, {I(self)}); // setStartPos__6cOmSub
        {
            if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
            {
                if (c.u32((self + 0x8u)) != 0)
                {
                    a_12 = c.u32((self + 0x40u));
                    dst_9 = c.u32((self + 0x40u));
                    {
                        t70 = dst_9;
                        self_13 = a_12;
                        {
                            {
                                vf4 = c.quad(self_13);
                                c.putQuad(o24, vf4);
                            }
                            {
                                vf4 = c.quad(o24);
                                vf5 = c.quad(o0);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o24, vf4);
                                t69 = o24;
                            }
                            {
                                vf4 = c.quad(t69);
                                c.putQuad(o23, vf4);
                            }
                        }
                        {
                            if (t70 != o23)
                            {
                                c.putF(t70, c.f32(o23));
                                c.putF((t70 + 0x4u), c.f32((o23 + 0x4u)));
                                c.putF((t70 + 0x8u), c.f32((o23 + 0x8u)));
                            }
                            t71 = t70;
                        }
                    }
                    i_4 = 0u;
                    once3 = 0u;
                    for (;;)
                    {
                        if (!(i_4 < 8u)) break;
                        if (once3 != 0u) c.loop();
                        once3 = 1u;
                        {
                            if (c.u32(((self + i_4 * 4u) + 0xCu)) != 0)
                            {
                                a_13 = c.u32((c.u32(((self + i_4 * 4u) + 0xCu)) + 0xF0u));
                                dst_10 = c.u32((c.u32(((self + i_4 * 4u) + 0xCu)) + 0xF0u));
                                {
                                    t73 = dst_10;
                                    self_14 = a_13;
                                    {
                                        {
                                            vf4 = c.quad(self_14);
                                            c.putQuad(o26, vf4);
                                        }
                                        {
                                            vf4 = c.quad(o26);
                                            vf5 = c.quad(o0);
                                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                            c.putQuad(o26, vf4);
                                            t72 = o26;
                                        }
                                        {
                                            vf4 = c.quad(t72);
                                            c.putQuad(o25, vf4);
                                        }
                                    }
                                    {
                                        if (t73 != o25)
                                        {
                                            c.putF(t73, c.f32(o25));
                                            c.putF((t73 + 0x4u), c.f32((o25 + 0x4u)));
                                            c.putF((t73 + 0x8u), c.f32((o25 + 0x8u)));
                                        }
                                        t74 = t73;
                                    }
                                }
                                pObj_4 = c.u32(((self + i_4 * 4u) + 0xCu));
                                {
                                    id_16 = static_cast<int32_t>(c.u16((pObj_4 + 0x2FEu)));
                                    result__4 = 0;
                                    id_17 = id_16;
                                    {
                                        t76 = static_cast<uint8_t>(((id_17 >= 256) && (id_17 < 511)));
                                    }
                                    t78 = t76 != 0;
                                    if (t78 == 0)
                                    {
                                        id_18 = id_16;
                                        {
                                            t77 = static_cast<uint8_t>(((id_18 >= 512) && (id_18 < 768)));
                                        }
                                        t78 = t77 != 0;
                                    }
                                    t80 = (t78 != 0);
                                    if (t80 == 0)
                                    {
                                        id_19 = id_16;
                                        {
                                            t79 = static_cast<uint8_t>(((id_19 >= 768) && (id_19 < 1280)));
                                        }
                                        t80 = t79 != 0;
                                    }
                                    t82 = (t80 != 0);
                                    if (t82 == 0)
                                    {
                                        id_20 = id_16;
                                        {
                                            t81 = static_cast<uint8_t>(((id_20 >= 1280) && (id_20 < 1536)));
                                        }
                                        t82 = t81 != 0;
                                    }
                                    if ((t82 != 0))
                                    {
                                        result__4 = 1;
                                    }
                                    t75 = result__4;
                                }
                                if (t75 == 1)
                                {
                                    t83 = c.u32(((self + i_4 * 4u) + 0xCu));
                                    t84 = c.u32((t83 + 0x214u)); // the table of cGameObj
                                    c.callAt(c.u32((t84 + 0x74u)), 0x1C6844u, {I(t83 + static_cast<uint32_t>(c.s16((t84 + 0x70u)))), I(c.u32((c.u32(((self + i_4 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                }
                            }
                        }
                        i_4 = i_4 + 1u;
                    }
                }
            }
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 3:;
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/object/cOmSub.c

// cOmSub_initMove1_pos
template <class Env>
bool f1C6898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    int32_t idx{};
    uint32_t frames{};
    uint32_t travel{};
    float easeIn{};
    float easeOut{};
    uint32_t ent{};
    uint32_t child{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx_2{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    frames = static_cast<uint32_t>(c.arg(3));
    travel = static_cast<uint32_t>(c.arg(4));
    easeIn = c.argF(0);
    easeOut = c.argF(1);
    if (obj != 0x0u)
    {
        if (idx >= 0)
        {
            b = obj;
            frame = sp;
            idx_2 = idx;
            {
                t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t2;
                c.put32(frame, t2);
                if (((idx_2 >= 0) && (idx_2 < n)))
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end1;
                }
                t1 = 0x0u;
                goto end1;
            }
        end1:;
            child = t1;
            ent = child;
        }
        else
        {
            ent = obj;
        }
        if (ent != 0x0u)
        {
            c.put32((self + 0x4u), obj);
            c.put32((self + 0x8u), ent);
            if (idx >= 0)
            {
                c.put32((self + 0x40u), c.u32((ent + 0xD0u)));
            }
            else
            {
                c.put32((self + 0x40u), c.u32((ent + 0xF0u)));
            }
            d = (self + 0x70u);
            s = c.u32((self + 0x40u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            d_2 = (self + 0x80u);
            s_2 = (ent + 0x100u);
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
    c.call(0x1C6968u, 0x1C6958u, {I(self), I(frames), I(travel)}, {easeIn, easeOut}); // func_001C6968
done:
    return c.leave();
}

// ---- src/cod/001c6968.c

// func_001C6968
template <class Env>
bool f1C6968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frames{};
    uint32_t travel{};
    float easeIn{};
    float easeOut{};
    self = static_cast<uint32_t>(c.arg(0));
    frames = static_cast<uint32_t>(c.arg(1));
    travel = static_cast<uint32_t>(c.arg(2));
    easeIn = c.argF(0);
    easeOut = c.argF(1);
    c.call(0x1C6A90u, 0x1C697Cu, {I(self), I(frames), I(travel), I((self + 0x80u)), I(1u)}, {easeIn, easeOut}); // SubInit_init
done:
    return c.leave();
}

// ---- src/cod/object/cOmSub.c

// cOmSub_initMove1_ang
template <class Env>
bool f1C6988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    int32_t idx{};
    uint32_t frames{};
    uint32_t turn{};
    float easeIn{};
    float easeOut{};
    uint32_t flags{};
    uint32_t ent{};
    uint32_t child{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx_2{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    frames = static_cast<uint32_t>(c.arg(3));
    turn = static_cast<uint32_t>(c.arg(4));
    easeIn = c.argF(0);
    easeOut = c.argF(1);
    flags = static_cast<uint32_t>(c.arg(5));
    flags = flags | 2u;
    if (obj != 0x0u)
    {
        if (idx >= 0)
        {
            b = obj;
            frame = sp;
            idx_2 = idx;
            {
                t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t2;
                c.put32(frame, t2);
                if (((idx_2 >= 0) && (idx_2 < n)))
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end1;
                }
                t1 = 0x0u;
                goto end1;
            }
        end1:;
            child = t1;
            ent = child;
        }
        else
        {
            ent = obj;
        }
        if (ent != 0x0u)
        {
            c.put32((self + 0x4u), obj);
            c.put32((self + 0x8u), ent);
            if (idx >= 0)
            {
                c.put32((self + 0x40u), c.u32((ent + 0xD0u)));
            }
            else
            {
                c.put32((self + 0x40u), c.u32((ent + 0xF0u)));
            }
            d = (self + 0x70u);
            s = c.u32((self + 0x40u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            d_2 = (self + 0x80u);
            s_2 = (ent + 0x100u);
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
    c.call(0x1C6A60u, 0x1C6A50u, {I(self), I(frames), I(turn), I(flags)}, {easeIn, easeOut}); // func_001C6A60
done:
    return c.leave();
}

// ---- src/cod/001c6968.c

// func_001C6A60
template <class Env>
bool f1C6A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frames{};
    uint32_t turn{};
    float easeIn{};
    float easeOut{};
    uint32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    frames = static_cast<uint32_t>(c.arg(1));
    turn = static_cast<uint32_t>(c.arg(2));
    easeIn = c.argF(0);
    easeOut = c.argF(1);
    flags = static_cast<uint32_t>(c.arg(3));
    c.call(0x1C6A90u, 0x1C6A78u, {I(self), I(frames), I((self + 0x70u)), I(turn), I((flags | 2u))}, {easeIn, easeOut}); // SubInit_init
done:
    return c.leave();
}

// ---- src/cod/001c6a90.c

// SubInit_init
template <class Env>
bool f1C6A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t count{};
    uint32_t a{};
    uint32_t b{};
    float w{};
    float h{};
    uint32_t arg{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    count = static_cast<uint32_t>(c.arg(1));
    a = static_cast<uint32_t>(c.arg(2));
    b = static_cast<uint32_t>(c.arg(3));
    w = c.argF(0);
    h = c.argF(1);
    arg = static_cast<uint32_t>(c.arg(4));
    c.put8((self + 0x3u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2u), 0u);
    c.put8(self, 0u);
    c.putF((self + 0x30u), unsignedToFloat(count));
    d = (self + 0x90u);
    s = a;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (self + 0xA0u);
    s_2 = b;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((self + 0x138u), w);
    c.putF((self + 0x13Cu), h);
    c.putF((self + 0x130u), w);
    c.putF((self + 0x134u), h);
    c.call(0x1C7138u, 0x1C6B44u, {I(self)}); // func_001C7138
    c.call(0x1C7310u, 0x1C6B4Cu, {I(self)}); // func_001C7310
    c.call(0x1C7CA0u, 0x1C6B58u, {I(self), I(0)}); // cOmSub_setReverse
done:
    return c.leave();
}

// ---- src/cod/001c6968.c

// cOmSub_initMove3_y
template <class Env>
bool f1C6B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    int32_t idx{};
    uint32_t dir{};
    float highY{};
    float lowY{};
    float extra{};
    uint32_t a{};
    uint32_t obj{};
    uint32_t e{};
    uint32_t e2{};
    int32_t cnt{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    owner = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    dir = static_cast<uint32_t>(c.arg(3));
    highY = c.argF(0);
    lowY = c.argF(1);
    extra = c.argF(2);
    a = self;
    obj = owner;
    if (obj != 0x0u)
    {
        if (idx >= 0)
        {
            cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
            c.put32(sp, cnt);
            if (idx < cnt)
            {
                e2 = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
            }
            else
            {
                e2 = 0x0u;
            }
            e = e2;
        }
        else
        {
            e = obj;
        }
        if (e != 0x0u)
        {
            c.put32((a + 0x4u), obj);
            c.put32((a + 0x8u), e);
            if (idx >= 0)
            {
                c.put32((a + 0x40u), c.u32((e + 0xD0u)));
            }
            else
            {
                c.put32((a + 0x40u), c.u32((e + 0xF0u)));
            }
            d = (a + 0x70u);
            s = c.u32((a + 0x40u));
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            d = (a + 0x80u);
            s = (e + 0x100u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    c.call(0x1C6C30u, 0x1C6C24u, {I(self), I(dir)}, {highY, lowY, extra}); // SubRec_initCenter
done:
    return c.leave();
}

// ---- src/cod/001c6c30.c

// SubRec_initCenter
template <class Env>
bool f1C6C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t center{};
    float highY{};
    float lowY{};
    float extra{};
    uint32_t lo{};
    uint32_t hi{};
    uint32_t dst{};
    self = static_cast<uint32_t>(c.arg(0));
    center = static_cast<uint32_t>(c.arg(1));
    highY = c.argF(0);
    lowY = c.argF(1);
    extra = c.argF(2);
    c.put8((self + 0x2u), 2u);
    c.put8((self + 0x3u), 0x10u);
    c.put8(self, 0u);
    lo = (self + 0x90u);
    c.putF((self + 0x90u), 0.0f);
    c.putF((lo + 0x4u), lowY);
    c.putF((lo + 0x8u), 0.0f);
    hi = (self + 0xF0u);
    c.putF((self + 0xF0u), 0.0f);
    c.putF((hi + 0x4u), highY);
    c.putF((hi + 0x8u), 0.0f);
    dst = (self + 0x50u);
    if (dst != center)
    {
        c.putF((self + 0x50u), c.f32(center));
        c.putF((dst + 0x4u), c.f32((center + 0x4u)));
        c.putF((dst + 0x8u), c.f32((center + 0x8u)));
    }
    c.putF((self + 0x154u), extra);
    c.call(0x1C7138u, 0x1C6CA0u, {I(self)}); // func_001C7138
    c.call(0x1C7310u, 0x1C6CA8u, {I(self)}); // func_001C7310
done:
    return c.leave();
}

// ---- src/cod/001c6cb8.c

// func_001C6CB8
template <class Env>
bool f1C6CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t push{};
    uint32_t turn{};
    float amp{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t a_{};
    uint32_t r_{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t1{};
    uint32_t a__2{};
    uint32_t r__2{};
    uint32_t out_2{};
    uint32_t v_2{};
    float len_2{};
    float inv_2{};
    float t2{};
    float s_{};
    uint32_t a__3{};
    __m128i g3{};
    uint32_t d_3{};
    uint32_t s_3{};
    float s__2{};
    uint32_t a__4{};
    __m128i g4{};
    uint32_t d_4{};
    uint32_t s_4{};
    float s__3{};
    float t5{};
    uint32_t a__5{};
    __m128i g6{};
    uint32_t d_5{};
    uint32_t s_5{};
    float t7{};
    float s__4{};
    float t8{};
    uint32_t a__6{};
    __m128i g9{};
    uint32_t d_6{};
    uint32_t s_6{};
    float t10{};
    float s__5{};
    float t11{};
    uint32_t a__7{};
    __m128i g12{};
    uint32_t d_7{};
    uint32_t s_7{};
    float t13{};
    float s__6{};
    uint32_t a__8{};
    __m128i g14{};
    uint32_t d_8{};
    uint32_t s_8{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    push = static_cast<uint32_t>(c.arg(1));
    turn = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 8) != 0)
    {
        d = push;
        s = (self + 0x90u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_2 = turn;
        s_2 = (self + 0xA0u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        if (!((feq(c.f32(push), 0.0f) && feq(c.f32((push + 0x4u)), 0.0f)) && feq(c.f32((push + 0x8u)), 0.0f)))
        {
            a_ = push;
            r_ = sp;
            out = (sp + 0x10u);
            v = a_;
            {
                c.putQuad(out, vf0);
                c.call(0x101E28u, 0x1C6D80u, {I(v)}); // Tramp_001F7DF8_00101E28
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
            if (push != r_)
            {
                c.putF(push, c.f32(sp));
                c.putF((push + 0x4u), c.f32((sp + 0x4u)));
                c.putF((push + 0x8u), c.f32((sp + 0x8u)));
            }
        }
        if (!((feq(c.f32(turn), 0.0f) && feq(c.f32((turn + 0x4u)), 0.0f)) && feq(c.f32((turn + 0x8u)), 0.0f)))
        {
            a__2 = turn;
            r__2 = sp;
            out_2 = (sp + 0x10u);
            v_2 = a__2;
            {
                c.putQuad(out_2, vf0);
                c.call(0x101E28u, 0x1C6E54u, {I(v_2)}); // Tramp_001F7DF8_00101E28
                t2 = c.f0();
                len_2 = t2;
                if (flt(0.0f, len_2))
                {
                    inv_2 = (fdiv(1.0f, len_2));
                    c.putF(out_2, (fmul(c.f32(v_2), inv_2)));
                    c.putF((out_2 + 0x4u), (fmul(c.f32((v_2 + 0x4u)), inv_2)));
                    c.putF((out_2 + 0x8u), (fmul(c.f32((v_2 + 0x8u)), inv_2)));
                    c.putF((out_2 + 0xCu), c.f32((v_2 + 0xCu)));
                }
            }
            vf4 = c.quad((sp + 0x10u));
            c.putQuad(sp, vf4);
            if (turn != r__2)
            {
                c.putF(turn, c.f32(sp));
                c.putF((turn + 0x4u), c.f32((sp + 0x4u)));
                c.putF((turn + 0x8u), c.f32((sp + 0x8u)));
            }
        }
        s_ = 0.01f;
        a__3 = push;
        vf4 = c.quad(a__3);
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_)));
        vf5 = hold(_mm_castsi128_ps(g3));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        c.putQuad(sp, vf4);
        d_3 = push;
        s_3 = sp;
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        s__2 = 0.017453292f;
        a__4 = turn;
        vf4 = c.quad(a__4);
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__2)));
        vf5 = hold(_mm_castsi128_ps(g4));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        c.putQuad(sp, vf4);
        d_4 = turn;
        s_4 = sp;
        {
            if (d_4 != s_4)
            {
                c.putF(d_4, c.f32(s_4));
                c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
        if (fle(c.f32((self + 0x2Cu)), c.f32((self + 0x140u))))
        {
            c.call(0x31D020u, 0x1C6F8Cu, {}); // fRand1_1
            t5 = c.f0();
            s__3 = (fmul(t5, c.f32((self + 0x148u))));
            a__5 = push;
            vf4 = c.quad(a__5);
            c.putQuad((sp + 0x10u), vf4);
            vf4 = c.quad((sp + 0x10u));
            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__3)));
            vf5 = hold(_mm_castsi128_ps(g6));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x10u), vf4);
            vf4 = c.quad((sp + 0x10u));
            c.putQuad(sp, vf4);
            d_5 = push;
            s_5 = sp;
            {
                if (d_5 != s_5)
                {
                    c.putF(d_5, c.f32(s_5));
                    c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                    c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                }
            }
            c.call(0x31D020u, 0x1C6FDCu, {}); // fRand1_1
            t7 = c.f0();
            amp = (fmul(t7, c.f32((self + 0x148u))));
        }
        else
        {
            if (flt((fsub(c.f32((self + 0x30u)), c.f32((self + 0x144u)))), c.f32((self + 0x2Cu))))
            {
                c.call(0x31D020u, 0x1C7004u, {}); // fRand1_1
                t8 = c.f0();
                s__4 = (fmul(t8, c.f32((self + 0x150u))));
                a__6 = push;
                vf4 = c.quad(a__6);
                c.putQuad((sp + 0x10u), vf4);
                vf4 = c.quad((sp + 0x10u));
                g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__4)));
                vf5 = hold(_mm_castsi128_ps(g9));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x10u), vf4);
                vf4 = c.quad((sp + 0x10u));
                c.putQuad(sp, vf4);
                d_6 = push;
                s_6 = sp;
                {
                    if (d_6 != s_6)
                    {
                        c.putF(d_6, c.f32(s_6));
                        c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                        c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                    }
                }
                c.call(0x31D020u, 0x1C7054u, {}); // fRand1_1
                t10 = c.f0();
                amp = (fmul(t10, c.f32((self + 0x150u))));
            }
            else
            {
                c.call(0x31D020u, 0x1C7064u, {}); // fRand1_1
                t11 = c.f0();
                s__5 = (fmul(t11, c.f32((self + 0x14Cu))));
                a__7 = push;
                vf4 = c.quad(a__7);
                c.putQuad((sp + 0x10u), vf4);
                vf4 = c.quad((sp + 0x10u));
                g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__5)));
                vf5 = hold(_mm_castsi128_ps(g12));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x10u), vf4);
                vf4 = c.quad((sp + 0x10u));
                c.putQuad(sp, vf4);
                d_7 = push;
                s_7 = sp;
                {
                    if (d_7 != s_7)
                    {
                        c.putF(d_7, c.f32(s_7));
                        c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                        c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                    }
                }
                c.call(0x31D020u, 0x1C70B4u, {}); // fRand1_1
                t13 = c.f0();
                amp = (fmul(t13, c.f32((self + 0x14Cu))));
            }
        }
        s__6 = amp;
        a__8 = turn;
        vf4 = c.quad(a__8);
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        g14 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__6)));
        vf5 = hold(_mm_castsi128_ps(g14));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
        vf4 = c.quad((sp + 0x10u));
        c.putQuad(sp, vf4);
        d_8 = turn;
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
    else
    {
        c.putF(push, 0.0f);
        c.putF((push + 0x4u), 0.0f);
        c.putF((push + 0x8u), 0.0f);
        c.putF(turn, 0.0f);
        c.putF((turn + 0x4u), 0.0f);
        c.putF((turn + 0x8u), 0.0f);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001c7138.c

// func_001C7138
template <class Env>
bool f1C7138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp - 0x80u;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t out{};
    uint32_t s_{};
    uint32_t d{};
    uint32_t s{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t out_2{};
    uint32_t s__2{};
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
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t out_3{};
    uint32_t s__3{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t a_4{};
    uint32_t b_4{};
    uint32_t out_4{};
    uint32_t s__4{};
    uint32_t d_8{};
    uint32_t s_8{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x1u))) == 1)
    {
        a = (self + 0x70u);
        b = (self + 0x90u);
        out = (self + 0xD0u);
        {
            s_ = (sp + 0x10u);
            vf4 = c.quad(a);
            c.putQuad((sp + 0x10u), vf4);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(b);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x10u), vf4);
            vf4 = c.quad(s_);
            c.putQuad(sp, vf4);
            d = out;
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
        a_2 = (self + 0x80u);
        b_2 = (self + 0xA0u);
        out_2 = (self + 0xE0u);
        {
            s__2 = (sp + 0x30u);
            vf4 = c.quad(a_2);
            c.putQuad((sp + 0x30u), vf4);
            vf4 = c.quad((sp + 0x30u));
            vf5 = c.quad(b_2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x30u), vf4);
            vf4 = c.quad(s__2);
            c.putQuad((sp + 0x20u), vf4);
            d_2 = out_2;
            s_2 = (sp + 0x20u);
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        d_3 = (self + 0xB0u);
        s_3 = (self + 0x70u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        d_4 = (self + 0xC0u);
        s_4 = (self + 0x80u);
        {
            if (d_4 != s_4)
            {
                c.putF(d_4, c.f32(s_4));
                c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
    }
    else
    {
        d_5 = (self + 0xD0u);
        s_5 = (self + 0x70u);
        {
            if (d_5 != s_5)
            {
                c.putF(d_5, c.f32(s_5));
                c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
            }
        }
        d_6 = (self + 0xE0u);
        s_6 = (self + 0x80u);
        {
            if (d_6 != s_6)
            {
                c.putF(d_6, c.f32(s_6));
                c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
            }
        }
        a_3 = (self + 0x70u);
        b_3 = (self + 0x90u);
        out_3 = (self + 0xB0u);
        {
            s__3 = (sp + 0x50u);
            vf4 = c.quad(a_3);
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            vf5 = c.quad(b_3);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad(s__3);
            c.putQuad((sp + 0x40u), vf4);
            d_7 = out_3;
            s_7 = (sp + 0x40u);
            {
                if (d_7 != s_7)
                {
                    c.putF(d_7, c.f32(s_7));
                    c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                    c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                }
            }
        }
        a_4 = (self + 0x80u);
        b_4 = (self + 0xA0u);
        out_4 = (self + 0xC0u);
        {
            s__4 = (sp + 0x70u);
            vf4 = c.quad(a_4);
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad((sp + 0x70u));
            vf5 = c.quad(b_4);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad(s__4);
            c.putQuad((sp + 0x60u), vf4);
            d_8 = out_4;
            s_8 = (sp + 0x60u);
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
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/cOmSub.cpp

// func_001C7310
template <class Env>
bool f1C7310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // move
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // move
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // ang
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o12 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x80u; // trans
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // ofs
    [[maybe_unused]] const uint32_t o16 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o18 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0xB0u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t a{};
    uint32_t b{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t a_2{};
    uint32_t dst{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a_3{};
    uint32_t dst_2{};
    uint32_t self_4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t pObj{};
    int32_t t8{};
    int32_t id{};
    int32_t result_{};
    int32_t id_2{};
    uint8_t t9{};
    int32_t id_3{};
    uint8_t t10{};
    int32_t t11{};
    int32_t id_4{};
    uint8_t t12{};
    int32_t t13{};
    int32_t id_5{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t ang{};
    uint32_t a_4{};
    uint32_t b_2{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t18{};
    uint32_t o_3{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t self_6{};
    uint32_t t23{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pChild{};
    uint32_t a_5{};
    uint32_t self_7{};
    uint32_t t24{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t25{};
    uint32_t self_8{};
    uint32_t t26{};
    uint32_t pObj_2{};
    int32_t t27{};
    int32_t id_6{};
    int32_t result__2{};
    int32_t id_7{};
    uint8_t t28{};
    int32_t id_8{};
    uint8_t t29{};
    int32_t t30{};
    int32_t id_9{};
    uint8_t t31{};
    int32_t t32{};
    int32_t id_10{};
    uint8_t t33{};
    int32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = (self + 0xD0u);
    {
        if (c.u32((self + 0x8u)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
            a = pos;
            b = c.u32((self + 0x40u));
            {
                self_2 = a;
                o = b;
                {
                    {
                        c.putQuad(o2, vf0);
                    }
                    vf4 = c.quad(self_2);
                    vf5 = c.quad(o);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o2, vf4);
                    {
                        vf4 = c.quad(o2);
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
                    t1 = o0;
                }
            }
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        a_2 = c.u32((self + 0x40u));
                        dst = c.u32((self + 0x40u));
                        {
                            t3 = dst;
                            self_3 = a_2;
                            {
                                {
                                    vf4 = c.quad(self_3);
                                    c.putQuad(o4, vf4);
                                }
                                {
                                    vf4 = c.quad(o4);
                                    vf5 = c.quad(o0);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o4, vf4);
                                    t2 = o4;
                                }
                                {
                                    vf4 = c.quad(t2);
                                    c.putQuad(o3, vf4);
                                }
                            }
                            {
                                if (t3 != o3)
                                {
                                    c.putF(t3, c.f32(o3));
                                    c.putF((t3 + 0x4u), c.f32((o3 + 0x4u)));
                                    c.putF((t3 + 0x8u), c.f32((o3 + 0x8u)));
                                }
                                t4 = t3;
                            }
                        }
                        i = 0u;
                        once0 = 0u;
                        for (;;)
                        {
                            if (!(i < 8u)) break;
                            if (once0 != 0u) c.loop();
                            once0 = 1u;
                            {
                                if (c.u32(((self + i * 4u) + 0xCu)) != 0)
                                {
                                    a_3 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                    dst_2 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                    {
                                        t6 = dst_2;
                                        self_4 = a_3;
                                        {
                                            {
                                                vf4 = c.quad(self_4);
                                                c.putQuad(o6, vf4);
                                            }
                                            {
                                                vf4 = c.quad(o6);
                                                vf5 = c.quad(o0);
                                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                c.putQuad(o6, vf4);
                                                t5 = o6;
                                            }
                                            {
                                                vf4 = c.quad(t5);
                                                c.putQuad(o5, vf4);
                                            }
                                        }
                                        {
                                            if (t6 != o5)
                                            {
                                                c.putF(t6, c.f32(o5));
                                                c.putF((t6 + 0x4u), c.f32((o5 + 0x4u)));
                                                c.putF((t6 + 0x8u), c.f32((o5 + 0x8u)));
                                            }
                                            t7 = t6;
                                        }
                                    }
                                    pObj = c.u32(((self + i * 4u) + 0xCu));
                                    {
                                        id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
                                        result_ = 0;
                                        id_2 = id;
                                        {
                                            t9 = static_cast<uint8_t>(((id_2 >= 256) && (id_2 < 511)));
                                        }
                                        t11 = t9 != 0;
                                        if (t11 == 0)
                                        {
                                            id_3 = id;
                                            {
                                                t10 = static_cast<uint8_t>(((id_3 >= 512) && (id_3 < 768)));
                                            }
                                            t11 = t10 != 0;
                                        }
                                        t13 = (t11 != 0);
                                        if (t13 == 0)
                                        {
                                            id_4 = id;
                                            {
                                                t12 = static_cast<uint8_t>(((id_4 >= 768) && (id_4 < 1280)));
                                            }
                                            t13 = t12 != 0;
                                        }
                                        t15 = (t13 != 0);
                                        if (t15 == 0)
                                        {
                                            id_5 = id;
                                            {
                                                t14 = static_cast<uint8_t>(((id_5 >= 1280) && (id_5 < 1536)));
                                            }
                                            t15 = t14 != 0;
                                        }
                                        if ((t15 != 0))
                                        {
                                            result_ = 1;
                                        }
                                        t8 = result_;
                                    }
                                    if (t8 == 1)
                                    {
                                        t16 = c.u32(((self + i * 4u) + 0xCu));
                                        t17 = c.u32((t16 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t17 + 0x74u)), 0x1C74FCu, {I(t16 + static_cast<uint32_t>(c.s16((t17 + 0x70u)))), I(c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i = i + 1u;
                        }
                    }
                }
            }
        }
    }
    ang = (self + 0xE0u);
    {
        if (c.u32((self + 0x8u)) != 0)
        {
            {
                c.putQuad(o7, vf0);
            }
            a_4 = ang;
            b_2 = (c.u32((self + 0x8u)) + 0x100u);
            {
                self_5 = a_4;
                o_2 = b_2;
                {
                    {
                        c.putQuad(o9, vf0);
                    }
                    vf4 = c.quad(self_5);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o9, vf4);
                    {
                        vf4 = c.quad(o9);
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
                    t18 = o7;
                }
            }
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        {
                            c.putQuad(o10, vf0);
                        }
                        {
                            c.putQuad(o11, vf0);
                        }
                        o_3 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (o11 != o_3)
                            {
                                c.putF(o11, c.f32(o_3));
                                c.putF((o11 + 0x4u), c.f32((o_3 + 0x4u)));
                                c.putF((o11 + 0x8u), c.f32((o_3 + 0x8u)));
                            }
                            t19 = o11;
                        }
                        {
                            {
                                {
                                    vf4 = c.quad(o11);
                                    c.putQuad(o13, vf4);
                                }
                                {
                                    vf4 = c.quad(o13);
                                    vf5 = c.quad(o7);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o13, vf4);
                                    t20 = o13;
                                }
                                {
                                    vf4 = c.quad(t20);
                                    c.putQuad(o12, vf4);
                                }
                            }
                            {
                                if (o10 != o12)
                                {
                                    c.putF(o10, c.f32(o12));
                                    c.putF((o10 + 0x4u), c.f32((o12 + 0x4u)));
                                    c.putF((o10 + 0x8u), c.f32((o12 + 0x8u)));
                                }
                                t21 = o10;
                            }
                        }
                        c.call(0x1F7DA0u, 0x1C7608u, {I(o10)}); // Adjust_theta_vec__FPf
                        self_6 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (self_6 != o10)
                            {
                                c.putF(self_6, c.f32(o10));
                                c.putF((self_6 + 0x4u), c.f32((o10 + 0x4u)));
                                c.putF((self_6 + 0x8u), c.f32((o10 + 0x8u)));
                            }
                            t23 = self_6;
                        }
                        c.call(0x149EB8u, 0x1C7634u, {I(c.u32((self + 0x4u)))}); // calcParts__6cModel
                        {
                            c.putQuad(o14, vf0);
                        }
                        c.call(0x147C60u, 0x1C7650u, {I(o14), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans__FR4cVecRC7cMatrix
                        i_2 = 0u;
                        once1 = 0u;
                        for (;;)
                        {
                            if (!(i_2 < 8u)) break;
                            if (once1 != 0u) c.loop();
                            once1 = 1u;
                            {
                                pChild = c.u32(((self + i_2 * 4u) + 0xCu));
                                if (pChild != 0)
                                {
                                    {
                                        c.putQuad(o15, vf0);
                                    }
                                    a_5 = c.u32((pChild + 0xF0u));
                                    {
                                        self_7 = a_5;
                                        {
                                            {
                                                c.putQuad(o17, vf0);
                                            }
                                            vf4 = c.quad(self_7);
                                            vf5 = c.quad(o14);
                                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                            c.putQuad(o17, vf4);
                                            {
                                                vf4 = c.quad(o17);
                                                c.putQuad(o16, vf4);
                                            }
                                        }
                                        {
                                            if (o15 != o16)
                                            {
                                                c.putF(o15, c.f32(o16));
                                                c.putF((o15 + 0x4u), c.f32((o16 + 0x4u)));
                                                c.putF((o15 + 0x8u), c.f32((o16 + 0x8u)));
                                            }
                                            t24 = o15;
                                        }
                                    }
                                    c.unset(o18, 0x10u);
                                    m = (c.u32((self + 0x8u)) + 0x80u);
                                    {
                                        {
                                            vf4 = c.quad(o15);
                                            c.putQuad(o19, vf4);
                                        }
                                        m_2 = m;
                                        {
                                            c.call(0x30A2B0u, 0x1C76BCu, {I(o19), I(m_2), I(o19)}); // sceVu0ApplyMatrix
                                            t25 = o19;
                                        }
                                        {
                                            vf4 = c.quad(t25);
                                            c.putQuad(o18, vf4);
                                        }
                                    }
                                    self_8 = c.u32((pChild + 0xF0u));
                                    {
                                        if (self_8 != o18)
                                        {
                                            c.putF(self_8, c.f32(o18));
                                            c.putF((self_8 + 0x4u), c.f32((o18 + 0x4u)));
                                            c.putF((self_8 + 0x8u), c.f32((o18 + 0x8u)));
                                        }
                                        t26 = self_8;
                                    }
                                    pObj_2 = c.u32(((self + i_2 * 4u) + 0xCu));
                                    {
                                        id_6 = static_cast<int32_t>(c.u16((pObj_2 + 0x2FEu)));
                                        result__2 = 0;
                                        id_7 = id_6;
                                        {
                                            t28 = static_cast<uint8_t>(((id_7 >= 256) && (id_7 < 511)));
                                        }
                                        t30 = t28 != 0;
                                        if (t30 == 0)
                                        {
                                            id_8 = id_6;
                                            {
                                                t29 = static_cast<uint8_t>(((id_8 >= 512) && (id_8 < 768)));
                                            }
                                            t30 = t29 != 0;
                                        }
                                        t32 = (t30 != 0);
                                        if (t32 == 0)
                                        {
                                            id_9 = id_6;
                                            {
                                                t31 = static_cast<uint8_t>(((id_9 >= 768) && (id_9 < 1280)));
                                            }
                                            t32 = t31 != 0;
                                        }
                                        t34 = (t32 != 0);
                                        if (t34 == 0)
                                        {
                                            id_10 = id_6;
                                            {
                                                t33 = static_cast<uint8_t>(((id_10 >= 1280) && (id_10 < 1536)));
                                            }
                                            t34 = t33 != 0;
                                        }
                                        if ((t34 != 0))
                                        {
                                            result__2 = 1;
                                        }
                                        t27 = result__2;
                                    }
                                    if (t27 == 1)
                                    {
                                        t35 = c.u32(((self + i_2 * 4u) + 0xCu));
                                        t36 = c.u32((t35 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t36 + 0x74u)), 0x1C779Cu, {I(t35 + static_cast<uint32_t>(c.s16((t36 + 0x70u)))), I(c.u32((c.u32(((self + i_2 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_2 = i_2 + 1u;
                        }
                    }
                }
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmSub_setEndPos
template <class Env>
bool f1C77D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // move
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // move
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // ang
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o12 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x80u; // trans
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // ofs
    [[maybe_unused]] const uint32_t o16 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o18 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0xB0u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t a{};
    uint32_t b{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t a_2{};
    uint32_t dst{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t a_3{};
    uint32_t dst_2{};
    uint32_t self_4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t pObj{};
    int32_t t8{};
    int32_t id{};
    int32_t result_{};
    int32_t id_2{};
    uint8_t t9{};
    int32_t id_3{};
    uint8_t t10{};
    int32_t t11{};
    int32_t id_4{};
    uint8_t t12{};
    int32_t t13{};
    int32_t id_5{};
    uint8_t t14{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t ang{};
    uint32_t a_4{};
    uint32_t b_2{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t18{};
    uint32_t o_3{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t self_6{};
    uint32_t t23{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pChild{};
    uint32_t a_5{};
    uint32_t self_7{};
    uint32_t t24{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t25{};
    uint32_t self_8{};
    uint32_t t26{};
    uint32_t pObj_2{};
    int32_t t27{};
    int32_t id_6{};
    int32_t result__2{};
    int32_t id_7{};
    uint8_t t28{};
    int32_t id_8{};
    uint8_t t29{};
    int32_t t30{};
    int32_t id_9{};
    uint8_t t31{};
    int32_t t32{};
    int32_t id_10{};
    uint8_t t33{};
    int32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = (self + 0xB0u);
    {
        if (c.u32((self + 0x8u)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
            a = pos;
            b = c.u32((self + 0x40u));
            {
                self_2 = a;
                o = b;
                {
                    {
                        c.putQuad(o2, vf0);
                    }
                    vf4 = c.quad(self_2);
                    vf5 = c.quad(o);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o2, vf4);
                    {
                        vf4 = c.quad(o2);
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
                    t1 = o0;
                }
            }
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        a_2 = c.u32((self + 0x40u));
                        dst = c.u32((self + 0x40u));
                        {
                            t3 = dst;
                            self_3 = a_2;
                            {
                                {
                                    vf4 = c.quad(self_3);
                                    c.putQuad(o4, vf4);
                                }
                                {
                                    vf4 = c.quad(o4);
                                    vf5 = c.quad(o0);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o4, vf4);
                                    t2 = o4;
                                }
                                {
                                    vf4 = c.quad(t2);
                                    c.putQuad(o3, vf4);
                                }
                            }
                            {
                                if (t3 != o3)
                                {
                                    c.putF(t3, c.f32(o3));
                                    c.putF((t3 + 0x4u), c.f32((o3 + 0x4u)));
                                    c.putF((t3 + 0x8u), c.f32((o3 + 0x8u)));
                                }
                                t4 = t3;
                            }
                        }
                        i = 0u;
                        once0 = 0u;
                        for (;;)
                        {
                            if (!(i < 8u)) break;
                            if (once0 != 0u) c.loop();
                            once0 = 1u;
                            {
                                if (c.u32(((self + i * 4u) + 0xCu)) != 0)
                                {
                                    a_3 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                    dst_2 = c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u));
                                    {
                                        t6 = dst_2;
                                        self_4 = a_3;
                                        {
                                            {
                                                vf4 = c.quad(self_4);
                                                c.putQuad(o6, vf4);
                                            }
                                            {
                                                vf4 = c.quad(o6);
                                                vf5 = c.quad(o0);
                                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                                c.putQuad(o6, vf4);
                                                t5 = o6;
                                            }
                                            {
                                                vf4 = c.quad(t5);
                                                c.putQuad(o5, vf4);
                                            }
                                        }
                                        {
                                            if (t6 != o5)
                                            {
                                                c.putF(t6, c.f32(o5));
                                                c.putF((t6 + 0x4u), c.f32((o5 + 0x4u)));
                                                c.putF((t6 + 0x8u), c.f32((o5 + 0x8u)));
                                            }
                                            t7 = t6;
                                        }
                                    }
                                    pObj = c.u32(((self + i * 4u) + 0xCu));
                                    {
                                        id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
                                        result_ = 0;
                                        id_2 = id;
                                        {
                                            t9 = static_cast<uint8_t>(((id_2 >= 256) && (id_2 < 511)));
                                        }
                                        t11 = t9 != 0;
                                        if (t11 == 0)
                                        {
                                            id_3 = id;
                                            {
                                                t10 = static_cast<uint8_t>(((id_3 >= 512) && (id_3 < 768)));
                                            }
                                            t11 = t10 != 0;
                                        }
                                        t13 = (t11 != 0);
                                        if (t13 == 0)
                                        {
                                            id_4 = id;
                                            {
                                                t12 = static_cast<uint8_t>(((id_4 >= 768) && (id_4 < 1280)));
                                            }
                                            t13 = t12 != 0;
                                        }
                                        t15 = (t13 != 0);
                                        if (t15 == 0)
                                        {
                                            id_5 = id;
                                            {
                                                t14 = static_cast<uint8_t>(((id_5 >= 1280) && (id_5 < 1536)));
                                            }
                                            t15 = t14 != 0;
                                        }
                                        if ((t15 != 0))
                                        {
                                            result_ = 1;
                                        }
                                        t8 = result_;
                                    }
                                    if (t8 == 1)
                                    {
                                        t16 = c.u32(((self + i * 4u) + 0xCu));
                                        t17 = c.u32((t16 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t17 + 0x74u)), 0x1C79C4u, {I(t16 + static_cast<uint32_t>(c.s16((t17 + 0x70u)))), I(c.u32((c.u32(((self + i * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i = i + 1u;
                        }
                    }
                }
            }
        }
    }
    ang = (self + 0xC0u);
    {
        if (c.u32((self + 0x8u)) != 0)
        {
            {
                c.putQuad(o7, vf0);
            }
            a_4 = ang;
            b_2 = (c.u32((self + 0x8u)) + 0x100u);
            {
                self_5 = a_4;
                o_2 = b_2;
                {
                    {
                        c.putQuad(o9, vf0);
                    }
                    vf4 = c.quad(self_5);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o9, vf4);
                    {
                        vf4 = c.quad(o9);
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
                    t18 = o7;
                }
            }
            {
                if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) == 0)
                {
                    if (c.u32((self + 0x8u)) != 0)
                    {
                        {
                            c.putQuad(o10, vf0);
                        }
                        {
                            c.putQuad(o11, vf0);
                        }
                        o_3 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (o11 != o_3)
                            {
                                c.putF(o11, c.f32(o_3));
                                c.putF((o11 + 0x4u), c.f32((o_3 + 0x4u)));
                                c.putF((o11 + 0x8u), c.f32((o_3 + 0x8u)));
                            }
                            t19 = o11;
                        }
                        {
                            {
                                {
                                    vf4 = c.quad(o11);
                                    c.putQuad(o13, vf4);
                                }
                                {
                                    vf4 = c.quad(o13);
                                    vf5 = c.quad(o7);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad(o13, vf4);
                                    t20 = o13;
                                }
                                {
                                    vf4 = c.quad(t20);
                                    c.putQuad(o12, vf4);
                                }
                            }
                            {
                                if (o10 != o12)
                                {
                                    c.putF(o10, c.f32(o12));
                                    c.putF((o10 + 0x4u), c.f32((o12 + 0x4u)));
                                    c.putF((o10 + 0x8u), c.f32((o12 + 0x8u)));
                                }
                                t21 = o10;
                            }
                        }
                        c.call(0x1F7DA0u, 0x1C7AD0u, {I(o10)}); // Adjust_theta_vec__FPf
                        self_6 = (c.u32((self + 0x8u)) + 0x100u);
                        {
                            if (self_6 != o10)
                            {
                                c.putF(self_6, c.f32(o10));
                                c.putF((self_6 + 0x4u), c.f32((o10 + 0x4u)));
                                c.putF((self_6 + 0x8u), c.f32((o10 + 0x8u)));
                            }
                            t23 = self_6;
                        }
                        c.call(0x149EB8u, 0x1C7AFCu, {I(c.u32((self + 0x4u)))}); // calcParts__6cModel
                        {
                            c.putQuad(o14, vf0);
                        }
                        c.call(0x147C60u, 0x1C7B18u, {I(o14), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans__FR4cVecRC7cMatrix
                        i_2 = 0u;
                        once1 = 0u;
                        for (;;)
                        {
                            if (!(i_2 < 8u)) break;
                            if (once1 != 0u) c.loop();
                            once1 = 1u;
                            {
                                pChild = c.u32(((self + i_2 * 4u) + 0xCu));
                                if (pChild != 0)
                                {
                                    {
                                        c.putQuad(o15, vf0);
                                    }
                                    a_5 = c.u32((pChild + 0xF0u));
                                    {
                                        self_7 = a_5;
                                        {
                                            {
                                                c.putQuad(o17, vf0);
                                            }
                                            vf4 = c.quad(self_7);
                                            vf5 = c.quad(o14);
                                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                            c.putQuad(o17, vf4);
                                            {
                                                vf4 = c.quad(o17);
                                                c.putQuad(o16, vf4);
                                            }
                                        }
                                        {
                                            if (o15 != o16)
                                            {
                                                c.putF(o15, c.f32(o16));
                                                c.putF((o15 + 0x4u), c.f32((o16 + 0x4u)));
                                                c.putF((o15 + 0x8u), c.f32((o16 + 0x8u)));
                                            }
                                            t24 = o15;
                                        }
                                    }
                                    c.unset(o18, 0x10u);
                                    m = (c.u32((self + 0x8u)) + 0x80u);
                                    {
                                        {
                                            vf4 = c.quad(o15);
                                            c.putQuad(o19, vf4);
                                        }
                                        m_2 = m;
                                        {
                                            c.call(0x30A2B0u, 0x1C7B84u, {I(o19), I(m_2), I(o19)}); // sceVu0ApplyMatrix
                                            t25 = o19;
                                        }
                                        {
                                            vf4 = c.quad(t25);
                                            c.putQuad(o18, vf4);
                                        }
                                    }
                                    self_8 = c.u32((pChild + 0xF0u));
                                    {
                                        if (self_8 != o18)
                                        {
                                            c.putF(self_8, c.f32(o18));
                                            c.putF((self_8 + 0x4u), c.f32((o18 + 0x4u)));
                                            c.putF((self_8 + 0x8u), c.f32((o18 + 0x8u)));
                                        }
                                        t26 = self_8;
                                    }
                                    pObj_2 = c.u32(((self + i_2 * 4u) + 0xCu));
                                    {
                                        id_6 = static_cast<int32_t>(c.u16((pObj_2 + 0x2FEu)));
                                        result__2 = 0;
                                        id_7 = id_6;
                                        {
                                            t28 = static_cast<uint8_t>(((id_7 >= 256) && (id_7 < 511)));
                                        }
                                        t30 = t28 != 0;
                                        if (t30 == 0)
                                        {
                                            id_8 = id_6;
                                            {
                                                t29 = static_cast<uint8_t>(((id_8 >= 512) && (id_8 < 768)));
                                            }
                                            t30 = t29 != 0;
                                        }
                                        t32 = (t30 != 0);
                                        if (t32 == 0)
                                        {
                                            id_9 = id_6;
                                            {
                                                t31 = static_cast<uint8_t>(((id_9 >= 768) && (id_9 < 1280)));
                                            }
                                            t32 = t31 != 0;
                                        }
                                        t34 = (t32 != 0);
                                        if (t34 == 0)
                                        {
                                            id_10 = id_6;
                                            {
                                                t33 = static_cast<uint8_t>(((id_10 >= 1280) && (id_10 < 1536)));
                                            }
                                            t34 = t33 != 0;
                                        }
                                        if ((t34 != 0))
                                        {
                                            result__2 = 1;
                                        }
                                        t27 = result__2;
                                    }
                                    if (t27 == 1)
                                    {
                                        t35 = c.u32(((self + i_2 * 4u) + 0xCu));
                                        t36 = c.u32((t35 + 0x214u)); // the table of cGameObj
                                        c.callAt(c.u32((t36 + 0x74u)), 0x1C7C64u, {I(t35 + static_cast<uint32_t>(c.s16((t36 + 0x70u)))), I(c.u32((c.u32(((self + i_2 * 4u) + 0xCu)) + 0xF0u)))}); // setPos__8cGameObjRC4cVec
                                    }
                                }
                            }
                            i_2 = i_2 + 1u;
                        }
                    }
                }
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/object/cOmSub.c

// cOmSub_setReverse
template <class Env>
bool f1C7CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t reverse{};
    uint32_t i{};
    uint32_t part{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    reverse = static_cast<int32_t>(c.arg(1));
    if (reverse == 1)
    {
        c.put8((self + 0x1u), static_cast<uint8_t>(reverse));
    }
    else
    {
        c.put8((self + 0x1u), 0u);
    }
    c.put8(self, 0u);
    if (reverse == 1)
    {
        c.putF((self + 0x130u), c.f32((self + 0x13Cu)));
        c.putF((self + 0x134u), c.f32((self + 0x138u)));
    }
    else
    {
        c.putF((self + 0x130u), c.f32((self + 0x138u)));
        c.putF((self + 0x134u), c.f32((self + 0x13Cu)));
    }
    c.call(0x1C7138u, 0x1C7CF8u, {I(self)}); // func_001C7138
    c.call(0x1C7310u, 0x1C7D00u, {I(self)}); // func_001C7310
    if (c.u32((self + 0x4u)) != 0x0u)
    {
        c.call(0x149EB8u, 0x1C7D14u, {I(c.u32((self + 0x4u)))}); // cModel_calcParts
        part = (self + 0xCu);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.u32(part) != 0x0u)
                {
                    c.call(0x149EB8u, 0x1C7D2Cu, {I(c.u32(part))}); // cModel_calcParts
                }
            }
            i = i + 1u;
            part = part + 4u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001c7d50.c

// cOmSub_setVibration
template <class Env>
bool f1C7D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t frames{};
    uint32_t period{};
    float x{};
    float y{};
    float z{};
    self = static_cast<uint32_t>(c.arg(0));
    frames = static_cast<uint32_t>(c.arg(1));
    period = static_cast<uint32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    z = c.argF(2);
    c.put8((self + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x3u))) | 8));
    for (;;)
    {
        {
        }
        break;
    }
    c.putF((self + 0x140u), toFloat(static_cast<int32_t>(frames)));
    for (;;)
    {
        {
        }
        break;
    }
    c.putF((self + 0x144u), toFloat(static_cast<int32_t>(period)));
    c.putF((self + 0x148u), x);
    c.putF((self + 0x14Cu), y);
    c.putF((self + 0x150u), z);
done:
    return c.leave();
}

// ---- src/cod/00134880.c

// cOmThrow__ctor
template <class Env>
bool f1C7D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1C7DACu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x429DD8u));
    c.putQuad((a0 + 0x610u), vf0);
    c.putQuad((a0 + 0x630u), vf0);
    c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 8);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOmThrow__dtor
template <class Env>
bool f1C7DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x429DD8u);
    c.call(0x1B6F38u, 0x1C7DFCu, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00138528.c

// ClearStateAndFlag_1C7E08
template <class Env>
bool f1C7E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = (c.s32((a0 + 0x5B8u)) & (-65));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
    c.put32((a0 + 0x5B8u), v1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013e260.c

// PhaseDispatch_callRow
template <class Env>
bool f1C7F80(Env &env, R5900Context *ctx)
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
    i8 = (mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8));
    e = (0x3BDE50u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BDE50u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BDE50u + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8))))));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1C8010u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
done:
    return c.leave();
}

// ---- edits/1C8020.c

// func_001C8020
template <class Env>
bool f1C8020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t s1{};
    uint32_t p{};
    uint32_t d{};
    uint32_t s{};
    int32_t b{};
    int32_t i{};
    int32_t t1{};
    uint32_t q_{};
    uint32_t d2{};
    uint32_t s2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    float t8{};
    s0 = static_cast<uint32_t>(c.arg(0));
    i = 0;
    t1 = static_cast<int32_t>(c.u8((s0 + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    if (i < b)
    {
        s1 = c.u32(static_cast<uint32_t>((add(c.s32((s0 + 0x278u)), (mul(i, 4))))));
    }
    else
    {
        s1 = 0x0u;
    }
    p = c.u32((s0 + 0x644u));
    if (p == 0x0u)
    {
        goto done;
    }
    s = c.u32((p + 0xF0u));
    d = c.u32((s0 + 0xF0u));
    if (d != s)
    {
        c.putF(d, c.f32(s));
        c.putF((d + 0x4u), c.f32((s + 0x4u)));
        c.putF((d + 0x8u), c.f32((s + 0x8u)));
    }
    q_ = c.u32((s0 + 0x644u));
    d2 = (s0 + 0x100u);
    s2 = (q_ + 0x100u);
    if (d2 != s2)
    {
        c.putF(d2, c.f32(s2));
        c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
        c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
    }
    c.putF((s0 + 0x5A8u), c.f32((c.u32((s0 + 0x644u)) + 0x5A8u)));
    km_rate_copied(c, s0, c.f32((s0 + 0x5A8u)), c.u32((s0 + 0x644u)));
    c.call(0x158288u, 0x1C80C8u, {I(s0)}, {c.f32((s0 + 0x5A8u))}); // SetMotionStep
    c.call(0x157C18u, 0x1C80D0u, {I(s0)}); // moveMotion
    if (s1 == 0x0u)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u16((s0 + 0x2FEu))))
    {
        case 778:;
        case 805:;
        case 831:;
        case 1041:;
        case 1050:;
        t2 = c.u32((s1 + 0xD0u));
        c.putF(t2, fadd(c.f32(t2), (fmul(c.f32(0x3BDE70u), c.f32((s0 + 0x624u))))));
        t3 = c.u32((s1 + 0xD0u));
        c.putF((t3 + 0x4u), fadd(c.f32((t3 + 0x4u)), (fmul(c.f32(0x3BDE74u), c.f32((s0 + 0x624u))))));
        t4 = c.u32((s1 + 0xD0u));
        c.putF((t4 + 0x8u), fadd(c.f32((t4 + 0x8u)), (fmul(c.f32(0x3BDE78u), c.f32((s0 + 0x624u))))));
        break;
        case 769:;
        case 779:;
        case 780:;
        case 818:;
        case 1040:;
        case 1049:;
        case 1055:;
        case 1070:;
        t5 = c.u32((s1 + 0xD0u));
        c.putF(t5, fadd(c.f32(t5), (fmul(c.f32(0x3BDE7Cu), c.f32((s0 + 0x624u))))));
        t6 = c.u32((s1 + 0xD0u));
        c.putF((t6 + 0x4u), fadd(c.f32((t6 + 0x4u)), (fmul(c.f32(0x3BDE80u), c.f32((s0 + 0x624u))))));
        t7 = c.u32((s1 + 0xD0u));
        c.putF((t7 + 0x8u), fadd(c.f32((t7 + 0x8u)), (fmul(c.f32(0x3BDE84u), c.f32((s0 + 0x624u))))));
        break;
    }
    km_held_chair(c, s0, s1);
    t8 = km_share(c, 0.05f);
    c.putF((s0 + 0x624u), (fadd(c.f32((s0 + 0x624u)), t8)));
    if (flt(1.0f, c.f32((s0 + 0x624u))))
    {
        c.putF((s0 + 0x624u), 1.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/00100378.c

// cOmThrow_SetParent
template <class Env>
bool f1C8AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t parent{};
    uint32_t sph{};
    uint32_t n{};
    int32_t flag{};
    uint32_t obj{};
    uint32_t vt{};
    int16_t off{};
    uint32_t fp{};
    uint32_t t1{};
    int32_t t2{};
    int32_t flag2{};
    uint32_t s{};
    uint32_t d{};
    p = static_cast<uint32_t>(c.arg(0));
    parent = static_cast<uint32_t>(c.arg(1));
    vt = c.u32((p + 0x214u));
    off = c.s16((vt + 0xA8u));
    fp = c.u32((vt + 0xACu));
    c.callAt(fp, 0x1C8ADCu, {I((p + static_cast<uint32_t>(static_cast<int32_t>(off))))});
    c.call(0x1331B8u, 0x1C8AF0u, {I(0x5CAE50u), I(c.s64((p + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1FE0E8u, 0x1C8B04u, {I(0x574380u), I(0), I(p)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((p + 0x600u), t1);
    flag = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, flag);
    if (flag != 0)
    {
        n = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        n = 0x0u;
    }
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    sph = (sp + 0x10u);
    c.putF((sph + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x1C8B58u, {I(c.u32((p + 0x600u))), I((n + 0x80u)), I(sph)}, {0.5f}); // cDamageUnit_AddDamageCollSphere
    t2 = static_cast<int32_t>(c.v0());
    c.put32((p + 0x604u), t2);
    c.call(0x1FD668u, 0x1C8B68u, {I(c.u32((p + 0x600u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.put32((p + 0x644u), static_cast<int32_t>(parent));
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
    flag2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, flag2);
    if (flag2 != 0)
    {
        obj = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        obj = 0x0u;
    }
    if (obj != 0x0u)
    {
        s = c.u32((obj + 0xD0u));
        d = (p + 0x630u);
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
        c.put32((p + 0x624u), 0);
        c.put8((p + 0x640u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001c6968.c

// cOmThrow_SetThrow
template <class Env>
bool f1C8BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint32_t body{};
    int32_t cnt{};
    uint32_t d{};
    uint32_t s{};
    uint32_t dd{};
    uint32_t ss{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 1u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    d = (self + 0x610u);
    s = v;
    if (d != s)
    {
        c.putF(d, c.f32(s));
        c.putF((d + 0x4u), c.f32((s + 0x4u)));
        c.putF((d + 0x8u), c.f32((s + 0x8u)));
    }
    c.put32((self + 0x644u), 0x0u);
    cnt = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        body = c.u32(c.u32((self + 0x278u)));
    }
    else
    {
        body = 0x0u;
    }
    if (body != 0x0u)
    {
        dd = c.u32((body + 0xD0u));
        ss = (self + 0x630u);
        if (dd != ss)
        {
            c.putF(dd, c.f32(ss));
            c.putF((dd + 0x4u), c.f32((ss + 0x4u)));
            c.putF((dd + 0x8u), c.f32((ss + 0x8u)));
        }
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.call(0x31D020u, 0x1C8C80u, {}); // fRand1_1
        t1 = c.f0();
        c.putF((body + 0x108u), (fadd((fmul(t1, 0.5235988f)), 0.5235988f)));
        c.put8((self + 0x640u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00155138.c

// cOmThrow_SetFall
template <class Env>
bool f1C8CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e{};
    int32_t cnt{};
    uint32_t d{};
    uint32_t s{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 2u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
    c.put32((p + 0x610u), 0);
    c.putF((p + 0x614u), 0.065f);
    c.put32((p + 0x618u), 0);
    c.put32((p + 0x644u), 0);
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e = 0x0u;
    }
    if (e != 0x0u)
    {
        d = c.u32((e + 0xD0u));
        s = (p + 0x630u);
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
        c.put32((e + 0x100u), 0);
        c.put32((e + 0x104u), 0);
        c.put32((e + 0x108u), 0);
    }
done:
    return c.leave();
}

// func_001C8D48
template <class Env>
bool f1C8D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t e{};
    int32_t cnt{};
    uint32_t d{};
    uint32_t s{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 3u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
    c.put32((p + 0x610u), 0);
    c.putF((p + 0x614u), 0.065f);
    c.put32((p + 0x618u), 0);
    c.put32((p + 0x644u), 0);
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e = 0x0u;
    }
    if (e != 0x0u)
    {
        d = c.u32((e + 0xD0u));
        s = (p + 0x630u);
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
        c.put32((e + 0x100u), 0);
        c.put32((e + 0x104u), 0);
        c.put32((e + 0x108u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001b7de8.c

// func_001C8DD8
template <class Env>
bool f1C8DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.call(0x1FE148u, 0x1C8E00u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage_ReleaseDamageGive
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32((self + 0x600u), 0x0u);
            c.put32((self + 0x604u), (-1));
        }
    }
    if (static_cast<int32_t>(c.u8((self + 0x640u))) != 0)
    {
        c.call(0x1B79B0u, 0x1C8E24u, {I(self)}); // cOmBase_dieCommon
        goto done;
    }
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0xA4u)), 0x1C8E3Cu, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0xA0u))))))});
done:
    return c.leave();
}

// ---- src/cod/0017d488.c

// LineObjB_checkWaterHit
template <class Env>
bool f1C8E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    int32_t one{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x640u))) == 0)
    {
        v = (sp + 0x30u);
        c.putQuad((sp + 0x30u), vf0);
        one = 1;
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), one);
        c.call(0x131E10u, 0x1C8EB8u, {I((self + 0x490u)), I(c.u32((self + 0xF0u))), I(v), I(0), I(7), I(0), I((sp + 0x40u)), I(1)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (((t1 != 0) && ((c.u32((c.u32((sp + 0x40u)) + 0x4u)) & 0x400u) != 0u)))
        {
            c.call(0x306838u, 0x1C8EECu, {I(0), I(85), I(0x0u), I(v), I((-1))}, {1.0f}); // SetEffectPos
            c.call(0x2CB968u, 0x1C8F0Cu, {I(0x5FEE00u), I(2), I16(80), I(c.u32((self + 0xF0u))), I(0u), I(0)}); // cSnd_SeCall
            c.put8((self + 0x640u), static_cast<uint8_t>(one));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001c8f30.c

// cOmThrow__tf
template <class Env>
bool f1C8F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7858B8u) == 0)
    {
        c.call(0x1B8058u, 0x1C8F54u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1C8F6Cu, {I(0x7858B8u), I(0x429E90u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7858B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d638.c

// InitFieldsWithMode5_1C8F80
template <class Env>
bool f1C8F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = a0;
    c.call(0x1B6E90u, 0x1C8F94u, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x429EC8u));
    c.put32((a0 + 0x600u), 5);
    c.put32((a0 + 0x604u), 14);
    c.put32((a0 + 0x608u), 0);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b37a8.c

// cOmTrump__dtor
template <class Env>
bool f1C8FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x429EC8u);
    c.call(0x1B6F38u, 0x1C8FE4u, {I(a0)}); // SetField214PtrThenInit_1B6F38
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c8ff0.c

// cOmTrump_Initialize
template <class Env>
bool f1C8FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t arg1{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1B6FB8u, 0x1C900Cu, {I(obj)}); // func_001B6FB8
    switch (static_cast<int32_t>(c.u16((obj + 0x2FEu))))
    {
        case 996:;
        c.put32((obj + 0x600u), 4);
        c.call(0x1B7DE8u, 0x1C904Cu, {I(obj), I(0)}); // cOmBase_setTexChange
        break;
        case 997:;
        c.put32((obj + 0x600u), 0);
        c.call(0x1B7DE8u, 0x1C9084u, {I(obj), I(arg1)}); // cOmBase_setTexChange
        break;
        case 998:;
        c.put32((obj + 0x600u), 1);
        c.call(0x1B7DE8u, 0x1C9084u, {I(obj), I(arg1)}); // cOmBase_setTexChange
        break;
        case 999:;
        c.put32((obj + 0x600u), 2);
        c.call(0x1B7DE8u, 0x1C9084u, {I(obj), I(arg1)}); // cOmBase_setTexChange
        break;
        case 1000:;
        c.put32((obj + 0x600u), 3);
        c.call(0x1B7DE8u, 0x1C9084u, {I(obj), I(arg1)}); // cOmBase_setTexChange
        break;
        default:;
        result = 0;
        goto done;
    }
    c.put32((obj + 0x604u), arg1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001C90B0
template <class Env>
bool f1C90B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B76B0u, 0x1C90C4u, {I(a0)}); // ClearField5B4IfFlagUnset_1B76B0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x1B76D8u, 0x1C90D4u, {I(a0)}); // func_001B76D8
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cOmTrump__tf
template <class Env>
bool f1C90E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786168u) == 0)
    {
        c.call(0x1B8058u, 0x1C910Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1C9124u, {I(0x786168u), I(0x429F78u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786168u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c9140.c

// cOmWeapon__ctor
template <class Env>
bool f1C9140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t p{};
    int32_t i{};
    int32_t t1{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x1B6E90u, 0x1C9154u, {I(s0)}); // InitFields_1B6E90
    c.put32((s0 + 0x214u), static_cast<int32_t>(0x42AA98u));
    c.putQuad((s0 + 0x610u), vf0);
    c.putQuad((s0 + 0x620u), vf0);
    c.putQuad((s0 + 0x640u), vf0);
    c.putQuad((s0 + 0x6A0u), vf0);
    p = (s0 + 0x6B0u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(p, vf0);
            c.putQuad((p + 0x10u), vf0);
            p = p + static_cast<uint32_t>(32);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013eba0.c

// cOmWeapon__dtor
template <class Env>
bool f1C91B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t arg{};
    uint32_t d{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    c.put32((p + 0x214u), 0x42AA98u);
    d = c.u32((p + 0x650u));
    if (d != 0x0u)
    {
        c.call(0x1FE148u, 0x1C91ECu, {I(0x574380u), I(d)}); // cDamageManage_ReleaseDamageGive
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32((p + 0x650u), 0);
            c.put32((p + 0x654u), (-1));
        }
    }
    c.call(0x306200u, 0x1C920Cu, {I(p), I(8), I(2)}); // KillEffect
    if (static_cast<int32_t>(c.u16((p + 0x2FEu))) == 942)
    {
        c.call(0x305778u, 0x1C922Cu, {I(0x7419A0u), I(518)}); // espSys_effDataRelease
    }
    if (c.u32((p + 0x68Cu)) != 0x0u)
    {
        c.call(0x1B79B0u, 0x1C9240u, {I(c.u32((p + 0x68Cu)))}); // cOmBase_dieCommon
        c.put32((p + 0x68Cu), 0);
    }
    c.call(0x1B6F38u, 0x1C9250u, {I(p), I(arg)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001c9268.c

// cOmWeapon_Initialize
template <class Env>
bool f1C9268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t n{};
    int32_t flag{};
    uint32_t sph{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t flag2{};
    uint32_t n2{};
    int32_t t5{};
    uint32_t dg{};
    uint32_t e{};
    uint32_t obj{};
    uint32_t t6{};
    uint32_t vt{};
    uint32_t src{};
    uint32_t src2{};
    uint32_t dst{};
    uint32_t d490{};
    uint32_t p100{};
    uint32_t self{};
    uint32_t t7{};
    int32_t f{};
    __m128 vf0 = c.vf(0);
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1C9280u, {I(p)}); // func_001B6FB8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32((p + 0x600u), 0);
    c.put32((p + 0x604u), 0);
    c.put32((p + 0x630u), 0);
    switch (static_cast<int32_t>(c.u16((p + 0x2FEu))))
    {
        default:;
        c.put32((p + 0x668u), 100);
        break;
        case 865:;
        c.put32((p + 0x668u), 120);
        break;
        case 866:;
        c.put32((p + 0x668u), 90);
        break;
        case 867:;
        c.put32((p + 0x668u), 60);
        break;
        case 872:;
        c.put32((p + 0x668u), 150);
        break;
        case 951:;
        c.put32((p + 0x668u), 40);
        break;
        case 948:;
        c.put32((p + 0x668u), 60);
        break;
        case 941:;
        c.put32((p + 0x668u), 60);
        break;
        case 942:;
        c.put32((p + 0x668u), 60);
        break;
        case 938:;
        c.put32((p + 0x668u), 60);
        break;
        case 939:;
        c.put32((p + 0x668u), 60);
        break;
        case 943:;
        c.put32((p + 0x668u), 1);
        break;
        case 877:;
        c.put32((p + 0x668u), 80);
        break;
        case 937:;
        c.put32((p + 0x668u), 90);
        break;
        case 936:;
        c.put32((p + 0x668u), 90);
        break;
        case 889:;
        c.put32((p + 0x668u), 90);
        break;
        case 885:;
        c.put32((p + 0x668u), 100);
        break;
        case 887:;
        c.put32((p + 0x668u), 100);
        break;
        case 888:;
        c.put32((p + 0x668u), 100);
        break;
        case 891:;
        c.put32((p + 0x668u), 90);
        break;
        case 896:;
        c.put32((p + 0x668u), 150);
        break;
        case 912:;
        c.put32((p + 0x668u), 999);
        break;
    }
    c.call(0x1FE0E8u, 0x1C938Cu, {I(0x574380u), I(1), I(p)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((p + 0x650u), t2);
    flag = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, flag);
    if (flag != 0)
    {
        n = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        n = 0x0u;
    }
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    sph = (sp + 0x10u);
    c.putF((sph + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x1C93E4u, {I(c.u32((p + 0x650u))), I((n + 0x80u)), I(sph)}, {0.3f}); // cDamageUnit_AddDamageCollSphere
    t3 = static_cast<int32_t>(c.v0());
    c.put32((p + 0x654u), t3);
    c.call(0x1FD668u, 0x1C93F4u, {I(c.u32((p + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    c.call(0x1FE0E8u, 0x1C9404u, {I(0x574380u), I(0), I(p)}); // cDamageManage_CreateDamageGive
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((p + 0x658u), t4);
    if (c.s32((p + 0x658u)) != 0)
    {
        flag2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32(sp, flag2);
        if (flag2 != 0)
        {
            n2 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            n2 = 0x0u;
        }
        c.putF((sp + 0xCu), 1.0f);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.call(0x1FDAF0u, 0x1C945Cu, {I(c.u32((p + 0x658u))), I((n2 + 0x80u)), I(sp)}, {0.4f}); // cDamageUnit_AddDamageCollSphere
        t5 = static_cast<int32_t>(c.v0());
        c.put32((p + 0x65Cu), t5);
        c.call(0x1FD668u, 0x1C946Cu, {I(c.u32((p + 0x658u))), I(0)}); // cDamageUnit_SetDamageCollActive
        c.put16(static_cast<uint32_t>((add(c.s32((p + 0x658u)), 70))), 47);
        c.put32(static_cast<uint32_t>((add(c.s32((p + 0x658u)), 76))), 50);
        c.call(0x1FD308u, 0x1C9494u, {I(c.u32((p + 0x658u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        dg = c.u32((p + 0x658u));
        c.put32((dg + 0x40u), (-1));
        c.put16((dg + 0x44u), 0);
    }
    if (static_cast<int32_t>(c.u16((p + 0x2FEu))) == 951)
    {
        c.call(0x306528u, 0x1C94D4u, {I(88), I(141), I(p), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
    }
    switch (static_cast<int32_t>(c.u16((p + 0x2FEu))))
    {
        case 942:;
        e = c.u32((p + 0x304u));
        c.call(0x305758u, 0x1C9544u, {I(0x7419A0u), I(518), I(static_cast<uint32_t>((add(c.s32((e + 0xCu)), static_cast<int32_t>(e)))))}); // espSys_effDataRegist
        c.call(0x306528u, 0x1C95E8u, {I(518), I(1), I(p), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 951:;
        c.call(0x306528u, 0x1C95E8u, {I(88), I(141), I(p), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 952:;
        c.call(0x306528u, 0x1C9598u, {I(105), I(4), I(p), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x306528u, 0x1C95E8u, {I(105), I(9), I(p), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 953:;
        c.call(0x306528u, 0x1C95C8u, {I(105), I(5), I(p), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x306528u, 0x1C95E8u, {I(105), I(10), I(p), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 954:;
        c.call(0x306528u, 0x1C9610u, {I(105), I(6), I(p), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x306528u, 0x1C9630u, {I(105), I(11), I(p), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 873:;
        break;
    }
    c.call(0x1B7280u, 0x1C9640u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (static_cast<int32_t>(c.u16((p + 0x2FEu))))
    {
        default:;
        c.put8((p + 0x2F4u), 0);
        c.put8((p + 0x2F6u), 2);
        c.put8((p + 0x2F5u), 0);
        c.put8((p + 0x2F7u), 0);
        break;
        case 936:;
        case 937:;
        case 938:;
        case 939:;
        case 941:;
        case 942:;
        case 948:;
        c.put8((p + 0x2F4u), 0);
        c.put8((p + 0x2F6u), 3);
        c.put8((p + 0x2F5u), 0);
        c.put8((p + 0x2F7u), 0);
        break;
        case 874:;
        c.putF((p + 0x118u), 1.3f);
        c.putF((p + 0x114u), 1.3f);
        c.putF((p + 0x110u), 1.3f);
        break;
        case 898:;
        c.put8((p + 0x2F4u), 0);
        c.put8((p + 0x2F5u), 23);
        c.put8((p + 0x2F6u), 0);
        c.put8((p + 0x2F7u), 0);
        break;
        case 1066:;
        c.put8((p + 0x2F4u), 0);
        c.put8((p + 0x2F5u), 22);
        c.put8((p + 0x2F6u), 0);
        c.put8((p + 0x2F7u), 0);
        break;
    }
    if (static_cast<int32_t>(c.u16((p + 0x2FEu))) == 1066)
    {
        c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) | 64);
    }
    else
    {
        c.put32((p + 0x5B8u), c.s32((p + 0x5B8u)) & (-65));
    }
    c.put8((p + 0x688u), 0);
    c.put32((p + 0x68Cu), 0);
    if (((static_cast<int32_t>(c.u16((p + 0x2FEu))) == 891) || (static_cast<int32_t>(c.u16((p + 0x2FEu))) == 912)))
    {
        c.call(0x30FA98u, 0x1C9754u, {I(892), I(0xFFFF)}); // CreateObj
        t6 = static_cast<uint32_t>(c.v0());
        obj = t6;
        c.put32((p + 0x68Cu), obj);
        if (obj != 0x0u)
        {
            c.putQuad(sp, vf0);
            c.putQuad((sp + 0x20u), vf0);
            self = obj;
            {
                t7 = c.u32((self + 0x214u));
                goto end1;
            }
        end1:;
            vt = t7;
            c.callAt(c.u32((vt + 0x44u)), 0x1C977Cu, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x40u))))))});
            dst = c.u32((c.u32((p + 0x68Cu)) + 0xF0u));
            src = c.u32((p + 0xF0u));
            if (dst != src)
            {
                c.putF(dst, c.f32(src));
                c.putF((dst + 0x4u), c.f32((src + 0x4u)));
                c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            }
            src2 = c.u32((p + 0xF0u));
            d490 = (c.u32((p + 0x68Cu)) + 0x490u);
            if (d490 != src2)
            {
                c.putF(d490, c.f32(src2));
                c.putF((d490 + 0x4u), c.f32((src2 + 0x4u)));
                c.putF((d490 + 0x8u), c.f32((src2 + 0x8u)));
            }
            p100 = (c.u32((p + 0x68Cu)) + 0x100u);
            c.put32(p100, 0);
            c.put32((p100 + 0x4u), 0);
            c.put32((p100 + 0x8u), 0);
            c.putF(sp, 0.0f);
            c.putF((sp + 0x4u), 0.0f);
            c.putF((sp + 0x8u), 0.0f);
            c.putF((sp + 0x20u), 0.0f);
            c.putF((sp + 0x24u), 0.0f);
            c.putF((sp + 0x28u), 0.0f);
            c.call(0x1CF160u, 0x1C9818u, {I(c.u32((p + 0x68Cu))), I(p), I(2u), I(sp), I((sp + 0x20u))}); // cOmWeapon_setParent
        }
    }
    if (static_cast<int32_t>(c.u16((p + 0x2FEu))) == 886)
    {
        f = c.s32((p + 0x2D0u));
        f = f & (-536870913);
        f = static_cast<int32_t>(static_cast<uint32_t>(f) | 0x80000000u);
        c.put32((p + 0x2D0u), f);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b2708.c

// PhaseDispatch_callRowC
template <class Env>
bool f1C9A50(Env &env, R5900Context *ctx)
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
    i8 = (mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8));
    e = (0x3BDE98u + static_cast<uint32_t>(i8));
    type = static_cast<int32_t>(c.s16((e + 0x2u)));
    if (type >= 0)
    {
        base = c.s32((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((e + 0x4u))))));
        entry_ = c.s64(static_cast<uint32_t>((sub((add(base, (mul(type, 8)))), 8))));
        fp = static_cast<uint32_t>(static_cast<int32_t>((entry_ >> 32)));
    }
    else
    {
        fp = c.u32(((0x3BDE98u + static_cast<uint32_t>(i8)) + 0x4u));
    }
    f0 = static_cast<int32_t>(c.s16((0x3BDE98u + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((s0 + 0x2F5u))), 8))))));
    if (type >= 0)
    {
        arg = (add(static_cast<int32_t>(static_cast<int16_t>(entry_)), f0));
    }
    else
    {
        arg = f0;
    }
    c.callAt(fp, 0x1C9AE0u, {I(static_cast<int32_t>((s0 + static_cast<uint32_t>(arg))))});
done:
    return c.leave();
}

// ---- edits/1CA5C8.cc

// func_001CA5C8
template <class Env>
bool f1CA5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float t1{};
    uint32_t part{};
    uint32_t s_{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    float t3{};
    uint32_t p{};
    uint32_t s__2{};
    __m128i g4{};
    uint32_t s__3{};
    uint32_t t5{};
    uint32_t give{};
    uint32_t d{};
    uint32_t s{};
    int32_t t6{};
    uint32_t d_2{};
    uint32_t s_2{};
    float t7{};
    float t8{};
    uint32_t pl{};
    uint32_t t9{};
    uint32_t r{};
    float k{};
    float len{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t s__4{};
    uint32_t out{};
    uint32_t v{};
    float len_2{};
    float inv{};
    float t12{};
    uint32_t s__5{};
    float t13{};
    __m128i g14{};
    uint32_t a{};
    uint32_t b_2{};
    uint32_t d_3{};
    uint32_t s__6{};
    uint32_t s__7{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t s__8{};
    uint32_t v_2{};
    float t17{};
    float t18{};
    uint32_t out_2{};
    uint32_t v_3{};
    float len_3{};
    float inv_2{};
    float t19{};
    uint32_t s__9{};
    __m128i g20{};
    uint32_t t21{};
    uint32_t d_4{};
    uint32_t s_3{};
    uint32_t give_2{};
    float t22{};
    uint32_t t{};
    float k_2{};
    float len_4{};
    uint32_t d_5{};
    uint32_t s_4{};
    uint32_t t23{};
    uint32_t s__10{};
    uint32_t v_4{};
    float t24{};
    float t25{};
    uint32_t out_3{};
    uint32_t v_5{};
    float len_5{};
    float inv_3{};
    float t26{};
    uint32_t s__11{};
    __m128i g27{};
    uint32_t t28{};
    uint32_t d_6{};
    uint32_t s_5{};
    uint32_t give_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x292F50u, 0x1CA600u, {I(0x5864F0u)}); // cEmManage_GetSpeedRate
    t1 = c.f0();
    rate = t1;
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    s_ = c.u32((self + 0xF0u));
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x60u), vf4);
    c.putQuad((sp + 0x70u), vf0);
    b = self;
    frame = (sp + 0x80u);
    idx = 0;
    {
        n = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        c.put32(frame, n);
        if (idx < n)
        {
            t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t2 = 0x0u;
        goto end1;
    }
end1:;
    part = t2;
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.putF((self + 0x674u), 6e+01f);
        c.putF((self + 0x678u), 1.0f);
        c.put8((self + 0x531u), 2);
        c.putF((self + 0x100u), 0.0f);
        c.putF((self + 0x104u), 0.0f);
        c.putF((self + 0x108u), 0.0f);
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 871:;
            c.call(0x306528u, 0x1CA6ECu, {I(99), I(11), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
            break;
            case 876:;
            case 880:;
            c.call(0x306528u, 0x1CA714u, {I(88), I(160), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
            break;
        }
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        if (part != 0x0u)
        {
            c.putF((part + 0x104u), fadd(c.f32((part + 0x104u)), (fmul(rate, 1.0471976f))));
            c.call(0x1F7D48u, 0x1CA74Cu, {}, {c.f32((part + 0x104u))}); // Adjust_theta
            t3 = c.f0();
            c.putF((part + 0x104u), t3);
        }
        p = (sp + 0xB0u);
        s__2 = (self + 0x640u);
        vf4 = c.quad(s__2);
        c.putQuad((sp + 0xB0u), vf4);
        vf4 = c.quad((sp + 0xB0u));
        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(rate)));
        vf5 = hold(_mm_castsi128_ps(g4));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0xB0u), vf4);
        s__3 = p;
        vf4 = c.quad(s__3);
        c.putQuad((sp + 0xA0u), vf4);
        t5 = c.u32((self + 0xF0u));
        vf4 = c.quad(t5);
        vf5 = c.quad((sp + 0xA0u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(t5, vf4);
        c.call(0x1FD988u, 0x1CA7A4u, {I(c.u32((self + 0x650u))), I(1)}); // func_001FD988
        c.put16((c.u32((self + 0x650u)) + 0x46u), 62);
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 876:;
            case 880:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
            case 871:;
            default:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
        }
        c.call(0x1FD668u, 0x1CA7E0u, {I(c.u32((self + 0x650u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x1CA7F4u, {I(c.u32((self + 0x650u))), I(c.s32((self + 0x654u)))}, {0.5f}); // cDamageUnit_SetDamageCollRadius
        give = c.u32((self + 0x650u));
        c.put32((give + 0x40u), (-1));
        c.put16((give + 0x44u), 0);
        c.call(0x1FD308u, 0x1CA810u, {I(c.u32((self + 0x650u))), I((self + 0x640u))}); // cDamageGive_SetDmgGiveHitVec
        c.call(0x292F70u, 0x1CA81Cu, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}); // func_00292F70
        d = (sp + 0x50u);
        s = c.u32((self + 0xF0u));
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x1CA87Cu, {I((sp + 0x60u)), I((sp + 0x50u)), I((sp + 0x70u)), I(0x0u), I(7), I(1332), I(0x0u), I(0)}, {}, 5); // ChkLine
        t6 = static_cast<int32_t>(c.v0());
        if (t6 != 0)
        {
            d_2 = c.u32((self + 0xF0u));
            s_2 = (sp + 0x70u);
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            c.put8((self + 0x2F6u), 2u);
        }
        c.putF((self + 0x674u), fsub(c.f32((self + 0x674u)), rate));
        if (fle(c.f32((self + 0x674u)), 0.0f))
        {
            c.put8((self + 0x2F6u), 2u);
        }
        break;
        case 2:;
        c.putF((self + 0x680u), 0.0f);
        if (c.u32((self + 0x670u)) != 0x0u)
        {
            c.call(0x1F7E80u, 0x1CA8ECu, {I(c.u32((self + 0xF0u))), I(c.u32((c.u32((self + 0x670u)) + 0xF0u)))}); // capVu0MagnitudeXZ
            t7 = c.f0();
            c.putF((self + 0x680u), t7);
        }
        c.putF((self + 0x674u), 25.0f);
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 3:;
        if (part != 0x0u)
        {
            c.putF((part + 0x104u), fadd(c.f32((part + 0x104u)), (fmul(rate, 1.0471976f))));
            c.call(0x1F7D48u, 0x1CA934u, {}, {c.f32((part + 0x104u))}); // Adjust_theta
            t8 = c.f0();
            c.putF((part + 0x104u), t8);
        }
        if (((c.u32((self + 0x670u)) != 0x0u) && (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 871)))
        {
            c.call(0x2DB6B0u, 0x1CA958u, {}); // Getplayer
            t9 = static_cast<uint32_t>(c.v0());
            pl = t9;
            r = (sp + 0xC0u);
            t10 = c.u32((pl + 0xF0u));
            t11 = c.u32((c.u32((self + 0x670u)) + 0xF0u));
            c.putQuad((sp + 0xD0u), vf0);
            vf4 = c.quad(t10);
            vf5 = c.quad(t11);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0xD0u), vf4);
            s__4 = (sp + 0xD0u);
            vf4 = c.quad(s__4);
            c.putQuad((sp + 0xC0u), vf4);
            c.putF((sp + 0x40u), c.f32((sp + 0xC0u)));
            c.putF((sp + 0x48u), c.f32((sp + 0xC8u)));
            c.putF((sp + 0x44u), 0.0f);
            out = (sp + 0xD0u);
            v = (sp + 0x40u);
            {
                c.putQuad(out, vf0);
                c.call(0x101E28u, 0x1CA9ACu, {I(v)}); // Tramp_001F7DF8_00101E28
                t12 = c.f0();
                len_2 = t12;
                if (flt(0.0f, len_2))
                {
                    inv = (fdiv(1.0f, len_2));
                    c.putF(out, (fmul(c.f32(v), inv)));
                    c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                    c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                    c.putF((out + 0xCu), c.f32((v + 0xCu)));
                }
            }
            s__5 = (sp + 0xD0u);
            vf4 = c.quad(s__5);
            c.putQuad((sp + 0xC0u), vf4);
            c.putF((sp + 0x40u), c.f32((sp + 0xC0u)));
            c.putF((sp + 0x44u), c.f32((sp + 0xC4u)));
            c.putF((sp + 0x48u), c.f32((sp + 0xC8u)));
            t13 = c.f32((self + 0x680u));
            vf4 = c.quad((sp + 0x40u));
            g14 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t13)));
            vf5 = hold(_mm_castsi128_ps(g14));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x40u), vf4);
            a = (sp + 0x40u);
            b_2 = c.u32((c.u32((self + 0x670u)) + 0xF0u));
            s__6 = a;
            vf4 = c.quad(s__6);
            c.putQuad((sp + 0xD0u), vf4);
            vf4 = c.quad((sp + 0xD0u));
            vf5 = c.quad(b_2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0xD0u), vf4);
            s__7 = (sp + 0xD0u);
            vf4 = c.quad(s__7);
            c.putQuad((sp + 0xC0u), vf4);
            d_3 = (sp + 0x30u);
            if (d_3 != r)
            {
                c.putF(d_3, c.f32((sp + 0xC0u)));
                c.putF((d_3 + 0x4u), c.f32((sp + 0xC4u)));
                c.putF((d_3 + 0x8u), c.f32((sp + 0xC8u)));
            }
            c.putF((sp + 0x34u), (fadd(c.f32((c.u32((c.u32((self + 0x670u)) + 0xF0u)) + 0x4u)), 1.5f)));
            c.call(0x1FA010u, 0x1CAAB4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t15 = static_cast<int32_t>(c.v0());
            switch (t15)
            {
                default:;
                case 1:;
                k = 0.2f;
                break;
                case 2:;
                k = 0.3f;
                break;
                case 3:;
                case 4:;
                k = 0.4f;
                break;
                case 5:;
                k = 0.5f;
                break;
            }
            t16 = c.u32((self + 0xF0u));
            c.putQuad((sp + 0xD0u), vf0);
            vf4 = c.quad((sp + 0x30u));
            vf5 = c.quad(t16);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0xD0u), vf4);
            s__8 = (sp + 0xD0u);
            vf4 = c.quad(s__8);
            c.putQuad((sp + 0xC0u), vf4);
            c.putF((sp + 0x44u), c.f32((sp + 0xC4u)));
            c.putF((sp + 0x40u), c.f32((sp + 0xC0u)));
            c.putF((sp + 0x48u), c.f32((sp + 0xC8u)));
            k = fmul(k, rate);
            v_2 = (sp + 0x40u);
            {
                c.call(0x1F7E28u, 0x1CAB64u, {I(v_2)}); // capVu0LengthSq
                t18 = c.f0();
                t17 = t18;
                goto end5;
            }
        end5:;
            len = t17;
            if (flt((fmul(k, k)), len))
            {
                out_2 = (sp + 0xD0u);
                v_3 = (sp + 0x40u);
                {
                    c.putQuad(out_2, vf0);
                    c.call(0x101E28u, 0x1CAB84u, {I(v_3)}); // Tramp_001F7DF8_00101E28
                    t19 = c.f0();
                    len_3 = t19;
                    if (flt(0.0f, len_3))
                    {
                        inv_2 = (fdiv(1.0f, len_3));
                        c.putF(out_2, (fmul(c.f32(v_3), inv_2)));
                        c.putF((out_2 + 0x4u), (fmul(c.f32((v_3 + 0x4u)), inv_2)));
                        c.putF((out_2 + 0x8u), (fmul(c.f32((v_3 + 0x8u)), inv_2)));
                        c.putF((out_2 + 0xCu), c.f32((v_3 + 0xCu)));
                    }
                }
                s__9 = (sp + 0xD0u);
                vf4 = c.quad(s__9);
                c.putQuad((sp + 0xC0u), vf4);
                c.putF((sp + 0x40u), c.f32((sp + 0xC0u)));
                c.putF((sp + 0x44u), c.f32((sp + 0xC4u)));
                c.putF((sp + 0x48u), c.f32((sp + 0xC8u)));
                vf4 = c.quad((sp + 0x40u));
                g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k)));
                vf5 = hold(_mm_castsi128_ps(g20));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x40u), vf4);
                t21 = c.u32((self + 0xF0u));
                vf4 = c.quad(t21);
                vf5 = c.quad((sp + 0x40u));
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(t21, vf4);
            }
            else
            {
                d_4 = c.u32((self + 0xF0u));
                s_3 = (sp + 0x30u);
                {
                    if (d_4 != s_3)
                    {
                        c.putF(d_4, c.f32(s_3));
                        c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
                        c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
                    }
                }
            }
        }
        c.call(0x1FD988u, 0x1CAC54u, {I(c.u32((self + 0x650u))), I(1)}); // func_001FD988
        c.put16((c.u32((self + 0x650u)) + 0x46u), 62);
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 876:;
            case 880:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
            case 871:;
            default:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
        }
        c.call(0x1FD668u, 0x1CAC90u, {I(c.u32((self + 0x650u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x1CACA4u, {I(c.u32((self + 0x650u))), I(c.s32((self + 0x654u)))}, {0.5f}); // cDamageUnit_SetDamageCollRadius
        give_2 = c.u32((self + 0x650u));
        c.put16((give_2 + 0x44u), 240);
        c.put32((give_2 + 0x40u), 0);
        c.call(0x1FD308u, 0x1CACC0u, {I(c.u32((self + 0x650u))), I((self + 0x640u))}); // cDamageGive_SetDmgGiveHitVec
        c.call(0x292F70u, 0x1CACCCu, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}); // func_00292F70
        c.putF((self + 0x674u), fsub(c.f32((self + 0x674u)), rate));
        if (fle(c.f32((self + 0x674u)), 0.0f))
        {
            c.put8((self + 0x2F6u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        }
        break;
        case 4:;
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 5:;
        if (part != 0x0u)
        {
            c.putF((part + 0x104u), fadd(c.f32((part + 0x104u)), (fmul(rate, 1.0471976f))));
            c.call(0x1F7D48u, 0x1CAD30u, {}, {c.f32((part + 0x104u))}); // Adjust_theta
            t22 = c.f0();
            c.putF((part + 0x104u), t22);
        }
        if (c.u32((self + 0x670u)) != 0x0u)
        {
            c.putQuad((sp + 0xE0u), vf0);
            c.putQuad((sp + 0x90u), vf0);
            d_5 = (sp + 0xE0u);
            s_4 = c.u32((c.u32((self + 0x670u)) + 0xF0u));
            {
                if (d_5 != s_4)
                {
                    c.putF(d_5, c.f32(s_4));
                    c.putF((d_5 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_5 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
            t = (sp + 0x120u);
            c.putF((sp + 0xE4u), fadd(c.f32((sp + 0xE4u)), 1.5f));
            t23 = c.u32((self + 0xF0u));
            c.putQuad((sp + 0x120u), vf0);
            vf4 = c.quad((sp + 0xE0u));
            vf5 = c.quad(t23);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x120u), vf4);
            s__10 = t;
            vf4 = c.quad(s__10);
            c.putQuad((sp + 0x110u), vf4);
            c.putF((sp + 0x90u), c.f32((sp + 0x110u)));
            c.putF((sp + 0x94u), c.f32((sp + 0x114u)));
            c.putF((sp + 0x98u), c.f32((sp + 0x118u)));
            v_4 = (sp + 0x90u);
            {
                c.call(0x1F7E28u, 0x1CADC8u, {I(v_4)}); // capVu0LengthSq
                t25 = c.f0();
                t24 = t25;
                goto end9;
            }
        end9:;
            len_4 = t24;
            k_2 = (fmul(rate, 0.5f));
            if (flt((fmul(k_2, k_2)), len_4))
            {
                out_3 = (sp + 0x120u);
                v_5 = (sp + 0x90u);
                {
                    c.putQuad(out_3, vf0);
                    c.call(0x101E28u, 0x1CADF8u, {I(v_5)}); // Tramp_001F7DF8_00101E28
                    t26 = c.f0();
                    len_5 = t26;
                    if (flt(0.0f, len_5))
                    {
                        inv_3 = (fdiv(1.0f, len_5));
                        c.putF(out_3, (fmul(c.f32(v_5), inv_3)));
                        c.putF((out_3 + 0x4u), (fmul(c.f32((v_5 + 0x4u)), inv_3)));
                        c.putF((out_3 + 0x8u), (fmul(c.f32((v_5 + 0x8u)), inv_3)));
                        c.putF((out_3 + 0xCu), c.f32((v_5 + 0xCu)));
                    }
                }
                s__11 = t;
                vf4 = c.quad(s__11);
                c.putQuad((sp + 0x110u), vf4);
                c.putF((sp + 0x90u), c.f32((sp + 0x110u)));
                c.putF((sp + 0x94u), c.f32((sp + 0x114u)));
                c.putF((sp + 0x98u), c.f32((sp + 0x118u)));
                vf4 = c.quad((sp + 0x90u));
                g27 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k_2)));
                vf5 = hold(_mm_castsi128_ps(g27));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((sp + 0x90u), vf4);
                t28 = c.u32((self + 0xF0u));
                vf4 = c.quad(t28);
                vf5 = c.quad((sp + 0x90u));
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(t28, vf4);
            }
            else
            {
                d_6 = c.u32((self + 0xF0u));
                s_5 = (sp + 0xE0u);
                {
                    if (d_6 != s_5)
                    {
                        c.putF(d_6, c.f32(s_5));
                        c.putF((d_6 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_6 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
            }
        }
        c.call(0x1FD988u, 0x1CAECCu, {I(c.u32((self + 0x650u))), I(1)}); // func_001FD988
        c.put16((c.u32((self + 0x650u)) + 0x46u), 68);
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 876:;
            case 880:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
            case 871:;
            default:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
        }
        c.call(0x1FD668u, 0x1CAF08u, {I(c.u32((self + 0x650u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.call(0x1FD7B0u, 0x1CAF1Cu, {I(c.u32((self + 0x650u))), I(c.s32((self + 0x654u)))}, {0.5f}); // cDamageUnit_SetDamageCollRadius
        give_3 = c.u32((self + 0x650u));
        c.put16((give_3 + 0x44u), 240);
        c.put32((give_3 + 0x40u), 0);
        c.call(0x1FD308u, 0x1CAF38u, {I(c.u32((self + 0x650u))), I((self + 0x640u))}); // cDamageGive_SetDmgGiveHitVec
        c.call(0x292F70u, 0x1CAF44u, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}); // func_00292F70
        break;
    }
    c.putF((self + 0x678u), fsub(c.f32((self + 0x678u)), rate));
    if (fle(c.f32((self + 0x678u)), 0.0f))
    {
        c.putF((self + 0x678u), 4.0f);
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 871:;
            c.call(0x2CBA48u, 0x1CAFD0u, {I(0x5FEE00u), I(1), I16(30), I(self), I(c.u32((self + 0x670u))), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
            case 876:;
            case 880:;
            c.call(0x2CBA48u, 0x1CB000u, {I(0x5FEE00u), I(0), I16(130), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            break;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001cd7a8.c

// func_001CD7A8
template <class Env>
bool f1CD7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t other{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    other = c.u32((self + 0x670u));
    if (other == 0x0u)
    {
        goto done;
    }
    src = c.u32((other + 0xF0u));
    dst = c.u32((self + 0xF0u));
    if (dst != src)
    {
        c.putF(dst, c.f32(src));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    t1 = c.u32((self + 0xF0u));
    c.putF((t1 + 0x4u), fsub(c.f32((t1 + 0x4u)), 0.6f));
done:
    return c.leave();
}

// ---- src/cod/001aad88.c

// func_001CF140
template <class Env>
bool f1CF140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x531u), (-1));
    c.call(0x1B79B0u, 0x1CF154u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOmWeapon.c

// cOmWeapon_setParent
template <class Env>
bool f1CF160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t par{};
    uint32_t idx{};
    uint32_t heldPos{};
    uint32_t heldRot{};
    int32_t b{};
    int32_t b2{};
    uint8_t ok{};
    uint8_t ok2{};
    uint32_t part{};
    uint32_t body{};
    uint32_t anchor{};
    int32_t t1{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    self = static_cast<uint32_t>(c.arg(0));
    par = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<uint32_t>(c.arg(2));
    heldPos = static_cast<uint32_t>(c.arg(3));
    heldRot = static_cast<uint32_t>(c.arg(4));
    t1 = static_cast<int32_t>(c.u8((par + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    ok = static_cast<uint8_t>(static_cast<int32_t>(((static_cast<int32_t>(idx) >= 0) && (static_cast<int32_t>(idx) < b))));
    if (ok != 0)
    {
        part = c.u32((c.u32((par + 0x278u)) + idx * 4u));
    }
    else
    {
        part = 0x0u;
    }
    if (part == 0x0u)
    {
        goto done;
    }
    t2 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    b2 = t2;
    c.put32(sp, t2);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(b2 != 0));
    if (ok2 != 0)
    {
        body = c.u32(c.u32((self + 0x278u)));
    }
    else
    {
        body = 0x0u;
    }
    if (body == 0x0u)
    {
        goto done;
    }
    anchor = c.u32((body + 0xD0u));
    c.putF((body + 0x100u), 0.0f);
    c.putF((body + 0x104u), 0.0f);
    c.putF((body + 0x108u), 0.0f);
    c.put32((body + 0x148u), part);
    d = anchor;
    s = heldPos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (body + 0x100u);
    s_2 = heldRot;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.put32((self + 0x604u), static_cast<int32_t>(idx));
    c.put32((self + 0x600u), par);
    d_3 = (self + 0x610u);
    s_3 = heldPos;
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    d_4 = (self + 0x620u);
    s_4 = heldRot;
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put8((self + 0x664u), 0u);
    c.put8((self + 0x2F5u), 1u);
    c.call(0x1CF3A8u, 0x1CF298u, {I(self)}); // func_001CF3A8
    c.call(0x149EB8u, 0x1CF2A0u, {I(self)}); // cModel_calcParts
    c.call(0x1331B8u, 0x1CF2B4u, {I(0x5CAE50u), I(c.s64((self + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) != 873)
    {
        goto done;
    }
    if (par == 0x0u)
    {
        goto done;
    }
    if (c.s32((par + 0x564u)) == 594)
    {
        c.call(0x306528u, 0x1CF2F8u, {I(170), I(12), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
    }
    if (c.s32((par + 0x564u)) == 611)
    {
        c.call(0x306528u, 0x1CF328u, {I(188), I(29), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
    }
done:
    return c.leave();
}

// ---- src/cod/001cf340.c

// cOmWeapon_resetHold
template <class Env>
bool f1CF340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put8((self + 0x2F5u), 2u);
    c.putF((self + 0x630u), 0.0f);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.call(0x1331B8u, 0x1CF398u, {I(0x5CAE50u), I(c.s64((self + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
done:
    return c.leave();
}

// ---- src/cod/001cf3a8.c

// func_001CF3A8
template <class Env>
bool f1CF3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t par{};
    uint32_t o2{};
    uint32_t part{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d2{};
    uint32_t s2{};
    self = static_cast<uint32_t>(c.arg(0));
    par = c.u32((self + 0x600u));
    ok = 0;
    if (par != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((par + 0x2B4u)));
        idx = c.s32((self + 0x604u));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            part = c.u32((c.u32((par + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
        }
        else
        {
            part = 0x0u;
        }
        if (part != 0x0u)
        {
            d = c.u32((self + 0xF0u));
            s = (self + 0x610u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            c.call(0x30A2B0u, 0x1CF430u, {I(c.u32((self + 0xF0u))), I((part + 0x80u)), I(c.u32((self + 0xF0u)))}); // sceVu0ApplyMatrix
            o2 = c.u32((self + 0x600u));
            d2 = (self + 0x100u);
            s2 = (o2 + 0x100u);
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
            par = c.u32((self + 0x600u));
            c.putF((self + 0x24Cu), c.f32((par + 0x24Cu)));
            if ((c.s32((par + 0x250u)) & 16) != 0)
            {
                c.put32((self + 0x250u), c.s32((self + 0x250u)) | 16);
            }
            else
            {
                c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001cf340.c

// cOmWeapon_setFall
template <class Env>
bool f1CF4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t body{};
    uint32_t body2{};
    uint32_t d{};
    int32_t n{};
    int32_t n2{};
    float y2{};
    uint8_t ok{};
    uint8_t ok2{};
    int32_t t1{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t s_2{};
    uint32_t d_4{};
    uint32_t s_3{};
    int32_t t2{};
    uint32_t d_5{};
    uint32_t s_4{};
    uint32_t d_6{};
    uint32_t s_5{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.putQuad((sp + 0x30u), vf0);
        t1 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n = t1;
        c.put32((sp + 0x40u), t1);
        ok = static_cast<uint8_t>(static_cast<int32_t>(n != 0));
        if (ok != 0)
        {
            body = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            body = 0x0u;
        }
        d = (self + 0x490u);
        d_2 = d;
        s = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (d_2 != s)
            {
                c.putF(d_2, c.f32(s));
                c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_3 = (sp + 0x30u);
        s_2 = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (d_3 != s_2)
            {
                c.putF(d_3, c.f32(s_2));
                c.putF((d_3 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        if (body != 0x0u)
        {
            c.putF((sp + 0x34u), c.f32((c.u32((body + 0xF0u)) + 0x4u)));
        }
        else
        {
            c.putF((sp + 0x34u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        c.putF((sp + 0x34u), (fadd(c.f32((sp + 0x34u)), 0.1f)));
        c.putQuad((sp + 0x50u), vf0);
        c.putQuad((sp + 0x60u), vf0);
        d_4 = (sp + 0x50u);
        s_3 = (sp + 0x30u);
        {
            if (d_4 != s_3)
            {
                c.putF(d_4, c.f32(s_3));
                c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.putF((sp + 0x54u), (fadd(c.f32((sp + 0x54u)), 0.5f)));
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x1CF5ECu, {I((sp + 0x50u)), I((sp + 0x30u)), I((sp + 0x60u)), I(0), I(7), I(1332), I(0), I(0)}, {}, 5); // ChkLine
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            y2 = (fadd(c.f32((sp + 0x64u)), 0.1f));
            if (flt(c.f32((sp + 0x34u)), y2))
            {
                c.putF((sp + 0x34u), y2);
            }
        }
        d_5 = (self + 0x490u);
        s_4 = (sp + 0x30u);
        {
            if (d_5 != s_4)
            {
                c.putF(d_5, c.f32(s_4));
                c.putF((d_5 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_5 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
        d_6 = c.u32((self + 0xF0u));
        s_5 = (sp + 0x30u);
        {
            if (d_6 != s_5)
            {
                c.putF(d_6, c.f32(s_5));
                c.putF((d_6 + 0x4u), c.f32((s_5 + 0x4u)));
                c.putF((d_6 + 0x8u), c.f32((s_5 + 0x8u)));
            }
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.putF((self + 0x630u), 0.065f);
    c.put32((self + 0x600u), 0x0u);
    t3 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    n2 = t3;
    c.put32((sp + 0x30u), t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(n2 != 0));
    if (ok2 != 0)
    {
        body2 = c.u32(c.u32((self + 0x278u)));
    }
    else
    {
        body2 = 0x0u;
    }
    if (body2 != 0x0u)
    {
        c.put32((body2 + 0x148u), self);
        c.putF((body2 + 0x100u), 0.0f);
        c.putF((body2 + 0x104u), 0.0f);
        c.putF((body2 + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CF6B4u, {I(self)}); // cModel_calcParts
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon_kickOff
template <class Env>
bool f1CF6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mtx{};
    uint32_t body{};
    uint32_t body2{};
    int32_t n2{};
    uint8_t ok2{};
    uint32_t d{};
    int32_t n{};
    uint8_t ok{};
    int32_t t1{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t s_2{};
    uint32_t d_4{};
    uint32_t s_3{};
    uint32_t d_5{};
    uint32_t s_4{};
    uint32_t t2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.putQuad(sp, vf0);
        t1 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n = t1;
        c.put32((sp + 0x10u), t1);
        ok = static_cast<uint8_t>(static_cast<int32_t>(n != 0));
        if (ok != 0)
        {
            body = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            body = 0x0u;
        }
        d = (self + 0x490u);
        d_2 = d;
        s = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (d_2 != s)
            {
                c.putF(d_2, c.f32(s));
                c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_3 = sp;
        s_2 = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (d_3 != s_2)
            {
                c.putF(d_3, c.f32(s_2));
                c.putF((d_3 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        if (body != 0x0u)
        {
            c.putF((sp + 0x4u), c.f32((c.u32((body + 0xF0u)) + 0x4u)));
        }
        else
        {
            c.putF((sp + 0x4u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        d_4 = (self + 0x490u);
        s_3 = sp;
        {
            if (d_4 != s_3)
            {
                c.putF(d_4, c.f32(s_3));
                c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        d_5 = c.u32((self + 0xF0u));
        s_4 = sp;
        {
            if (d_5 != s_4)
            {
                c.putF(d_5, c.f32(s_4));
                c.putF((d_5 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_5 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.putF((self + 0x630u), 0.065f);
    c.put32((self + 0x600u), 0x0u);
    mtx = (sp + 0x20u);
    c.call(0x2DB6B0u, 0x1CF800u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x147988u, 0x1CF80Cu, {I(mtx)}, {c.f32((t2 + 0x104u))}); // MtxInitRotY
    c.putF((self + 0x640u), 0.1f);
    c.putF((self + 0x644u), 0.05f);
    c.putF((self + 0x648u), (-0.1f));
    c.call(0x30A2B0u, 0x1CF84Cu, {I((self + 0x640u)), I(mtx), I((self + 0x640u))}); // sceVu0ApplyMatrix
    t3 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    n2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(n2 != 0));
    if (ok2 != 0)
    {
        body2 = c.u32(c.u32((self + 0x278u)));
    }
    else
    {
        body2 = 0x0u;
    }
    if (body2 != 0x0u)
    {
        c.put32((body2 + 0x148u), self);
        c.putF((body2 + 0x100u), 0.0f);
        c.putF((body2 + 0x104u), 0.0f);
        c.putF((body2 + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CF884u, {I(self)}); // cModel_calcParts
        c.put8((self + 0x2F5u), 0x13u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon_dropToGround
template <class Env>
bool f1CF8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t body{};
    uint32_t body2{};
    int32_t n2{};
    uint8_t ok2{};
    uint32_t d{};
    int32_t n{};
    uint8_t ok{};
    int32_t t1{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t s_2{};
    uint32_t d_4{};
    uint32_t s_3{};
    uint32_t d_5{};
    uint32_t s_4{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        c.putQuad(sp, vf0);
        t1 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
        n = t1;
        c.put32((sp + 0x10u), t1);
        ok = static_cast<uint8_t>(static_cast<int32_t>(n != 0));
        if (ok != 0)
        {
            body = c.u32(c.u32((self + 0x278u)));
        }
        else
        {
            body = 0x0u;
        }
        d = (self + 0x490u);
        d_2 = d;
        s = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (d_2 != s)
            {
                c.putF(d_2, c.f32(s));
                c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
            }
        }
        d_3 = sp;
        s_2 = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (d_3 != s_2)
            {
                c.putF(d_3, c.f32(s_2));
                c.putF((d_3 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        if (body != 0x0u)
        {
            c.putF((sp + 0x4u), c.f32((c.u32((body + 0xF0u)) + 0x4u)));
        }
        else
        {
            c.putF((sp + 0x4u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        d_4 = (self + 0x490u);
        s_3 = sp;
        {
            if (d_4 != s_3)
            {
                c.putF(d_4, c.f32(s_3));
                c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        d_5 = c.u32((self + 0xF0u));
        s_4 = sp;
        {
            if (d_5 != s_4)
            {
                c.putF(d_5, c.f32(s_4));
                c.putF((d_5 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_5 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.putF((self + 0x630u), 0.065f);
    c.put32((self + 0x600u), 0x0u);
    t2 = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    n2 = t2;
    c.put32(sp, t2);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(n2 != 0));
    if (ok2 != 0)
    {
        body2 = c.u32(c.u32((self + 0x278u)));
    }
    else
    {
        body2 = 0x0u;
    }
    if (body2 != 0x0u)
    {
        c.put32((body2 + 0x148u), self);
        c.putF((body2 + 0x100u), 0.0f);
        c.putF((body2 + 0x104u), 0.0f);
        c.putF((body2 + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CF9FCu, {I(self)}); // cModel_calcParts
        c.put8((self + 0x2F6u), 4u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001c6968.c

// cOmWeapon_setThrow
template <class Env>
bool f1CFA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint32_t thrower{};
    uint32_t par{};
    uint32_t body{};
    int32_t cnt{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    thrower = static_cast<uint32_t>(c.arg(2));
    par = c.u32((self + 0x600u));
    if (par != 0x0u)
    {
        d = (self + 0x490u);
        s = c.u32((par + 0xF0u));
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    cnt = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        body = c.u32(c.u32((self + 0x278u)));
    }
    else
    {
        body = 0x0u;
    }
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CFAD0u, {I(self)}); // cModel_calcParts
        d_2 = (self + 0x640u);
        s_2 = v;
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
        c.put32((self + 0x670u), thrower);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// func_001CFB28
template <class Env>
bool f1CFB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vel{};
    uint32_t thrower{};
    uint32_t holder{};
    uint32_t d{};
    uint32_t body{};
    uint32_t m{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d2{};
    self = static_cast<uint32_t>(c.arg(0));
    vel = static_cast<uint32_t>(c.arg(1));
    thrower = static_cast<uint32_t>(c.arg(2));
    holder = c.u32((self + 0x600u));
    if (holder != 0x0u)
    {
        m = c.u32((holder + 0xF0u));
        d = (self + 0x490u);
        if (d != m)
        {
            c.putF(d, c.f32(m));
            c.putF((d + 0x4u), c.f32((m + 0x4u)));
            c.putF((d + 0x8u), c.f32((m + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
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
    body = t1;
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.putF(c.u32((body + 0xD0u)), 0.0f);
        c.putF((c.u32((body + 0xD0u)) + 0x4u), 0.0f);
        c.putF((c.u32((body + 0xD0u)) + 0x8u), 0.0f);
        c.call(0x149EB8u, 0x1CFBF0u, {I(self)}); // cModel_calcParts
        d2 = (self + 0x640u);
        if (d2 != vel)
        {
            c.putF(d2, c.f32(vel));
            c.putF((d2 + 0x4u), c.f32((vel + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((vel + 0x8u)));
        }
        c.put32((self + 0x670u), thrower);
        c.put8((self + 0x2F5u), 4u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon_setThrowPL
template <class Env>
bool f1CFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    uint32_t par{};
    uint32_t body{};
    int32_t cnt{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    float t1{};
    self = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    par = c.u32((self + 0x600u));
    if (par != 0x0u)
    {
        d = (self + 0x490u);
        s = c.u32((par + 0xF0u));
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    cnt = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        body = c.u32(c.u32((self + 0x278u)));
    }
    else
    {
        body = 0x0u;
    }
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.call(0x31D020u, 0x1CFCF0u, {}); // fRand1_1
        t1 = c.f0();
        c.putF((body + 0x108u), (fadd((fmul(t1, 0.5235988f)), 0.5235988f)));
        c.call(0x149EB8u, 0x1CFD10u, {I(self)}); // cModel_calcParts
        d_2 = (self + 0x640u);
        s_2 = v;
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 5u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001ad818.c

// func_001CFD60
template <class Env>
bool f1CFD60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t target{};
    uint32_t holder{};
    uint32_t d{};
    uint32_t body{};
    float f{};
    uint32_t m{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    float t3{};
    float t4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    target = static_cast<uint32_t>(c.arg(1));
    holder = c.u32((self + 0x600u));
    if (holder != 0x0u)
    {
        m = c.u32((holder + 0xF0u));
        d = (self + 0x490u);
        if (d != m)
        {
            c.putF(d, c.f32(m));
            c.putF((d + 0x4u), c.f32((m + 0x4u)));
            c.putF((d + 0x8u), c.f32((m + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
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
    body = t1;
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CFE08u, {I(self)}); // cModel_calcParts
        c.put32((self + 0x690u), target);
        c.putF((self + 0x6A0u), 0.0f);
        c.call(0x31D000u, 0x1CFE14u, {}); // fRand0_1
        t3 = c.f0();
        c.putF((self + 0x6A4u), (fadd((fmul(t3, 2.0f)), 2.0f)));
        c.call(0x31D000u, 0x1CFE30u, {}); // fRand0_1
        t4 = c.f0();
        c.putF((self + 0x6A8u), (fadd((fmul(t4, 2.0f)), 7.0f)));
        c.call(0x31D020u, 0x1CFE4Cu, {}); // fRand1_1
        t5 = c.f0();
        f = t5;
        c.put8((self + 0x2F5u), 0xCu);
        c.put8((self + 0x2F7u), 0u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.putF((self + 0x694u), (fmul(f, 3.1415927f)));
    }
done:
    return c.leave();
}

// ---- src/cod/001cfe88.c

// func_001CFE88
template <class Env>
bool f1CFE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t alt{};
    uint32_t pl{};
    uint32_t holder{};
    uint32_t body{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t u{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t4{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t d_{};
    __m128i g5{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    alt = static_cast<int32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x1CFEACu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pl = t1;
    c.putQuad(sp, vf0);
    holder = c.u32((self + 0x600u));
    if (holder != 0x0u)
    {
        d = (self + 0x490u);
        s = c.u32((holder + 0xF0u));
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    b = self;
    frame = (sp + 0x10u);
    idx = 0;
    {
        t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t3;
        c.put32(frame, t3);
        if (idx < n)
        {
            t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end2;
        }
        t2 = 0x0u;
        goto end2;
    }
end2:;
    body = t2;
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CFF48u, {I(self)}); // cModel_calcParts
        a_ = c.u32((pl + 0xF0u));
        b_ = c.u32((self + 0xF0u));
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
        u = (sp + 0x10u);
        out = (sp + 0x20u);
        v = sp;
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x1CFFA0u, {I(v)}); // Tramp_001F7DF8_00101E28
            t4 = c.f0();
            len = t4;
            if (flt(0.0f, len))
            {
                inv = (fdiv(1.0f, len));
                c.putF(out, (fmul(c.f32(v), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v + 0xCu)));
            }
        }
        s_ = (sp + 0x20u);
        vf4 = c.quad(s_);
        c.putQuad(u, vf4);
        s__2 = (sp + 0x10u);
        d_ = sp;
        if (d_ != s__2)
        {
            c.putF(d_, c.f32((sp + 0x10u)));
            c.putF((d_ + 0x4u), c.f32((sp + 0x14u)));
            c.putF((d_ + 0x8u), c.f32((sp + 0x18u)));
        }
        vf4 = c.quad(sp);
        g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(1.0f)));
        vf5 = hold(_mm_castsi128_ps(g5));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad(sp, vf4);
        d_2 = (self + 0x640u);
        s_2 = sp;
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        if (!(alt != 0))
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xDu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        else
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xEu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}
}

extern const Function kCode1C[93] = {
    {"cOmGlass__tf", 0x1C0018u, &callEntry<&f1C0018<kamite::native::RealEnv>>},
    {"cObj_initVuFields4AC", 0x1C0068u, &callEntry<&f1C0068<kamite::native::RealEnv>>},
    {"cOmItem__dtor", 0x1C00C8u, &callEntry<&f1C00C8<kamite::native::RealEnv>>},
    {"cOmItem_Initialize", 0x1C0128u, &callEntry<&f1C0128<kamite::native::RealEnv>>},
    {"func_001C0450", 0x1C0450u, &callEntry<&f1C0450<kamite::native::RealEnv>>},
    {"SetField_674_1C20C8", 0x1C20C8u, &leafEntry<&f1C20C8<kamite::native::RealEnv>>},
    {"func_001C20D8", 0x1C20D8u, &callEntry<&f1C20D8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001C2260", 0x1C2260u, &callEntry<&f1C2260<kamite::native::RealEnv>>},
    {"cObj_setupAimStep2", 0x1C2280u, &callEntry<&f1C2280<kamite::native::RealEnv>>},
    {"SetField_2F6_1C2308", 0x1C2308u, &leafEntry<&f1C2308<kamite::native::RealEnv>>},
    {"ClearField630_SetField2F6_1C2318", 0x1C2318u, &leafEntry<&f1C2318<kamite::native::RealEnv>>},
    {"cObj_isStepActive", 0x1C2328u, &loopEntry<&f1C2328<kamite::native::RealEnv>>},
    {"SetField_630_1C2370", 0x1C2370u, &leafEntry<&f1C2370<kamite::native::RealEnv>>},
    {"func_001C2378", 0x1C2378u, &callEntry<&f1C2378<kamite::native::RealEnv>>},
    {"func_001C2408", 0x1C2408u, &callEntry<&f1C2408<kamite::native::RealEnv>>},
    {"IsEntryActive_1C2490", 0x1C2490u, &leafEntry<&f1C2490<kamite::native::RealEnv>>},
    {"IsSpecialAnim_1C24A0", 0x1C24A0u, &leafEntry<&f1C24A0<kamite::native::RealEnv>>},
    {"func_001C24E8", 0x1C24E8u, &callEntry<&f1C24E8<kamite::native::RealEnv>>},
    {"cOmItem_setBlockObj", 0x1C2558u, &loopEntry<&f1C2558<kamite::native::RealEnv>>},
    {"cOmItem_setGetRangeLong", 0x1C25A0u, &leafEntry<&f1C25A0<kamite::native::RealEnv>>},
    {"cOmItem_setScrCheck", 0x1C25C8u, &leafEntry<&f1C25C8<kamite::native::RealEnv>>},
    {"cOmItem_setFixPos", 0x1C25F0u, &callEntry<&f1C25F0<kamite::native::RealEnv>>},
    {"cGameObj_moveToPos", 0x1C2630u, &callEntry<&f1C2630<kamite::native::RealEnv>>},
    {"cGameObj_isFacedByPlayer", 0x1C26B8u, &callEntry<&f1C26B8<kamite::native::RealEnv>>},
    {"cOmItem__tf", 0x1C2790u, &callEntry<&f1C2790<kamite::native::RealEnv>>},
    {"InitVtable214_429C80_1C27E8", 0x1C27E8u, &callEntry<&f1C27E8<kamite::native::RealEnv>>},
    {"ResetField214FreeField180_1C2820", 0x1C2820u, &callEntry<&f1C2820<kamite::native::RealEnv>>},
    {"cOmScrfix_Initialize", 0x1C28A0u, &callEntry<&f1C28A0<kamite::native::RealEnv>>},
    {"func_001C2B08", 0x1C2B08u, &callEntry<&f1C2B08<kamite::native::RealEnv>>},
    {"cOmEffectHolder_syncEffectPos", 0x1C2B80u, &callEntry<&f1C2B80<kamite::native::RealEnv>>},
    {"SetBlendField5F4_1C2C00", 0x1C2C00u, &callEntry<&f1C2C00<kamite::native::RealEnv>>},
    {"cOmEffectHolderB_syncEffectPos", 0x1C2CE0u, &callEntry<&f1C2CE0<kamite::native::RealEnv>>},
    {"SetBlendField5F6_1C2D60", 0x1C2D60u, &callEntry<&f1C2D60<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001C3070", 0x1C3070u, &callEntry<&f1C3070<kamite::native::RealEnv>>},
    {"func_001C3090", 0x1C3090u, &callEntry<&f1C3090<kamite::native::RealEnv>>},
    {"func_001C3540", 0x1C3540u, &callEntry<&f1C3540<kamite::native::RealEnv>>},
    {"cOmScrfix_setPos", 0x1C3778u, &callEntry<&f1C3778<kamite::native::RealEnv>>},
    {"cOmScrfix_setRot", 0x1C3988u, &callEntry<&f1C3988<kamite::native::RealEnv>>},
    {"func_001C3B98", 0x1C3B98u, &leafEntry<&f1C3B98<kamite::native::RealEnv>>},
    {"GetOrInitGlobal785798_1C3BE8", 0x1C3BE8u, &callEntry<&f1C3BE8<kamite::native::RealEnv>>},
    {"SmoReader_bind", 0x1C3C58u, &loopEntry<&f1C3C58<kamite::native::RealEnv>>},
    {"cOmSub_move", 0x1C3F38u, &callEntry<&f1C3F38<kamite::native::RealEnv>>},
    {"func_001C3FC0", 0x1C3FC0u, &callEntry<&f1C3FC0<kamite::native::RealEnv>>},
    {"ReturnOne_1C5F40", 0x1C5F40u, &leafEntry<&f1C5F40<kamite::native::RealEnv>>},
    {"func_001C5F48", 0x1C5F48u, &callEntry<&f1C5F48<kamite::native::RealEnv>>},
    {"cOmSub_initMove1_pos", 0x1C6898u, &callEntry<&f1C6898<kamite::native::RealEnv>>},
    {"func_001C6968", 0x1C6968u, &callEntry<&f1C6968<kamite::native::RealEnv>>},
    {"cOmSub_initMove1_ang", 0x1C6988u, &callEntry<&f1C6988<kamite::native::RealEnv>>},
    {"func_001C6A60", 0x1C6A60u, &callEntry<&f1C6A60<kamite::native::RealEnv>>},
    {"SubInit_init", 0x1C6A90u, &callEntry<&f1C6A90<kamite::native::RealEnv>>},
    {"cOmSub_initMove3_y", 0x1C6B68u, &callEntry<&f1C6B68<kamite::native::RealEnv>>},
    {"SubRec_initCenter", 0x1C6C30u, &callEntry<&f1C6C30<kamite::native::RealEnv>>},
    {"func_001C6CB8", 0x1C6CB8u, &callEntry<&f1C6CB8<kamite::native::RealEnv>>},
    {"func_001C7138", 0x1C7138u, &leafEntry<&f1C7138<kamite::native::RealEnv>>},
    {"func_001C7310", 0x1C7310u, &callEntry<&f1C7310<kamite::native::RealEnv>>},
    {"cOmSub_setEndPos", 0x1C77D8u, &callEntry<&f1C77D8<kamite::native::RealEnv>>},
    {"cOmSub_setReverse", 0x1C7CA0u, &callEntry<&f1C7CA0<kamite::native::RealEnv>>},
    {"cOmSub_setVibration", 0x1C7D50u, &leafEntry<&f1C7D50<kamite::native::RealEnv>>},
    {"cOmThrow__ctor", 0x1C7D98u, &callEntry<&f1C7D98<kamite::native::RealEnv>>},
    {"cOmThrow__dtor", 0x1C7DE0u, &callEntry<&f1C7DE0<kamite::native::RealEnv>>},
    {"ClearStateAndFlag_1C7E08", 0x1C7E08u, &leafEntry<&f1C7E08<kamite::native::RealEnv>>},
    {"PhaseDispatch_callRow", 0x1C7F80u, &callEntry<&f1C7F80<kamite::native::RealEnv>>},
    {"func_001C8020", 0x1C8020u, &callEntry<&f1C8020<kamite::native::RealEnv>>},
    {"cOmThrow_SetParent", 0x1C8AB0u, &callEntry<&f1C8AB0<kamite::native::RealEnv>>},
    {"cOmThrow_SetThrow", 0x1C8BE0u, &callEntry<&f1C8BE0<kamite::native::RealEnv>>},
    {"cOmThrow_SetFall", 0x1C8CB8u, &leafEntry<&f1C8CB8<kamite::native::RealEnv>>},
    {"func_001C8D48", 0x1C8D48u, &leafEntry<&f1C8D48<kamite::native::RealEnv>>},
    {"func_001C8DD8", 0x1C8DD8u, &callEntry<&f1C8DD8<kamite::native::RealEnv>>},
    {"LineObjB_checkWaterHit", 0x1C8E50u, &callEntry<&f1C8E50<kamite::native::RealEnv>>},
    {"cOmThrow__tf", 0x1C8F30u, &callEntry<&f1C8F30<kamite::native::RealEnv>>},
    {"InitFieldsWithMode5_1C8F80", 0x1C8F80u, &callEntry<&f1C8F80<kamite::native::RealEnv>>},
    {"cOmTrump__dtor", 0x1C8FC8u, &callEntry<&f1C8FC8<kamite::native::RealEnv>>},
    {"cOmTrump_Initialize", 0x1C8FF0u, &callEntry<&f1C8FF0<kamite::native::RealEnv>>},
    {"func_001C90B0", 0x1C90B0u, &callEntry<&f1C90B0<kamite::native::RealEnv>>},
    {"cOmTrump__tf", 0x1C90E8u, &callEntry<&f1C90E8<kamite::native::RealEnv>>},
    {"cOmWeapon__ctor", 0x1C9140u, &callEntry<&f1C9140<kamite::native::RealEnv>>},
    {"cOmWeapon__dtor", 0x1C91B0u, &callEntry<&f1C91B0<kamite::native::RealEnv>>},
    {"cOmWeapon_Initialize", 0x1C9268u, &callEntry<&f1C9268<kamite::native::RealEnv>>},
    {"PhaseDispatch_callRowC", 0x1C9A50u, &callEntry<&f1C9A50<kamite::native::RealEnv>>},
    {"func_001CA5C8", 0x1CA5C8u, &callEntry<&f1CA5C8<kamite::native::RealEnv>>},
    {"func_001CD7A8", 0x1CD7A8u, &leafEntry<&f1CD7A8<kamite::native::RealEnv>>},
    {"func_001CF140", 0x1CF140u, &callEntry<&f1CF140<kamite::native::RealEnv>>},
    {"cOmWeapon_setParent", 0x1CF160u, &callEntry<&f1CF160<kamite::native::RealEnv>>},
    {"cOmWeapon_resetHold", 0x1CF340u, &callEntry<&f1CF340<kamite::native::RealEnv>>},
    {"func_001CF3A8", 0x1CF3A8u, &callEntry<&f1CF3A8<kamite::native::RealEnv>>},
    {"cOmWeapon_setFall", 0x1CF4A8u, &callEntry<&f1CF4A8<kamite::native::RealEnv>>},
    {"cOmWeapon_kickOff", 0x1CF6E0u, &callEntry<&f1CF6E0<kamite::native::RealEnv>>},
    {"cOmWeapon_dropToGround", 0x1CF8B0u, &callEntry<&f1CF8B0<kamite::native::RealEnv>>},
    {"cOmWeapon_setThrow", 0x1CFA20u, &callEntry<&f1CFA20<kamite::native::RealEnv>>},
    {"func_001CFB28", 0x1CFB28u, &callEntry<&f1CFB28<kamite::native::RealEnv>>},
    {"cOmWeapon_setThrowPL", 0x1CFC48u, &callEntry<&f1CFC48<kamite::native::RealEnv>>},
    {"func_001CFD60", 0x1CFD60u, &callEntry<&f1CFD60<kamite::native::RealEnv>>},
    {"func_001CFE88", 0x1CFE88u, &callEntry<&f1CFE88<kamite::native::RealEnv>>},
};
}
