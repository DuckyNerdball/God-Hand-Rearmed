// Written by tools/decomp (decomp.h): the decomp's C at 0x1C0000 to 0x1CFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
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

// ---- ours/1C0450.c

// func_001C0450
template <class Env>
bool f1C0450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t flags{};
    uint64_t bit{};
    int64_t state{};
    uint32_t a{};
    uint32_t b{};
    int32_t t1{};
    uint32_t a_2{};
    uint32_t b_2{};
    int32_t t2{};
    int32_t t3{};
    uint32_t self_2{};
    int32_t id{};
    uint32_t a_3{};
    uint32_t self_3{};
    int32_t slot{};
    uint32_t t4{};
    uint32_t e{};
    uint32_t t5{};
    uint32_t b_3{};
    uint32_t self_4{};
    int32_t slot_2{};
    uint32_t t6{};
    uint32_t e_2{};
    uint32_t t7{};
    uint32_t a_4{};
    uint32_t b_4{};
    int32_t t8{};
    uint32_t a_5{};
    uint32_t b_5{};
    int32_t t9{};
    uint32_t self_5{};
    int32_t id_2{};
    uint32_t a_6{};
    uint32_t self_6{};
    int32_t slot_3{};
    uint32_t t10{};
    uint32_t e_3{};
    uint32_t t11{};
    uint32_t b_6{};
    uint32_t self_7{};
    int32_t slot_4{};
    uint32_t t12{};
    uint32_t e_4{};
    uint32_t t13{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x5B0u))));
    bit = static_cast<uint64_t>(((flags >> 5) & INT64_C(1)));
    if (bit == UINT64_C(0x1))
    {
        goto done;
    }
    t3 = ((c.s32((self + 0x560u)) != c.s32((self + 0x67Cu))) || (static_cast<int32_t>(c.u8((self + 0x676u))) != static_cast<int32_t>(c.u8((self + 0x677u)))));
    if (t3 == 0)
    {
        a = (self + 0x490u);
        b = c.u32((self + 0xF0u));
        {
            a_2 = a;
            b_2 = b;
            {
                if (((((!feq(c.f32(a_2), c.f32(b_2))) || (!feq(c.f32((a_2 + 0x4u)), c.f32((b_2 + 0x4u))))) || (!feq(c.f32((a_2 + 0x8u)), c.f32((b_2 + 0x8u))))) || (!feq(c.f32((a_2 + 0xCu)), c.f32((b_2 + 0xCu))))))
                {
                    t2 = 0;
                    goto end2;
                }
                t2 = 1;
                goto end2;
            }
        end2:;
            t1 = (t2 ^ 1);
            goto end1;
        }
    end1:;
        t3 = t1 != 0;
    }
    if ((t3 != 0))
    {
        self_2 = self;
        {
            id = static_cast<int32_t>(c.u16((self_2 + 0x662u)));
            self_3 = self_2;
            slot = 16;
            {
                e = (c.u32((self_3 + 0x214u)) + static_cast<uint32_t>(slot) * 8u);
                c.callAt(c.u32((e + 0x4u)), 0x1C0538u, {I((self_3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e)))))});
                t5 = static_cast<uint32_t>(c.v0());
                t4 = t5;
                goto end4;
            }
        end4:;
            a_3 = t4;
            self_4 = self_2;
            slot_2 = 17;
            {
                e_2 = (c.u32((self_4 + 0x214u)) + static_cast<uint32_t>(slot_2) * 8u);
                c.callAt(c.u32((e_2 + 0x4u)), 0x1C0550u, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e_2)))))});
                t7 = static_cast<uint32_t>(c.v0());
                t6 = t7;
                goto end5;
            }
        end5:;
            b_3 = t6;
            c.call(0x1FB1C0u, 0x1C056Cu, {I(0x569B70u), I16(static_cast<uint16_t>(id)), I(a_3), I(b_3), I(c.s32((self_2 + 0x560u))), I((self_2 + 0x676u))}); // func_001FB1C0
        }
    }
    else
    {
        state = static_cast<int64_t>(c.u8((self + 0x676u)));
        bit = static_cast<uint64_t>(((state >> 1) & INT64_C(1)));
        if (bit == UINT64_C(0x1))
        {
            a_4 = (self + 0x5D0u);
            b_4 = (self + 0x100u);
            {
                a_5 = a_4;
                b_5 = b_4;
                {
                    if (((((!feq(c.f32(a_5), c.f32(b_5))) || (!feq(c.f32((a_5 + 0x4u)), c.f32((b_5 + 0x4u))))) || (!feq(c.f32((a_5 + 0x8u)), c.f32((b_5 + 0x8u))))) || (!feq(c.f32((a_5 + 0xCu)), c.f32((b_5 + 0xCu))))))
                    {
                        t9 = 0;
                        goto end7;
                    }
                    t9 = 1;
                    goto end7;
                }
            end7:;
                t8 = (t9 ^ 1);
                goto end6;
            }
        end6:;
            if (t8 != 0)
            {
                self_5 = self;
                {
                    id_2 = static_cast<int32_t>(c.u16((self_5 + 0x662u)));
                    self_6 = self_5;
                    slot_3 = 16;
                    {
                        e_3 = (c.u32((self_6 + 0x214u)) + static_cast<uint32_t>(slot_3) * 8u);
                        c.callAt(c.u32((e_3 + 0x4u)), 0x1C0618u, {I((self_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e_3)))))});
                        t11 = static_cast<uint32_t>(c.v0());
                        t10 = t11;
                        goto end9;
                    }
                end9:;
                    a_6 = t10;
                    self_7 = self_5;
                    slot_4 = 17;
                    {
                        e_4 = (c.u32((self_7 + 0x214u)) + static_cast<uint32_t>(slot_4) * 8u);
                        c.callAt(c.u32((e_4 + 0x4u)), 0x1C0630u, {I((self_7 + static_cast<uint32_t>(static_cast<int32_t>(c.s16(e_4)))))});
                        t13 = static_cast<uint32_t>(c.v0());
                        t12 = t13;
                        goto end10;
                    }
                end10:;
                    b_6 = t12;
                    c.call(0x1FB1C0u, 0x1C064Cu, {I(0x569B70u), I16(static_cast<uint16_t>(id_2)), I(a_6), I(b_6), I(c.s32((self_5 + 0x560u))), I((self_5 + 0x676u))}); // func_001FB1C0
                }
            }
        }
    }
    c.put32((self + 0x67Cu), c.s32((self + 0x560u)));
    c.put8((self + 0x677u), c.u8((self + 0x676u)));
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

// ---- ours/1C3090.c

// func_001C3090
template <class Env>
bool f1C3090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint32_t vel{};
    uint32_t spin{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t below{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t2{};
    int32_t n_2{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t3{};
    int32_t n_3{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t s_{};
    uint32_t s__2{};
    float t4{};
    float t5{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t6{};
    int32_t n_4{};
    int64_t in_4{};
    int32_t below_4{};
    uint32_t part{};
    float d{};
    float s{};
    uint32_t s__3{};
    uint32_t t7{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t8{};
    int32_t n_5{};
    int64_t in_5{};
    int32_t below_5{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float t9{};
    float t10{};
    float t11{};
    __m128i g12{};
    float t13{};
    float t14{};
    float t15{};
    float t16{};
    float t17{};
    float t18{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint32_t t19{};
    int32_t n_6{};
    int64_t in_6{};
    int32_t below_6{};
    uint32_t b_7{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t20{};
    int32_t n_7{};
    int64_t in_7{};
    int32_t below_7{};
    uint32_t t21{};
    uint32_t rec{};
    uint32_t mtx{};
    uint32_t vel_2{};
    uint32_t spin_2{};
    float gravity{};
    uint32_t one{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    vel = static_cast<uint32_t>(c.arg(2));
    spin = static_cast<uint32_t>(c.arg(3));
    if (no >= static_cast<uint32_t>(c.u8((self + 0x2B4u))))
    {
        goto done;
    }
    b = self;
    frame = sp;
    idx = static_cast<int32_t>(no);
    {
        n = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        in = INT64_C(0);
        c.put32(frame, n);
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
    if (t1 == 0x0u)
    {
        goto done;
    }
    b_2 = self;
    frame_2 = sp;
    idx_2 = static_cast<int32_t>(no);
    {
        n_2 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        in_2 = INT64_C(0);
        c.put32(frame_2, n_2);
        if (idx_2 >= 0)
        {
            below_2 = static_cast<int32_t>(idx_2 < n_2);
            in_2 = static_cast<int64_t>(below_2);
        }
        if ((in_2 & INT64_C(255)) != 0)
        {
            t2 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            goto end2;
        }
        t2 = 0x0u;
        goto end2;
    }
end2:;
    c.put32((t2 + 0x154u), c.s32((t2 + 0x154u)) | 8);
    b_3 = self;
    frame_3 = sp;
    idx_3 = static_cast<int32_t>(no);
    {
        n_3 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
        in_3 = INT64_C(0);
        c.put32(frame_3, n_3);
        if (idx_3 >= 0)
        {
            below_3 = static_cast<int32_t>(idx_3 < n_3);
            in_3 = static_cast<int64_t>(below_3);
        }
        if ((in_3 & INT64_C(255)) != 0)
        {
            t3 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
            goto end3;
        }
        t3 = 0x0u;
        goto end3;
    }
end3:;
    c.put32((t3 + 0x154u), c.s32((t3 + 0x154u)) | 16);
    s_ = vel;
    vf4 = c.quad(s_);
    c.putQuad((sp + 0x10u), vf4);
    s__2 = spin;
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x20u), vf4);
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 800:;
        c.call(0x31D020u, 0x1C31B4u, {}); // fRand1_1
        t4 = c.f0();
        c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t4, 0.05f))));
        c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), 0.0f));
        c.call(0x31D020u, 0x1C33B8u, {}); // fRand1_1
        t5 = c.f0();
        c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t5, 0.05f))));
        break;
        case 1027:;
        case 1028:;
        case 1029:;
        b_4 = self;
        frame_4 = sp;
        idx_4 = static_cast<int32_t>(no);
        {
            n_4 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
            in_4 = INT64_C(0);
            c.put32(frame_4, n_4);
            if (idx_4 >= 0)
            {
                below_4 = static_cast<int32_t>(idx_4 < n_4);
                in_4 = static_cast<int64_t>(below_4);
            }
            if ((in_4 & INT64_C(255)) != 0)
            {
                t6 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                goto end4;
            }
            t6 = 0x0u;
            goto end4;
        }
    end4:;
        if (t6 != 0x0u)
        {
            c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x1C3238u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
            t7 = static_cast<uint32_t>(c.v0());
            s__3 = t7;
            vf4 = c.quad(s__3);
            c.putQuad((sp + 0x30u), vf4);
            b_5 = self;
            frame_5 = sp;
            idx_5 = static_cast<int32_t>(no);
            {
                n_5 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                in_5 = INT64_C(0);
                c.put32(frame_5, n_5);
                if (idx_5 >= 0)
                {
                    below_5 = static_cast<int32_t>(idx_5 < n_5);
                    in_5 = static_cast<int64_t>(below_5);
                }
                if ((in_5 & INT64_C(255)) != 0)
                {
                    t8 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                    goto end5;
                }
                t8 = 0x0u;
                goto end5;
            }
        end5:;
            part = t8;
            v = (sp + 0x40u);
            x = c.f32((part + 0xB0u));
            y = c.f32((part + 0xB4u));
            z = c.f32((part + 0xB8u));
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), 1.0f);
            }
            d = (fsub((fsub(c.f32((sp + 0x44u)), c.f32((sp + 0x34u)))), 2.0f));
            if (flt(d, 0.0f))
            {
                s = 1.0f;
            }
            else
            {
                if ((fle(0.0f, d) && flt(d, 2.0f)))
                {
                    s = (fmul((fsub(2.0f, d)), 0.5f));
                }
                else
                {
                    s = 0.0f;
                }
            }
            c.call(0x31D020u, 0x1C3310u, {}); // fRand1_1
            t9 = c.f0();
            c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t9, 0.2f))));
            c.call(0x31D000u, 0x1C3324u, {}); // fRand0_1
            t10 = c.f0();
            c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t10, 0.4f))));
            c.call(0x31D020u, 0x1C3344u, {}); // fRand1_1
            t11 = c.f0();
            c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t11, 0.2f))));
            vf4 = c.quad((sp + 0x10u));
            g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g12));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x10u), vf4);
        }
        break;
        default:;
        c.call(0x31D020u, 0x1C3384u, {}); // fRand1_1
        t13 = c.f0();
        c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t13, 0.2f))));
        c.call(0x31D000u, 0x1C3398u, {}); // fRand0_1
        t14 = c.f0();
        c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t14, 0.4f))));
        c.call(0x31D020u, 0x1C33B8u, {}); // fRand1_1
        t15 = c.f0();
        c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t15, 0.2f))));
        break;
    }
    c.call(0x31D020u, 0x1C33DCu, {}); // fRand1_1
    t16 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t16, 0.1f))));
    c.call(0x31D020u, 0x1C33F0u, {}); // fRand1_1
    t17 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t17, 0.1f))));
    c.call(0x31D020u, 0x1C3404u, {}); // fRand1_1
    t18 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t18, 0.1f))));
    b_6 = self;
    frame_6 = sp;
    idx_6 = static_cast<int32_t>(no);
    {
        n_6 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
        in_6 = INT64_C(0);
        c.put32(frame_6, n_6);
        if (idx_6 >= 0)
        {
            below_6 = static_cast<int32_t>(idx_6 < n_6);
            in_6 = static_cast<int64_t>(below_6);
        }
        if ((in_6 & INT64_C(255)) != 0)
        {
            t19 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
            goto end7;
        }
        t19 = 0x0u;
        goto end7;
    }
end7:;
    if (t19 == 0x0u)
    {
        goto done;
    }
    t21 = (c.u32((self + 0x608u)) + no * 96u);
    b_7 = self;
    frame_7 = sp;
    idx_7 = static_cast<int32_t>(no);
    {
        n_7 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
        in_7 = INT64_C(0);
        c.put32(frame_7, n_7);
        if (idx_7 >= 0)
        {
            below_7 = static_cast<int32_t>(idx_7 < n_7);
            in_7 = static_cast<int64_t>(below_7);
        }
        if ((in_7 & INT64_C(255)) != 0)
        {
            t20 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
            goto end8;
        }
        t20 = 0x0u;
        goto end8;
    }
end8:;
    rec = t21;
    mtx = (t20 + 0x80u);
    vel_2 = (sp + 0x10u);
    spin_2 = (sp + 0x20u);
    gravity = (-0.02f);
    one = (sp + 0x30u);
    {
        c.call(0x16F640u, 0x1C34ACu, {I(rec), I(1)}); // Obj0000_Set_Byte_54
        c.call(0x173998u, 0x1C34B8u, {I(rec), I(mtx)}); // Obj0000_Set_Field_50_173998
        c.call(0x147C60u, 0x1C34C4u, {I(rec), I(mtx)}); // ForwardVec3At30_147C60
        c.call(0x147C88u, 0x1C34D4u, {I((rec + 0x10u)), I(mtx), I(0)}); // func_00147C88
        c.call(0x173908u, 0x1C34E0u, {I(rec), I(vel_2)}); // CopyVec3ToField20_173908
        c.call(0x173938u, 0x1C34ECu, {I(rec), I(spin_2)}); // CopyVec3ToField30_173938
        v_2 = one;
        x_2 = 1.0f;
        y_2 = 1.0f;
        z_2 = 1.0f;
        {
            c.putF(v_2, x_2);
            c.putF((v_2 + 0x4u), y_2);
            c.putF((v_2 + 0x8u), z_2);
            c.putF((v_2 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1C3514u, {I(rec), I(one)}); // CopyVec3ToField40_173968
        c.putF((rec + 0x58u), gravity);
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

// ---- ours/1C3778.c

// cOmScrfix_setPos
template <class Env>
bool f1C3778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B7E50u, 0x1C378Cu, {I(self), I(pos)}); // cOmBase_setPos
    if ((c.s32((self + 0x5B0u)) & 2) != 0)
    {
        goto done;
    }
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u)))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
            c.put32((t1 + 0x154u), c.s32((t1 + 0x154u)) & (-25));
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x1C3890u, {I(self)}); // cModel_calcParts
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u)))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
            c.put32((t2 + 0x154u), c.s32((t2 + 0x154u)) | 24);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- ours/1C3988.c

// cOmScrfix_setRot
template <class Env>
bool f1C3988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B7EA8u, 0x1C399Cu, {I(self), I(rot)}); // cOmBase_setRot
    if ((c.s32((self + 0x5B0u)) & 2) != 0)
    {
        goto done;
    }
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u)))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
            c.put32((t1 + 0x154u), c.s32((t1 + 0x154u)) & (-25));
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x1C3AA0u, {I(self)}); // cModel_calcParts
    i = 1;
    once1 = 0u;
    for (;;)
    {
        if (!((i < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i < static_cast<int32_t>(c.u8((self + 0x2B4u)))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(i) * 4u));
            c.put32((t2 + 0x154u), c.s32((t2 + 0x154u)) | 24);
        }
        i = add(i, 1);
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

// ---- ours/1C3F38.c

// cOmSub_move
template <class Env>
bool f1C3F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t a{};
    int64_t b{};
    int64_t c_{};
    int32_t idx{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x8u)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    idx = static_cast<int32_t>(c.u8((self + 0x2u)));
    a = c.s64(0x429D80u);
    b = c.s64(0x429D88u);
    c_ = c.s64(0x429D90u);
    c.put64(sp, a);
    c.put64((sp + 0x8u), b);
    c.put64((sp + 0x10u), c_);
    c.callAt(c.u32(((sp + static_cast<uint32_t>(idx) * 8u) + 0x4u)), 0x1C3FA8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((sp + static_cast<uint32_t>(idx) * 8u))))))});
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/1C3FC0.c

// func_001C3FC0
template <class Env>
bool f1C3FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float t1{};
    float eased{};
    float share{};
    float sum{};
    uint32_t out{};
    uint32_t a{};
    uint32_t b{};
    uint32_t t{};
    uint32_t d{};
    uint32_t s{};
    uint32_t out_2{};
    uint32_t a_2{};
    float by{};
    uint32_t t_2{};
    __m128i g2{};
    uint32_t t3{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t out_3{};
    uint32_t a_3{};
    uint32_t b_2{};
    uint32_t t_3{};
    uint32_t t4{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t out_4{};
    uint32_t a_4{};
    float by_2{};
    uint32_t t_4{};
    __m128i g5{};
    uint32_t t6{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t out_5{};
    uint32_t a_5{};
    uint32_t b_3{};
    uint32_t t_5{};
    uint32_t t7{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t out_6{};
    uint32_t a_6{};
    float by_3{};
    uint32_t t_6{};
    __m128i g8{};
    uint32_t t9{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t out_7{};
    uint32_t a_7{};
    uint32_t b_4{};
    uint32_t t_7{};
    uint32_t t10{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t out_8{};
    uint32_t a_8{};
    uint32_t b_5{};
    uint32_t t_8{};
    uint32_t t11{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t out_9{};
    uint32_t a_9{};
    float by_4{};
    uint32_t t_9{};
    __m128i g12{};
    uint32_t t13{};
    uint32_t d_9{};
    uint32_t s_9{};
    uint32_t out_10{};
    uint32_t a_10{};
    uint32_t b_6{};
    uint32_t t_10{};
    uint32_t t14{};
    uint32_t d_10{};
    uint32_t s_10{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t out_11{};
    uint32_t a_11{};
    float by_5{};
    uint32_t t_11{};
    __m128i g15{};
    uint32_t t16{};
    uint32_t d_11{};
    uint32_t s_11{};
    uint32_t out_12{};
    uint32_t a_12{};
    float by_6{};
    uint32_t t_12{};
    __m128i g17{};
    uint32_t t18{};
    uint32_t d_12{};
    uint32_t s_12{};
    uint32_t v_5{};
    uint32_t v_6{};
    uint32_t out_13{};
    uint32_t a_13{};
    float by_7{};
    uint32_t t_13{};
    __m128i g19{};
    uint32_t t20{};
    uint32_t d_13{};
    uint32_t s_13{};
    uint32_t out_14{};
    uint32_t a_14{};
    float by_8{};
    uint32_t t_14{};
    __m128i g21{};
    uint32_t t22{};
    uint32_t d_14{};
    uint32_t s_14{};
    uint32_t v_7{};
    uint32_t v_8{};
    uint32_t out_15{};
    uint32_t a_15{};
    float by_9{};
    uint32_t t_15{};
    __m128i g23{};
    uint32_t t24{};
    uint32_t d_15{};
    uint32_t s_15{};
    uint32_t out_16{};
    uint32_t a_16{};
    float by_10{};
    uint32_t t_16{};
    __m128i g25{};
    uint32_t t26{};
    uint32_t d_16{};
    uint32_t s_16{};
    uint32_t out_17{};
    uint32_t a_17{};
    float by_11{};
    uint32_t t_17{};
    __m128i g27{};
    uint32_t t28{};
    uint32_t d_17{};
    uint32_t s_17{};
    uint32_t out_18{};
    uint32_t a_18{};
    float by_12{};
    uint32_t t_18{};
    __m128i g29{};
    uint32_t t30{};
    uint32_t d_18{};
    uint32_t s_18{};
    float half{};
    uint32_t out_19{};
    uint32_t a_19{};
    float by_13{};
    uint32_t t_19{};
    __m128i g31{};
    uint32_t t32{};
    uint32_t d_19{};
    uint32_t s_19{};
    uint32_t out_20{};
    uint32_t a_20{};
    float by_14{};
    uint32_t t_20{};
    __m128i g33{};
    uint32_t t34{};
    uint32_t d_20{};
    uint32_t s_20{};
    uint32_t out_21{};
    uint32_t a_21{};
    uint32_t b_7{};
    uint32_t t_21{};
    uint32_t t35{};
    uint32_t d_21{};
    uint32_t s_21{};
    uint32_t out_22{};
    uint32_t a_22{};
    uint32_t b_8{};
    uint32_t t_22{};
    uint32_t t36{};
    uint32_t d_22{};
    uint32_t s_22{};
    uint32_t self_2{};
    uint32_t by_15{};
    uint32_t t_23{};
    uint32_t i{};
    uint32_t out_23{};
    uint32_t a_23{};
    uint32_t b_9{};
    uint32_t t_24{};
    uint32_t t37{};
    uint32_t d_23{};
    uint32_t s_23{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    uint32_t out_24{};
    uint32_t a_24{};
    uint32_t b_10{};
    uint32_t t_25{};
    uint32_t t38{};
    uint32_t d_24{};
    uint32_t s_24{};
    uint32_t part_2{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t39{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t40{};
    int32_t id_2{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t t41{};
    uint32_t obj_3{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t42{};
    int32_t id_3{};
    int64_t in_3{};
    int32_t below_3{};
    int32_t t43{};
    uint32_t obj_4{};
    int32_t lo_4{};
    int32_t hi_4{};
    int64_t t44{};
    int32_t id_4{};
    int64_t in_4{};
    int32_t below_4{};
    int32_t t45{};
    uint32_t self_3{};
    uint32_t by_16{};
    uint32_t w{};
    uint32_t i_2{};
    uint32_t t46{};
    uint32_t d_25{};
    uint32_t s_25{};
    uint32_t out_25{};
    uint32_t a_25{};
    uint32_t b_11{};
    uint32_t t_26{};
    uint32_t t47{};
    uint32_t d_26{};
    uint32_t s_26{};
    uint32_t d_27{};
    uint32_t s_27{};
    uint32_t t48{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t part_3{};
    uint32_t t49{};
    uint32_t out_26{};
    uint32_t a_26{};
    uint32_t b_12{};
    uint32_t t_27{};
    uint32_t t50{};
    uint32_t d_28{};
    uint32_t s_28{};
    uint32_t out_27{};
    uint32_t m{};
    uint32_t a_27{};
    uint32_t t_28{};
    uint32_t t51{};
    uint32_t d_29{};
    uint32_t s_29{};
    uint32_t part_4{};
    uint32_t obj_5{};
    int32_t lo_5{};
    int32_t hi_5{};
    int64_t t52{};
    int32_t id_5{};
    int64_t in_5{};
    int32_t below_5{};
    uint32_t obj_6{};
    int32_t lo_6{};
    int32_t hi_6{};
    int64_t t53{};
    int32_t id_6{};
    int64_t in_6{};
    int32_t below_6{};
    int32_t t54{};
    uint32_t obj_7{};
    int32_t lo_7{};
    int32_t hi_7{};
    int64_t t55{};
    int32_t id_7{};
    int64_t in_7{};
    int32_t below_7{};
    int32_t t56{};
    uint32_t obj_8{};
    int32_t lo_8{};
    int32_t hi_8{};
    int64_t t57{};
    int32_t id_8{};
    int64_t in_8{};
    int32_t below_8{};
    int32_t t58{};
    int32_t result{};
    float half_2{};
    float now{};
    uint32_t out_28{};
    uint32_t a_28{};
    float by_17{};
    uint32_t t_29{};
    __m128i g59{};
    uint32_t t60{};
    uint32_t d_30{};
    uint32_t s_30{};
    uint32_t out_29{};
    uint32_t a_29{};
    float by_18{};
    uint32_t t_30{};
    __m128i g61{};
    uint32_t t62{};
    uint32_t d_31{};
    uint32_t s_31{};
    uint32_t out_30{};
    uint32_t a_30{};
    float by_19{};
    uint32_t t_31{};
    __m128i g63{};
    uint32_t t64{};
    uint32_t d_32{};
    uint32_t s_32{};
    uint32_t out_31{};
    uint32_t a_31{};
    uint32_t b_13{};
    uint32_t t_32{};
    uint32_t t65{};
    uint32_t d_33{};
    uint32_t s_33{};
    uint32_t out_32{};
    uint32_t a_32{};
    float by_20{};
    uint32_t t_33{};
    __m128i g66{};
    uint32_t t67{};
    uint32_t d_34{};
    uint32_t s_34{};
    uint32_t out_33{};
    uint32_t a_33{};
    uint32_t b_14{};
    uint32_t t_34{};
    uint32_t t68{};
    uint32_t d_35{};
    uint32_t s_35{};
    uint32_t out_34{};
    uint32_t a_34{};
    uint32_t b_15{};
    uint32_t t_35{};
    uint32_t t69{};
    uint32_t d_36{};
    uint32_t s_36{};
    uint32_t out_35{};
    uint32_t a_35{};
    uint32_t b_16{};
    uint32_t t_36{};
    uint32_t t70{};
    uint32_t d_37{};
    uint32_t s_37{};
    uint32_t self_4{};
    uint32_t by_21{};
    uint32_t t_37{};
    uint32_t i_3{};
    uint32_t out_36{};
    uint32_t a_36{};
    uint32_t b_17{};
    uint32_t t_38{};
    uint32_t t71{};
    uint32_t d_38{};
    uint32_t s_38{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t part_5{};
    uint32_t out_37{};
    uint32_t a_37{};
    uint32_t b_18{};
    uint32_t t_39{};
    uint32_t t72{};
    uint32_t d_39{};
    uint32_t s_39{};
    uint32_t part_6{};
    uint32_t obj_9{};
    int32_t lo_9{};
    int32_t hi_9{};
    int64_t t73{};
    int32_t id_9{};
    int64_t in_9{};
    int32_t below_9{};
    uint32_t obj_10{};
    int32_t lo_10{};
    int32_t hi_10{};
    int64_t t74{};
    int32_t id_10{};
    int64_t in_10{};
    int32_t below_10{};
    int32_t t75{};
    uint32_t obj_11{};
    int32_t lo_11{};
    int32_t hi_11{};
    int64_t t76{};
    int32_t id_11{};
    int64_t in_11{};
    int32_t below_11{};
    int32_t t77{};
    uint32_t obj_12{};
    int32_t lo_12{};
    int32_t hi_12{};
    int64_t t78{};
    int32_t id_12{};
    int64_t in_12{};
    int32_t below_12{};
    int32_t t79{};
    uint32_t self_5{};
    uint32_t by_22{};
    uint32_t w_2{};
    uint32_t i_4{};
    uint32_t t80{};
    uint32_t d_40{};
    uint32_t s_40{};
    uint32_t out_38{};
    uint32_t a_38{};
    uint32_t b_19{};
    uint32_t t_40{};
    uint32_t t81{};
    uint32_t d_41{};
    uint32_t s_41{};
    uint32_t d_42{};
    uint32_t s_42{};
    uint32_t t82{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t part_7{};
    uint32_t t83{};
    uint32_t out_39{};
    uint32_t a_39{};
    uint32_t b_20{};
    uint32_t t_41{};
    uint32_t t84{};
    uint32_t d_43{};
    uint32_t s_43{};
    uint32_t out_40{};
    uint32_t m_2{};
    uint32_t a_40{};
    uint32_t t_42{};
    uint32_t t85{};
    uint32_t d_44{};
    uint32_t s_44{};
    uint32_t part_8{};
    uint32_t obj_13{};
    int32_t lo_13{};
    int32_t hi_13{};
    int64_t t86{};
    int32_t id_13{};
    int64_t in_13{};
    int32_t below_13{};
    uint32_t obj_14{};
    int32_t lo_14{};
    int32_t hi_14{};
    int64_t t87{};
    int32_t id_14{};
    int64_t in_14{};
    int32_t below_14{};
    int32_t t88{};
    uint32_t obj_15{};
    int32_t lo_15{};
    int32_t hi_15{};
    int64_t t89{};
    int32_t id_15{};
    int64_t in_15{};
    int32_t below_15{};
    int32_t t90{};
    uint32_t obj_16{};
    int32_t lo_16{};
    int32_t hi_16{};
    int64_t t91{};
    int32_t id_16{};
    int64_t in_16{};
    int32_t below_16{};
    int32_t t92{};
    float half_3{};
    float even{};
    float now_2{};
    uint32_t out_41{};
    uint32_t a_41{};
    float by_23{};
    uint32_t t_43{};
    __m128i g93{};
    uint32_t t94{};
    uint32_t d_45{};
    uint32_t s_45{};
    uint32_t out_42{};
    uint32_t a_42{};
    float by_24{};
    uint32_t t_44{};
    __m128i g95{};
    uint32_t t96{};
    uint32_t d_46{};
    uint32_t s_46{};
    uint32_t out_43{};
    uint32_t a_43{};
    float by_25{};
    uint32_t t_45{};
    __m128i g97{};
    uint32_t t98{};
    uint32_t d_47{};
    uint32_t s_47{};
    uint32_t out_44{};
    uint32_t a_44{};
    uint32_t b_21{};
    uint32_t t_46{};
    uint32_t t99{};
    uint32_t d_48{};
    uint32_t s_48{};
    uint32_t out_45{};
    uint32_t a_45{};
    float by_26{};
    uint32_t t_47{};
    __m128i g100{};
    uint32_t t101{};
    uint32_t d_49{};
    uint32_t s_49{};
    uint32_t out_46{};
    uint32_t a_46{};
    float by_27{};
    uint32_t t_48{};
    __m128i g102{};
    uint32_t t103{};
    uint32_t d_50{};
    uint32_t s_50{};
    uint32_t out_47{};
    uint32_t a_47{};
    uint32_t b_22{};
    uint32_t t_49{};
    uint32_t t104{};
    uint32_t d_51{};
    uint32_t s_51{};
    uint32_t out_48{};
    uint32_t a_48{};
    uint32_t b_23{};
    uint32_t t_50{};
    uint32_t t105{};
    uint32_t d_52{};
    uint32_t s_52{};
    uint32_t out_49{};
    uint32_t a_49{};
    float by_28{};
    uint32_t t_51{};
    __m128i g106{};
    uint32_t t107{};
    uint32_t d_53{};
    uint32_t s_53{};
    uint32_t out_50{};
    uint32_t a_50{};
    uint32_t b_24{};
    uint32_t t_52{};
    uint32_t t108{};
    uint32_t d_54{};
    uint32_t s_54{};
    uint32_t out_51{};
    uint32_t a_51{};
    float by_29{};
    uint32_t t_53{};
    __m128i g109{};
    uint32_t t110{};
    uint32_t d_55{};
    uint32_t s_55{};
    uint32_t out_52{};
    uint32_t a_52{};
    float by_30{};
    uint32_t t_54{};
    __m128i g111{};
    uint32_t t112{};
    uint32_t d_56{};
    uint32_t s_56{};
    uint32_t out_53{};
    uint32_t a_53{};
    uint32_t b_25{};
    uint32_t t_55{};
    uint32_t t113{};
    uint32_t d_57{};
    uint32_t s_57{};
    uint32_t out_54{};
    uint32_t a_54{};
    uint32_t b_26{};
    uint32_t t_56{};
    uint32_t t114{};
    uint32_t d_58{};
    uint32_t s_58{};
    uint32_t out_55{};
    uint32_t a_55{};
    uint32_t b_27{};
    uint32_t t_57{};
    uint32_t t115{};
    uint32_t d_59{};
    uint32_t s_59{};
    uint32_t out_56{};
    uint32_t a_56{};
    uint32_t b_28{};
    uint32_t t_58{};
    uint32_t t116{};
    uint32_t d_60{};
    uint32_t s_60{};
    uint32_t self_6{};
    uint32_t by_31{};
    uint32_t t_59{};
    uint32_t i_5{};
    uint32_t out_57{};
    uint32_t a_57{};
    uint32_t b_29{};
    uint32_t t_60{};
    uint32_t t117{};
    uint32_t d_61{};
    uint32_t s_61{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t part_9{};
    uint32_t out_58{};
    uint32_t a_58{};
    uint32_t b_30{};
    uint32_t t_61{};
    uint32_t t118{};
    uint32_t d_62{};
    uint32_t s_62{};
    uint32_t part_10{};
    uint32_t obj_17{};
    int32_t lo_17{};
    int32_t hi_17{};
    int64_t t119{};
    int32_t id_17{};
    int64_t in_17{};
    int32_t below_17{};
    uint32_t obj_18{};
    int32_t lo_18{};
    int32_t hi_18{};
    int64_t t120{};
    int32_t id_18{};
    int64_t in_18{};
    int32_t below_18{};
    int32_t t121{};
    uint32_t obj_19{};
    int32_t lo_19{};
    int32_t hi_19{};
    int64_t t122{};
    int32_t id_19{};
    int64_t in_19{};
    int32_t below_19{};
    int32_t t123{};
    uint32_t obj_20{};
    int32_t lo_20{};
    int32_t hi_20{};
    int64_t t124{};
    int32_t id_20{};
    int64_t in_20{};
    int32_t below_20{};
    int32_t t125{};
    uint32_t self_7{};
    uint32_t by_32{};
    uint32_t w_3{};
    uint32_t i_6{};
    uint32_t t126{};
    uint32_t d_63{};
    uint32_t s_63{};
    uint32_t out_59{};
    uint32_t a_59{};
    uint32_t b_31{};
    uint32_t t_62{};
    uint32_t t127{};
    uint32_t d_64{};
    uint32_t s_64{};
    uint32_t d_65{};
    uint32_t s_65{};
    uint32_t t128{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t part_11{};
    uint32_t t129{};
    uint32_t out_60{};
    uint32_t a_60{};
    uint32_t b_32{};
    uint32_t t_63{};
    uint32_t t130{};
    uint32_t d_66{};
    uint32_t s_66{};
    uint32_t out_61{};
    uint32_t m_3{};
    uint32_t a_61{};
    uint32_t t_64{};
    uint32_t t131{};
    uint32_t d_67{};
    uint32_t s_67{};
    uint32_t part_12{};
    uint32_t obj_21{};
    int32_t lo_21{};
    int32_t hi_21{};
    int64_t t132{};
    int32_t id_21{};
    int64_t in_21{};
    int32_t below_21{};
    uint32_t obj_22{};
    int32_t lo_22{};
    int32_t hi_22{};
    int64_t t133{};
    int32_t id_22{};
    int64_t in_22{};
    int32_t below_22{};
    int32_t t134{};
    uint32_t obj_23{};
    int32_t lo_23{};
    int32_t hi_23{};
    int64_t t135{};
    int32_t id_23{};
    int64_t in_23{};
    int32_t below_23{};
    int32_t t136{};
    uint32_t obj_24{};
    int32_t lo_24{};
    int32_t hi_24{};
    int64_t t137{};
    int32_t id_24{};
    int64_t in_24{};
    int32_t below_24{};
    int32_t t138{};
    uint32_t out_62{};
    uint32_t a_62{};
    uint32_t b_33{};
    uint32_t t_65{};
    uint32_t t139{};
    uint32_t d_68{};
    uint32_t s_68{};
    uint32_t self_8{};
    uint32_t by_33{};
    uint32_t t_66{};
    uint32_t i_7{};
    uint32_t out_63{};
    uint32_t a_63{};
    uint32_t b_34{};
    uint32_t t_67{};
    uint32_t t140{};
    uint32_t d_69{};
    uint32_t s_69{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t part_13{};
    uint32_t out_64{};
    uint32_t a_64{};
    uint32_t b_35{};
    uint32_t t_68{};
    uint32_t t141{};
    uint32_t d_70{};
    uint32_t s_70{};
    uint32_t part_14{};
    uint32_t obj_25{};
    int32_t lo_25{};
    int32_t hi_25{};
    int64_t t142{};
    int32_t id_25{};
    int64_t in_25{};
    int32_t below_25{};
    uint32_t obj_26{};
    int32_t lo_26{};
    int32_t hi_26{};
    int64_t t143{};
    int32_t id_26{};
    int64_t in_26{};
    int32_t below_26{};
    int32_t t144{};
    uint32_t obj_27{};
    int32_t lo_27{};
    int32_t hi_27{};
    int64_t t145{};
    int32_t id_27{};
    int64_t in_27{};
    int32_t below_27{};
    int32_t t146{};
    uint32_t obj_28{};
    int32_t lo_28{};
    int32_t hi_28{};
    int64_t t147{};
    int32_t id_28{};
    int64_t in_28{};
    int32_t below_28{};
    int32_t t148{};
    uint32_t out_65{};
    uint32_t a_65{};
    uint32_t b_36{};
    uint32_t t_69{};
    uint32_t t149{};
    uint32_t d_71{};
    uint32_t s_71{};
    uint32_t self_9{};
    uint32_t by_34{};
    uint32_t w_4{};
    uint32_t i_8{};
    uint32_t t150{};
    uint32_t d_72{};
    uint32_t s_72{};
    uint32_t out_66{};
    uint32_t a_66{};
    uint32_t b_37{};
    uint32_t t_70{};
    uint32_t t151{};
    uint32_t d_73{};
    uint32_t s_73{};
    uint32_t d_74{};
    uint32_t s_74{};
    uint32_t t152{};
    [[maybe_unused]] uint32_t once7{};
    uint32_t part_15{};
    uint32_t t153{};
    uint32_t out_67{};
    uint32_t a_67{};
    uint32_t b_38{};
    uint32_t t_71{};
    uint32_t t154{};
    uint32_t d_75{};
    uint32_t s_75{};
    uint32_t out_68{};
    uint32_t m_4{};
    uint32_t a_68{};
    uint32_t t_72{};
    uint32_t t155{};
    uint32_t d_76{};
    uint32_t s_76{};
    uint32_t part_16{};
    uint32_t obj_29{};
    int32_t lo_29{};
    int32_t hi_29{};
    int64_t t156{};
    int32_t id_29{};
    int64_t in_29{};
    int32_t below_29{};
    uint32_t obj_30{};
    int32_t lo_30{};
    int32_t hi_30{};
    int64_t t157{};
    int32_t id_30{};
    int64_t in_30{};
    int32_t below_30{};
    int32_t t158{};
    uint32_t obj_31{};
    int32_t lo_31{};
    int32_t hi_31{};
    int64_t t159{};
    int32_t id_31{};
    int64_t in_31{};
    int32_t below_31{};
    int32_t t160{};
    uint32_t obj_32{};
    int32_t lo_32{};
    int32_t hi_32{};
    int64_t t161{};
    int32_t id_32{};
    int64_t in_32{};
    int32_t below_32{};
    int32_t t162{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x292F50u, 0x1C3FFCu, {I(0x5864F0u)}); // cEmManage_GetSpeedRate
    t1 = c.f0();
    c.putF((self + 0x2Cu), fadd(c.f32((self + 0x2Cu)), t1));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.call(0x1C6CB8u, 0x1C4024u, {I(self), I(sp), I((sp + 0x10u))}); // func_001C6CB8
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 0:;
        sum = (fadd(c.f32((self + 0x130u)), c.f32((self + 0x134u))));
        if (flt(1.0f, sum))
        {
            c.putF((self + 0x134u), (fdiv(c.f32((self + 0x134u)), sum)));
            c.putF((self + 0x130u), (fdiv(c.f32((self + 0x130u)), sum)));
        }
        eased = (fadd(c.f32((self + 0x130u)), c.f32((self + 0x134u))));
        c.putF((self + 0x34u), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x130u)))));
        c.putF((self + 0x3Cu), (fmul(c.f32((self + 0x30u)), c.f32((self + 0x134u)))));
        c.putF((self + 0x38u), (fsub(c.f32((self + 0x30u)), (fadd(c.f32((self + 0x34u)), c.f32((self + 0x3Cu)))))));
        share = (fdiv((fsub(1.0f, eased)), (fadd((fsub(1.0f, eased)), (fmul(eased, 0.5f))))));
        c.putQuad((sp + 0x20u), vf0);
        c.putQuad((sp + 0x30u), vf0);
        out = (sp + 0x30u);
        a = (self + 0xB0u);
        b = (self + 0xD0u);
        t = (sp + 0xC0u);
        {
            c.putQuad((t + 0x10u), vf0);
            vf4 = c.quad(a);
            vf5 = c.quad(b);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((t + 0x10u), vf4);
            vf4 = c.quad((t + 0x10u));
            c.putQuad(t, vf4);
            d = out;
            s = t;
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        out_2 = (sp + 0x20u);
        a_2 = (sp + 0x30u);
        by = share;
        t_2 = (sp + 0xC0u);
        {
            vf4 = c.quad(a_2);
            c.putQuad((t_2 + 0x10u), vf4);
            vf4 = c.quad((t_2 + 0x10u));
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((t_2 + 0x10u), vf4);
            t3 = (t_2 + 0x10u);
            vf4 = c.quad(t3);
            c.putQuad(t_2, vf4);
            d_2 = out_2;
            s_2 = t_2;
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        c.putQuad((sp + 0x40u), vf0);
        c.putQuad((sp + 0x50u), vf0);
        out_3 = (sp + 0x50u);
        a_3 = (self + 0xC0u);
        b_2 = (self + 0xE0u);
        t_3 = (sp + 0xC0u);
        {
            c.putQuad((t_3 + 0x10u), vf0);
            vf4 = c.quad(a_3);
            vf5 = c.quad(b_2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((t_3 + 0x10u), vf4);
            t4 = (t_3 + 0x10u);
            vf4 = c.quad(t4);
            c.putQuad(t_3, vf4);
            d_3 = out_3;
            s_3 = t_3;
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
        }
        out_4 = (sp + 0x40u);
        a_4 = (sp + 0x50u);
        by_2 = share;
        t_4 = (sp + 0xC0u);
        {
            vf4 = c.quad(a_4);
            c.putQuad((t_4 + 0x10u), vf4);
            vf4 = c.quad((t_4 + 0x10u));
            g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_2)));
            vf5 = hold(_mm_castsi128_ps(g5));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((t_4 + 0x10u), vf4);
            t6 = (t_4 + 0x10u);
            vf4 = c.quad(t6);
            c.putQuad(t_4, vf4);
            d_4 = out_4;
            s_4 = t_4;
            {
                if (d_4 != s_4)
                {
                    c.putF(d_4, c.f32(s_4));
                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
        }
        c.putQuad((sp + 0x60u), vf0);
        c.putQuad((sp + 0x70u), vf0);
        c.putQuad((sp + 0x80u), vf0);
        if (flt(0.0f, eased))
        {
            out_5 = (sp + 0x60u);
            a_5 = (sp + 0x30u);
            b_3 = (sp + 0x20u);
            t_5 = (sp + 0xC0u);
            {
                c.putQuad((t_5 + 0x10u), vf0);
                vf4 = c.quad(a_5);
                vf5 = c.quad(b_3);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((t_5 + 0x10u), vf4);
                t7 = (t_5 + 0x10u);
                vf4 = c.quad(t7);
                c.putQuad(t_5, vf4);
                d_5 = out_5;
                s_5 = t_5;
                {
                    if (d_5 != s_5)
                    {
                        c.putF(d_5, c.f32(s_5));
                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
            }
            out_6 = (sp + 0x70u);
            a_6 = (sp + 0x60u);
            by_3 = (fdiv(c.f32((self + 0x130u)), eased));
            t_6 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_6);
                c.putQuad((t_6 + 0x10u), vf4);
                vf4 = c.quad((t_6 + 0x10u));
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_3)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_6 + 0x10u), vf4);
                t9 = (t_6 + 0x10u);
                vf4 = c.quad(t9);
                c.putQuad(t_6, vf4);
                d_6 = out_6;
                s_6 = t_6;
                {
                    if (d_6 != s_6)
                    {
                        c.putF(d_6, c.f32(s_6));
                        c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                        c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                    }
                }
            }
            out_7 = (sp + 0x80u);
            a_7 = (sp + 0x60u);
            b_4 = (sp + 0x70u);
            t_7 = (sp + 0xC0u);
            {
                c.putQuad((t_7 + 0x10u), vf0);
                vf4 = c.quad(a_7);
                vf5 = c.quad(b_4);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((t_7 + 0x10u), vf4);
                t10 = (t_7 + 0x10u);
                vf4 = c.quad(t10);
                c.putQuad(t_7, vf4);
                d_7 = out_7;
                s_7 = t_7;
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
        else
        {
            v = (sp + 0x70u);
            {
                c.putF(v, 0.0f);
                c.putF((v + 0x4u), 0.0f);
                c.putF((v + 0x8u), 0.0f);
            }
            v_2 = (sp + 0x80u);
            {
                c.putF(v_2, 0.0f);
                c.putF((v_2 + 0x4u), 0.0f);
                c.putF((v_2 + 0x8u), 0.0f);
            }
        }
        c.putQuad((sp + 0x90u), vf0);
        c.putQuad((sp + 0xA0u), vf0);
        c.putQuad((sp + 0xB0u), vf0);
        if (flt(0.0f, eased))
        {
            out_8 = (sp + 0x90u);
            a_8 = (sp + 0x50u);
            b_5 = (sp + 0x40u);
            t_8 = (sp + 0xC0u);
            {
                c.putQuad((t_8 + 0x10u), vf0);
                vf4 = c.quad(a_8);
                vf5 = c.quad(b_5);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((t_8 + 0x10u), vf4);
                t11 = (t_8 + 0x10u);
                vf4 = c.quad(t11);
                c.putQuad(t_8, vf4);
                d_8 = out_8;
                s_8 = t_8;
                {
                    if (d_8 != s_8)
                    {
                        c.putF(d_8, c.f32(s_8));
                        c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
                        c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
                    }
                }
            }
            out_9 = (sp + 0xA0u);
            a_9 = (sp + 0x90u);
            by_4 = (fdiv(c.f32((self + 0x130u)), eased));
            t_9 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_9);
                c.putQuad((t_9 + 0x10u), vf4);
                vf4 = c.quad((t_9 + 0x10u));
                g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_4)));
                vf5 = hold(_mm_castsi128_ps(g12));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_9 + 0x10u), vf4);
                t13 = (t_9 + 0x10u);
                vf4 = c.quad(t13);
                c.putQuad(t_9, vf4);
                d_9 = out_9;
                s_9 = t_9;
                {
                    if (d_9 != s_9)
                    {
                        c.putF(d_9, c.f32(s_9));
                        c.putF((d_9 + 0x4u), c.f32((s_9 + 0x4u)));
                        c.putF((d_9 + 0x8u), c.f32((s_9 + 0x8u)));
                    }
                }
            }
            out_10 = (sp + 0xB0u);
            a_10 = (sp + 0x90u);
            b_6 = (sp + 0xA0u);
            t_10 = (sp + 0xC0u);
            {
                c.putQuad((t_10 + 0x10u), vf0);
                vf4 = c.quad(a_10);
                vf5 = c.quad(b_6);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((t_10 + 0x10u), vf4);
                t14 = (t_10 + 0x10u);
                vf4 = c.quad(t14);
                c.putQuad(t_10, vf4);
                d_10 = out_10;
                s_10 = t_10;
                {
                    if (d_10 != s_10)
                    {
                        c.putF(d_10, c.f32(s_10));
                        c.putF((d_10 + 0x4u), c.f32((s_10 + 0x4u)));
                        c.putF((d_10 + 0x8u), c.f32((s_10 + 0x8u)));
                    }
                }
            }
        }
        else
        {
            v_3 = (sp + 0xA0u);
            {
                c.putF(v_3, 0.0f);
                c.putF((v_3 + 0x4u), 0.0f);
                c.putF((v_3 + 0x8u), 0.0f);
            }
            v_4 = (sp + 0xB0u);
            {
                c.putF(v_4, 0.0f);
                c.putF((v_4 + 0x4u), 0.0f);
                c.putF((v_4 + 0x8u), 0.0f);
            }
        }
        if (flt(0.0f, c.f32((self + 0x34u))))
        {
            out_11 = (self + 0xF0u);
            a_11 = (sp + 0x70u);
            by_5 = (fdiv(2.0f, (fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u))))));
            t_11 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_11);
                c.putQuad((t_11 + 0x10u), vf4);
                vf4 = c.quad((t_11 + 0x10u));
                g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_5)));
                vf5 = hold(_mm_castsi128_ps(g15));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_11 + 0x10u), vf4);
                t16 = (t_11 + 0x10u);
                vf4 = c.quad(t16);
                c.putQuad(t_11, vf4);
                d_11 = out_11;
                s_11 = t_11;
                {
                    if (d_11 != s_11)
                    {
                        c.putF(d_11, c.f32(s_11));
                        c.putF((d_11 + 0x4u), c.f32((s_11 + 0x4u)));
                        c.putF((d_11 + 0x8u), c.f32((s_11 + 0x8u)));
                    }
                }
            }
            out_12 = (self + 0x110u);
            a_12 = (sp + 0xA0u);
            by_6 = (fdiv(2.0f, (fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u))))));
            t_12 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_12);
                c.putQuad((t_12 + 0x10u), vf4);
                vf4 = c.quad((t_12 + 0x10u));
                g17 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_6)));
                vf5 = hold(_mm_castsi128_ps(g17));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_12 + 0x10u), vf4);
                t18 = (t_12 + 0x10u);
                vf4 = c.quad(t18);
                c.putQuad(t_12, vf4);
                d_12 = out_12;
                s_12 = t_12;
                {
                    if (d_12 != s_12)
                    {
                        c.putF(d_12, c.f32(s_12));
                        c.putF((d_12 + 0x4u), c.f32((s_12 + 0x4u)));
                        c.putF((d_12 + 0x8u), c.f32((s_12 + 0x8u)));
                    }
                }
            }
        }
        else
        {
            v_5 = (self + 0xF0u);
            {
                c.putF(v_5, 0.0f);
                c.putF((v_5 + 0x4u), 0.0f);
                c.putF((v_5 + 0x8u), 0.0f);
            }
            v_6 = (self + 0x110u);
            {
                c.putF(v_6, 0.0f);
                c.putF((v_6 + 0x4u), 0.0f);
                c.putF((v_6 + 0x8u), 0.0f);
            }
        }
        if (flt(0.0f, c.f32((self + 0x3Cu))))
        {
            out_13 = (self + 0x100u);
            a_13 = (sp + 0x80u);
            by_7 = (fdiv((-2.0f), (fmul(c.f32((self + 0x3Cu)), c.f32((self + 0x3Cu))))));
            t_13 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_13);
                c.putQuad((t_13 + 0x10u), vf4);
                vf4 = c.quad((t_13 + 0x10u));
                g19 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_7)));
                vf5 = hold(_mm_castsi128_ps(g19));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_13 + 0x10u), vf4);
                t20 = (t_13 + 0x10u);
                vf4 = c.quad(t20);
                c.putQuad(t_13, vf4);
                d_13 = out_13;
                s_13 = t_13;
                {
                    if (d_13 != s_13)
                    {
                        c.putF(d_13, c.f32(s_13));
                        c.putF((d_13 + 0x4u), c.f32((s_13 + 0x4u)));
                        c.putF((d_13 + 0x8u), c.f32((s_13 + 0x8u)));
                    }
                }
            }
            out_14 = (self + 0x120u);
            a_14 = (sp + 0xB0u);
            by_8 = (fdiv((-2.0f), (fmul(c.f32((self + 0x3Cu)), c.f32((self + 0x3Cu))))));
            t_14 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_14);
                c.putQuad((t_14 + 0x10u), vf4);
                vf4 = c.quad((t_14 + 0x10u));
                g21 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_8)));
                vf5 = hold(_mm_castsi128_ps(g21));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_14 + 0x10u), vf4);
                t22 = (t_14 + 0x10u);
                vf4 = c.quad(t22);
                c.putQuad(t_14, vf4);
                d_14 = out_14;
                s_14 = t_14;
                {
                    if (d_14 != s_14)
                    {
                        c.putF(d_14, c.f32(s_14));
                        c.putF((d_14 + 0x4u), c.f32((s_14 + 0x4u)));
                        c.putF((d_14 + 0x8u), c.f32((s_14 + 0x8u)));
                    }
                }
            }
        }
        else
        {
            v_7 = (self + 0x100u);
            {
                c.putF(v_7, 0.0f);
                c.putF((v_7 + 0x4u), 0.0f);
                c.putF((v_7 + 0x8u), 0.0f);
            }
            v_8 = (self + 0x120u);
            {
                c.putF(v_8, 0.0f);
                c.putF((v_8 + 0x4u), 0.0f);
                c.putF((v_8 + 0x8u), 0.0f);
            }
        }
        if (flt(0.0f, c.f32((self + 0x38u))))
        {
            out_15 = (self + 0x50u);
            a_15 = (sp + 0x20u);
            by_9 = (fdiv(1.0f, c.f32((self + 0x38u))));
            t_15 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_15);
                c.putQuad((t_15 + 0x10u), vf4);
                vf4 = c.quad((t_15 + 0x10u));
                g23 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_9)));
                vf5 = hold(_mm_castsi128_ps(g23));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_15 + 0x10u), vf4);
                t24 = (t_15 + 0x10u);
                vf4 = c.quad(t24);
                c.putQuad(t_15, vf4);
                d_15 = out_15;
                s_15 = t_15;
                {
                    if (d_15 != s_15)
                    {
                        c.putF(d_15, c.f32(s_15));
                        c.putF((d_15 + 0x4u), c.f32((s_15 + 0x4u)));
                        c.putF((d_15 + 0x8u), c.f32((s_15 + 0x8u)));
                    }
                }
            }
            out_16 = (self + 0x60u);
            a_16 = (sp + 0x40u);
            by_10 = (fdiv(1.0f, c.f32((self + 0x38u))));
            t_16 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_16);
                c.putQuad((t_16 + 0x10u), vf4);
                vf4 = c.quad((t_16 + 0x10u));
                g25 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_10)));
                vf5 = hold(_mm_castsi128_ps(g25));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_16 + 0x10u), vf4);
                t26 = (t_16 + 0x10u);
                vf4 = c.quad(t26);
                c.putQuad(t_16, vf4);
                d_16 = out_16;
                s_16 = t_16;
                {
                    if (d_16 != s_16)
                    {
                        c.putF(d_16, c.f32(s_16));
                        c.putF((d_16 + 0x4u), c.f32((s_16 + 0x4u)));
                        c.putF((d_16 + 0x8u), c.f32((s_16 + 0x8u)));
                    }
                }
            }
        }
        else
        {
            out_17 = (self + 0x50u);
            a_17 = (self + 0xF0u);
            by_11 = c.f32((self + 0x34u));
            t_17 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_17);
                c.putQuad((t_17 + 0x10u), vf4);
                vf4 = c.quad((t_17 + 0x10u));
                g27 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_11)));
                vf5 = hold(_mm_castsi128_ps(g27));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_17 + 0x10u), vf4);
                t28 = (t_17 + 0x10u);
                vf4 = c.quad(t28);
                c.putQuad(t_17, vf4);
                d_17 = out_17;
                s_17 = t_17;
                {
                    if (d_17 != s_17)
                    {
                        c.putF(d_17, c.f32(s_17));
                        c.putF((d_17 + 0x4u), c.f32((s_17 + 0x4u)));
                        c.putF((d_17 + 0x8u), c.f32((s_17 + 0x8u)));
                    }
                }
            }
            out_18 = (self + 0x60u);
            a_18 = (self + 0x110u);
            by_12 = c.f32((self + 0x34u));
            t_18 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_18);
                c.putQuad((t_18 + 0x10u), vf4);
                vf4 = c.quad((t_18 + 0x10u));
                g29 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_12)));
                vf5 = hold(_mm_castsi128_ps(g29));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_18 + 0x10u), vf4);
                t30 = (t_18 + 0x10u);
                vf4 = c.quad(t30);
                c.putQuad(t_18, vf4);
                d_18 = out_18;
                s_18 = t_18;
                {
                    if (d_18 != s_18)
                    {
                        c.putF(d_18, c.f32(s_18));
                        c.putF((d_18 + 0x4u), c.f32((s_18 + 0x4u)));
                        c.putF((d_18 + 0x8u), c.f32((s_18 + 0x8u)));
                    }
                }
            }
        }
        c.putF((self + 0x2Cu), 1.0f);
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 1:;
        if (fle(c.f32((self + 0x2Cu)), c.f32((self + 0x34u))))
        {
            half = (fmul((fmul(c.f32((self + 0x2Cu)), c.f32((self + 0x2Cu)))), 0.5f));
            c.putQuad((sp + 0x20u), vf0);
            c.putQuad((sp + 0x30u), vf0);
            out_19 = (sp + 0x20u);
            a_19 = (self + 0xF0u);
            by_13 = half;
            t_19 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_19);
                c.putQuad((t_19 + 0x10u), vf4);
                vf4 = c.quad((t_19 + 0x10u));
                g31 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_13)));
                vf5 = hold(_mm_castsi128_ps(g31));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_19 + 0x10u), vf4);
                t32 = (t_19 + 0x10u);
                vf4 = c.quad(t32);
                c.putQuad(t_19, vf4);
                d_19 = out_19;
                s_19 = t_19;
                {
                    if (d_19 != s_19)
                    {
                        c.putF(d_19, c.f32(s_19));
                        c.putF((d_19 + 0x4u), c.f32((s_19 + 0x4u)));
                        c.putF((d_19 + 0x8u), c.f32((s_19 + 0x8u)));
                    }
                }
            }
            out_20 = (sp + 0x30u);
            a_20 = (self + 0x110u);
            by_14 = half;
            t_20 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_20);
                c.putQuad((t_20 + 0x10u), vf4);
                vf4 = c.quad((t_20 + 0x10u));
                g33 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_14)));
                vf5 = hold(_mm_castsi128_ps(g33));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_20 + 0x10u), vf4);
                t34 = (t_20 + 0x10u);
                vf4 = c.quad(t34);
                c.putQuad(t_20, vf4);
                d_20 = out_20;
                s_20 = t_20;
                {
                    if (d_20 != s_20)
                    {
                        c.putF(d_20, c.f32(s_20));
                        c.putF((d_20 + 0x4u), c.f32((s_20 + 0x4u)));
                        c.putF((d_20 + 0x8u), c.f32((s_20 + 0x8u)));
                    }
                }
            }
            out_21 = (sp + 0x20u);
            a_21 = (sp + 0x20u);
            b_7 = sp;
            t_21 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_21);
                c.putQuad((t_21 + 0x10u), vf4);
                vf4 = c.quad((t_21 + 0x10u));
                vf5 = c.quad(b_7);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_21 + 0x10u), vf4);
                t35 = (t_21 + 0x10u);
                vf4 = c.quad(t35);
                c.putQuad(t_21, vf4);
                d_21 = out_21;
                s_21 = t_21;
                {
                    if (d_21 != s_21)
                    {
                        c.putF(d_21, c.f32(s_21));
                        c.putF((d_21 + 0x4u), c.f32((s_21 + 0x4u)));
                        c.putF((d_21 + 0x8u), c.f32((s_21 + 0x8u)));
                    }
                }
            }
            out_22 = (sp + 0x30u);
            a_22 = (sp + 0x30u);
            b_8 = (sp + 0x10u);
            t_22 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_22);
                c.putQuad((t_22 + 0x10u), vf4);
                vf4 = c.quad((t_22 + 0x10u));
                vf5 = c.quad(b_8);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_22 + 0x10u), vf4);
                t36 = (t_22 + 0x10u);
                vf4 = c.quad(t36);
                c.putQuad(t_22, vf4);
                d_22 = out_22;
                s_22 = t_22;
                {
                    if (d_22 != s_22)
                    {
                        c.putF(d_22, c.f32(s_22));
                        c.putF((d_22 + 0x4u), c.f32((s_22 + 0x4u)));
                        c.putF((d_22 + 0x8u), c.f32((s_22 + 0x8u)));
                    }
                }
            }
            c.call(0x1C7310u, 0x1C487Cu, {I(self)}); // func_001C7310
            if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
            {
                self_2 = self;
                by_15 = (sp + 0x20u);
                t_23 = (sp + 0xC0u);
                {
                    out_23 = c.u32((self_2 + 0x40u));
                    a_23 = c.u32((self_2 + 0x40u));
                    b_9 = by_15;
                    t_24 = t_23;
                    {
                        vf4 = c.quad(a_23);
                        c.putQuad((t_24 + 0x10u), vf4);
                        vf4 = c.quad((t_24 + 0x10u));
                        vf5 = c.quad(b_9);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_24 + 0x10u), vf4);
                        t37 = (t_24 + 0x10u);
                        vf4 = c.quad(t37);
                        c.putQuad(t_24, vf4);
                        d_23 = out_23;
                        s_23 = t_24;
                        {
                            if (d_23 != s_23)
                            {
                                c.putF(d_23, c.f32(s_23));
                                c.putF((d_23 + 0x4u), c.f32((s_23 + 0x4u)));
                                c.putF((d_23 + 0x8u), c.f32((s_23 + 0x8u)));
                            }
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
                            part = c.u32(((self_2 + i * 4u) + 0xCu));
                            if (part != 0x0u)
                            {
                                out_24 = c.u32((part + 0xF0u));
                                a_24 = c.u32((part + 0xF0u));
                                b_10 = by_15;
                                t_25 = t_23;
                                {
                                    vf4 = c.quad(a_24);
                                    c.putQuad((t_25 + 0x10u), vf4);
                                    vf4 = c.quad((t_25 + 0x10u));
                                    vf5 = c.quad(b_10);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad((t_25 + 0x10u), vf4);
                                    t38 = (t_25 + 0x10u);
                                    vf4 = c.quad(t38);
                                    c.putQuad(t_25, vf4);
                                    d_24 = out_24;
                                    s_24 = t_25;
                                    {
                                        if (d_24 != s_24)
                                        {
                                            c.putF(d_24, c.f32(s_24));
                                            c.putF((d_24 + 0x4u), c.f32((s_24 + 0x4u)));
                                            c.putF((d_24 + 0x8u), c.f32((s_24 + 0x8u)));
                                        }
                                    }
                                }
                                part_2 = c.u32(((self_2 + i * 4u) + 0xCu));
                                {
                                    obj = part_2;
                                    lo = 256;
                                    hi = 511;
                                    {
                                        id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                                        in = INT64_C(0);
                                        if (id >= lo)
                                        {
                                            below = static_cast<int32_t>(id < hi);
                                            in = static_cast<int64_t>(below);
                                        }
                                        t39 = in;
                                        goto end60;
                                    }
                                end60:;
                                    t41 = (t39 & INT64_C(255)) != 0;
                                    if (t41 == 0)
                                    {
                                        obj_2 = part_2;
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
                                            t40 = in_2;
                                            goto end61;
                                        }
                                    end61:;
                                        t41 = (t40 & INT64_C(255)) != 0;
                                    }
                                    t43 = (t41 != 0);
                                    if (t43 == 0)
                                    {
                                        obj_3 = part_2;
                                        lo_3 = 768;
                                        hi_3 = 1280;
                                        {
                                            id_3 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
                                            in_3 = INT64_C(0);
                                            if (id_3 >= lo_3)
                                            {
                                                below_3 = static_cast<int32_t>(id_3 < hi_3);
                                                in_3 = static_cast<int64_t>(below_3);
                                            }
                                            t42 = in_3;
                                            goto end62;
                                        }
                                    end62:;
                                        t43 = (t42 & INT64_C(255)) != 0;
                                    }
                                    t45 = (t43 != 0);
                                    if (t45 == 0)
                                    {
                                        obj_4 = part_2;
                                        lo_4 = 1280;
                                        hi_4 = 1536;
                                        {
                                            id_4 = static_cast<int32_t>(c.u16((obj_4 + 0x2FEu)));
                                            in_4 = INT64_C(0);
                                            if (id_4 >= lo_4)
                                            {
                                                below_4 = static_cast<int32_t>(id_4 < hi_4);
                                                in_4 = static_cast<int64_t>(below_4);
                                            }
                                            t44 = in_4;
                                            goto end63;
                                        }
                                    end63:;
                                        t45 = (t44 & INT64_C(255)) != 0;
                                    }
                                    if ((t45 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_2 + 0x214u)) + 0x74u)), 0x1C49E4u, {I((part_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_2 + 0x214u)) + 0x70u)))))), I(c.u32((part_2 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i = i + 1u;
                    }
                }
            }
            if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
            {
                self_3 = self;
                by_16 = (sp + 0x30u);
                w = (sp + 0x40u);
                {
                    c.putQuad(w, vf0);
                    t46 = (w + 0x10u);
                    c.putQuad(t46, vf0);
                    d_25 = (w + 0x10u);
                    s_25 = (c.u32((self_3 + 0x8u)) + 0x100u);
                    {
                        if (d_25 != s_25)
                        {
                            c.putF(d_25, c.f32(s_25));
                            c.putF((d_25 + 0x4u), c.f32((s_25 + 0x4u)));
                            c.putF((d_25 + 0x8u), c.f32((s_25 + 0x8u)));
                        }
                    }
                    out_25 = w;
                    a_25 = (w + 0x10u);
                    b_11 = by_16;
                    t_26 = (w + 0x20u);
                    {
                        vf4 = c.quad(a_25);
                        c.putQuad((t_26 + 0x10u), vf4);
                        vf4 = c.quad((t_26 + 0x10u));
                        vf5 = c.quad(b_11);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_26 + 0x10u), vf4);
                        t47 = (t_26 + 0x10u);
                        vf4 = c.quad(t47);
                        c.putQuad(t_26, vf4);
                        d_26 = out_25;
                        s_26 = t_26;
                        {
                            if (d_26 != s_26)
                            {
                                c.putF(d_26, c.f32(s_26));
                                c.putF((d_26 + 0x4u), c.f32((s_26 + 0x4u)));
                                c.putF((d_26 + 0x8u), c.f32((s_26 + 0x8u)));
                            }
                        }
                    }
                    c.call(0x1F7DA0u, 0x1C4A8Cu, {I(w)}); // Adjust_theta_vec
                    d_27 = (c.u32((self_3 + 0x8u)) + 0x100u);
                    s_27 = w;
                    {
                        if (d_27 != s_27)
                        {
                            c.putF(d_27, c.f32(s_27));
                            c.putF((d_27 + 0x4u), c.f32((s_27 + 0x4u)));
                            c.putF((d_27 + 0x8u), c.f32((s_27 + 0x8u)));
                        }
                    }
                    c.call(0x149EB8u, 0x1C4AB8u, {I(c.u32((self_3 + 0x4u)))}); // cModel_calcParts
                    t48 = (w + 0x20u);
                    c.putQuad(t48, vf0);
                    c.call(0x147C60u, 0x1C4AD4u, {I((w + 0x20u)), I((c.u32((self_3 + 0x8u)) + 0x80u))}); // ForwardVec3At30_147C60
                    i_2 = 0u;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i_2 < 8u)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            part_3 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                            if (part_3 != 0x0u)
                            {
                                t49 = (w + 0x30u);
                                c.putQuad(t49, vf0);
                                out_26 = (w + 0x30u);
                                a_26 = c.u32((part_3 + 0xF0u));
                                b_12 = (w + 0x20u);
                                t_27 = (w + 0x40u);
                                {
                                    c.putQuad((t_27 + 0x10u), vf0);
                                    vf4 = c.quad(a_26);
                                    vf5 = c.quad(b_12);
                                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                    c.putQuad((t_27 + 0x10u), vf4);
                                    t50 = (t_27 + 0x10u);
                                    vf4 = c.quad(t50);
                                    c.putQuad(t_27, vf4);
                                    d_28 = out_26;
                                    s_28 = t_27;
                                    {
                                        if (d_28 != s_28)
                                        {
                                            c.putF(d_28, c.f32(s_28));
                                            c.putF((d_28 + 0x4u), c.f32((s_28 + 0x4u)));
                                            c.putF((d_28 + 0x8u), c.f32((s_28 + 0x8u)));
                                        }
                                    }
                                }
                                out_27 = c.u32((part_3 + 0xF0u));
                                m = (c.u32((self_3 + 0x8u)) + 0x80u);
                                a_27 = (w + 0x30u);
                                t_28 = (w + 0x40u);
                                {
                                    vf4 = c.quad(a_27);
                                    c.putQuad((t_28 + 0x10u), vf4);
                                    c.call(0x30A2B0u, 0x1C4B48u, {I((t_28 + 0x10u)), I(m), I((t_28 + 0x10u))}); // sceVu0ApplyMatrix
                                    t51 = (t_28 + 0x10u);
                                    vf4 = c.quad(t51);
                                    c.putQuad(t_28, vf4);
                                    d_29 = out_27;
                                    s_29 = t_28;
                                    {
                                        if (d_29 != s_29)
                                        {
                                            c.putF(d_29, c.f32(s_29));
                                            c.putF((d_29 + 0x4u), c.f32((s_29 + 0x4u)));
                                            c.putF((d_29 + 0x8u), c.f32((s_29 + 0x8u)));
                                        }
                                    }
                                }
                                part_4 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                                {
                                    obj_5 = part_4;
                                    lo_5 = 256;
                                    hi_5 = 511;
                                    {
                                        id_5 = static_cast<int32_t>(c.u16((obj_5 + 0x2FEu)));
                                        in_5 = INT64_C(0);
                                        if (id_5 >= lo_5)
                                        {
                                            below_5 = static_cast<int32_t>(id_5 < hi_5);
                                            in_5 = static_cast<int64_t>(below_5);
                                        }
                                        t52 = in_5;
                                        goto end75;
                                    }
                                end75:;
                                    t54 = (t52 & INT64_C(255)) != 0;
                                    if (t54 == 0)
                                    {
                                        obj_6 = part_4;
                                        lo_6 = 512;
                                        hi_6 = 768;
                                        {
                                            id_6 = static_cast<int32_t>(c.u16((obj_6 + 0x2FEu)));
                                            in_6 = INT64_C(0);
                                            if (id_6 >= lo_6)
                                            {
                                                below_6 = static_cast<int32_t>(id_6 < hi_6);
                                                in_6 = static_cast<int64_t>(below_6);
                                            }
                                            t53 = in_6;
                                            goto end76;
                                        }
                                    end76:;
                                        t54 = (t53 & INT64_C(255)) != 0;
                                    }
                                    t56 = (t54 != 0);
                                    if (t56 == 0)
                                    {
                                        obj_7 = part_4;
                                        lo_7 = 768;
                                        hi_7 = 1280;
                                        {
                                            id_7 = static_cast<int32_t>(c.u16((obj_7 + 0x2FEu)));
                                            in_7 = INT64_C(0);
                                            if (id_7 >= lo_7)
                                            {
                                                below_7 = static_cast<int32_t>(id_7 < hi_7);
                                                in_7 = static_cast<int64_t>(below_7);
                                            }
                                            t55 = in_7;
                                            goto end77;
                                        }
                                    end77:;
                                        t56 = (t55 & INT64_C(255)) != 0;
                                    }
                                    t58 = (t56 != 0);
                                    if (t58 == 0)
                                    {
                                        obj_8 = part_4;
                                        lo_8 = 1280;
                                        hi_8 = 1536;
                                        {
                                            id_8 = static_cast<int32_t>(c.u16((obj_8 + 0x2FEu)));
                                            in_8 = INT64_C(0);
                                            if (id_8 >= lo_8)
                                            {
                                                below_8 = static_cast<int32_t>(id_8 < hi_8);
                                                in_8 = static_cast<int64_t>(below_8);
                                            }
                                            t57 = in_8;
                                            goto end78;
                                        }
                                    end78:;
                                        t58 = (t57 & INT64_C(255)) != 0;
                                    }
                                    if ((t58 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_4 + 0x214u)) + 0x74u)), 0x1C4C28u, {I((part_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_4 + 0x214u)) + 0x70u)))))), I(c.u32((part_4 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_2 = i_2 + 1u;
                    }
                }
            }
            result = 1;
            goto done;
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 2:;
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 3:;
        if (fle(c.f32((self + 0x2Cu)), (fadd(c.f32((self + 0x34u)), c.f32((self + 0x38u))))))
        {
            half_2 = (fmul((fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u)))), 0.5f));
            now = (fsub(c.f32((self + 0x2Cu)), c.f32((self + 0x34u))));
            c.putQuad((sp + 0x20u), vf0);
            c.putQuad((sp + 0x30u), vf0);
            out_28 = (sp + 0x20u);
            a_28 = (self + 0xF0u);
            by_17 = half_2;
            t_29 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_28);
                c.putQuad((t_29 + 0x10u), vf4);
                vf4 = c.quad((t_29 + 0x10u));
                g59 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_17)));
                vf5 = hold(_mm_castsi128_ps(g59));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_29 + 0x10u), vf4);
                t60 = (t_29 + 0x10u);
                vf4 = c.quad(t60);
                c.putQuad(t_29, vf4);
                d_30 = out_28;
                s_30 = t_29;
                {
                    if (d_30 != s_30)
                    {
                        c.putF(d_30, c.f32(s_30));
                        c.putF((d_30 + 0x4u), c.f32((s_30 + 0x4u)));
                        c.putF((d_30 + 0x8u), c.f32((s_30 + 0x8u)));
                    }
                }
            }
            out_29 = (sp + 0x30u);
            a_29 = (self + 0x110u);
            by_18 = half_2;
            t_30 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_29);
                c.putQuad((t_30 + 0x10u), vf4);
                vf4 = c.quad((t_30 + 0x10u));
                g61 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_18)));
                vf5 = hold(_mm_castsi128_ps(g61));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_30 + 0x10u), vf4);
                t62 = (t_30 + 0x10u);
                vf4 = c.quad(t62);
                c.putQuad(t_30, vf4);
                d_31 = out_29;
                s_31 = t_30;
                {
                    if (d_31 != s_31)
                    {
                        c.putF(d_31, c.f32(s_31));
                        c.putF((d_31 + 0x4u), c.f32((s_31 + 0x4u)));
                        c.putF((d_31 + 0x8u), c.f32((s_31 + 0x8u)));
                    }
                }
            }
            c.putQuad((sp + 0x40u), vf0);
            out_30 = (sp + 0x40u);
            a_30 = (self + 0x50u);
            by_19 = now;
            t_31 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_30);
                c.putQuad((t_31 + 0x10u), vf4);
                vf4 = c.quad((t_31 + 0x10u));
                g63 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_19)));
                vf5 = hold(_mm_castsi128_ps(g63));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_31 + 0x10u), vf4);
                t64 = (t_31 + 0x10u);
                vf4 = c.quad(t64);
                c.putQuad(t_31, vf4);
                d_32 = out_30;
                s_32 = t_31;
                {
                    if (d_32 != s_32)
                    {
                        c.putF(d_32, c.f32(s_32));
                        c.putF((d_32 + 0x4u), c.f32((s_32 + 0x4u)));
                        c.putF((d_32 + 0x8u), c.f32((s_32 + 0x8u)));
                    }
                }
            }
            out_31 = (sp + 0x20u);
            a_31 = (sp + 0x20u);
            b_13 = (sp + 0x40u);
            t_32 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_31);
                c.putQuad((t_32 + 0x10u), vf4);
                vf4 = c.quad((t_32 + 0x10u));
                vf5 = c.quad(b_13);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_32 + 0x10u), vf4);
                t65 = (t_32 + 0x10u);
                vf4 = c.quad(t65);
                c.putQuad(t_32, vf4);
                d_33 = out_31;
                s_33 = t_32;
                {
                    if (d_33 != s_33)
                    {
                        c.putF(d_33, c.f32(s_33));
                        c.putF((d_33 + 0x4u), c.f32((s_33 + 0x4u)));
                        c.putF((d_33 + 0x8u), c.f32((s_33 + 0x8u)));
                    }
                }
            }
            out_32 = (sp + 0x40u);
            a_32 = (self + 0x60u);
            by_20 = now;
            t_33 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_32);
                c.putQuad((t_33 + 0x10u), vf4);
                vf4 = c.quad((t_33 + 0x10u));
                g66 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_20)));
                vf5 = hold(_mm_castsi128_ps(g66));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_33 + 0x10u), vf4);
                t67 = (t_33 + 0x10u);
                vf4 = c.quad(t67);
                c.putQuad(t_33, vf4);
                d_34 = out_32;
                s_34 = t_33;
                {
                    if (d_34 != s_34)
                    {
                        c.putF(d_34, c.f32(s_34));
                        c.putF((d_34 + 0x4u), c.f32((s_34 + 0x4u)));
                        c.putF((d_34 + 0x8u), c.f32((s_34 + 0x8u)));
                    }
                }
            }
            out_33 = (sp + 0x30u);
            a_33 = (sp + 0x30u);
            b_14 = (sp + 0x40u);
            t_34 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_33);
                c.putQuad((t_34 + 0x10u), vf4);
                vf4 = c.quad((t_34 + 0x10u));
                vf5 = c.quad(b_14);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_34 + 0x10u), vf4);
                t68 = (t_34 + 0x10u);
                vf4 = c.quad(t68);
                c.putQuad(t_34, vf4);
                d_35 = out_33;
                s_35 = t_34;
                {
                    if (d_35 != s_35)
                    {
                        c.putF(d_35, c.f32(s_35));
                        c.putF((d_35 + 0x4u), c.f32((s_35 + 0x4u)));
                        c.putF((d_35 + 0x8u), c.f32((s_35 + 0x8u)));
                    }
                }
            }
            out_34 = (sp + 0x20u);
            a_34 = (sp + 0x20u);
            b_15 = sp;
            t_35 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_34);
                c.putQuad((t_35 + 0x10u), vf4);
                vf4 = c.quad((t_35 + 0x10u));
                vf5 = c.quad(b_15);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_35 + 0x10u), vf4);
                t69 = (t_35 + 0x10u);
                vf4 = c.quad(t69);
                c.putQuad(t_35, vf4);
                d_36 = out_34;
                s_36 = t_35;
                {
                    if (d_36 != s_36)
                    {
                        c.putF(d_36, c.f32(s_36));
                        c.putF((d_36 + 0x4u), c.f32((s_36 + 0x4u)));
                        c.putF((d_36 + 0x8u), c.f32((s_36 + 0x8u)));
                    }
                }
            }
            out_35 = (sp + 0x30u);
            a_35 = (sp + 0x30u);
            b_16 = (sp + 0x10u);
            t_36 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_35);
                c.putQuad((t_36 + 0x10u), vf4);
                vf4 = c.quad((t_36 + 0x10u));
                vf5 = c.quad(b_16);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_36 + 0x10u), vf4);
                t70 = (t_36 + 0x10u);
                vf4 = c.quad(t70);
                c.putQuad(t_36, vf4);
                d_37 = out_35;
                s_37 = t_36;
                {
                    if (d_37 != s_37)
                    {
                        c.putF(d_37, c.f32(s_37));
                        c.putF((d_37 + 0x4u), c.f32((s_37 + 0x4u)));
                        c.putF((d_37 + 0x8u), c.f32((s_37 + 0x8u)));
                    }
                }
            }
            c.call(0x1C7310u, 0x1C4E9Cu, {I(self)}); // func_001C7310
            if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
            {
                self_4 = self;
                by_21 = (sp + 0x20u);
                t_37 = (sp + 0xC0u);
                {
                    out_36 = c.u32((self_4 + 0x40u));
                    a_36 = c.u32((self_4 + 0x40u));
                    b_17 = by_21;
                    t_38 = t_37;
                    {
                        vf4 = c.quad(a_36);
                        c.putQuad((t_38 + 0x10u), vf4);
                        vf4 = c.quad((t_38 + 0x10u));
                        vf5 = c.quad(b_17);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_38 + 0x10u), vf4);
                        t71 = (t_38 + 0x10u);
                        vf4 = c.quad(t71);
                        c.putQuad(t_38, vf4);
                        d_38 = out_36;
                        s_38 = t_38;
                        {
                            if (d_38 != s_38)
                            {
                                c.putF(d_38, c.f32(s_38));
                                c.putF((d_38 + 0x4u), c.f32((s_38 + 0x4u)));
                                c.putF((d_38 + 0x8u), c.f32((s_38 + 0x8u)));
                            }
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
                            part_5 = c.u32(((self_4 + i_3 * 4u) + 0xCu));
                            if (part_5 != 0x0u)
                            {
                                out_37 = c.u32((part_5 + 0xF0u));
                                a_37 = c.u32((part_5 + 0xF0u));
                                b_18 = by_21;
                                t_39 = t_37;
                                {
                                    vf4 = c.quad(a_37);
                                    c.putQuad((t_39 + 0x10u), vf4);
                                    vf4 = c.quad((t_39 + 0x10u));
                                    vf5 = c.quad(b_18);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad((t_39 + 0x10u), vf4);
                                    t72 = (t_39 + 0x10u);
                                    vf4 = c.quad(t72);
                                    c.putQuad(t_39, vf4);
                                    d_39 = out_37;
                                    s_39 = t_39;
                                    {
                                        if (d_39 != s_39)
                                        {
                                            c.putF(d_39, c.f32(s_39));
                                            c.putF((d_39 + 0x4u), c.f32((s_39 + 0x4u)));
                                            c.putF((d_39 + 0x8u), c.f32((s_39 + 0x8u)));
                                        }
                                    }
                                }
                                part_6 = c.u32(((self_4 + i_3 * 4u) + 0xCu));
                                {
                                    obj_9 = part_6;
                                    lo_9 = 256;
                                    hi_9 = 511;
                                    {
                                        id_9 = static_cast<int32_t>(c.u16((obj_9 + 0x2FEu)));
                                        in_9 = INT64_C(0);
                                        if (id_9 >= lo_9)
                                        {
                                            below_9 = static_cast<int32_t>(id_9 < hi_9);
                                            in_9 = static_cast<int64_t>(below_9);
                                        }
                                        t73 = in_9;
                                        goto end102;
                                    }
                                end102:;
                                    t75 = (t73 & INT64_C(255)) != 0;
                                    if (t75 == 0)
                                    {
                                        obj_10 = part_6;
                                        lo_10 = 512;
                                        hi_10 = 768;
                                        {
                                            id_10 = static_cast<int32_t>(c.u16((obj_10 + 0x2FEu)));
                                            in_10 = INT64_C(0);
                                            if (id_10 >= lo_10)
                                            {
                                                below_10 = static_cast<int32_t>(id_10 < hi_10);
                                                in_10 = static_cast<int64_t>(below_10);
                                            }
                                            t74 = in_10;
                                            goto end103;
                                        }
                                    end103:;
                                        t75 = (t74 & INT64_C(255)) != 0;
                                    }
                                    t77 = (t75 != 0);
                                    if (t77 == 0)
                                    {
                                        obj_11 = part_6;
                                        lo_11 = 768;
                                        hi_11 = 1280;
                                        {
                                            id_11 = static_cast<int32_t>(c.u16((obj_11 + 0x2FEu)));
                                            in_11 = INT64_C(0);
                                            if (id_11 >= lo_11)
                                            {
                                                below_11 = static_cast<int32_t>(id_11 < hi_11);
                                                in_11 = static_cast<int64_t>(below_11);
                                            }
                                            t76 = in_11;
                                            goto end104;
                                        }
                                    end104:;
                                        t77 = (t76 & INT64_C(255)) != 0;
                                    }
                                    t79 = (t77 != 0);
                                    if (t79 == 0)
                                    {
                                        obj_12 = part_6;
                                        lo_12 = 1280;
                                        hi_12 = 1536;
                                        {
                                            id_12 = static_cast<int32_t>(c.u16((obj_12 + 0x2FEu)));
                                            in_12 = INT64_C(0);
                                            if (id_12 >= lo_12)
                                            {
                                                below_12 = static_cast<int32_t>(id_12 < hi_12);
                                                in_12 = static_cast<int64_t>(below_12);
                                            }
                                            t78 = in_12;
                                            goto end105;
                                        }
                                    end105:;
                                        t79 = (t78 & INT64_C(255)) != 0;
                                    }
                                    if ((t79 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_6 + 0x214u)) + 0x74u)), 0x1C5004u, {I((part_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_6 + 0x214u)) + 0x70u)))))), I(c.u32((part_6 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_3 = i_3 + 1u;
                    }
                }
            }
            if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
            {
                self_5 = self;
                by_22 = (sp + 0x30u);
                w_2 = (sp + 0x50u);
                {
                    c.putQuad(w_2, vf0);
                    t80 = (w_2 + 0x10u);
                    c.putQuad(t80, vf0);
                    d_40 = (w_2 + 0x10u);
                    s_40 = (c.u32((self_5 + 0x8u)) + 0x100u);
                    {
                        if (d_40 != s_40)
                        {
                            c.putF(d_40, c.f32(s_40));
                            c.putF((d_40 + 0x4u), c.f32((s_40 + 0x4u)));
                            c.putF((d_40 + 0x8u), c.f32((s_40 + 0x8u)));
                        }
                    }
                    out_38 = w_2;
                    a_38 = (w_2 + 0x10u);
                    b_19 = by_22;
                    t_40 = (w_2 + 0x20u);
                    {
                        vf4 = c.quad(a_38);
                        c.putQuad((t_40 + 0x10u), vf4);
                        vf4 = c.quad((t_40 + 0x10u));
                        vf5 = c.quad(b_19);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_40 + 0x10u), vf4);
                        t81 = (t_40 + 0x10u);
                        vf4 = c.quad(t81);
                        c.putQuad(t_40, vf4);
                        d_41 = out_38;
                        s_41 = t_40;
                        {
                            if (d_41 != s_41)
                            {
                                c.putF(d_41, c.f32(s_41));
                                c.putF((d_41 + 0x4u), c.f32((s_41 + 0x4u)));
                                c.putF((d_41 + 0x8u), c.f32((s_41 + 0x8u)));
                            }
                        }
                    }
                    c.call(0x1F7DA0u, 0x1C50ACu, {I(w_2)}); // Adjust_theta_vec
                    d_42 = (c.u32((self_5 + 0x8u)) + 0x100u);
                    s_42 = w_2;
                    {
                        if (d_42 != s_42)
                        {
                            c.putF(d_42, c.f32(s_42));
                            c.putF((d_42 + 0x4u), c.f32((s_42 + 0x4u)));
                            c.putF((d_42 + 0x8u), c.f32((s_42 + 0x8u)));
                        }
                    }
                    c.call(0x149EB8u, 0x1C50D8u, {I(c.u32((self_5 + 0x4u)))}); // cModel_calcParts
                    t82 = (w_2 + 0x20u);
                    c.putQuad(t82, vf0);
                    c.call(0x147C60u, 0x1C50F4u, {I((w_2 + 0x20u)), I((c.u32((self_5 + 0x8u)) + 0x80u))}); // ForwardVec3At30_147C60
                    i_4 = 0u;
                    once3 = 0u;
                    for (;;)
                    {
                        if (!(i_4 < 8u)) break;
                        if (once3 != 0u) c.loop();
                        once3 = 1u;
                        {
                            part_7 = c.u32(((self_5 + i_4 * 4u) + 0xCu));
                            if (part_7 != 0x0u)
                            {
                                t83 = (w_2 + 0x30u);
                                c.putQuad(t83, vf0);
                                out_39 = (w_2 + 0x30u);
                                a_39 = c.u32((part_7 + 0xF0u));
                                b_20 = (w_2 + 0x20u);
                                t_41 = (w_2 + 0x40u);
                                {
                                    c.putQuad((t_41 + 0x10u), vf0);
                                    vf4 = c.quad(a_39);
                                    vf5 = c.quad(b_20);
                                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                    c.putQuad((t_41 + 0x10u), vf4);
                                    t84 = (t_41 + 0x10u);
                                    vf4 = c.quad(t84);
                                    c.putQuad(t_41, vf4);
                                    d_43 = out_39;
                                    s_43 = t_41;
                                    {
                                        if (d_43 != s_43)
                                        {
                                            c.putF(d_43, c.f32(s_43));
                                            c.putF((d_43 + 0x4u), c.f32((s_43 + 0x4u)));
                                            c.putF((d_43 + 0x8u), c.f32((s_43 + 0x8u)));
                                        }
                                    }
                                }
                                out_40 = c.u32((part_7 + 0xF0u));
                                m_2 = (c.u32((self_5 + 0x8u)) + 0x80u);
                                a_40 = (w_2 + 0x30u);
                                t_42 = (w_2 + 0x40u);
                                {
                                    vf4 = c.quad(a_40);
                                    c.putQuad((t_42 + 0x10u), vf4);
                                    c.call(0x30A2B0u, 0x1C5168u, {I((t_42 + 0x10u)), I(m_2), I((t_42 + 0x10u))}); // sceVu0ApplyMatrix
                                    t85 = (t_42 + 0x10u);
                                    vf4 = c.quad(t85);
                                    c.putQuad(t_42, vf4);
                                    d_44 = out_40;
                                    s_44 = t_42;
                                    {
                                        if (d_44 != s_44)
                                        {
                                            c.putF(d_44, c.f32(s_44));
                                            c.putF((d_44 + 0x4u), c.f32((s_44 + 0x4u)));
                                            c.putF((d_44 + 0x8u), c.f32((s_44 + 0x8u)));
                                        }
                                    }
                                }
                                part_8 = c.u32(((self_5 + i_4 * 4u) + 0xCu));
                                {
                                    obj_13 = part_8;
                                    lo_13 = 256;
                                    hi_13 = 511;
                                    {
                                        id_13 = static_cast<int32_t>(c.u16((obj_13 + 0x2FEu)));
                                        in_13 = INT64_C(0);
                                        if (id_13 >= lo_13)
                                        {
                                            below_13 = static_cast<int32_t>(id_13 < hi_13);
                                            in_13 = static_cast<int64_t>(below_13);
                                        }
                                        t86 = in_13;
                                        goto end117;
                                    }
                                end117:;
                                    t88 = (t86 & INT64_C(255)) != 0;
                                    if (t88 == 0)
                                    {
                                        obj_14 = part_8;
                                        lo_14 = 512;
                                        hi_14 = 768;
                                        {
                                            id_14 = static_cast<int32_t>(c.u16((obj_14 + 0x2FEu)));
                                            in_14 = INT64_C(0);
                                            if (id_14 >= lo_14)
                                            {
                                                below_14 = static_cast<int32_t>(id_14 < hi_14);
                                                in_14 = static_cast<int64_t>(below_14);
                                            }
                                            t87 = in_14;
                                            goto end118;
                                        }
                                    end118:;
                                        t88 = (t87 & INT64_C(255)) != 0;
                                    }
                                    t90 = (t88 != 0);
                                    if (t90 == 0)
                                    {
                                        obj_15 = part_8;
                                        lo_15 = 768;
                                        hi_15 = 1280;
                                        {
                                            id_15 = static_cast<int32_t>(c.u16((obj_15 + 0x2FEu)));
                                            in_15 = INT64_C(0);
                                            if (id_15 >= lo_15)
                                            {
                                                below_15 = static_cast<int32_t>(id_15 < hi_15);
                                                in_15 = static_cast<int64_t>(below_15);
                                            }
                                            t89 = in_15;
                                            goto end119;
                                        }
                                    end119:;
                                        t90 = (t89 & INT64_C(255)) != 0;
                                    }
                                    t92 = (t90 != 0);
                                    if (t92 == 0)
                                    {
                                        obj_16 = part_8;
                                        lo_16 = 1280;
                                        hi_16 = 1536;
                                        {
                                            id_16 = static_cast<int32_t>(c.u16((obj_16 + 0x2FEu)));
                                            in_16 = INT64_C(0);
                                            if (id_16 >= lo_16)
                                            {
                                                below_16 = static_cast<int32_t>(id_16 < hi_16);
                                                in_16 = static_cast<int64_t>(below_16);
                                            }
                                            t91 = in_16;
                                            goto end120;
                                        }
                                    end120:;
                                        t92 = (t91 & INT64_C(255)) != 0;
                                    }
                                    if ((t92 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_8 + 0x214u)) + 0x74u)), 0x1C5248u, {I((part_8 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_8 + 0x214u)) + 0x70u)))))), I(c.u32((part_8 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_4 = i_4 + 1u;
                    }
                }
            }
            result = 1;
            goto done;
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 4:;
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 5:;
        if (fle(c.f32((self + 0x2Cu)), (fadd((fadd(c.f32((self + 0x34u)), c.f32((self + 0x38u)))), c.f32((self + 0x3Cu))))))
        {
            half_3 = (fmul((fmul(c.f32((self + 0x34u)), c.f32((self + 0x34u)))), 0.5f));
            even = c.f32((self + 0x38u));
            now_2 = (fsub(c.f32((self + 0x2Cu)), (fadd(c.f32((self + 0x34u)), even))));
            c.putQuad((sp + 0x20u), vf0);
            c.putQuad((sp + 0x30u), vf0);
            out_41 = (sp + 0x20u);
            a_41 = (self + 0xF0u);
            by_23 = half_3;
            t_43 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_41);
                c.putQuad((t_43 + 0x10u), vf4);
                vf4 = c.quad((t_43 + 0x10u));
                g93 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_23)));
                vf5 = hold(_mm_castsi128_ps(g93));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_43 + 0x10u), vf4);
                t94 = (t_43 + 0x10u);
                vf4 = c.quad(t94);
                c.putQuad(t_43, vf4);
                d_45 = out_41;
                s_45 = t_43;
                {
                    if (d_45 != s_45)
                    {
                        c.putF(d_45, c.f32(s_45));
                        c.putF((d_45 + 0x4u), c.f32((s_45 + 0x4u)));
                        c.putF((d_45 + 0x8u), c.f32((s_45 + 0x8u)));
                    }
                }
            }
            out_42 = (sp + 0x30u);
            a_42 = (self + 0x110u);
            by_24 = half_3;
            t_44 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_42);
                c.putQuad((t_44 + 0x10u), vf4);
                vf4 = c.quad((t_44 + 0x10u));
                g95 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_24)));
                vf5 = hold(_mm_castsi128_ps(g95));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_44 + 0x10u), vf4);
                t96 = (t_44 + 0x10u);
                vf4 = c.quad(t96);
                c.putQuad(t_44, vf4);
                d_46 = out_42;
                s_46 = t_44;
                {
                    if (d_46 != s_46)
                    {
                        c.putF(d_46, c.f32(s_46));
                        c.putF((d_46 + 0x4u), c.f32((s_46 + 0x4u)));
                        c.putF((d_46 + 0x8u), c.f32((s_46 + 0x8u)));
                    }
                }
            }
            half_3 = (fmul((fmul(now_2, now_2)), 0.5f));
            c.putQuad((sp + 0x40u), vf0);
            c.putQuad((sp + 0x50u), vf0);
            out_43 = (sp + 0x40u);
            a_43 = (self + 0x50u);
            by_25 = even;
            t_45 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_43);
                c.putQuad((t_45 + 0x10u), vf4);
                vf4 = c.quad((t_45 + 0x10u));
                g97 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_25)));
                vf5 = hold(_mm_castsi128_ps(g97));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_45 + 0x10u), vf4);
                t98 = (t_45 + 0x10u);
                vf4 = c.quad(t98);
                c.putQuad(t_45, vf4);
                d_47 = out_43;
                s_47 = t_45;
                {
                    if (d_47 != s_47)
                    {
                        c.putF(d_47, c.f32(s_47));
                        c.putF((d_47 + 0x4u), c.f32((s_47 + 0x4u)));
                        c.putF((d_47 + 0x8u), c.f32((s_47 + 0x8u)));
                    }
                }
            }
            out_44 = (sp + 0x20u);
            a_44 = (sp + 0x20u);
            b_21 = (sp + 0x40u);
            t_46 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_44);
                c.putQuad((t_46 + 0x10u), vf4);
                vf4 = c.quad((t_46 + 0x10u));
                vf5 = c.quad(b_21);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_46 + 0x10u), vf4);
                t99 = (t_46 + 0x10u);
                vf4 = c.quad(t99);
                c.putQuad(t_46, vf4);
                d_48 = out_44;
                s_48 = t_46;
                {
                    if (d_48 != s_48)
                    {
                        c.putF(d_48, c.f32(s_48));
                        c.putF((d_48 + 0x4u), c.f32((s_48 + 0x4u)));
                        c.putF((d_48 + 0x8u), c.f32((s_48 + 0x8u)));
                    }
                }
            }
            out_45 = (sp + 0x50u);
            a_45 = (self + 0x50u);
            by_26 = now_2;
            t_47 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_45);
                c.putQuad((t_47 + 0x10u), vf4);
                vf4 = c.quad((t_47 + 0x10u));
                g100 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_26)));
                vf5 = hold(_mm_castsi128_ps(g100));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_47 + 0x10u), vf4);
                t101 = (t_47 + 0x10u);
                vf4 = c.quad(t101);
                c.putQuad(t_47, vf4);
                d_49 = out_45;
                s_49 = t_47;
                {
                    if (d_49 != s_49)
                    {
                        c.putF(d_49, c.f32(s_49));
                        c.putF((d_49 + 0x4u), c.f32((s_49 + 0x4u)));
                        c.putF((d_49 + 0x8u), c.f32((s_49 + 0x8u)));
                    }
                }
            }
            out_46 = (sp + 0x40u);
            a_46 = (self + 0x100u);
            by_27 = half_3;
            t_48 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_46);
                c.putQuad((t_48 + 0x10u), vf4);
                vf4 = c.quad((t_48 + 0x10u));
                g102 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_27)));
                vf5 = hold(_mm_castsi128_ps(g102));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_48 + 0x10u), vf4);
                t103 = (t_48 + 0x10u);
                vf4 = c.quad(t103);
                c.putQuad(t_48, vf4);
                d_50 = out_46;
                s_50 = t_48;
                {
                    if (d_50 != s_50)
                    {
                        c.putF(d_50, c.f32(s_50));
                        c.putF((d_50 + 0x4u), c.f32((s_50 + 0x4u)));
                        c.putF((d_50 + 0x8u), c.f32((s_50 + 0x8u)));
                    }
                }
            }
            out_47 = (sp + 0x20u);
            a_47 = (sp + 0x20u);
            b_22 = (sp + 0x50u);
            t_49 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_47);
                c.putQuad((t_49 + 0x10u), vf4);
                vf4 = c.quad((t_49 + 0x10u));
                vf5 = c.quad(b_22);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_49 + 0x10u), vf4);
                t104 = (t_49 + 0x10u);
                vf4 = c.quad(t104);
                c.putQuad(t_49, vf4);
                d_51 = out_47;
                s_51 = t_49;
                {
                    if (d_51 != s_51)
                    {
                        c.putF(d_51, c.f32(s_51));
                        c.putF((d_51 + 0x4u), c.f32((s_51 + 0x4u)));
                        c.putF((d_51 + 0x8u), c.f32((s_51 + 0x8u)));
                    }
                }
            }
            out_48 = (sp + 0x20u);
            a_48 = (sp + 0x20u);
            b_23 = (sp + 0x40u);
            t_50 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_48);
                c.putQuad((t_50 + 0x10u), vf4);
                vf4 = c.quad((t_50 + 0x10u));
                vf5 = c.quad(b_23);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_50 + 0x10u), vf4);
                t105 = (t_50 + 0x10u);
                vf4 = c.quad(t105);
                c.putQuad(t_50, vf4);
                d_52 = out_48;
                s_52 = t_50;
                {
                    if (d_52 != s_52)
                    {
                        c.putF(d_52, c.f32(s_52));
                        c.putF((d_52 + 0x4u), c.f32((s_52 + 0x4u)));
                        c.putF((d_52 + 0x8u), c.f32((s_52 + 0x8u)));
                    }
                }
            }
            out_49 = (sp + 0x40u);
            a_49 = (self + 0x60u);
            by_28 = even;
            t_51 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_49);
                c.putQuad((t_51 + 0x10u), vf4);
                vf4 = c.quad((t_51 + 0x10u));
                g106 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_28)));
                vf5 = hold(_mm_castsi128_ps(g106));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_51 + 0x10u), vf4);
                t107 = (t_51 + 0x10u);
                vf4 = c.quad(t107);
                c.putQuad(t_51, vf4);
                d_53 = out_49;
                s_53 = t_51;
                {
                    if (d_53 != s_53)
                    {
                        c.putF(d_53, c.f32(s_53));
                        c.putF((d_53 + 0x4u), c.f32((s_53 + 0x4u)));
                        c.putF((d_53 + 0x8u), c.f32((s_53 + 0x8u)));
                    }
                }
            }
            out_50 = (sp + 0x30u);
            a_50 = (sp + 0x30u);
            b_24 = (sp + 0x40u);
            t_52 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_50);
                c.putQuad((t_52 + 0x10u), vf4);
                vf4 = c.quad((t_52 + 0x10u));
                vf5 = c.quad(b_24);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_52 + 0x10u), vf4);
                t108 = (t_52 + 0x10u);
                vf4 = c.quad(t108);
                c.putQuad(t_52, vf4);
                d_54 = out_50;
                s_54 = t_52;
                {
                    if (d_54 != s_54)
                    {
                        c.putF(d_54, c.f32(s_54));
                        c.putF((d_54 + 0x4u), c.f32((s_54 + 0x4u)));
                        c.putF((d_54 + 0x8u), c.f32((s_54 + 0x8u)));
                    }
                }
            }
            out_51 = (sp + 0x50u);
            a_51 = (self + 0x60u);
            by_29 = now_2;
            t_53 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_51);
                c.putQuad((t_53 + 0x10u), vf4);
                vf4 = c.quad((t_53 + 0x10u));
                g109 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_29)));
                vf5 = hold(_mm_castsi128_ps(g109));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_53 + 0x10u), vf4);
                t110 = (t_53 + 0x10u);
                vf4 = c.quad(t110);
                c.putQuad(t_53, vf4);
                d_55 = out_51;
                s_55 = t_53;
                {
                    if (d_55 != s_55)
                    {
                        c.putF(d_55, c.f32(s_55));
                        c.putF((d_55 + 0x4u), c.f32((s_55 + 0x4u)));
                        c.putF((d_55 + 0x8u), c.f32((s_55 + 0x8u)));
                    }
                }
            }
            out_52 = (sp + 0x40u);
            a_52 = (self + 0x120u);
            by_30 = half_3;
            t_54 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_52);
                c.putQuad((t_54 + 0x10u), vf4);
                vf4 = c.quad((t_54 + 0x10u));
                g111 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_30)));
                vf5 = hold(_mm_castsi128_ps(g111));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t_54 + 0x10u), vf4);
                t112 = (t_54 + 0x10u);
                vf4 = c.quad(t112);
                c.putQuad(t_54, vf4);
                d_56 = out_52;
                s_56 = t_54;
                {
                    if (d_56 != s_56)
                    {
                        c.putF(d_56, c.f32(s_56));
                        c.putF((d_56 + 0x4u), c.f32((s_56 + 0x4u)));
                        c.putF((d_56 + 0x8u), c.f32((s_56 + 0x8u)));
                    }
                }
            }
            out_53 = (sp + 0x30u);
            a_53 = (sp + 0x30u);
            b_25 = (sp + 0x50u);
            t_55 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_53);
                c.putQuad((t_55 + 0x10u), vf4);
                vf4 = c.quad((t_55 + 0x10u));
                vf5 = c.quad(b_25);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_55 + 0x10u), vf4);
                t113 = (t_55 + 0x10u);
                vf4 = c.quad(t113);
                c.putQuad(t_55, vf4);
                d_57 = out_53;
                s_57 = t_55;
                {
                    if (d_57 != s_57)
                    {
                        c.putF(d_57, c.f32(s_57));
                        c.putF((d_57 + 0x4u), c.f32((s_57 + 0x4u)));
                        c.putF((d_57 + 0x8u), c.f32((s_57 + 0x8u)));
                    }
                }
            }
            out_54 = (sp + 0x30u);
            a_54 = (sp + 0x30u);
            b_26 = (sp + 0x40u);
            t_56 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_54);
                c.putQuad((t_56 + 0x10u), vf4);
                vf4 = c.quad((t_56 + 0x10u));
                vf5 = c.quad(b_26);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_56 + 0x10u), vf4);
                t114 = (t_56 + 0x10u);
                vf4 = c.quad(t114);
                c.putQuad(t_56, vf4);
                d_58 = out_54;
                s_58 = t_56;
                {
                    if (d_58 != s_58)
                    {
                        c.putF(d_58, c.f32(s_58));
                        c.putF((d_58 + 0x4u), c.f32((s_58 + 0x4u)));
                        c.putF((d_58 + 0x8u), c.f32((s_58 + 0x8u)));
                    }
                }
            }
            out_55 = (sp + 0x20u);
            a_55 = (sp + 0x20u);
            b_27 = sp;
            t_57 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_55);
                c.putQuad((t_57 + 0x10u), vf4);
                vf4 = c.quad((t_57 + 0x10u));
                vf5 = c.quad(b_27);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_57 + 0x10u), vf4);
                t115 = (t_57 + 0x10u);
                vf4 = c.quad(t115);
                c.putQuad(t_57, vf4);
                d_59 = out_55;
                s_59 = t_57;
                {
                    if (d_59 != s_59)
                    {
                        c.putF(d_59, c.f32(s_59));
                        c.putF((d_59 + 0x4u), c.f32((s_59 + 0x4u)));
                        c.putF((d_59 + 0x8u), c.f32((s_59 + 0x8u)));
                    }
                }
            }
            out_56 = (sp + 0x30u);
            a_56 = (sp + 0x30u);
            b_28 = (sp + 0x10u);
            t_58 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_56);
                c.putQuad((t_58 + 0x10u), vf4);
                vf4 = c.quad((t_58 + 0x10u));
                vf5 = c.quad(b_28);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad((t_58 + 0x10u), vf4);
                t116 = (t_58 + 0x10u);
                vf4 = c.quad(t116);
                c.putQuad(t_58, vf4);
                d_60 = out_56;
                s_60 = t_58;
                {
                    if (d_60 != s_60)
                    {
                        c.putF(d_60, c.f32(s_60));
                        c.putF((d_60 + 0x4u), c.f32((s_60 + 0x4u)));
                        c.putF((d_60 + 0x8u), c.f32((s_60 + 0x8u)));
                    }
                }
            }
            c.call(0x1C7310u, 0x1C56A8u, {I(self)}); // func_001C7310
            if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
            {
                self_6 = self;
                by_31 = (sp + 0x20u);
                t_59 = (sp + 0xC0u);
                {
                    out_57 = c.u32((self_6 + 0x40u));
                    a_57 = c.u32((self_6 + 0x40u));
                    b_29 = by_31;
                    t_60 = t_59;
                    {
                        vf4 = c.quad(a_57);
                        c.putQuad((t_60 + 0x10u), vf4);
                        vf4 = c.quad((t_60 + 0x10u));
                        vf5 = c.quad(b_29);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_60 + 0x10u), vf4);
                        t117 = (t_60 + 0x10u);
                        vf4 = c.quad(t117);
                        c.putQuad(t_60, vf4);
                        d_61 = out_57;
                        s_61 = t_60;
                        {
                            if (d_61 != s_61)
                            {
                                c.putF(d_61, c.f32(s_61));
                                c.putF((d_61 + 0x4u), c.f32((s_61 + 0x4u)));
                                c.putF((d_61 + 0x8u), c.f32((s_61 + 0x8u)));
                            }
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
                            part_9 = c.u32(((self_6 + i_5 * 4u) + 0xCu));
                            if (part_9 != 0x0u)
                            {
                                out_58 = c.u32((part_9 + 0xF0u));
                                a_58 = c.u32((part_9 + 0xF0u));
                                b_30 = by_31;
                                t_61 = t_59;
                                {
                                    vf4 = c.quad(a_58);
                                    c.putQuad((t_61 + 0x10u), vf4);
                                    vf4 = c.quad((t_61 + 0x10u));
                                    vf5 = c.quad(b_30);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad((t_61 + 0x10u), vf4);
                                    t118 = (t_61 + 0x10u);
                                    vf4 = c.quad(t118);
                                    c.putQuad(t_61, vf4);
                                    d_62 = out_58;
                                    s_62 = t_61;
                                    {
                                        if (d_62 != s_62)
                                        {
                                            c.putF(d_62, c.f32(s_62));
                                            c.putF((d_62 + 0x4u), c.f32((s_62 + 0x4u)));
                                            c.putF((d_62 + 0x8u), c.f32((s_62 + 0x8u)));
                                        }
                                    }
                                }
                                part_10 = c.u32(((self_6 + i_5 * 4u) + 0xCu));
                                {
                                    obj_17 = part_10;
                                    lo_17 = 256;
                                    hi_17 = 511;
                                    {
                                        id_17 = static_cast<int32_t>(c.u16((obj_17 + 0x2FEu)));
                                        in_17 = INT64_C(0);
                                        if (id_17 >= lo_17)
                                        {
                                            below_17 = static_cast<int32_t>(id_17 < hi_17);
                                            in_17 = static_cast<int64_t>(below_17);
                                        }
                                        t119 = in_17;
                                        goto end160;
                                    }
                                end160:;
                                    t121 = (t119 & INT64_C(255)) != 0;
                                    if (t121 == 0)
                                    {
                                        obj_18 = part_10;
                                        lo_18 = 512;
                                        hi_18 = 768;
                                        {
                                            id_18 = static_cast<int32_t>(c.u16((obj_18 + 0x2FEu)));
                                            in_18 = INT64_C(0);
                                            if (id_18 >= lo_18)
                                            {
                                                below_18 = static_cast<int32_t>(id_18 < hi_18);
                                                in_18 = static_cast<int64_t>(below_18);
                                            }
                                            t120 = in_18;
                                            goto end161;
                                        }
                                    end161:;
                                        t121 = (t120 & INT64_C(255)) != 0;
                                    }
                                    t123 = (t121 != 0);
                                    if (t123 == 0)
                                    {
                                        obj_19 = part_10;
                                        lo_19 = 768;
                                        hi_19 = 1280;
                                        {
                                            id_19 = static_cast<int32_t>(c.u16((obj_19 + 0x2FEu)));
                                            in_19 = INT64_C(0);
                                            if (id_19 >= lo_19)
                                            {
                                                below_19 = static_cast<int32_t>(id_19 < hi_19);
                                                in_19 = static_cast<int64_t>(below_19);
                                            }
                                            t122 = in_19;
                                            goto end162;
                                        }
                                    end162:;
                                        t123 = (t122 & INT64_C(255)) != 0;
                                    }
                                    t125 = (t123 != 0);
                                    if (t125 == 0)
                                    {
                                        obj_20 = part_10;
                                        lo_20 = 1280;
                                        hi_20 = 1536;
                                        {
                                            id_20 = static_cast<int32_t>(c.u16((obj_20 + 0x2FEu)));
                                            in_20 = INT64_C(0);
                                            if (id_20 >= lo_20)
                                            {
                                                below_20 = static_cast<int32_t>(id_20 < hi_20);
                                                in_20 = static_cast<int64_t>(below_20);
                                            }
                                            t124 = in_20;
                                            goto end163;
                                        }
                                    end163:;
                                        t125 = (t124 & INT64_C(255)) != 0;
                                    }
                                    if ((t125 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_10 + 0x214u)) + 0x74u)), 0x1C5818u, {I((part_10 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_10 + 0x214u)) + 0x70u)))))), I(c.u32((part_10 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_5 = i_5 + 1u;
                    }
                }
            }
            if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
            {
                self_7 = self;
                by_32 = (sp + 0x30u);
                w_3 = (sp + 0x60u);
                {
                    c.putQuad(w_3, vf0);
                    t126 = (w_3 + 0x10u);
                    c.putQuad(t126, vf0);
                    d_63 = (w_3 + 0x10u);
                    s_63 = (c.u32((self_7 + 0x8u)) + 0x100u);
                    {
                        if (d_63 != s_63)
                        {
                            c.putF(d_63, c.f32(s_63));
                            c.putF((d_63 + 0x4u), c.f32((s_63 + 0x4u)));
                            c.putF((d_63 + 0x8u), c.f32((s_63 + 0x8u)));
                        }
                    }
                    out_59 = w_3;
                    a_59 = (w_3 + 0x10u);
                    b_31 = by_32;
                    t_62 = (w_3 + 0x20u);
                    {
                        vf4 = c.quad(a_59);
                        c.putQuad((t_62 + 0x10u), vf4);
                        vf4 = c.quad((t_62 + 0x10u));
                        vf5 = c.quad(b_31);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_62 + 0x10u), vf4);
                        t127 = (t_62 + 0x10u);
                        vf4 = c.quad(t127);
                        c.putQuad(t_62, vf4);
                        d_64 = out_59;
                        s_64 = t_62;
                        {
                            if (d_64 != s_64)
                            {
                                c.putF(d_64, c.f32(s_64));
                                c.putF((d_64 + 0x4u), c.f32((s_64 + 0x4u)));
                                c.putF((d_64 + 0x8u), c.f32((s_64 + 0x8u)));
                            }
                        }
                    }
                    c.call(0x1F7DA0u, 0x1C58CCu, {I(w_3)}); // Adjust_theta_vec
                    d_65 = (c.u32((self_7 + 0x8u)) + 0x100u);
                    s_65 = w_3;
                    {
                        if (d_65 != s_65)
                        {
                            c.putF(d_65, c.f32(s_65));
                            c.putF((d_65 + 0x4u), c.f32((s_65 + 0x4u)));
                            c.putF((d_65 + 0x8u), c.f32((s_65 + 0x8u)));
                        }
                    }
                    c.call(0x149EB8u, 0x1C58F8u, {I(c.u32((self_7 + 0x4u)))}); // cModel_calcParts
                    t128 = (w_3 + 0x20u);
                    c.putQuad(t128, vf0);
                    c.call(0x147C60u, 0x1C5914u, {I((w_3 + 0x20u)), I((c.u32((self_7 + 0x8u)) + 0x80u))}); // ForwardVec3At30_147C60
                    i_6 = 0u;
                    once5 = 0u;
                    for (;;)
                    {
                        if (!(i_6 < 8u)) break;
                        if (once5 != 0u) c.loop();
                        once5 = 1u;
                        {
                            part_11 = c.u32(((self_7 + i_6 * 4u) + 0xCu));
                            if (part_11 != 0x0u)
                            {
                                t129 = (w_3 + 0x30u);
                                c.putQuad(t129, vf0);
                                out_60 = (w_3 + 0x30u);
                                a_60 = c.u32((part_11 + 0xF0u));
                                b_32 = (w_3 + 0x20u);
                                t_63 = (w_3 + 0x40u);
                                {
                                    c.putQuad((t_63 + 0x10u), vf0);
                                    vf4 = c.quad(a_60);
                                    vf5 = c.quad(b_32);
                                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                    c.putQuad((t_63 + 0x10u), vf4);
                                    t130 = (t_63 + 0x10u);
                                    vf4 = c.quad(t130);
                                    c.putQuad(t_63, vf4);
                                    d_66 = out_60;
                                    s_66 = t_63;
                                    {
                                        if (d_66 != s_66)
                                        {
                                            c.putF(d_66, c.f32(s_66));
                                            c.putF((d_66 + 0x4u), c.f32((s_66 + 0x4u)));
                                            c.putF((d_66 + 0x8u), c.f32((s_66 + 0x8u)));
                                        }
                                    }
                                }
                                out_61 = c.u32((part_11 + 0xF0u));
                                m_3 = (c.u32((self_7 + 0x8u)) + 0x80u);
                                a_61 = (w_3 + 0x30u);
                                t_64 = (w_3 + 0x40u);
                                {
                                    vf4 = c.quad(a_61);
                                    c.putQuad((t_64 + 0x10u), vf4);
                                    c.call(0x30A2B0u, 0x1C5984u, {I((t_64 + 0x10u)), I(m_3), I((t_64 + 0x10u))}); // sceVu0ApplyMatrix
                                    t131 = (t_64 + 0x10u);
                                    vf4 = c.quad(t131);
                                    c.putQuad(t_64, vf4);
                                    d_67 = out_61;
                                    s_67 = t_64;
                                    {
                                        if (d_67 != s_67)
                                        {
                                            c.putF(d_67, c.f32(s_67));
                                            c.putF((d_67 + 0x4u), c.f32((s_67 + 0x4u)));
                                            c.putF((d_67 + 0x8u), c.f32((s_67 + 0x8u)));
                                        }
                                    }
                                }
                                part_12 = c.u32(((self_7 + i_6 * 4u) + 0xCu));
                                {
                                    obj_21 = part_12;
                                    lo_21 = 256;
                                    hi_21 = 511;
                                    {
                                        id_21 = static_cast<int32_t>(c.u16((obj_21 + 0x2FEu)));
                                        in_21 = INT64_C(0);
                                        if (id_21 >= lo_21)
                                        {
                                            below_21 = static_cast<int32_t>(id_21 < hi_21);
                                            in_21 = static_cast<int64_t>(below_21);
                                        }
                                        t132 = in_21;
                                        goto end175;
                                    }
                                end175:;
                                    t134 = (t132 & INT64_C(255)) != 0;
                                    if (t134 == 0)
                                    {
                                        obj_22 = part_12;
                                        lo_22 = 512;
                                        hi_22 = 768;
                                        {
                                            id_22 = static_cast<int32_t>(c.u16((obj_22 + 0x2FEu)));
                                            in_22 = INT64_C(0);
                                            if (id_22 >= lo_22)
                                            {
                                                below_22 = static_cast<int32_t>(id_22 < hi_22);
                                                in_22 = static_cast<int64_t>(below_22);
                                            }
                                            t133 = in_22;
                                            goto end176;
                                        }
                                    end176:;
                                        t134 = (t133 & INT64_C(255)) != 0;
                                    }
                                    t136 = (t134 != 0);
                                    if (t136 == 0)
                                    {
                                        obj_23 = part_12;
                                        lo_23 = 768;
                                        hi_23 = 1280;
                                        {
                                            id_23 = static_cast<int32_t>(c.u16((obj_23 + 0x2FEu)));
                                            in_23 = INT64_C(0);
                                            if (id_23 >= lo_23)
                                            {
                                                below_23 = static_cast<int32_t>(id_23 < hi_23);
                                                in_23 = static_cast<int64_t>(below_23);
                                            }
                                            t135 = in_23;
                                            goto end177;
                                        }
                                    end177:;
                                        t136 = (t135 & INT64_C(255)) != 0;
                                    }
                                    t138 = (t136 != 0);
                                    if (t138 == 0)
                                    {
                                        obj_24 = part_12;
                                        lo_24 = 1280;
                                        hi_24 = 1536;
                                        {
                                            id_24 = static_cast<int32_t>(c.u16((obj_24 + 0x2FEu)));
                                            in_24 = INT64_C(0);
                                            if (id_24 >= lo_24)
                                            {
                                                below_24 = static_cast<int32_t>(id_24 < hi_24);
                                                in_24 = static_cast<int64_t>(below_24);
                                            }
                                            t137 = in_24;
                                            goto end178;
                                        }
                                    end178:;
                                        t138 = (t137 & INT64_C(255)) != 0;
                                    }
                                    if ((t138 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_12 + 0x214u)) + 0x74u)), 0x1C5A64u, {I((part_12 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_12 + 0x214u)) + 0x70u)))))), I(c.u32((part_12 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_6 = i_6 + 1u;
                    }
                }
            }
            result = 1;
            goto done;
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 6:;
        if (c.u32((self + 0x8u)) != 0x0u)
        {
            c.putQuad((sp + 0x20u), vf0);
            out_62 = (sp + 0x20u);
            a_62 = (self + 0xB0u);
            b_33 = c.u32((self + 0x40u));
            t_65 = (sp + 0xC0u);
            {
                c.putQuad((t_65 + 0x10u), vf0);
                vf4 = c.quad(a_62);
                vf5 = c.quad(b_33);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((t_65 + 0x10u), vf4);
                t139 = (t_65 + 0x10u);
                vf4 = c.quad(t139);
                c.putQuad(t_65, vf4);
                d_68 = out_62;
                s_68 = t_65;
                {
                    if (d_68 != s_68)
                    {
                        c.putF(d_68, c.f32(s_68));
                        c.putF((d_68 + 0x4u), c.f32((s_68 + 0x4u)));
                        c.putF((d_68 + 0x8u), c.f32((s_68 + 0x8u)));
                    }
                }
            }
            if (!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0))
            {
                self_8 = self;
                by_33 = (sp + 0x20u);
                t_66 = (sp + 0xC0u);
                {
                    out_63 = c.u32((self_8 + 0x40u));
                    a_63 = c.u32((self_8 + 0x40u));
                    b_34 = by_33;
                    t_67 = t_66;
                    {
                        vf4 = c.quad(a_63);
                        c.putQuad((t_67 + 0x10u), vf4);
                        vf4 = c.quad((t_67 + 0x10u));
                        vf5 = c.quad(b_34);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_67 + 0x10u), vf4);
                        t140 = (t_67 + 0x10u);
                        vf4 = c.quad(t140);
                        c.putQuad(t_67, vf4);
                        d_69 = out_63;
                        s_69 = t_67;
                        {
                            if (d_69 != s_69)
                            {
                                c.putF(d_69, c.f32(s_69));
                                c.putF((d_69 + 0x4u), c.f32((s_69 + 0x4u)));
                                c.putF((d_69 + 0x8u), c.f32((s_69 + 0x8u)));
                            }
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
                            part_13 = c.u32(((self_8 + i_7 * 4u) + 0xCu));
                            if (part_13 != 0x0u)
                            {
                                out_64 = c.u32((part_13 + 0xF0u));
                                a_64 = c.u32((part_13 + 0xF0u));
                                b_35 = by_33;
                                t_68 = t_66;
                                {
                                    vf4 = c.quad(a_64);
                                    c.putQuad((t_68 + 0x10u), vf4);
                                    vf4 = c.quad((t_68 + 0x10u));
                                    vf5 = c.quad(b_35);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad((t_68 + 0x10u), vf4);
                                    t141 = (t_68 + 0x10u);
                                    vf4 = c.quad(t141);
                                    c.putQuad(t_68, vf4);
                                    d_70 = out_64;
                                    s_70 = t_68;
                                    {
                                        if (d_70 != s_70)
                                        {
                                            c.putF(d_70, c.f32(s_70));
                                            c.putF((d_70 + 0x4u), c.f32((s_70 + 0x4u)));
                                            c.putF((d_70 + 0x8u), c.f32((s_70 + 0x8u)));
                                        }
                                    }
                                }
                                part_14 = c.u32(((self_8 + i_7 * 4u) + 0xCu));
                                {
                                    obj_25 = part_14;
                                    lo_25 = 256;
                                    hi_25 = 511;
                                    {
                                        id_25 = static_cast<int32_t>(c.u16((obj_25 + 0x2FEu)));
                                        in_25 = INT64_C(0);
                                        if (id_25 >= lo_25)
                                        {
                                            below_25 = static_cast<int32_t>(id_25 < hi_25);
                                            in_25 = static_cast<int64_t>(below_25);
                                        }
                                        t142 = in_25;
                                        goto end188;
                                    }
                                end188:;
                                    t144 = (t142 & INT64_C(255)) != 0;
                                    if (t144 == 0)
                                    {
                                        obj_26 = part_14;
                                        lo_26 = 512;
                                        hi_26 = 768;
                                        {
                                            id_26 = static_cast<int32_t>(c.u16((obj_26 + 0x2FEu)));
                                            in_26 = INT64_C(0);
                                            if (id_26 >= lo_26)
                                            {
                                                below_26 = static_cast<int32_t>(id_26 < hi_26);
                                                in_26 = static_cast<int64_t>(below_26);
                                            }
                                            t143 = in_26;
                                            goto end189;
                                        }
                                    end189:;
                                        t144 = (t143 & INT64_C(255)) != 0;
                                    }
                                    t146 = (t144 != 0);
                                    if (t146 == 0)
                                    {
                                        obj_27 = part_14;
                                        lo_27 = 768;
                                        hi_27 = 1280;
                                        {
                                            id_27 = static_cast<int32_t>(c.u16((obj_27 + 0x2FEu)));
                                            in_27 = INT64_C(0);
                                            if (id_27 >= lo_27)
                                            {
                                                below_27 = static_cast<int32_t>(id_27 < hi_27);
                                                in_27 = static_cast<int64_t>(below_27);
                                            }
                                            t145 = in_27;
                                            goto end190;
                                        }
                                    end190:;
                                        t146 = (t145 & INT64_C(255)) != 0;
                                    }
                                    t148 = (t146 != 0);
                                    if (t148 == 0)
                                    {
                                        obj_28 = part_14;
                                        lo_28 = 1280;
                                        hi_28 = 1536;
                                        {
                                            id_28 = static_cast<int32_t>(c.u16((obj_28 + 0x2FEu)));
                                            in_28 = INT64_C(0);
                                            if (id_28 >= lo_28)
                                            {
                                                below_28 = static_cast<int32_t>(id_28 < hi_28);
                                                in_28 = static_cast<int64_t>(below_28);
                                            }
                                            t147 = in_28;
                                            goto end191;
                                        }
                                    end191:;
                                        t148 = (t147 & INT64_C(255)) != 0;
                                    }
                                    if ((t148 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_14 + 0x214u)) + 0x74u)), 0x1C5C44u, {I((part_14 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_14 + 0x214u)) + 0x70u)))))), I(c.u32((part_14 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_7 = i_7 + 1u;
                    }
                }
            }
        }
        if (c.u32((self + 0x8u)) != 0x0u)
        {
            c.putQuad((sp + 0x20u), vf0);
            out_65 = (sp + 0x20u);
            a_65 = (self + 0xC0u);
            b_36 = (c.u32((self + 0x8u)) + 0x100u);
            t_69 = (sp + 0xC0u);
            {
                c.putQuad((t_69 + 0x10u), vf0);
                vf4 = c.quad(a_65);
                vf5 = c.quad(b_36);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((t_69 + 0x10u), vf4);
                t149 = (t_69 + 0x10u);
                vf4 = c.quad(t149);
                c.putQuad(t_69, vf4);
                d_71 = out_65;
                s_71 = t_69;
                {
                    if (d_71 != s_71)
                    {
                        c.putF(d_71, c.f32(s_71));
                        c.putF((d_71 + 0x4u), c.f32((s_71 + 0x4u)));
                        c.putF((d_71 + 0x8u), c.f32((s_71 + 0x8u)));
                    }
                }
            }
            if (!((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) != 0))
            {
                self_9 = self;
                by_34 = (sp + 0x20u);
                w_4 = (sp + 0x50u);
                {
                    c.putQuad(w_4, vf0);
                    t150 = (w_4 + 0x10u);
                    c.putQuad(t150, vf0);
                    d_72 = (w_4 + 0x10u);
                    s_72 = (c.u32((self_9 + 0x8u)) + 0x100u);
                    {
                        if (d_72 != s_72)
                        {
                            c.putF(d_72, c.f32(s_72));
                            c.putF((d_72 + 0x4u), c.f32((s_72 + 0x4u)));
                            c.putF((d_72 + 0x8u), c.f32((s_72 + 0x8u)));
                        }
                    }
                    out_66 = w_4;
                    a_66 = (w_4 + 0x10u);
                    b_37 = by_34;
                    t_70 = (w_4 + 0x20u);
                    {
                        vf4 = c.quad(a_66);
                        c.putQuad((t_70 + 0x10u), vf4);
                        vf4 = c.quad((t_70 + 0x10u));
                        vf5 = c.quad(b_37);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_70 + 0x10u), vf4);
                        t151 = (t_70 + 0x10u);
                        vf4 = c.quad(t151);
                        c.putQuad(t_70, vf4);
                        d_73 = out_66;
                        s_73 = t_70;
                        {
                            if (d_73 != s_73)
                            {
                                c.putF(d_73, c.f32(s_73));
                                c.putF((d_73 + 0x4u), c.f32((s_73 + 0x4u)));
                                c.putF((d_73 + 0x8u), c.f32((s_73 + 0x8u)));
                            }
                        }
                    }
                    c.call(0x1F7DA0u, 0x1C5D4Cu, {I(w_4)}); // Adjust_theta_vec
                    d_74 = (c.u32((self_9 + 0x8u)) + 0x100u);
                    s_74 = w_4;
                    {
                        if (d_74 != s_74)
                        {
                            c.putF(d_74, c.f32(s_74));
                            c.putF((d_74 + 0x4u), c.f32((s_74 + 0x4u)));
                            c.putF((d_74 + 0x8u), c.f32((s_74 + 0x8u)));
                        }
                    }
                    c.call(0x149EB8u, 0x1C5D78u, {I(c.u32((self_9 + 0x4u)))}); // cModel_calcParts
                    t152 = (w_4 + 0x20u);
                    c.putQuad(t152, vf0);
                    c.call(0x147C60u, 0x1C5D94u, {I((w_4 + 0x20u)), I((c.u32((self_9 + 0x8u)) + 0x80u))}); // ForwardVec3At30_147C60
                    i_8 = 0u;
                    once7 = 0u;
                    for (;;)
                    {
                        if (!(i_8 < 8u)) break;
                        if (once7 != 0u) c.loop();
                        once7 = 1u;
                        {
                            part_15 = c.u32(((self_9 + i_8 * 4u) + 0xCu));
                            if (part_15 != 0x0u)
                            {
                                t153 = (w_4 + 0x30u);
                                c.putQuad(t153, vf0);
                                out_67 = (w_4 + 0x30u);
                                a_67 = c.u32((part_15 + 0xF0u));
                                b_38 = (w_4 + 0x20u);
                                t_71 = (w_4 + 0x40u);
                                {
                                    c.putQuad((t_71 + 0x10u), vf0);
                                    vf4 = c.quad(a_67);
                                    vf5 = c.quad(b_38);
                                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                    c.putQuad((t_71 + 0x10u), vf4);
                                    t154 = (t_71 + 0x10u);
                                    vf4 = c.quad(t154);
                                    c.putQuad(t_71, vf4);
                                    d_75 = out_67;
                                    s_75 = t_71;
                                    {
                                        if (d_75 != s_75)
                                        {
                                            c.putF(d_75, c.f32(s_75));
                                            c.putF((d_75 + 0x4u), c.f32((s_75 + 0x4u)));
                                            c.putF((d_75 + 0x8u), c.f32((s_75 + 0x8u)));
                                        }
                                    }
                                }
                                out_68 = c.u32((part_15 + 0xF0u));
                                m_4 = (c.u32((self_9 + 0x8u)) + 0x80u);
                                a_68 = (w_4 + 0x30u);
                                t_72 = (w_4 + 0x40u);
                                {
                                    vf4 = c.quad(a_68);
                                    c.putQuad((t_72 + 0x10u), vf4);
                                    c.call(0x30A2B0u, 0x1C5E08u, {I((t_72 + 0x10u)), I(m_4), I((t_72 + 0x10u))}); // sceVu0ApplyMatrix
                                    t155 = (t_72 + 0x10u);
                                    vf4 = c.quad(t155);
                                    c.putQuad(t_72, vf4);
                                    d_76 = out_68;
                                    s_76 = t_72;
                                    {
                                        if (d_76 != s_76)
                                        {
                                            c.putF(d_76, c.f32(s_76));
                                            c.putF((d_76 + 0x4u), c.f32((s_76 + 0x4u)));
                                            c.putF((d_76 + 0x8u), c.f32((s_76 + 0x8u)));
                                        }
                                    }
                                }
                                part_16 = c.u32(((self_9 + i_8 * 4u) + 0xCu));
                                {
                                    obj_29 = part_16;
                                    lo_29 = 256;
                                    hi_29 = 511;
                                    {
                                        id_29 = static_cast<int32_t>(c.u16((obj_29 + 0x2FEu)));
                                        in_29 = INT64_C(0);
                                        if (id_29 >= lo_29)
                                        {
                                            below_29 = static_cast<int32_t>(id_29 < hi_29);
                                            in_29 = static_cast<int64_t>(below_29);
                                        }
                                        t156 = in_29;
                                        goto end205;
                                    }
                                end205:;
                                    t158 = (t156 & INT64_C(255)) != 0;
                                    if (t158 == 0)
                                    {
                                        obj_30 = part_16;
                                        lo_30 = 512;
                                        hi_30 = 768;
                                        {
                                            id_30 = static_cast<int32_t>(c.u16((obj_30 + 0x2FEu)));
                                            in_30 = INT64_C(0);
                                            if (id_30 >= lo_30)
                                            {
                                                below_30 = static_cast<int32_t>(id_30 < hi_30);
                                                in_30 = static_cast<int64_t>(below_30);
                                            }
                                            t157 = in_30;
                                            goto end206;
                                        }
                                    end206:;
                                        t158 = (t157 & INT64_C(255)) != 0;
                                    }
                                    t160 = (t158 != 0);
                                    if (t160 == 0)
                                    {
                                        obj_31 = part_16;
                                        lo_31 = 768;
                                        hi_31 = 1280;
                                        {
                                            id_31 = static_cast<int32_t>(c.u16((obj_31 + 0x2FEu)));
                                            in_31 = INT64_C(0);
                                            if (id_31 >= lo_31)
                                            {
                                                below_31 = static_cast<int32_t>(id_31 < hi_31);
                                                in_31 = static_cast<int64_t>(below_31);
                                            }
                                            t159 = in_31;
                                            goto end207;
                                        }
                                    end207:;
                                        t160 = (t159 & INT64_C(255)) != 0;
                                    }
                                    t162 = (t160 != 0);
                                    if (t162 == 0)
                                    {
                                        obj_32 = part_16;
                                        lo_32 = 1280;
                                        hi_32 = 1536;
                                        {
                                            id_32 = static_cast<int32_t>(c.u16((obj_32 + 0x2FEu)));
                                            in_32 = INT64_C(0);
                                            if (id_32 >= lo_32)
                                            {
                                                below_32 = static_cast<int32_t>(id_32 < hi_32);
                                                in_32 = static_cast<int64_t>(below_32);
                                            }
                                            t161 = in_32;
                                            goto end208;
                                        }
                                    end208:;
                                        t162 = (t161 & INT64_C(255)) != 0;
                                    }
                                    if ((t162 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_16 + 0x214u)) + 0x74u)), 0x1C5EE8u, {I((part_16 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_16 + 0x214u)) + 0x70u)))))), I(c.u32((part_16 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_8 = i_8 + 1u;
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
    goto done;
    c.noResult();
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

// ---- ours/1C5F48.c

// func_001C5F48
template <class Env>
bool f1C5F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float t1{};
    uint32_t out{};
    uint32_t a{};
    float by{};
    uint32_t t{};
    __m128i g2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t out_2{};
    uint32_t a_2{};
    float by_2{};
    uint32_t t_2{};
    __m128i g3{};
    uint32_t t4{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t out_3{};
    uint32_t a_3{};
    uint32_t b{};
    uint32_t t_3{};
    uint32_t t5{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t out_4{};
    uint32_t a_4{};
    float by_3{};
    uint32_t t_4{};
    __m128i g6{};
    uint32_t t7{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t self_2{};
    uint32_t by_4{};
    uint32_t t_5{};
    uint32_t i{};
    uint32_t out_5{};
    uint32_t a_5{};
    uint32_t b_2{};
    uint32_t t_6{};
    uint32_t t8{};
    uint32_t d_5{};
    uint32_t s_5{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    uint32_t out_6{};
    uint32_t a_6{};
    uint32_t b_3{};
    uint32_t t_7{};
    uint32_t t9{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t part_2{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t10{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t11{};
    int32_t id_2{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t t12{};
    uint32_t obj_3{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t13{};
    int32_t id_3{};
    int64_t in_3{};
    int32_t below_3{};
    int32_t t14{};
    uint32_t obj_4{};
    int32_t lo_4{};
    int32_t hi_4{};
    int64_t t15{};
    int32_t id_4{};
    int64_t in_4{};
    int32_t below_4{};
    int32_t t16{};
    int32_t result{};
    uint32_t self_3{};
    uint32_t by_5{};
    uint32_t t_8{};
    uint32_t i_2{};
    uint32_t out_7{};
    uint32_t a_7{};
    uint32_t b_4{};
    uint32_t t_9{};
    uint32_t t17{};
    uint32_t d_7{};
    uint32_t s_7{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t part_3{};
    uint32_t out_8{};
    uint32_t a_8{};
    uint32_t b_5{};
    uint32_t t_10{};
    uint32_t t18{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t part_4{};
    uint32_t obj_5{};
    int32_t lo_5{};
    int32_t hi_5{};
    int64_t t19{};
    int32_t id_5{};
    int64_t in_5{};
    int32_t below_5{};
    uint32_t obj_6{};
    int32_t lo_6{};
    int32_t hi_6{};
    int64_t t20{};
    int32_t id_6{};
    int64_t in_6{};
    int32_t below_6{};
    int32_t t21{};
    uint32_t obj_7{};
    int32_t lo_7{};
    int32_t hi_7{};
    int64_t t22{};
    int32_t id_7{};
    int64_t in_7{};
    int32_t below_7{};
    int32_t t23{};
    uint32_t obj_8{};
    int32_t lo_8{};
    int32_t hi_8{};
    int64_t t24{};
    int32_t id_8{};
    int64_t in_8{};
    int32_t below_8{};
    int32_t t25{};
    uint32_t d_9{};
    uint32_t s_9{};
    uint32_t self_4{};
    uint32_t by_6{};
    uint32_t t_11{};
    uint32_t i_3{};
    uint32_t out_9{};
    uint32_t a_9{};
    uint32_t b_6{};
    uint32_t t_12{};
    uint32_t t26{};
    uint32_t d_10{};
    uint32_t s_10{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t part_5{};
    uint32_t out_10{};
    uint32_t a_10{};
    uint32_t b_7{};
    uint32_t t_13{};
    uint32_t t27{};
    uint32_t d_11{};
    uint32_t s_11{};
    uint32_t part_6{};
    uint32_t obj_9{};
    int32_t lo_9{};
    int32_t hi_9{};
    int64_t t28{};
    int32_t id_9{};
    int64_t in_9{};
    int32_t below_9{};
    uint32_t obj_10{};
    int32_t lo_10{};
    int32_t hi_10{};
    int64_t t29{};
    int32_t id_10{};
    int64_t in_10{};
    int32_t below_10{};
    int32_t t30{};
    uint32_t obj_11{};
    int32_t lo_11{};
    int32_t hi_11{};
    int64_t t31{};
    int32_t id_11{};
    int64_t in_11{};
    int32_t below_11{};
    int32_t t32{};
    uint32_t obj_12{};
    int32_t lo_12{};
    int32_t hi_12{};
    int64_t t33{};
    int32_t id_12{};
    int64_t in_12{};
    int32_t below_12{};
    int32_t t34{};
    uint32_t out_11{};
    uint32_t a_11{};
    uint32_t b_8{};
    uint32_t t_14{};
    uint32_t t35{};
    uint32_t d_12{};
    uint32_t s_12{};
    uint32_t self_5{};
    uint32_t by_7{};
    uint32_t t_15{};
    uint32_t i_4{};
    uint32_t out_12{};
    uint32_t a_12{};
    uint32_t b_9{};
    uint32_t t_16{};
    uint32_t t36{};
    uint32_t d_13{};
    uint32_t s_13{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t part_7{};
    uint32_t out_13{};
    uint32_t a_13{};
    uint32_t b_10{};
    uint32_t t_17{};
    uint32_t t37{};
    uint32_t d_14{};
    uint32_t s_14{};
    uint32_t part_8{};
    uint32_t obj_13{};
    int32_t lo_13{};
    int32_t hi_13{};
    int64_t t38{};
    int32_t id_13{};
    int64_t in_13{};
    int32_t below_13{};
    uint32_t obj_14{};
    int32_t lo_14{};
    int32_t hi_14{};
    int64_t t39{};
    int32_t id_14{};
    int64_t in_14{};
    int32_t below_14{};
    int32_t t40{};
    uint32_t obj_15{};
    int32_t lo_15{};
    int32_t hi_15{};
    int64_t t41{};
    int32_t id_15{};
    int64_t in_15{};
    int32_t below_15{};
    int32_t t42{};
    uint32_t obj_16{};
    int32_t lo_16{};
    int32_t hi_16{};
    int64_t t43{};
    int32_t id_16{};
    int64_t in_16{};
    int32_t below_16{};
    int32_t t44{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x2Cu), fadd(c.f32((self + 0x2Cu)), 1.0f));
    c.putQuad(sp, vf0);
    c.call(0x292F50u, 0x1C5F94u, {I(0x5864F0u)}); // cEmManage_GetSpeedRate
    t1 = c.f0();
    rate = t1;
    switch (static_cast<int32_t>(c.u8(self)))
    {
        case 0:;
        if (static_cast<int32_t>(c.u8((self + 0x1u))) == 1)
        {
            out = (self + 0xF0u);
            a = (self + 0xF0u);
            by = (-1.0f);
            t = (sp + 0x10u);
            {
                vf4 = c.quad(a);
                c.putQuad((t + 0x10u), vf4);
                vf4 = c.quad((t + 0x10u));
                g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by)));
                vf5 = hold(_mm_castsi128_ps(g2));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((t + 0x10u), vf4);
                vf4 = c.quad((t + 0x10u));
                c.putQuad(t, vf4);
                d = out;
                s = t;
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
        c.putF((self + 0x2Cu), 1.0f);
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 1:;
        out_2 = sp;
        a_2 = (self + 0xF0u);
        by_2 = rate;
        t_2 = (sp + 0x10u);
        {
            vf4 = c.quad(a_2);
            c.putQuad((t_2 + 0x10u), vf4);
            vf4 = c.quad((t_2 + 0x10u));
            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_2)));
            vf5 = hold(_mm_castsi128_ps(g3));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((t_2 + 0x10u), vf4);
            t4 = (t_2 + 0x10u);
            vf4 = c.quad(t4);
            c.putQuad(t_2, vf4);
            d_2 = out_2;
            s_2 = t_2;
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        out_3 = (self + 0x50u);
        a_3 = (self + 0x50u);
        b = sp;
        t_3 = (sp + 0x10u);
        {
            vf4 = c.quad(a_3);
            c.putQuad((t_3 + 0x10u), vf4);
            vf4 = c.quad((t_3 + 0x10u));
            vf5 = c.quad(b);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((t_3 + 0x10u), vf4);
            t5 = (t_3 + 0x10u);
            vf4 = c.quad(t5);
            c.putQuad(t_3, vf4);
            d_3 = out_3;
            s_3 = t_3;
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
        }
        out_4 = sp;
        a_4 = (self + 0x50u);
        by_3 = rate;
        t_4 = (sp + 0x10u);
        {
            vf4 = c.quad(a_4);
            c.putQuad((t_4 + 0x10u), vf4);
            vf4 = c.quad((t_4 + 0x10u));
            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(by_3)));
            vf5 = hold(_mm_castsi128_ps(g6));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((t_4 + 0x10u), vf4);
            t7 = (t_4 + 0x10u);
            vf4 = c.quad(t7);
            c.putQuad(t_4, vf4);
            d_4 = out_4;
            s_4 = t_4;
            {
                if (d_4 != s_4)
                {
                    c.putF(d_4, c.f32(s_4));
                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
        }
        if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 16) != 0)
        {
            if (flt(0.0f, c.f32((self + 0xF4u))))
            {
                if (flt((fadd(c.f32((c.u32((self + 0x40u)) + 0x4u)), c.f32((sp + 0x4u)))), c.f32((self + 0xB4u))))
                {
                    if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
                    {
                        self_2 = self;
                        by_4 = sp;
                        t_5 = (sp + 0x10u);
                        {
                            out_5 = c.u32((self_2 + 0x40u));
                            a_5 = c.u32((self_2 + 0x40u));
                            b_2 = by_4;
                            t_6 = t_5;
                            {
                                vf4 = c.quad(a_5);
                                c.putQuad((t_6 + 0x10u), vf4);
                                vf4 = c.quad((t_6 + 0x10u));
                                vf5 = c.quad(b_2);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad((t_6 + 0x10u), vf4);
                                t8 = (t_6 + 0x10u);
                                vf4 = c.quad(t8);
                                c.putQuad(t_6, vf4);
                                d_5 = out_5;
                                s_5 = t_6;
                                {
                                    if (d_5 != s_5)
                                    {
                                        c.putF(d_5, c.f32(s_5));
                                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                                    }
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
                                    part = c.u32(((self_2 + i * 4u) + 0xCu));
                                    if (part != 0x0u)
                                    {
                                        out_6 = c.u32((part + 0xF0u));
                                        a_6 = c.u32((part + 0xF0u));
                                        b_3 = by_4;
                                        t_7 = t_5;
                                        {
                                            vf4 = c.quad(a_6);
                                            c.putQuad((t_7 + 0x10u), vf4);
                                            vf4 = c.quad((t_7 + 0x10u));
                                            vf5 = c.quad(b_3);
                                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                            c.putQuad((t_7 + 0x10u), vf4);
                                            t9 = (t_7 + 0x10u);
                                            vf4 = c.quad(t9);
                                            c.putQuad(t_7, vf4);
                                            d_6 = out_6;
                                            s_6 = t_7;
                                            {
                                                if (d_6 != s_6)
                                                {
                                                    c.putF(d_6, c.f32(s_6));
                                                    c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                                                    c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                                                }
                                            }
                                        }
                                        part_2 = c.u32(((self_2 + i * 4u) + 0xCu));
                                        {
                                            obj = part_2;
                                            lo = 256;
                                            hi = 511;
                                            {
                                                id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                                                in = INT64_C(0);
                                                if (id >= lo)
                                                {
                                                    below = static_cast<int32_t>(id < hi);
                                                    in = static_cast<int64_t>(below);
                                                }
                                                t10 = in;
                                                goto end16;
                                            }
                                        end16:;
                                            t12 = (t10 & INT64_C(255)) != 0;
                                            if (t12 == 0)
                                            {
                                                obj_2 = part_2;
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
                                                    t11 = in_2;
                                                    goto end17;
                                                }
                                            end17:;
                                                t12 = (t11 & INT64_C(255)) != 0;
                                            }
                                            t14 = (t12 != 0);
                                            if (t14 == 0)
                                            {
                                                obj_3 = part_2;
                                                lo_3 = 768;
                                                hi_3 = 1280;
                                                {
                                                    id_3 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
                                                    in_3 = INT64_C(0);
                                                    if (id_3 >= lo_3)
                                                    {
                                                        below_3 = static_cast<int32_t>(id_3 < hi_3);
                                                        in_3 = static_cast<int64_t>(below_3);
                                                    }
                                                    t13 = in_3;
                                                    goto end18;
                                                }
                                            end18:;
                                                t14 = (t13 & INT64_C(255)) != 0;
                                            }
                                            t16 = (t14 != 0);
                                            if (t16 == 0)
                                            {
                                                obj_4 = part_2;
                                                lo_4 = 1280;
                                                hi_4 = 1536;
                                                {
                                                    id_4 = static_cast<int32_t>(c.u16((obj_4 + 0x2FEu)));
                                                    in_4 = INT64_C(0);
                                                    if (id_4 >= lo_4)
                                                    {
                                                        below_4 = static_cast<int32_t>(id_4 < hi_4);
                                                        in_4 = static_cast<int64_t>(below_4);
                                                    }
                                                    t15 = in_4;
                                                    goto end19;
                                                }
                                            end19:;
                                                t16 = (t15 & INT64_C(255)) != 0;
                                            }
                                            if ((t16 != 0))
                                            {
                                                c.callAt(c.u32((c.u32((part_2 + 0x214u)) + 0x74u)), 0x1C62CCu, {I((part_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_2 + 0x214u)) + 0x70u)))))), I(c.u32((part_2 + 0xF0u)))});
                                            }
                                        }
                                    }
                                }
                                i = i + 1u;
                            }
                        }
                    }
                    result = 1;
                    goto done;
                }
            }
            else
            {
                if (flt(c.f32((self + 0xB4u)), (fadd(c.f32((c.u32((self + 0x40u)) + 0x4u)), c.f32((sp + 0x4u))))))
                {
                    if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
                    {
                        self_3 = self;
                        by_5 = sp;
                        t_8 = (sp + 0x10u);
                        {
                            out_7 = c.u32((self_3 + 0x40u));
                            a_7 = c.u32((self_3 + 0x40u));
                            b_4 = by_5;
                            t_9 = t_8;
                            {
                                vf4 = c.quad(a_7);
                                c.putQuad((t_9 + 0x10u), vf4);
                                vf4 = c.quad((t_9 + 0x10u));
                                vf5 = c.quad(b_4);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad((t_9 + 0x10u), vf4);
                                t17 = (t_9 + 0x10u);
                                vf4 = c.quad(t17);
                                c.putQuad(t_9, vf4);
                                d_7 = out_7;
                                s_7 = t_9;
                                {
                                    if (d_7 != s_7)
                                    {
                                        c.putF(d_7, c.f32(s_7));
                                        c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                                        c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                                    }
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
                                    part_3 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                                    if (part_3 != 0x0u)
                                    {
                                        out_8 = c.u32((part_3 + 0xF0u));
                                        a_8 = c.u32((part_3 + 0xF0u));
                                        b_5 = by_5;
                                        t_10 = t_8;
                                        {
                                            vf4 = c.quad(a_8);
                                            c.putQuad((t_10 + 0x10u), vf4);
                                            vf4 = c.quad((t_10 + 0x10u));
                                            vf5 = c.quad(b_5);
                                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                            c.putQuad((t_10 + 0x10u), vf4);
                                            t18 = (t_10 + 0x10u);
                                            vf4 = c.quad(t18);
                                            c.putQuad(t_10, vf4);
                                            d_8 = out_8;
                                            s_8 = t_10;
                                            {
                                                if (d_8 != s_8)
                                                {
                                                    c.putF(d_8, c.f32(s_8));
                                                    c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
                                                    c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
                                                }
                                            }
                                        }
                                        part_4 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                                        {
                                            obj_5 = part_4;
                                            lo_5 = 256;
                                            hi_5 = 511;
                                            {
                                                id_5 = static_cast<int32_t>(c.u16((obj_5 + 0x2FEu)));
                                                in_5 = INT64_C(0);
                                                if (id_5 >= lo_5)
                                                {
                                                    below_5 = static_cast<int32_t>(id_5 < hi_5);
                                                    in_5 = static_cast<int64_t>(below_5);
                                                }
                                                t19 = in_5;
                                                goto end27;
                                            }
                                        end27:;
                                            t21 = (t19 & INT64_C(255)) != 0;
                                            if (t21 == 0)
                                            {
                                                obj_6 = part_4;
                                                lo_6 = 512;
                                                hi_6 = 768;
                                                {
                                                    id_6 = static_cast<int32_t>(c.u16((obj_6 + 0x2FEu)));
                                                    in_6 = INT64_C(0);
                                                    if (id_6 >= lo_6)
                                                    {
                                                        below_6 = static_cast<int32_t>(id_6 < hi_6);
                                                        in_6 = static_cast<int64_t>(below_6);
                                                    }
                                                    t20 = in_6;
                                                    goto end28;
                                                }
                                            end28:;
                                                t21 = (t20 & INT64_C(255)) != 0;
                                            }
                                            t23 = (t21 != 0);
                                            if (t23 == 0)
                                            {
                                                obj_7 = part_4;
                                                lo_7 = 768;
                                                hi_7 = 1280;
                                                {
                                                    id_7 = static_cast<int32_t>(c.u16((obj_7 + 0x2FEu)));
                                                    in_7 = INT64_C(0);
                                                    if (id_7 >= lo_7)
                                                    {
                                                        below_7 = static_cast<int32_t>(id_7 < hi_7);
                                                        in_7 = static_cast<int64_t>(below_7);
                                                    }
                                                    t22 = in_7;
                                                    goto end29;
                                                }
                                            end29:;
                                                t23 = (t22 & INT64_C(255)) != 0;
                                            }
                                            t25 = (t23 != 0);
                                            if (t25 == 0)
                                            {
                                                obj_8 = part_4;
                                                lo_8 = 1280;
                                                hi_8 = 1536;
                                                {
                                                    id_8 = static_cast<int32_t>(c.u16((obj_8 + 0x2FEu)));
                                                    in_8 = INT64_C(0);
                                                    if (id_8 >= lo_8)
                                                    {
                                                        below_8 = static_cast<int32_t>(id_8 < hi_8);
                                                        in_8 = static_cast<int64_t>(below_8);
                                                    }
                                                    t24 = in_8;
                                                    goto end30;
                                                }
                                            end30:;
                                                t25 = (t24 & INT64_C(255)) != 0;
                                            }
                                            if ((t25 != 0))
                                            {
                                                c.callAt(c.u32((c.u32((part_4 + 0x214u)) + 0x74u)), 0x1C645Cu, {I((part_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_4 + 0x214u)) + 0x70u)))))), I(c.u32((part_4 + 0xF0u)))});
                                            }
                                        }
                                    }
                                }
                                i_2 = i_2 + 1u;
                            }
                        }
                    }
                    result = 1;
                    goto done;
                }
            }
            d_9 = sp;
            s_9 = (self + 0x50u);
            {
                if (d_9 != s_9)
                {
                    c.putF(d_9, c.f32(s_9));
                    c.putF((d_9 + 0x4u), c.f32((s_9 + 0x4u)));
                    c.putF((d_9 + 0x8u), c.f32((s_9 + 0x8u)));
                }
            }
            c.putF((sp + 0x4u), fsub(c.f32((sp + 0x4u)), (fsub((fadd(c.f32((c.u32((self + 0x40u)) + 0x4u)), c.f32((self + 0x54u)))), c.f32((self + 0xB4u))))));
            if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
            {
                self_4 = self;
                by_6 = sp;
                t_11 = (sp + 0x10u);
                {
                    out_9 = c.u32((self_4 + 0x40u));
                    a_9 = c.u32((self_4 + 0x40u));
                    b_6 = by_6;
                    t_12 = t_11;
                    {
                        vf4 = c.quad(a_9);
                        c.putQuad((t_12 + 0x10u), vf4);
                        vf4 = c.quad((t_12 + 0x10u));
                        vf5 = c.quad(b_6);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad((t_12 + 0x10u), vf4);
                        t26 = (t_12 + 0x10u);
                        vf4 = c.quad(t26);
                        c.putQuad(t_12, vf4);
                        d_10 = out_9;
                        s_10 = t_12;
                        {
                            if (d_10 != s_10)
                            {
                                c.putF(d_10, c.f32(s_10));
                                c.putF((d_10 + 0x4u), c.f32((s_10 + 0x4u)));
                                c.putF((d_10 + 0x8u), c.f32((s_10 + 0x8u)));
                            }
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
                            part_5 = c.u32(((self_4 + i_3 * 4u) + 0xCu));
                            if (part_5 != 0x0u)
                            {
                                out_10 = c.u32((part_5 + 0xF0u));
                                a_10 = c.u32((part_5 + 0xF0u));
                                b_7 = by_6;
                                t_13 = t_11;
                                {
                                    vf4 = c.quad(a_10);
                                    c.putQuad((t_13 + 0x10u), vf4);
                                    vf4 = c.quad((t_13 + 0x10u));
                                    vf5 = c.quad(b_7);
                                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                    c.putQuad((t_13 + 0x10u), vf4);
                                    t27 = (t_13 + 0x10u);
                                    vf4 = c.quad(t27);
                                    c.putQuad(t_13, vf4);
                                    d_11 = out_10;
                                    s_11 = t_13;
                                    {
                                        if (d_11 != s_11)
                                        {
                                            c.putF(d_11, c.f32(s_11));
                                            c.putF((d_11 + 0x4u), c.f32((s_11 + 0x4u)));
                                            c.putF((d_11 + 0x8u), c.f32((s_11 + 0x8u)));
                                        }
                                    }
                                }
                                part_6 = c.u32(((self_4 + i_3 * 4u) + 0xCu));
                                {
                                    obj_9 = part_6;
                                    lo_9 = 256;
                                    hi_9 = 511;
                                    {
                                        id_9 = static_cast<int32_t>(c.u16((obj_9 + 0x2FEu)));
                                        in_9 = INT64_C(0);
                                        if (id_9 >= lo_9)
                                        {
                                            below_9 = static_cast<int32_t>(id_9 < hi_9);
                                            in_9 = static_cast<int64_t>(below_9);
                                        }
                                        t28 = in_9;
                                        goto end39;
                                    }
                                end39:;
                                    t30 = (t28 & INT64_C(255)) != 0;
                                    if (t30 == 0)
                                    {
                                        obj_10 = part_6;
                                        lo_10 = 512;
                                        hi_10 = 768;
                                        {
                                            id_10 = static_cast<int32_t>(c.u16((obj_10 + 0x2FEu)));
                                            in_10 = INT64_C(0);
                                            if (id_10 >= lo_10)
                                            {
                                                below_10 = static_cast<int32_t>(id_10 < hi_10);
                                                in_10 = static_cast<int64_t>(below_10);
                                            }
                                            t29 = in_10;
                                            goto end40;
                                        }
                                    end40:;
                                        t30 = (t29 & INT64_C(255)) != 0;
                                    }
                                    t32 = (t30 != 0);
                                    if (t32 == 0)
                                    {
                                        obj_11 = part_6;
                                        lo_11 = 768;
                                        hi_11 = 1280;
                                        {
                                            id_11 = static_cast<int32_t>(c.u16((obj_11 + 0x2FEu)));
                                            in_11 = INT64_C(0);
                                            if (id_11 >= lo_11)
                                            {
                                                below_11 = static_cast<int32_t>(id_11 < hi_11);
                                                in_11 = static_cast<int64_t>(below_11);
                                            }
                                            t31 = in_11;
                                            goto end41;
                                        }
                                    end41:;
                                        t32 = (t31 & INT64_C(255)) != 0;
                                    }
                                    t34 = (t32 != 0);
                                    if (t34 == 0)
                                    {
                                        obj_12 = part_6;
                                        lo_12 = 1280;
                                        hi_12 = 1536;
                                        {
                                            id_12 = static_cast<int32_t>(c.u16((obj_12 + 0x2FEu)));
                                            in_12 = INT64_C(0);
                                            if (id_12 >= lo_12)
                                            {
                                                below_12 = static_cast<int32_t>(id_12 < hi_12);
                                                in_12 = static_cast<int64_t>(below_12);
                                            }
                                            t33 = in_12;
                                            goto end42;
                                        }
                                    end42:;
                                        t34 = (t33 & INT64_C(255)) != 0;
                                    }
                                    if ((t34 != 0))
                                    {
                                        c.callAt(c.u32((c.u32((part_6 + 0x214u)) + 0x74u)), 0x1C661Cu, {I((part_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_6 + 0x214u)) + 0x70u)))))), I(c.u32((part_6 + 0xF0u)))});
                                    }
                                }
                            }
                        }
                        i_3 = i_3 + 1u;
                    }
                }
            }
            c.putF((self + 0x54u), fmul(c.f32((self + 0x54u)), fneg(c.f32((self + 0x154u)))));
            if (flt(fabsF(c.f32((self + 0xF4u))), fabsF(c.f32((self + 0x54u)))))
            {
                result = 1;
                goto done;
            }
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 2:;
        if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 16) != 0)
        {
            out_11 = sp;
            a_11 = c.u32((self + 0x40u));
            b_8 = (self + 0xD0u);
            t_14 = (sp + 0x10u);
            {
                c.putQuad((t_14 + 0x10u), vf0);
                vf4 = c.quad(a_11);
                vf5 = c.quad(b_8);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((t_14 + 0x10u), vf4);
                t35 = (t_14 + 0x10u);
                vf4 = c.quad(t35);
                c.putQuad(t_14, vf4);
                d_12 = out_11;
                s_12 = t_14;
                {
                    if (d_12 != s_12)
                    {
                        c.putF(d_12, c.f32(s_12));
                        c.putF((d_12 + 0x4u), c.f32((s_12 + 0x4u)));
                        c.putF((d_12 + 0x8u), c.f32((s_12 + 0x8u)));
                    }
                }
            }
            c.putF((sp + 0x4u), (fsub(c.f32((self + 0xB4u)), c.f32((self + 0xD4u)))));
        }
        c.call(0x1C7310u, 0x1C66D4u, {I(self)}); // func_001C7310
        if (((!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0)) && (c.u32((self + 0x8u)) != 0x0u)))
        {
            self_5 = self;
            by_7 = sp;
            t_15 = (sp + 0x10u);
            {
                out_12 = c.u32((self_5 + 0x40u));
                a_12 = c.u32((self_5 + 0x40u));
                b_9 = by_7;
                t_16 = t_15;
                {
                    vf4 = c.quad(a_12);
                    c.putQuad((t_16 + 0x10u), vf4);
                    vf4 = c.quad((t_16 + 0x10u));
                    vf5 = c.quad(b_9);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((t_16 + 0x10u), vf4);
                    t36 = (t_16 + 0x10u);
                    vf4 = c.quad(t36);
                    c.putQuad(t_16, vf4);
                    d_13 = out_12;
                    s_13 = t_16;
                    {
                        if (d_13 != s_13)
                        {
                            c.putF(d_13, c.f32(s_13));
                            c.putF((d_13 + 0x4u), c.f32((s_13 + 0x4u)));
                            c.putF((d_13 + 0x8u), c.f32((s_13 + 0x8u)));
                        }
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
                        part_7 = c.u32(((self_5 + i_4 * 4u) + 0xCu));
                        if (part_7 != 0x0u)
                        {
                            out_13 = c.u32((part_7 + 0xF0u));
                            a_13 = c.u32((part_7 + 0xF0u));
                            b_10 = by_7;
                            t_17 = t_15;
                            {
                                vf4 = c.quad(a_13);
                                c.putQuad((t_17 + 0x10u), vf4);
                                vf4 = c.quad((t_17 + 0x10u));
                                vf5 = c.quad(b_10);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad((t_17 + 0x10u), vf4);
                                t37 = (t_17 + 0x10u);
                                vf4 = c.quad(t37);
                                c.putQuad(t_17, vf4);
                                d_14 = out_13;
                                s_14 = t_17;
                                {
                                    if (d_14 != s_14)
                                    {
                                        c.putF(d_14, c.f32(s_14));
                                        c.putF((d_14 + 0x4u), c.f32((s_14 + 0x4u)));
                                        c.putF((d_14 + 0x8u), c.f32((s_14 + 0x8u)));
                                    }
                                }
                            }
                            part_8 = c.u32(((self_5 + i_4 * 4u) + 0xCu));
                            {
                                obj_13 = part_8;
                                lo_13 = 256;
                                hi_13 = 511;
                                {
                                    id_13 = static_cast<int32_t>(c.u16((obj_13 + 0x2FEu)));
                                    in_13 = INT64_C(0);
                                    if (id_13 >= lo_13)
                                    {
                                        below_13 = static_cast<int32_t>(id_13 < hi_13);
                                        in_13 = static_cast<int64_t>(below_13);
                                    }
                                    t38 = in_13;
                                    goto end52;
                                }
                            end52:;
                                t40 = (t38 & INT64_C(255)) != 0;
                                if (t40 == 0)
                                {
                                    obj_14 = part_8;
                                    lo_14 = 512;
                                    hi_14 = 768;
                                    {
                                        id_14 = static_cast<int32_t>(c.u16((obj_14 + 0x2FEu)));
                                        in_14 = INT64_C(0);
                                        if (id_14 >= lo_14)
                                        {
                                            below_14 = static_cast<int32_t>(id_14 < hi_14);
                                            in_14 = static_cast<int64_t>(below_14);
                                        }
                                        t39 = in_14;
                                        goto end53;
                                    }
                                end53:;
                                    t40 = (t39 & INT64_C(255)) != 0;
                                }
                                t42 = (t40 != 0);
                                if (t42 == 0)
                                {
                                    obj_15 = part_8;
                                    lo_15 = 768;
                                    hi_15 = 1280;
                                    {
                                        id_15 = static_cast<int32_t>(c.u16((obj_15 + 0x2FEu)));
                                        in_15 = INT64_C(0);
                                        if (id_15 >= lo_15)
                                        {
                                            below_15 = static_cast<int32_t>(id_15 < hi_15);
                                            in_15 = static_cast<int64_t>(below_15);
                                        }
                                        t41 = in_15;
                                        goto end54;
                                    }
                                end54:;
                                    t42 = (t41 & INT64_C(255)) != 0;
                                }
                                t44 = (t42 != 0);
                                if (t44 == 0)
                                {
                                    obj_16 = part_8;
                                    lo_16 = 1280;
                                    hi_16 = 1536;
                                    {
                                        id_16 = static_cast<int32_t>(c.u16((obj_16 + 0x2FEu)));
                                        in_16 = INT64_C(0);
                                        if (id_16 >= lo_16)
                                        {
                                            below_16 = static_cast<int32_t>(id_16 < hi_16);
                                            in_16 = static_cast<int64_t>(below_16);
                                        }
                                        t43 = in_16;
                                        goto end55;
                                    }
                                end55:;
                                    t44 = (t43 & INT64_C(255)) != 0;
                                }
                                if ((t44 != 0))
                                {
                                    c.callAt(c.u32((c.u32((part_8 + 0x214u)) + 0x74u)), 0x1C6844u, {I((part_8 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_8 + 0x214u)) + 0x70u)))))), I(c.u32((part_8 + 0xF0u)))});
                                }
                            }
                        }
                    }
                    i_4 = i_4 + 1u;
                }
            }
        }
        c.put8(self, static_cast<uint8_t>(c.u8(self) + 1));
        case 3:;
        result = 0;
        goto done;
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

// ---- ours/1C7310.c

// func_001C7310
template <class Env>
bool f1C7310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t a{};
    uint32_t b{};
    uint32_t t{};
    uint32_t d{};
    uint32_t s{};
    uint32_t self_2{};
    uint32_t by{};
    uint32_t t_2{};
    uint32_t i{};
    uint32_t out_2{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t t_3{};
    uint32_t t1{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    uint32_t out_3{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t t_4{};
    uint32_t t2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t part_2{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t3{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t4{};
    int32_t id_2{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t t5{};
    uint32_t obj_3{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t6{};
    int32_t id_3{};
    int64_t in_3{};
    int32_t below_3{};
    int32_t t7{};
    uint32_t obj_4{};
    int32_t lo_4{};
    int32_t hi_4{};
    int64_t t8{};
    int32_t id_4{};
    int64_t in_4{};
    int32_t below_4{};
    int32_t t9{};
    uint32_t out_4{};
    uint32_t a_4{};
    uint32_t b_4{};
    uint32_t t_5{};
    uint32_t t10{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t self_3{};
    uint32_t by_2{};
    uint32_t w{};
    uint32_t i_2{};
    uint32_t t11{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t out_5{};
    uint32_t a_5{};
    uint32_t b_5{};
    uint32_t t_6{};
    uint32_t t12{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t t13{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t part_3{};
    uint32_t t14{};
    uint32_t out_6{};
    uint32_t a_6{};
    uint32_t b_6{};
    uint32_t t_7{};
    uint32_t t15{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t out_7{};
    uint32_t m{};
    uint32_t a_7{};
    uint32_t t_8{};
    uint32_t t16{};
    uint32_t d_9{};
    uint32_t s_9{};
    uint32_t part_4{};
    uint32_t obj_5{};
    int32_t lo_5{};
    int32_t hi_5{};
    int64_t t17{};
    int32_t id_5{};
    int64_t in_5{};
    int32_t below_5{};
    uint32_t obj_6{};
    int32_t lo_6{};
    int32_t hi_6{};
    int64_t t18{};
    int32_t id_6{};
    int64_t in_6{};
    int32_t below_6{};
    int32_t t19{};
    uint32_t obj_7{};
    int32_t lo_7{};
    int32_t hi_7{};
    int64_t t20{};
    int32_t id_7{};
    int64_t in_7{};
    int32_t below_7{};
    int32_t t21{};
    uint32_t obj_8{};
    int32_t lo_8{};
    int32_t hi_8{};
    int64_t t22{};
    int32_t id_8{};
    int64_t in_8{};
    int32_t below_8{};
    int32_t t23{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x8u)) != 0x0u)
    {
        c.putQuad(sp, vf0);
        out = sp;
        a = (self + 0xD0u);
        b = c.u32((self + 0x40u));
        t = (sp + 0x10u);
        {
            c.putQuad((t + 0x10u), vf0);
            vf4 = c.quad(a);
            vf5 = c.quad(b);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((t + 0x10u), vf4);
            vf4 = c.quad((t + 0x10u));
            c.putQuad(t, vf4);
            d = out;
            s = t;
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        if (!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0))
        {
            self_2 = self;
            by = sp;
            t_2 = (sp + 0x10u);
            {
                out_2 = c.u32((self_2 + 0x40u));
                a_2 = c.u32((self_2 + 0x40u));
                b_2 = by;
                t_3 = t_2;
                {
                    vf4 = c.quad(a_2);
                    c.putQuad((t_3 + 0x10u), vf4);
                    vf4 = c.quad((t_3 + 0x10u));
                    vf5 = c.quad(b_2);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((t_3 + 0x10u), vf4);
                    t1 = (t_3 + 0x10u);
                    vf4 = c.quad(t1);
                    c.putQuad(t_3, vf4);
                    d_2 = out_2;
                    s_2 = t_3;
                    {
                        if (d_2 != s_2)
                        {
                            c.putF(d_2, c.f32(s_2));
                            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                        }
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
                        part = c.u32(((self_2 + i * 4u) + 0xCu));
                        if (part != 0x0u)
                        {
                            out_3 = c.u32((part + 0xF0u));
                            a_3 = c.u32((part + 0xF0u));
                            b_3 = by;
                            t_4 = t_2;
                            {
                                vf4 = c.quad(a_3);
                                c.putQuad((t_4 + 0x10u), vf4);
                                vf4 = c.quad((t_4 + 0x10u));
                                vf5 = c.quad(b_3);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad((t_4 + 0x10u), vf4);
                                t2 = (t_4 + 0x10u);
                                vf4 = c.quad(t2);
                                c.putQuad(t_4, vf4);
                                d_3 = out_3;
                                s_3 = t_4;
                                {
                                    if (d_3 != s_3)
                                    {
                                        c.putF(d_3, c.f32(s_3));
                                        c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                                        c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                                    }
                                }
                            }
                            part_2 = c.u32(((self_2 + i * 4u) + 0xCu));
                            {
                                obj = part_2;
                                lo = 256;
                                hi = 511;
                                {
                                    id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                                    in = INT64_C(0);
                                    if (id >= lo)
                                    {
                                        below = static_cast<int32_t>(id < hi);
                                        in = static_cast<int64_t>(below);
                                    }
                                    t3 = in;
                                    goto end10;
                                }
                            end10:;
                                t5 = (t3 & INT64_C(255)) != 0;
                                if (t5 == 0)
                                {
                                    obj_2 = part_2;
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
                                        t4 = in_2;
                                        goto end11;
                                    }
                                end11:;
                                    t5 = (t4 & INT64_C(255)) != 0;
                                }
                                t7 = (t5 != 0);
                                if (t7 == 0)
                                {
                                    obj_3 = part_2;
                                    lo_3 = 768;
                                    hi_3 = 1280;
                                    {
                                        id_3 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
                                        in_3 = INT64_C(0);
                                        if (id_3 >= lo_3)
                                        {
                                            below_3 = static_cast<int32_t>(id_3 < hi_3);
                                            in_3 = static_cast<int64_t>(below_3);
                                        }
                                        t6 = in_3;
                                        goto end12;
                                    }
                                end12:;
                                    t7 = (t6 & INT64_C(255)) != 0;
                                }
                                t9 = (t7 != 0);
                                if (t9 == 0)
                                {
                                    obj_4 = part_2;
                                    lo_4 = 1280;
                                    hi_4 = 1536;
                                    {
                                        id_4 = static_cast<int32_t>(c.u16((obj_4 + 0x2FEu)));
                                        in_4 = INT64_C(0);
                                        if (id_4 >= lo_4)
                                        {
                                            below_4 = static_cast<int32_t>(id_4 < hi_4);
                                            in_4 = static_cast<int64_t>(below_4);
                                        }
                                        t8 = in_4;
                                        goto end13;
                                    }
                                end13:;
                                    t9 = (t8 & INT64_C(255)) != 0;
                                }
                                if ((t9 != 0))
                                {
                                    c.callAt(c.u32((c.u32((part_2 + 0x214u)) + 0x74u)), 0x1C74FCu, {I((part_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_2 + 0x214u)) + 0x70u)))))), I(c.u32((part_2 + 0xF0u)))});
                                }
                            }
                        }
                    }
                    i = i + 1u;
                }
            }
        }
    }
    if (c.u32((self + 0x8u)) != 0x0u)
    {
        c.putQuad((sp + 0x30u), vf0);
        out_4 = (sp + 0x30u);
        a_4 = (self + 0xE0u);
        b_4 = (c.u32((self + 0x8u)) + 0x100u);
        t_5 = (sp + 0x40u);
        {
            c.putQuad((t_5 + 0x10u), vf0);
            vf4 = c.quad(a_4);
            vf5 = c.quad(b_4);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((t_5 + 0x10u), vf4);
            t10 = (t_5 + 0x10u);
            vf4 = c.quad(t10);
            c.putQuad(t_5, vf4);
            d_4 = out_4;
            s_4 = t_5;
            {
                if (d_4 != s_4)
                {
                    c.putF(d_4, c.f32(s_4));
                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
        }
        if (!((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) != 0))
        {
            self_3 = self;
            by_2 = (sp + 0x30u);
            w = (sp + 0x60u);
            {
                c.putQuad(w, vf0);
                t11 = (w + 0x10u);
                c.putQuad(t11, vf0);
                d_5 = (w + 0x10u);
                s_5 = (c.u32((self_3 + 0x8u)) + 0x100u);
                {
                    if (d_5 != s_5)
                    {
                        c.putF(d_5, c.f32(s_5));
                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
                out_5 = w;
                a_5 = (w + 0x10u);
                b_5 = by_2;
                t_6 = (w + 0x20u);
                {
                    vf4 = c.quad(a_5);
                    c.putQuad((t_6 + 0x10u), vf4);
                    vf4 = c.quad((t_6 + 0x10u));
                    vf5 = c.quad(b_5);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((t_6 + 0x10u), vf4);
                    t12 = (t_6 + 0x10u);
                    vf4 = c.quad(t12);
                    c.putQuad(t_6, vf4);
                    d_6 = out_5;
                    s_6 = t_6;
                    {
                        if (d_6 != s_6)
                        {
                            c.putF(d_6, c.f32(s_6));
                            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                        }
                    }
                }
                c.call(0x1F7DA0u, 0x1C7608u, {I(w)}); // Adjust_theta_vec
                d_7 = (c.u32((self_3 + 0x8u)) + 0x100u);
                s_7 = w;
                {
                    if (d_7 != s_7)
                    {
                        c.putF(d_7, c.f32(s_7));
                        c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                        c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                    }
                }
                c.call(0x149EB8u, 0x1C7634u, {I(c.u32((self_3 + 0x4u)))}); // cModel_calcParts
                t13 = (w + 0x20u);
                c.putQuad(t13, vf0);
                c.call(0x147C60u, 0x1C7650u, {I((w + 0x20u)), I((c.u32((self_3 + 0x8u)) + 0x80u))}); // ForwardVec3At30_147C60
                i_2 = 0u;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 < 8u)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        part_3 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                        if (part_3 != 0x0u)
                        {
                            t14 = (w + 0x30u);
                            c.putQuad(t14, vf0);
                            out_6 = (w + 0x30u);
                            a_6 = c.u32((part_3 + 0xF0u));
                            b_6 = (w + 0x20u);
                            t_7 = (w + 0x40u);
                            {
                                c.putQuad((t_7 + 0x10u), vf0);
                                vf4 = c.quad(a_6);
                                vf5 = c.quad(b_6);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad((t_7 + 0x10u), vf4);
                                t15 = (t_7 + 0x10u);
                                vf4 = c.quad(t15);
                                c.putQuad(t_7, vf4);
                                d_8 = out_6;
                                s_8 = t_7;
                                {
                                    if (d_8 != s_8)
                                    {
                                        c.putF(d_8, c.f32(s_8));
                                        c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
                                        c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
                                    }
                                }
                            }
                            out_7 = c.u32((part_3 + 0xF0u));
                            m = (c.u32((self_3 + 0x8u)) + 0x80u);
                            a_7 = (w + 0x30u);
                            t_8 = (w + 0x40u);
                            {
                                vf4 = c.quad(a_7);
                                c.putQuad((t_8 + 0x10u), vf4);
                                c.call(0x30A2B0u, 0x1C76BCu, {I((t_8 + 0x10u)), I(m), I((t_8 + 0x10u))}); // sceVu0ApplyMatrix
                                t16 = (t_8 + 0x10u);
                                vf4 = c.quad(t16);
                                c.putQuad(t_8, vf4);
                                d_9 = out_7;
                                s_9 = t_8;
                                {
                                    if (d_9 != s_9)
                                    {
                                        c.putF(d_9, c.f32(s_9));
                                        c.putF((d_9 + 0x4u), c.f32((s_9 + 0x4u)));
                                        c.putF((d_9 + 0x8u), c.f32((s_9 + 0x8u)));
                                    }
                                }
                            }
                            part_4 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                            {
                                obj_5 = part_4;
                                lo_5 = 256;
                                hi_5 = 511;
                                {
                                    id_5 = static_cast<int32_t>(c.u16((obj_5 + 0x2FEu)));
                                    in_5 = INT64_C(0);
                                    if (id_5 >= lo_5)
                                    {
                                        below_5 = static_cast<int32_t>(id_5 < hi_5);
                                        in_5 = static_cast<int64_t>(below_5);
                                    }
                                    t17 = in_5;
                                    goto end27;
                                }
                            end27:;
                                t19 = (t17 & INT64_C(255)) != 0;
                                if (t19 == 0)
                                {
                                    obj_6 = part_4;
                                    lo_6 = 512;
                                    hi_6 = 768;
                                    {
                                        id_6 = static_cast<int32_t>(c.u16((obj_6 + 0x2FEu)));
                                        in_6 = INT64_C(0);
                                        if (id_6 >= lo_6)
                                        {
                                            below_6 = static_cast<int32_t>(id_6 < hi_6);
                                            in_6 = static_cast<int64_t>(below_6);
                                        }
                                        t18 = in_6;
                                        goto end28;
                                    }
                                end28:;
                                    t19 = (t18 & INT64_C(255)) != 0;
                                }
                                t21 = (t19 != 0);
                                if (t21 == 0)
                                {
                                    obj_7 = part_4;
                                    lo_7 = 768;
                                    hi_7 = 1280;
                                    {
                                        id_7 = static_cast<int32_t>(c.u16((obj_7 + 0x2FEu)));
                                        in_7 = INT64_C(0);
                                        if (id_7 >= lo_7)
                                        {
                                            below_7 = static_cast<int32_t>(id_7 < hi_7);
                                            in_7 = static_cast<int64_t>(below_7);
                                        }
                                        t20 = in_7;
                                        goto end29;
                                    }
                                end29:;
                                    t21 = (t20 & INT64_C(255)) != 0;
                                }
                                t23 = (t21 != 0);
                                if (t23 == 0)
                                {
                                    obj_8 = part_4;
                                    lo_8 = 1280;
                                    hi_8 = 1536;
                                    {
                                        id_8 = static_cast<int32_t>(c.u16((obj_8 + 0x2FEu)));
                                        in_8 = INT64_C(0);
                                        if (id_8 >= lo_8)
                                        {
                                            below_8 = static_cast<int32_t>(id_8 < hi_8);
                                            in_8 = static_cast<int64_t>(below_8);
                                        }
                                        t22 = in_8;
                                        goto end30;
                                    }
                                end30:;
                                    t23 = (t22 & INT64_C(255)) != 0;
                                }
                                if ((t23 != 0))
                                {
                                    c.callAt(c.u32((c.u32((part_4 + 0x214u)) + 0x74u)), 0x1C779Cu, {I((part_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_4 + 0x214u)) + 0x70u)))))), I(c.u32((part_4 + 0xF0u)))});
                                }
                            }
                        }
                    }
                    i_2 = i_2 + 1u;
                }
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/1C77D8.c

// cOmSub_setEndPos
template <class Env>
bool f1C77D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t a{};
    uint32_t b{};
    uint32_t t{};
    uint32_t d{};
    uint32_t s{};
    uint32_t self_2{};
    uint32_t by{};
    uint32_t t_2{};
    uint32_t i{};
    uint32_t out_2{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t t_3{};
    uint32_t t1{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    uint32_t out_3{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t t_4{};
    uint32_t t2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t part_2{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t3{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    uint32_t obj_2{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t4{};
    int32_t id_2{};
    int64_t in_2{};
    int32_t below_2{};
    int32_t t5{};
    uint32_t obj_3{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t6{};
    int32_t id_3{};
    int64_t in_3{};
    int32_t below_3{};
    int32_t t7{};
    uint32_t obj_4{};
    int32_t lo_4{};
    int32_t hi_4{};
    int64_t t8{};
    int32_t id_4{};
    int64_t in_4{};
    int32_t below_4{};
    int32_t t9{};
    uint32_t out_4{};
    uint32_t a_4{};
    uint32_t b_4{};
    uint32_t t_5{};
    uint32_t t10{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t self_3{};
    uint32_t by_2{};
    uint32_t w{};
    uint32_t i_2{};
    uint32_t t11{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t out_5{};
    uint32_t a_5{};
    uint32_t b_5{};
    uint32_t t_6{};
    uint32_t t12{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t t13{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t part_3{};
    uint32_t t14{};
    uint32_t out_6{};
    uint32_t a_6{};
    uint32_t b_6{};
    uint32_t t_7{};
    uint32_t t15{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t out_7{};
    uint32_t m{};
    uint32_t a_7{};
    uint32_t t_8{};
    uint32_t t16{};
    uint32_t d_9{};
    uint32_t s_9{};
    uint32_t part_4{};
    uint32_t obj_5{};
    int32_t lo_5{};
    int32_t hi_5{};
    int64_t t17{};
    int32_t id_5{};
    int64_t in_5{};
    int32_t below_5{};
    uint32_t obj_6{};
    int32_t lo_6{};
    int32_t hi_6{};
    int64_t t18{};
    int32_t id_6{};
    int64_t in_6{};
    int32_t below_6{};
    int32_t t19{};
    uint32_t obj_7{};
    int32_t lo_7{};
    int32_t hi_7{};
    int64_t t20{};
    int32_t id_7{};
    int64_t in_7{};
    int32_t below_7{};
    int32_t t21{};
    uint32_t obj_8{};
    int32_t lo_8{};
    int32_t hi_8{};
    int64_t t22{};
    int32_t id_8{};
    int64_t in_8{};
    int32_t below_8{};
    int32_t t23{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x8u)) != 0x0u)
    {
        c.putQuad(sp, vf0);
        out = sp;
        a = (self + 0xB0u);
        b = c.u32((self + 0x40u));
        t = (sp + 0x10u);
        {
            c.putQuad((t + 0x10u), vf0);
            vf4 = c.quad(a);
            vf5 = c.quad(b);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((t + 0x10u), vf4);
            vf4 = c.quad((t + 0x10u));
            c.putQuad(t, vf4);
            d = out;
            s = t;
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        if (!((static_cast<int32_t>(c.u8((self + 0x3u))) & 2) != 0))
        {
            self_2 = self;
            by = sp;
            t_2 = (sp + 0x10u);
            {
                out_2 = c.u32((self_2 + 0x40u));
                a_2 = c.u32((self_2 + 0x40u));
                b_2 = by;
                t_3 = t_2;
                {
                    vf4 = c.quad(a_2);
                    c.putQuad((t_3 + 0x10u), vf4);
                    vf4 = c.quad((t_3 + 0x10u));
                    vf5 = c.quad(b_2);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((t_3 + 0x10u), vf4);
                    t1 = (t_3 + 0x10u);
                    vf4 = c.quad(t1);
                    c.putQuad(t_3, vf4);
                    d_2 = out_2;
                    s_2 = t_3;
                    {
                        if (d_2 != s_2)
                        {
                            c.putF(d_2, c.f32(s_2));
                            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                        }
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
                        part = c.u32(((self_2 + i * 4u) + 0xCu));
                        if (part != 0x0u)
                        {
                            out_3 = c.u32((part + 0xF0u));
                            a_3 = c.u32((part + 0xF0u));
                            b_3 = by;
                            t_4 = t_2;
                            {
                                vf4 = c.quad(a_3);
                                c.putQuad((t_4 + 0x10u), vf4);
                                vf4 = c.quad((t_4 + 0x10u));
                                vf5 = c.quad(b_3);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad((t_4 + 0x10u), vf4);
                                t2 = (t_4 + 0x10u);
                                vf4 = c.quad(t2);
                                c.putQuad(t_4, vf4);
                                d_3 = out_3;
                                s_3 = t_4;
                                {
                                    if (d_3 != s_3)
                                    {
                                        c.putF(d_3, c.f32(s_3));
                                        c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                                        c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                                    }
                                }
                            }
                            part_2 = c.u32(((self_2 + i * 4u) + 0xCu));
                            {
                                obj = part_2;
                                lo = 256;
                                hi = 511;
                                {
                                    id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
                                    in = INT64_C(0);
                                    if (id >= lo)
                                    {
                                        below = static_cast<int32_t>(id < hi);
                                        in = static_cast<int64_t>(below);
                                    }
                                    t3 = in;
                                    goto end10;
                                }
                            end10:;
                                t5 = (t3 & INT64_C(255)) != 0;
                                if (t5 == 0)
                                {
                                    obj_2 = part_2;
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
                                        t4 = in_2;
                                        goto end11;
                                    }
                                end11:;
                                    t5 = (t4 & INT64_C(255)) != 0;
                                }
                                t7 = (t5 != 0);
                                if (t7 == 0)
                                {
                                    obj_3 = part_2;
                                    lo_3 = 768;
                                    hi_3 = 1280;
                                    {
                                        id_3 = static_cast<int32_t>(c.u16((obj_3 + 0x2FEu)));
                                        in_3 = INT64_C(0);
                                        if (id_3 >= lo_3)
                                        {
                                            below_3 = static_cast<int32_t>(id_3 < hi_3);
                                            in_3 = static_cast<int64_t>(below_3);
                                        }
                                        t6 = in_3;
                                        goto end12;
                                    }
                                end12:;
                                    t7 = (t6 & INT64_C(255)) != 0;
                                }
                                t9 = (t7 != 0);
                                if (t9 == 0)
                                {
                                    obj_4 = part_2;
                                    lo_4 = 1280;
                                    hi_4 = 1536;
                                    {
                                        id_4 = static_cast<int32_t>(c.u16((obj_4 + 0x2FEu)));
                                        in_4 = INT64_C(0);
                                        if (id_4 >= lo_4)
                                        {
                                            below_4 = static_cast<int32_t>(id_4 < hi_4);
                                            in_4 = static_cast<int64_t>(below_4);
                                        }
                                        t8 = in_4;
                                        goto end13;
                                    }
                                end13:;
                                    t9 = (t8 & INT64_C(255)) != 0;
                                }
                                if ((t9 != 0))
                                {
                                    c.callAt(c.u32((c.u32((part_2 + 0x214u)) + 0x74u)), 0x1C79C4u, {I((part_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_2 + 0x214u)) + 0x70u)))))), I(c.u32((part_2 + 0xF0u)))});
                                }
                            }
                        }
                    }
                    i = i + 1u;
                }
            }
        }
    }
    if (c.u32((self + 0x8u)) != 0x0u)
    {
        c.putQuad((sp + 0x30u), vf0);
        out_4 = (sp + 0x30u);
        a_4 = (self + 0xC0u);
        b_4 = (c.u32((self + 0x8u)) + 0x100u);
        t_5 = (sp + 0x40u);
        {
            c.putQuad((t_5 + 0x10u), vf0);
            vf4 = c.quad(a_4);
            vf5 = c.quad(b_4);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((t_5 + 0x10u), vf4);
            t10 = (t_5 + 0x10u);
            vf4 = c.quad(t10);
            c.putQuad(t_5, vf4);
            d_4 = out_4;
            s_4 = t_5;
            {
                if (d_4 != s_4)
                {
                    c.putF(d_4, c.f32(s_4));
                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
        }
        if (!((static_cast<int32_t>(c.u8((self + 0x3u))) & 1) != 0))
        {
            self_3 = self;
            by_2 = (sp + 0x30u);
            w = (sp + 0x60u);
            {
                c.putQuad(w, vf0);
                t11 = (w + 0x10u);
                c.putQuad(t11, vf0);
                d_5 = (w + 0x10u);
                s_5 = (c.u32((self_3 + 0x8u)) + 0x100u);
                {
                    if (d_5 != s_5)
                    {
                        c.putF(d_5, c.f32(s_5));
                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
                out_5 = w;
                a_5 = (w + 0x10u);
                b_5 = by_2;
                t_6 = (w + 0x20u);
                {
                    vf4 = c.quad(a_5);
                    c.putQuad((t_6 + 0x10u), vf4);
                    vf4 = c.quad((t_6 + 0x10u));
                    vf5 = c.quad(b_5);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad((t_6 + 0x10u), vf4);
                    t12 = (t_6 + 0x10u);
                    vf4 = c.quad(t12);
                    c.putQuad(t_6, vf4);
                    d_6 = out_5;
                    s_6 = t_6;
                    {
                        if (d_6 != s_6)
                        {
                            c.putF(d_6, c.f32(s_6));
                            c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                            c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                        }
                    }
                }
                c.call(0x1F7DA0u, 0x1C7AD0u, {I(w)}); // Adjust_theta_vec
                d_7 = (c.u32((self_3 + 0x8u)) + 0x100u);
                s_7 = w;
                {
                    if (d_7 != s_7)
                    {
                        c.putF(d_7, c.f32(s_7));
                        c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                        c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                    }
                }
                c.call(0x149EB8u, 0x1C7AFCu, {I(c.u32((self_3 + 0x4u)))}); // cModel_calcParts
                t13 = (w + 0x20u);
                c.putQuad(t13, vf0);
                c.call(0x147C60u, 0x1C7B18u, {I((w + 0x20u)), I((c.u32((self_3 + 0x8u)) + 0x80u))}); // ForwardVec3At30_147C60
                i_2 = 0u;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 < 8u)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        part_3 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                        if (part_3 != 0x0u)
                        {
                            t14 = (w + 0x30u);
                            c.putQuad(t14, vf0);
                            out_6 = (w + 0x30u);
                            a_6 = c.u32((part_3 + 0xF0u));
                            b_6 = (w + 0x20u);
                            t_7 = (w + 0x40u);
                            {
                                c.putQuad((t_7 + 0x10u), vf0);
                                vf4 = c.quad(a_6);
                                vf5 = c.quad(b_6);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad((t_7 + 0x10u), vf4);
                                t15 = (t_7 + 0x10u);
                                vf4 = c.quad(t15);
                                c.putQuad(t_7, vf4);
                                d_8 = out_6;
                                s_8 = t_7;
                                {
                                    if (d_8 != s_8)
                                    {
                                        c.putF(d_8, c.f32(s_8));
                                        c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
                                        c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
                                    }
                                }
                            }
                            out_7 = c.u32((part_3 + 0xF0u));
                            m = (c.u32((self_3 + 0x8u)) + 0x80u);
                            a_7 = (w + 0x30u);
                            t_8 = (w + 0x40u);
                            {
                                vf4 = c.quad(a_7);
                                c.putQuad((t_8 + 0x10u), vf4);
                                c.call(0x30A2B0u, 0x1C7B84u, {I((t_8 + 0x10u)), I(m), I((t_8 + 0x10u))}); // sceVu0ApplyMatrix
                                t16 = (t_8 + 0x10u);
                                vf4 = c.quad(t16);
                                c.putQuad(t_8, vf4);
                                d_9 = out_7;
                                s_9 = t_8;
                                {
                                    if (d_9 != s_9)
                                    {
                                        c.putF(d_9, c.f32(s_9));
                                        c.putF((d_9 + 0x4u), c.f32((s_9 + 0x4u)));
                                        c.putF((d_9 + 0x8u), c.f32((s_9 + 0x8u)));
                                    }
                                }
                            }
                            part_4 = c.u32(((self_3 + i_2 * 4u) + 0xCu));
                            {
                                obj_5 = part_4;
                                lo_5 = 256;
                                hi_5 = 511;
                                {
                                    id_5 = static_cast<int32_t>(c.u16((obj_5 + 0x2FEu)));
                                    in_5 = INT64_C(0);
                                    if (id_5 >= lo_5)
                                    {
                                        below_5 = static_cast<int32_t>(id_5 < hi_5);
                                        in_5 = static_cast<int64_t>(below_5);
                                    }
                                    t17 = in_5;
                                    goto end27;
                                }
                            end27:;
                                t19 = (t17 & INT64_C(255)) != 0;
                                if (t19 == 0)
                                {
                                    obj_6 = part_4;
                                    lo_6 = 512;
                                    hi_6 = 768;
                                    {
                                        id_6 = static_cast<int32_t>(c.u16((obj_6 + 0x2FEu)));
                                        in_6 = INT64_C(0);
                                        if (id_6 >= lo_6)
                                        {
                                            below_6 = static_cast<int32_t>(id_6 < hi_6);
                                            in_6 = static_cast<int64_t>(below_6);
                                        }
                                        t18 = in_6;
                                        goto end28;
                                    }
                                end28:;
                                    t19 = (t18 & INT64_C(255)) != 0;
                                }
                                t21 = (t19 != 0);
                                if (t21 == 0)
                                {
                                    obj_7 = part_4;
                                    lo_7 = 768;
                                    hi_7 = 1280;
                                    {
                                        id_7 = static_cast<int32_t>(c.u16((obj_7 + 0x2FEu)));
                                        in_7 = INT64_C(0);
                                        if (id_7 >= lo_7)
                                        {
                                            below_7 = static_cast<int32_t>(id_7 < hi_7);
                                            in_7 = static_cast<int64_t>(below_7);
                                        }
                                        t20 = in_7;
                                        goto end29;
                                    }
                                end29:;
                                    t21 = (t20 & INT64_C(255)) != 0;
                                }
                                t23 = (t21 != 0);
                                if (t23 == 0)
                                {
                                    obj_8 = part_4;
                                    lo_8 = 1280;
                                    hi_8 = 1536;
                                    {
                                        id_8 = static_cast<int32_t>(c.u16((obj_8 + 0x2FEu)));
                                        in_8 = INT64_C(0);
                                        if (id_8 >= lo_8)
                                        {
                                            below_8 = static_cast<int32_t>(id_8 < hi_8);
                                            in_8 = static_cast<int64_t>(below_8);
                                        }
                                        t22 = in_8;
                                        goto end30;
                                    }
                                end30:;
                                    t23 = (t22 & INT64_C(255)) != 0;
                                }
                                if ((t23 != 0))
                                {
                                    c.callAt(c.u32((c.u32((part_4 + 0x214u)) + 0x74u)), 0x1C7C64u, {I((part_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((part_4 + 0x214u)) + 0x70u)))))), I(c.u32((part_4 + 0xF0u)))});
                                }
                            }
                        }
                    }
                    i_2 = i_2 + 1u;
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
    {"cOmGlass__tf", 0x1C0018u, &callEntry<&f1C0018<kamite::native::RealEnv>>, &g_held<&f1C0018<kamite::native::RealEnv>>},
    {"cObj_initVuFields4AC", 0x1C0068u, &callEntry<&f1C0068<kamite::native::RealEnv>>, &g_held<&f1C0068<kamite::native::RealEnv>>},
    {"cOmItem__dtor", 0x1C00C8u, &callEntry<&f1C00C8<kamite::native::RealEnv>>, &g_held<&f1C00C8<kamite::native::RealEnv>>},
    {"cOmItem_Initialize", 0x1C0128u, &callEntry<&f1C0128<kamite::native::RealEnv>>, &g_held<&f1C0128<kamite::native::RealEnv>>},
    {"func_001C0450", 0x1C0450u, &callEntry<&f1C0450<kamite::native::RealEnv>>, &g_held<&f1C0450<kamite::native::RealEnv>>},
    {"SetField_674_1C20C8", 0x1C20C8u, &leafEntry<&f1C20C8<kamite::native::RealEnv>>, &g_held<&f1C20C8<kamite::native::RealEnv>>},
    {"func_001C20D8", 0x1C20D8u, &callEntry<&f1C20D8<kamite::native::RealEnv>>, &g_held<&f1C20D8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001C2260", 0x1C2260u, &callEntry<&f1C2260<kamite::native::RealEnv>>, &g_held<&f1C2260<kamite::native::RealEnv>>},
    {"cObj_setupAimStep2", 0x1C2280u, &callEntry<&f1C2280<kamite::native::RealEnv>>, &g_held<&f1C2280<kamite::native::RealEnv>>},
    {"SetField_2F6_1C2308", 0x1C2308u, &leafEntry<&f1C2308<kamite::native::RealEnv>>, &g_held<&f1C2308<kamite::native::RealEnv>>},
    {"ClearField630_SetField2F6_1C2318", 0x1C2318u, &leafEntry<&f1C2318<kamite::native::RealEnv>>, &g_held<&f1C2318<kamite::native::RealEnv>>},
    {"cObj_isStepActive", 0x1C2328u, &loopEntry<&f1C2328<kamite::native::RealEnv>>, &g_held<&f1C2328<kamite::native::RealEnv>>},
    {"SetField_630_1C2370", 0x1C2370u, &leafEntry<&f1C2370<kamite::native::RealEnv>>, &g_held<&f1C2370<kamite::native::RealEnv>>},
    {"func_001C2378", 0x1C2378u, &callEntry<&f1C2378<kamite::native::RealEnv>>, &g_held<&f1C2378<kamite::native::RealEnv>>},
    {"func_001C2408", 0x1C2408u, &callEntry<&f1C2408<kamite::native::RealEnv>>, &g_held<&f1C2408<kamite::native::RealEnv>>},
    {"IsEntryActive_1C2490", 0x1C2490u, &leafEntry<&f1C2490<kamite::native::RealEnv>>, &g_held<&f1C2490<kamite::native::RealEnv>>},
    {"IsSpecialAnim_1C24A0", 0x1C24A0u, &leafEntry<&f1C24A0<kamite::native::RealEnv>>, &g_held<&f1C24A0<kamite::native::RealEnv>>},
    {"func_001C24E8", 0x1C24E8u, &callEntry<&f1C24E8<kamite::native::RealEnv>>, &g_held<&f1C24E8<kamite::native::RealEnv>>},
    {"cOmItem_setBlockObj", 0x1C2558u, &loopEntry<&f1C2558<kamite::native::RealEnv>>, &g_held<&f1C2558<kamite::native::RealEnv>>},
    {"cOmItem_setGetRangeLong", 0x1C25A0u, &leafEntry<&f1C25A0<kamite::native::RealEnv>>, &g_held<&f1C25A0<kamite::native::RealEnv>>},
    {"cOmItem_setScrCheck", 0x1C25C8u, &leafEntry<&f1C25C8<kamite::native::RealEnv>>, &g_held<&f1C25C8<kamite::native::RealEnv>>},
    {"cOmItem_setFixPos", 0x1C25F0u, &callEntry<&f1C25F0<kamite::native::RealEnv>>, &g_held<&f1C25F0<kamite::native::RealEnv>>},
    {"cGameObj_moveToPos", 0x1C2630u, &callEntry<&f1C2630<kamite::native::RealEnv>>, &g_held<&f1C2630<kamite::native::RealEnv>>},
    {"cGameObj_isFacedByPlayer", 0x1C26B8u, &callEntry<&f1C26B8<kamite::native::RealEnv>>, &g_held<&f1C26B8<kamite::native::RealEnv>>},
    {"cOmItem__tf", 0x1C2790u, &callEntry<&f1C2790<kamite::native::RealEnv>>, &g_held<&f1C2790<kamite::native::RealEnv>>},
    {"InitVtable214_429C80_1C27E8", 0x1C27E8u, &callEntry<&f1C27E8<kamite::native::RealEnv>>, &g_held<&f1C27E8<kamite::native::RealEnv>>},
    {"ResetField214FreeField180_1C2820", 0x1C2820u, &callEntry<&f1C2820<kamite::native::RealEnv>>, &g_held<&f1C2820<kamite::native::RealEnv>>},
    {"cOmScrfix_Initialize", 0x1C28A0u, &callEntry<&f1C28A0<kamite::native::RealEnv>>, &g_held<&f1C28A0<kamite::native::RealEnv>>},
    {"func_001C2B08", 0x1C2B08u, &callEntry<&f1C2B08<kamite::native::RealEnv>>, &g_held<&f1C2B08<kamite::native::RealEnv>>},
    {"cOmEffectHolder_syncEffectPos", 0x1C2B80u, &callEntry<&f1C2B80<kamite::native::RealEnv>>, &g_held<&f1C2B80<kamite::native::RealEnv>>},
    {"SetBlendField5F4_1C2C00", 0x1C2C00u, &callEntry<&f1C2C00<kamite::native::RealEnv>>, &g_held<&f1C2C00<kamite::native::RealEnv>>},
    {"cOmEffectHolderB_syncEffectPos", 0x1C2CE0u, &callEntry<&f1C2CE0<kamite::native::RealEnv>>, &g_held<&f1C2CE0<kamite::native::RealEnv>>},
    {"SetBlendField5F6_1C2D60", 0x1C2D60u, &callEntry<&f1C2D60<kamite::native::RealEnv>>, &g_held<&f1C2D60<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001C3070", 0x1C3070u, &callEntry<&f1C3070<kamite::native::RealEnv>>, &g_held<&f1C3070<kamite::native::RealEnv>>},
    {"func_001C3090", 0x1C3090u, &callEntry<&f1C3090<kamite::native::RealEnv>>, &g_held<&f1C3090<kamite::native::RealEnv>>},
    {"func_001C3540", 0x1C3540u, &callEntry<&f1C3540<kamite::native::RealEnv>>, &g_held<&f1C3540<kamite::native::RealEnv>>},
    {"cOmScrfix_setPos", 0x1C3778u, &callEntry<&f1C3778<kamite::native::RealEnv>>, &g_held<&f1C3778<kamite::native::RealEnv>>},
    {"cOmScrfix_setRot", 0x1C3988u, &callEntry<&f1C3988<kamite::native::RealEnv>>, &g_held<&f1C3988<kamite::native::RealEnv>>},
    {"func_001C3B98", 0x1C3B98u, &leafEntry<&f1C3B98<kamite::native::RealEnv>>, &g_held<&f1C3B98<kamite::native::RealEnv>>},
    {"GetOrInitGlobal785798_1C3BE8", 0x1C3BE8u, &callEntry<&f1C3BE8<kamite::native::RealEnv>>, &g_held<&f1C3BE8<kamite::native::RealEnv>>},
    {"SmoReader_bind", 0x1C3C58u, &loopEntry<&f1C3C58<kamite::native::RealEnv>>, &g_held<&f1C3C58<kamite::native::RealEnv>>},
    {"cOmSub_move", 0x1C3F38u, &callEntry<&f1C3F38<kamite::native::RealEnv>>, &g_held<&f1C3F38<kamite::native::RealEnv>>},
    {"func_001C3FC0", 0x1C3FC0u, &callEntry<&f1C3FC0<kamite::native::RealEnv>>, &g_held<&f1C3FC0<kamite::native::RealEnv>>},
    {"ReturnOne_1C5F40", 0x1C5F40u, &leafEntry<&f1C5F40<kamite::native::RealEnv>>, &g_held<&f1C5F40<kamite::native::RealEnv>>},
    {"func_001C5F48", 0x1C5F48u, &callEntry<&f1C5F48<kamite::native::RealEnv>>, &g_held<&f1C5F48<kamite::native::RealEnv>>},
    {"cOmSub_initMove1_pos", 0x1C6898u, &callEntry<&f1C6898<kamite::native::RealEnv>>, &g_held<&f1C6898<kamite::native::RealEnv>>},
    {"func_001C6968", 0x1C6968u, &callEntry<&f1C6968<kamite::native::RealEnv>>, &g_held<&f1C6968<kamite::native::RealEnv>>},
    {"cOmSub_initMove1_ang", 0x1C6988u, &callEntry<&f1C6988<kamite::native::RealEnv>>, &g_held<&f1C6988<kamite::native::RealEnv>>},
    {"func_001C6A60", 0x1C6A60u, &callEntry<&f1C6A60<kamite::native::RealEnv>>, &g_held<&f1C6A60<kamite::native::RealEnv>>},
    {"SubInit_init", 0x1C6A90u, &callEntry<&f1C6A90<kamite::native::RealEnv>>, &g_held<&f1C6A90<kamite::native::RealEnv>>},
    {"cOmSub_initMove3_y", 0x1C6B68u, &callEntry<&f1C6B68<kamite::native::RealEnv>>, &g_held<&f1C6B68<kamite::native::RealEnv>>},
    {"SubRec_initCenter", 0x1C6C30u, &callEntry<&f1C6C30<kamite::native::RealEnv>>, &g_held<&f1C6C30<kamite::native::RealEnv>>},
    {"func_001C6CB8", 0x1C6CB8u, &callEntry<&f1C6CB8<kamite::native::RealEnv>>, &g_held<&f1C6CB8<kamite::native::RealEnv>>},
    {"func_001C7138", 0x1C7138u, &leafEntry<&f1C7138<kamite::native::RealEnv>>, &g_held<&f1C7138<kamite::native::RealEnv>>},
    {"func_001C7310", 0x1C7310u, &callEntry<&f1C7310<kamite::native::RealEnv>>, &g_held<&f1C7310<kamite::native::RealEnv>>},
    {"cOmSub_setEndPos", 0x1C77D8u, &callEntry<&f1C77D8<kamite::native::RealEnv>>, &g_held<&f1C77D8<kamite::native::RealEnv>>},
    {"cOmSub_setReverse", 0x1C7CA0u, &callEntry<&f1C7CA0<kamite::native::RealEnv>>, &g_held<&f1C7CA0<kamite::native::RealEnv>>},
    {"cOmSub_setVibration", 0x1C7D50u, &leafEntry<&f1C7D50<kamite::native::RealEnv>>, &g_held<&f1C7D50<kamite::native::RealEnv>>},
    {"cOmThrow__ctor", 0x1C7D98u, &callEntry<&f1C7D98<kamite::native::RealEnv>>, &g_held<&f1C7D98<kamite::native::RealEnv>>},
    {"cOmThrow__dtor", 0x1C7DE0u, &callEntry<&f1C7DE0<kamite::native::RealEnv>>, &g_held<&f1C7DE0<kamite::native::RealEnv>>},
    {"ClearStateAndFlag_1C7E08", 0x1C7E08u, &leafEntry<&f1C7E08<kamite::native::RealEnv>>, &g_held<&f1C7E08<kamite::native::RealEnv>>},
    {"PhaseDispatch_callRow", 0x1C7F80u, &callEntry<&f1C7F80<kamite::native::RealEnv>>, &g_held<&f1C7F80<kamite::native::RealEnv>>},
    {"func_001C8020", 0x1C8020u, &callEntry<&f1C8020<kamite::native::RealEnv>>, &g_held<&f1C8020<kamite::native::RealEnv>>},
    {"cOmThrow_SetParent", 0x1C8AB0u, &callEntry<&f1C8AB0<kamite::native::RealEnv>>, &g_held<&f1C8AB0<kamite::native::RealEnv>>},
    {"cOmThrow_SetThrow", 0x1C8BE0u, &callEntry<&f1C8BE0<kamite::native::RealEnv>>, &g_held<&f1C8BE0<kamite::native::RealEnv>>},
    {"cOmThrow_SetFall", 0x1C8CB8u, &leafEntry<&f1C8CB8<kamite::native::RealEnv>>, &g_held<&f1C8CB8<kamite::native::RealEnv>>},
    {"func_001C8D48", 0x1C8D48u, &leafEntry<&f1C8D48<kamite::native::RealEnv>>, &g_held<&f1C8D48<kamite::native::RealEnv>>},
    {"func_001C8DD8", 0x1C8DD8u, &callEntry<&f1C8DD8<kamite::native::RealEnv>>, &g_held<&f1C8DD8<kamite::native::RealEnv>>},
    {"LineObjB_checkWaterHit", 0x1C8E50u, &callEntry<&f1C8E50<kamite::native::RealEnv>>, &g_held<&f1C8E50<kamite::native::RealEnv>>},
    {"cOmThrow__tf", 0x1C8F30u, &callEntry<&f1C8F30<kamite::native::RealEnv>>, &g_held<&f1C8F30<kamite::native::RealEnv>>},
    {"InitFieldsWithMode5_1C8F80", 0x1C8F80u, &callEntry<&f1C8F80<kamite::native::RealEnv>>, &g_held<&f1C8F80<kamite::native::RealEnv>>},
    {"cOmTrump__dtor", 0x1C8FC8u, &callEntry<&f1C8FC8<kamite::native::RealEnv>>, &g_held<&f1C8FC8<kamite::native::RealEnv>>},
    {"cOmTrump_Initialize", 0x1C8FF0u, &callEntry<&f1C8FF0<kamite::native::RealEnv>>, &g_held<&f1C8FF0<kamite::native::RealEnv>>},
    {"func_001C90B0", 0x1C90B0u, &callEntry<&f1C90B0<kamite::native::RealEnv>>, &g_held<&f1C90B0<kamite::native::RealEnv>>},
    {"cOmTrump__tf", 0x1C90E8u, &callEntry<&f1C90E8<kamite::native::RealEnv>>, &g_held<&f1C90E8<kamite::native::RealEnv>>},
    {"cOmWeapon__ctor", 0x1C9140u, &callEntry<&f1C9140<kamite::native::RealEnv>>, &g_held<&f1C9140<kamite::native::RealEnv>>},
    {"cOmWeapon__dtor", 0x1C91B0u, &callEntry<&f1C91B0<kamite::native::RealEnv>>, &g_held<&f1C91B0<kamite::native::RealEnv>>},
    {"cOmWeapon_Initialize", 0x1C9268u, &callEntry<&f1C9268<kamite::native::RealEnv>>, &g_held<&f1C9268<kamite::native::RealEnv>>},
    {"PhaseDispatch_callRowC", 0x1C9A50u, &callEntry<&f1C9A50<kamite::native::RealEnv>>, &g_held<&f1C9A50<kamite::native::RealEnv>>},
    {"func_001CA5C8", 0x1CA5C8u, &callEntry<&f1CA5C8<kamite::native::RealEnv>>, &g_held<&f1CA5C8<kamite::native::RealEnv>>},
    {"func_001CD7A8", 0x1CD7A8u, &leafEntry<&f1CD7A8<kamite::native::RealEnv>>, &g_held<&f1CD7A8<kamite::native::RealEnv>>},
    {"func_001CF140", 0x1CF140u, &callEntry<&f1CF140<kamite::native::RealEnv>>, &g_held<&f1CF140<kamite::native::RealEnv>>},
    {"cOmWeapon_setParent", 0x1CF160u, &callEntry<&f1CF160<kamite::native::RealEnv>>, &g_held<&f1CF160<kamite::native::RealEnv>>},
    {"cOmWeapon_resetHold", 0x1CF340u, &callEntry<&f1CF340<kamite::native::RealEnv>>, &g_held<&f1CF340<kamite::native::RealEnv>>},
    {"func_001CF3A8", 0x1CF3A8u, &callEntry<&f1CF3A8<kamite::native::RealEnv>>, &g_held<&f1CF3A8<kamite::native::RealEnv>>},
    {"cOmWeapon_setFall", 0x1CF4A8u, &callEntry<&f1CF4A8<kamite::native::RealEnv>>, &g_held<&f1CF4A8<kamite::native::RealEnv>>},
    {"cOmWeapon_kickOff", 0x1CF6E0u, &callEntry<&f1CF6E0<kamite::native::RealEnv>>, &g_held<&f1CF6E0<kamite::native::RealEnv>>},
    {"cOmWeapon_dropToGround", 0x1CF8B0u, &callEntry<&f1CF8B0<kamite::native::RealEnv>>, &g_held<&f1CF8B0<kamite::native::RealEnv>>},
    {"cOmWeapon_setThrow", 0x1CFA20u, &callEntry<&f1CFA20<kamite::native::RealEnv>>, &g_held<&f1CFA20<kamite::native::RealEnv>>},
    {"func_001CFB28", 0x1CFB28u, &callEntry<&f1CFB28<kamite::native::RealEnv>>, &g_held<&f1CFB28<kamite::native::RealEnv>>},
    {"cOmWeapon_setThrowPL", 0x1CFC48u, &callEntry<&f1CFC48<kamite::native::RealEnv>>, &g_held<&f1CFC48<kamite::native::RealEnv>>},
    {"func_001CFD60", 0x1CFD60u, &callEntry<&f1CFD60<kamite::native::RealEnv>>, &g_held<&f1CFD60<kamite::native::RealEnv>>},
    {"func_001CFE88", 0x1CFE88u, &callEntry<&f1CFE88<kamite::native::RealEnv>>, &g_held<&f1CFE88<kamite::native::RealEnv>>},
};
}
