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

// ---- ntb/src/cOmItem.cpp

// cOmItem::cOmItem (cObj_initVuFields4AC)
template <class Env>
bool f1C0068(Env &env, R5900Context *ctx)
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
    c.call(0x1B6E90u, 0x1C007Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x429B88u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x640u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x650u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x676u);
    {
        c.put8(self_5, 0u);
    }
    self_6 = (self + 0x677u);
    {
        c.put8(self_6, 0u);
    }
    c.put32((self + 0x4ACu), 0x4298B0u);
    c.put16((self + 0x662u), 0);
    c.put8((self + 0x676u), 0u);
    c.put64((self + 0x668u), UINT64_C(0x0));
    c.put32((self + 0x680u), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmItem::~cOmItem (cOmItem__dtor)
template <class Env>
bool f1C00C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    uint32_t self_2{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x429B88u);
    if (c.u32((self + 0x680u)) != 0)
    {
        c.call(0x1FE148u, 0x1C0104u, {I(0x574380u), I(c.u32((self + 0x680u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x680u), 0x0u);
    }
    self_2 = (self + 0x677u);
    self_3 = (self + 0x676u);
    c.call(0x1B6F38u, 0x1C0114u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmItem::Initialize (cOmItem_Initialize)
template <class Env>
bool f1C0128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1C0148u, {I(self)}); // cOmBase::Initialize
    c.putF((self + 0x600u), 0.02f);
    c.putF((self + 0x610u), 0.0f);
    c.putF((self + 0x614u), (fmul(c.f32((self + 0x600u)), 1e+01f)));
    c.putF((self + 0x618u), 0.0f);
    c.put32((self + 0x630u), 0x0u);
    c.put32((self + 0x634u), 0);
    c.put8((self + 0x660u), 0u);
    c.put32((self + 0x670u), 49);
    c.put8((self + 0x674u), 0u);
    c.put8((self + 0x675u), 0u);
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 956:;
        c.putF((self + 0x118u), 4.0f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 962:;
        case 963:;
        case 964:;
        case 982:;
        case 983:;
        case 984:;
        c.putF((self + 0x118u), 2.0f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 986:;
        case 987:;
        case 988:;
        case 989:;
        c.putF((self + 0x118u), 1.5f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        c.put32((self + 0x670u), 0);
        flag = (self + 0x5B8u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
        }
        break;
        case 1005:;
        c.call(0x1FE0E8u, 0x1C0214u, {I(0x574380u), I(3u), I(self)}); // cDamageManage::CreateDamageGive
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x680u), t1);
        if (c.u32((self + 0x680u)) != 0)
        {
            t2 = c.u32((self + 0x680u));
            {
                c.putF(o0, 0.0f);
                c.putF((o0 + 0x4u), 0.0f);
                c.putF((o0 + 0x8u), 0.0f);
                c.putF((o0 + 0xCu), 1.0f);
            }
            c.call(0x1FDAF0u, 0x1C024Cu, {I(t2), I((self + 0x80u)), I(o0)}, {2.5f}); // cDamageUnit::AddDamageCollSphere
            c.put16((c.u32((self + 0x680u)) + 0x46u), 82);
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), 80);
            c.call(0x1FD668u, 0x1C0270u, {I(c.u32((self + 0x680u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        }
        break;
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 956:;
        case 985:;
        case 995:;
        c.put8((self + 0x531u), 1);
        break;
    }
    c.call(0x1C25A0u, 0x1C02B8u, {I(self), I8(0u)}); // cOmItem::setGetRangeLong
    c.call(0x1C25C8u, 0x1C02C4u, {I(self), I8(1u)}); // cOmItem::setScrCheck
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 6)))));
    }
    flag_3 = c.u32((self + 0x5B0u));
    {
        t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 5) & INT64_C(1)) != 0);
    }
    if (((!(t3 != 0)) && (static_cast<int32_t>(c.s16((self + 0x662u))) == 0)))
    {
        t8 = static_cast<uint32_t>(c.u16((self + 0x2FEu)));
        t4 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t4 + 0x84u)), 0x1C0310u, {I(self + static_cast<uint32_t>(c.s16((t4 + 0x80u))))}); // getPos__8cGameObj
        t5 = static_cast<uint32_t>(c.v0());
        t6 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t6 + 0x8Cu)), 0x1C0328u, {I(self + static_cast<uint32_t>(c.s16((t6 + 0x88u))))}); // getRot__8cGameObj
        t7 = static_cast<uint32_t>(c.v0());
        c.call(0x1FAFF0u, 0x1C0344u, {I(0x569B70u), I(t8), I(t5), I(t7), I(c.s32((self + 0x560u))), I((self + 0x676u))}); // cCoreSave::addSaveItem
        t9 = static_cast<int32_t>(c.v0());
        c.put16((self + 0x662u), static_cast<int16_t>(t9));
    }
    c.put32((self + 0x67Cu), c.s32((self + 0x560u)));
    c.put8((self + 0x677u), c.u8((self + 0x676u)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmItem::updateSave (func_001C0450)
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
            c.call(0x1FB1C0u, 0x1C056Cu, {I(0x569B70u), I16(t9), I(t6), I(t8), I(c.s32((self + 0x560u))), I((self + 0x676u))}); // cCoreSave::updateSaveItem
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
                c.call(0x1FB1C0u, 0x1C064Cu, {I(0x569B70u), I16(t18), I(t15), I(t17), I(c.s32((self + 0x560u))), I((self + 0x676u))}); // cCoreSave::updateSaveItem
            }
        }
        c.put32((self + 0x67Cu), c.s32((self + 0x560u)));
        c.put8((self + 0x677u), c.u8((self + 0x676u)));
    }
done:
    return c.leave();
}

// cOmItem::pickUp (SetField_674_1C20C8)
template <class Env>
bool f1C20C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pItem{};
    pItem = static_cast<uint32_t>(c.arg(0));
    c.put8((pItem + 0x674u), 1u);
done:
    return c.leave();
}

// cOmItem::isInReach (func_001C20D8)
template <class Env>
bool f1C20D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // plPos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // diff
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // r
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    float range{};
    uint32_t flag{};
    uint8_t t7{};
    float t8{};
    float t9{};
    uint32_t flag_2{};
    uint8_t t10{};
    int32_t result{};
    int32_t t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x1C2104u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    {
        vf4 = c.quad(t2);
        c.putQuad(o0, vf4);
    }
    c.unset(o1, 0x10u);
    c.call(0x2DB6B0u, 0x1C2118u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    t4 = c.u32((t3 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t4 + 0x84u)), 0x1C212Cu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x80u))))}); // getPos__8cGameObj
    t5 = static_cast<uint32_t>(c.v0());
    {
        vf4 = c.quad(t5);
        c.putQuad(o1, vf4);
    }
    {
        c.putQuad(o2, vf0);
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 0.5f));
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(o0);
        vf5 = c.quad(o1);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    {
        if (o2 != o3)
        {
            c.putF(o2, c.f32(o3));
            c.putF((o2 + 0x4u), c.f32((o3 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o3 + 0x8u)));
        }
        t6 = o2;
    }
    range = 4.0f;
    flag = static_cast<uint32_t>(c.u8((self + 0x676u)));
    {
        t7 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
    }
    if (static_cast<int32_t>(t7) == 1)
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
    {
        c.call(0x1F7E28u, 0x1C21D8u, {I(o2)}); // capVu0LengthSq
        t9 = c.f0();
    }
    if (flt(t9, range))
    {
        flag_2 = static_cast<uint32_t>(c.u8((self + 0x676u)));
        {
            t10 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 0) & INT64_C(1)) != 0);
        }
        if (!(t10 != 0))
        {
            result = 1;
            goto done;
        }
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x1C2238u, {I(o0), I(o1), I(0x0u), I(0x0u), I(7u), I(0x204u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t11 = static_cast<int32_t>(c.v0());
        if (!(t11 != 0))
        {
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOmItem::R0_die (Tramp_func_001B79B0_001C2260)
template <class Env>
bool f1C2260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1C2270u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmItem::setParent (cObj_setupAimStep2)
template <class Env>
bool f1C2280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParent{};
    int32_t partsNo{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    c.put32((self + 0x630u), pParent);
    c.put32((self + 0x634u), partsNo);
    self_2 = (self + 0x640u);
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
    self_3 = (self + 0x650u);
    o_2 = rot;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    c.put8((self + 0x2F6u), 2u);
    c.call(0x1C2378u, 0x1C22ECu, {I(self)}); // cOmItem::moveParent
    c.call(0x149EB8u, 0x1C22F4u, {I(self)}); // cModel::calcParts
done:
    return c.leave();
}

// cOmItem::setTaken (SetField_2F6_1C2308)
template <class Env>
bool f1C2308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F6u), 6u);
done:
    return c.leave();
}

// cOmItem::setDrop (ClearField630_SetField2F6_1C2318)
template <class Env>
bool f1C2318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x630u), 0x0u);
    c.put8((self + 0x2F6u), 2u);
done:
    return c.leave();
}

// cOmItem::isLying (cObj_isStepActive)
template <class Env>
bool f1C2328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        default:;
        result = 0;
        c.loop();
        goto done;
        case 2:;
        case 3:;
        case 6:;
        case 7:;
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOmItem::clearParent (SetField_630_1C2370)
template <class Env>
bool f1C2370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x630u), 0x0u);
done:
    return c.leave();
}

// cOmItem::moveParent (func_001C2378)
template <class Env>
bool f1C2378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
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
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x630u)) != 0)
    {
        self_2 = c.u32((self + 0x630u));
        no = c.s32((self + 0x634u));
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
        self_3 = c.u32((self + 0xF0u));
        o = (self + 0x640u);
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
            c.call(0x30A2B0u, 0x1C23F8u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
            t4 = self_4;
        }
    }
done:
    return c.leave();
}

// cOmItem::addGold (func_001C2408)
template <class Env>
bool f1C2408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a class value handed over
    uint32_t self{};
    int32_t gold{};
    uint16_t t1{};
    uint32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    if (gold > 0)
    {
        c.call(0x1FA6C0u, 0x1C2438u, {I(0x569B70u)}); // cCoreSave::getClearNum
        t1 = static_cast<uint16_t>(c.v0());
        if (t1 != 0)
        {
            gold = mul(gold, 2);
        }
        c.call(0x1FA750u, 0x1C2450u, {I(0x569B70u), I(gold), I8(0u)}); // cCoreSave::addGold
        t3 = (c.u32(0x3BD6E8u) + 0x15C0u);
        o = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o);
            c.putQuad(o0, vf4);
        }
        c.call(0x13E2F8u, 0x1C2478u, {I(t3), I(o0), I16(static_cast<uint16_t>(gold)), I16(c.s16((self + 0x2ACu)))}); // cCockGetPoint::setData
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOmItem::isTaken (IsEntryActive_1C2490)
template <class Env>
bool f1C2490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x660u))) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// cOmItem::isKeyItem (IsSpecialAnim_1C24A0)
template <class Env>
bool f1C24A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 956:;
        case 985:;
        case 995:;
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cOmItem::setPickedUp (func_001C24E8)
template <class Env>
bool f1C24E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 4u);
    c.put8((self + 0x660u), 1u);
    c.put32((self + 0x630u), 0x0u);
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 5) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        c.call(0x1FB2D8u, 0x1C2530u, {I(0x569B70u), I16(static_cast<uint16_t>(c.s16((self + 0x662u))))}); // cCoreSave::deleteSaveItem
    }
    else
    {
        c.call(0x2BECB0u, 0x1C2548u, {I(0x5E8658u), I(c.u64((self + 0x538u)))}); // cRoomSave::setOmBreak
    }
done:
    return c.leave();
}

// cOmItem::setBlockObj (cOmItem_setBlockObj)
template <class Env>
bool f1C2558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint64_t packed{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    packed = UINT64_C(0x0);
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        {
            if (static_cast<int32_t>(c.s8(name)) == 0)
            {
                break;
            }
            packed = packed | static_cast<uint64_t>((shl(static_cast<int64_t>(c.s8(name)), (static_cast<uint32_t>((mul(i, 8))) & 63u))));
        }
        i = add(i, 1);
        name = name + 1u;
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    c.put64((self + 0x668u), packed);
done:
    return c.leave();
}

// cOmItem::setGetRangeLong (cOmItem_setGetRangeLong)
template <class Env>
bool f1C25A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(on) == 1)
    {
        c.put8((self + 0x676u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x676u))) | 4));
    }
    else
    {
        c.put8((self + 0x676u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x676u))) & (-5)));
    }
done:
    return c.leave();
}

// cOmItem::setScrCheck (cOmItem_setScrCheck)
template <class Env>
bool f1C25C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(on) == 1)
    {
        c.put8((self + 0x676u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x676u))) | 1));
    }
    else
    {
        c.put8((self + 0x676u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x676u))) & (-2)));
    }
done:
    return c.leave();
}

// cOmItem::setFixPos (cOmItem_setFixPos)
template <class Env>
bool f1C25F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    t1 = c.u32((self + 0x214u)); // the table of cOmItem
    c.callAt(c.u32((t1 + 0x74u)), 0x1C2614u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x70u)))), I(pos)}); // setPos__7cOmItemRC4cVec
    c.put8((self + 0x676u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x676u))) | 2));
done:
    return c.leave();
}

// cOmItem::setPos (cGameObj_moveToPos)
template <class Env>
bool f1C2630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t flag{};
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
    c.call(0x1C0450u, 0x1C2674u, {I(self)}); // cOmItem::updateSave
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
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 4))));
    }
done:
    return c.leave();
}

// cOmItem::isNear (cGameObj_isFacedByPlayer)
template <class Env>
bool f1C26B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ang
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    float distance{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    int32_t result{};
    uint32_t self_4{};
    uint32_t t5{};
    uint32_t self_5{};
    uint32_t t6{};
    float t7{};
    float t8{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x1C26D0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    self_2 = c.u32((pPl + 0xF0u));
    self_3 = c.u32((self + 0xF0u));
    c.call(0x1F7EB0u, 0x1C26E0u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
    t4 = c.f0();
    distance = t4;
    if (flt(distance, 0.5f))
    {
        result = 1;
        goto done;
    }
    if (flt(2.0f, distance))
    {
        result = 0;
        goto done;
    }
    self_4 = c.u32((pPl + 0xF0u));
    self_5 = c.u32((self + 0xF0u));
    c.call(0x2DA038u, 0x1C2738u, {I(self_4), I(self_5)}, {c.f32((pPl + 0x104u)), 3.1415927f}); // Turn_dest
    t7 = c.f0();
    c.putF(o0, t7);
    {
        t8 = ((flt(c.f32(o0), 0.0f)) ? fneg(c.f32(o0)) : c.f32(o0));
    }
    c.putF(o0, t8);
    if (flt(c.f32(o0), 0.5235988f))
    {
        result = 1;
        goto done;
    }
    result = 0;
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

// ---- ntb/src/cOmScrfix.cpp

// cOmScrfix::cOmScrfix (InitVtable214_429C80_1C27E8)
template <class Env>
bool f1C27E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1C27FCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x429C80u);
done:
    c.returnI(self);
    return c.leave();
}

// cOmScrfix::~cOmScrfix (ResetField214FreeField180_1C2820)
template <class Env>
bool f1C2820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x429C80u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1C285Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x1C2878u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1B6F38u, 0x1C2888u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmScrfix::Initialize (cOmScrfix_Initialize)
template <class Env>
bool f1C28A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put16((self + 0x610u), 30);
    c.call(0x1B7280u, 0x1C28C4u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1C28D4u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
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
                    t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t2 != 0)
                {
                    t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
            }
        end2:;
            flag = (t1 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t3 = 0x0u;
            }
        end5:;
            flag_2 = (t3 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmScrfix::R0_wait (func_001C2B08)
template <class Env>
bool f1C2B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x1C2B20u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            {
                c.put8((self + 0x2F4u), 2u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            flag = (self + 0x5B0u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
            }
        }
        else
        {
            {
                c.put8((self + 0x2F4u), 1u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
    }
done:
    return c.leave();
}

// cOmScrfix::setDamageEffect (cOmEffectHolder_syncEffectPos)
template <class Env>
bool f1C2B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x1C2BA8u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    {
        if (o0 != t2)
        {
            c.putF(o0, c.f32(t2));
            c.putF((o0 + 0x4u), c.f32((t2 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((t2 + 0x8u)));
        }
        t3 = o0;
    }
    if (static_cast<int32_t>(c.u32((self + 0x5E4u))) != 0)
    {
        c.call(0x306838u, 0x1C2BECu, {I(0u), I(c.u32((self + 0x5E4u))), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
    }
done:
    return c.leave();
}

// cOmScrfix::callDamageSe (SetBlendField5F4_1C2C00)
template <class Env>
bool f1C2C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x5F4u))) >= 0)
    {
        c.call(0x2CBA48u, 0x1C2C34u, {I(0x5FEE00u), I(2u), I16(c.s16((self + 0x5F4u))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    }
done:
    return c.leave();
}

// cOmScrfix::setBreakEffect (cOmEffectHolderB_syncEffectPos)
template <class Env>
bool f1C2CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    t1 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t1 + 0x84u)), 0x1C2D08u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // getPos__8cGameObj
    t2 = static_cast<uint32_t>(c.v0());
    {
        if (o0 != t2)
        {
            c.putF(o0, c.f32(t2));
            c.putF((o0 + 0x4u), c.f32((t2 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((t2 + 0x8u)));
        }
        t3 = o0;
    }
    if (static_cast<int32_t>(c.u32((self + 0x5ECu))) != 0)
    {
        c.call(0x306838u, 0x1C2D4Cu, {I(0u), I(c.u32((self + 0x5ECu))), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
    }
done:
    return c.leave();
}

// cOmScrfix::callBreakSe (SetBlendField5F6_1C2D60)
template <class Env>
bool f1C2D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x5F6u))) >= 0)
    {
        c.call(0x2CBA48u, 0x1C2D94u, {I(0x5FEE00u), I(2u), I16(c.s16((self + 0x5F6u))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    }
done:
    return c.leave();
}

// cOmScrfix::R0_die (Tramp_func_001B79B0_001C3070)
template <class Env>
bool f1C3070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1C3080u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmScrfix::setPiece (func_001C3090)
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
            c.call(0x31D020u, 0x1C31B4u, {}); // fRand1_1
            t8 = c.f0();
            c.putF(o7, fadd(c.f32(o7), (fmul(t8, 0.05f))));
            c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), 0.0f));
            c.call(0x31D020u, 0x1C33B8u, {}); // fRand1_1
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
                c.call(0x31D020u, 0x1C3310u, {}); // fRand1_1
                t16 = c.f0();
                c.putF(o7, fadd(c.f32(o7), (fmul(t16, 0.2f))));
                c.call(0x31D000u, 0x1C3324u, {}); // fRand0_1
                t17 = c.f0();
                c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t17, 0.4f))));
                c.call(0x31D020u, 0x1C3344u, {}); // fRand1_1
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
            c.call(0x31D020u, 0x1C3384u, {}); // fRand1_1
            t21 = c.f0();
            c.putF(o7, fadd(c.f32(o7), (fmul(t21, 0.2f))));
            c.call(0x31D000u, 0x1C3398u, {}); // fRand0_1
            t22 = c.f0();
            c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t22, 0.4f))));
            c.call(0x31D020u, 0x1C33B8u, {}); // fRand1_1
            t23 = c.f0();
            c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t23, 0.2f))));
            break;
        }
        c.call(0x31D020u, 0x1C33DCu, {}); // fRand1_1
        t24 = c.f0();
        c.putF(o8, fadd(c.f32(o8), (fmul(t24, 0.1f))));
        c.call(0x31D020u, 0x1C33F0u, {}); // fRand1_1
        t25 = c.f0();
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t25, 0.1f))));
        c.call(0x31D020u, 0x1C3404u, {}); // fRand1_1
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
                c.call(0x16F640u, 0x1C34ACu, {I(self_2), I8(1u)}); // cScrPiece::setActive
                c.call(0x173998u, 0x1C34B8u, {I(self_2), I(mtx)}); // cScrPiece::setMat
                c.call(0x147C60u, 0x1C34C4u, {I(self_2), I(mtx)}); // MtxGetTrans
                c.call(0x147C88u, 0x1C34D4u, {I((self_2 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
                c.call(0x173908u, 0x1C34E0u, {I(self_2), I(o7)}); // cScrPiece::setSpeed
                c.call(0x173938u, 0x1C34ECu, {I(self_2), I(o8)}); // cScrPiece::setRotSpeed
                {
                    c.putF(o19, 1.0f);
                    c.putF((o19 + 0x4u), 1.0f);
                    c.putF((o19 + 0x8u), 1.0f);
                    c.putF((o19 + 0xCu), 1.0f);
                }
                c.call(0x173968u, 0x1C3514u, {I(self_2), I(o19)}); // cScrPiece::setScale
                c.putF((self_2 + 0x58u), gravity);
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmScrfix::setAllPiece (func_001C3540)
template <class Env>
bool f1C3540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rotSpeed
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t5{};
    float s{};
    __m128i g6{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x1C356Cu, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x1C3580u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1C3590u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1C35A0u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1C35B0u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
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
                    t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t2 != 0)
                {
                    t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
            }
        end2:;
            flag = (t1 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t3 = 0x0u;
            }
        end5:;
            flag_2 = (t3 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x1C36B0u, {I(self)}); // cModel::calcParts
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        s = 0.01f;
        {
            vf4 = c.quad(o5);
            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g6));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t5 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < static_cast<int32_t>(c.s8((self + 0x60Cu)))) && (i_2 < static_cast<int32_t>(c.u8((self + 0x2B4u))))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1C3090u, 0x1C3738u, {I(self), I(i_2), I(o5), I(o6)}); // cOmScrfix::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmScrfix::setPos (cOmScrfix_setPos)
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
    c.call(0x1B7E50u, 0x1C378Cu, {I(self), I(pos)}); // cOmBase::setPos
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
        c.call(0x149EB8u, 0x1C3890u, {I(self)}); // cModel::calcParts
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

// cOmScrfix::setRot (cOmScrfix_setRot)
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
    c.call(0x1B7EA8u, 0x1C399Cu, {I(self), I(rot)}); // cOmBase::setRot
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
        c.call(0x149EB8u, 0x1C3AA0u, {I(self)}); // cModel::calcParts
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

// cOmScrfix::setBreak (func_001C3B98)
template <class Env>
bool f1C3B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        flag_2 = (self + 0x5B0u);
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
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

// ---- ntb/src/cOmSetParam.cpp

// cOmSetParam::checkData (SmoReader_bind)
template <class Env>
bool f1C3C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pData{};
    int32_t result{};
    uint32_t pFile{};
    self = static_cast<uint32_t>(c.arg(0));
    pData = static_cast<uint32_t>(c.arg(1));
    if (pData == 0x0u)
    {
        result = 0;
        goto done;
    }
    pFile = pData;
    c.put32(self, pFile);
    if (c.u32(pFile) != 0x534D4Fu)
    {
        c.put32(self, 0x0u);
        result = 0;
        goto done;
    }
    if (c.u32((pFile + 0x4u)) == 0u)
    {
        c.put32(self, 0x0u);
        result = 0;
        c.loop();
        goto done;
    }
    if (c.u32((pFile + 0x8u)) < 2u)
    {
        c.put32((self + 0x4u), (pFile + 0xCu));
    }
    else
    {
        c.put32((self + 0x4u), (pFile + 0x10u));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOmSub.cpp

// cOmSub::move (cOmSub_move)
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

// cOmSub::move1 (func_001C3FC0)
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
    c.call(0x292F50u, 0x1C3FFCu, {I(0x5864F0u)}); // cEmManage::GetSpeedRate
    t1 = c.f0();
    c.putF((self + 0x2Cu), fadd(c.f32((self + 0x2Cu)), t1));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.call(0x1C6CB8u, 0x1C4024u, {I(self), I(o0), I(o1)}); // cOmSub::getVibration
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
            c.call(0x1C7310u, 0x1C487Cu, {I(self)}); // cOmSub::setStartPos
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
                        c.call(0x1F7DA0u, 0x1C4A8Cu, {I(o62)}); // Adjust_theta_vec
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
                        c.call(0x149EB8u, 0x1C4AB8u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
                        {
                            c.putQuad(o66, vf0);
                        }
                        c.call(0x147C60u, 0x1C4AD4u, {I(o66), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans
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
            c.call(0x1C7310u, 0x1C4E9Cu, {I(self)}); // cOmSub::setStartPos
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
                        c.call(0x1F7DA0u, 0x1C50ACu, {I(o95)}); // Adjust_theta_vec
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
                        c.call(0x149EB8u, 0x1C50D8u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
                        {
                            c.putQuad(o99, vf0);
                        }
                        c.call(0x147C60u, 0x1C50F4u, {I(o99), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans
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
            c.call(0x1C7310u, 0x1C56A8u, {I(self)}); // cOmSub::setStartPos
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
                        c.call(0x1F7DA0u, 0x1C58CCu, {I(o145)}); // Adjust_theta_vec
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
                        c.call(0x149EB8u, 0x1C58F8u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
                        {
                            c.putQuad(o149, vf0);
                        }
                        c.call(0x147C60u, 0x1C5914u, {I(o149), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans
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
                            c.call(0x1F7DA0u, 0x1C5D4Cu, {I(o165)}); // Adjust_theta_vec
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
                            c.call(0x149EB8u, 0x1C5D78u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
                            {
                                c.putQuad(o169, vf0);
                            }
                            c.call(0x147C60u, 0x1C5D94u, {I(o169), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans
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

// cOmSub::move2 (ReturnOne_1C5F40)
template <class Env>
bool f1C5F40(Env &env, R5900Context *ctx)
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

// cOmSub::move3 (func_001C5F48)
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
    c.call(0x292F50u, 0x1C5F94u, {I(0x5864F0u)}); // cEmManage::GetSpeedRate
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
        c.call(0x1C7310u, 0x1C66D4u, {I(self)}); // cOmSub::setStartPos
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

// cOmSub::initMove1_pos (cOmSub_initMove1_pos)
template <class Env>
bool f1C6898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pObj{};
    int32_t parts{};
    uint32_t time{};
    uint32_t move{};
    float begin{};
    float end{};
    uint32_t pObj_2{};
    int32_t parts_2{};
    uint32_t pParts{};
    uint32_t pObj_3{};
    int32_t parts_3{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<int32_t>(c.arg(2));
    time = static_cast<uint32_t>(c.arg(3));
    move = static_cast<uint32_t>(c.arg(4));
    begin = c.argF(0);
    end = c.argF(1);
    pObj_2 = pObj;
    parts_2 = parts;
    {
        if (pObj_2 != 0)
        {
            pObj_3 = pObj_2;
            parts_3 = parts_2;
            {
                if (parts_3 >= 0)
                {
                    self_2 = pObj_3;
                    no = parts_3;
                    c.put32(o0, no);
                    {
                        c.put32(o1, 0);
                        c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                        {
                            t3 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                        }
                        if (t3 != 0)
                        {
                            t2 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                            goto end3;
                        }
                        t2 = 0x0u;
                    }
                end3:;
                    t4 = t2;
                }
                else
                {
                    t4 = pObj_3;
                }
            }
            pParts = t4;
            if (pParts != 0)
            {
                c.put32((self + 0x4u), pObj_2);
                c.put32((self + 0x8u), pParts);
                if (parts_2 >= 0)
                {
                    c.put32((self + 0x40u), c.u32((pParts + 0xD0u)));
                }
                else
                {
                    c.put32((self + 0x40u), c.u32((pParts + 0xF0u)));
                }
                self_3 = (self + 0x70u);
                o = c.u32((self + 0x40u));
                {
                    if (self_3 != o)
                    {
                        c.putF(self_3, c.f32(o));
                        c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t5 = self_3;
                }
                self_4 = (self + 0x80u);
                o_2 = (pParts + 0x100u);
                {
                    if (self_4 != o_2)
                    {
                        c.putF(self_4, c.f32(o_2));
                        c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                        c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                    }
                    t6 = self_4;
                }
            }
        }
    }
    c.call(0x1C6968u, 0x1C6958u, {I(self), I(time), I(move)}, {begin, end}); // cOmSub::setMove1_pos
done:
    return c.leave();
}

// cOmSub::setMove1_pos (func_001C6968)
template <class Env>
bool f1C6968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    uint32_t move{};
    float begin{};
    float end{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    move = static_cast<uint32_t>(c.arg(2));
    begin = c.argF(0);
    end = c.argF(1);
    c.call(0x1C6A90u, 0x1C697Cu, {I(self), I(time), I(move), I((self + 0x80u)), I(1u)}, {begin, end}); // cOmSub::setMove1
done:
    return c.leave();
}

// cOmSub::initMove1_ang (cOmSub_initMove1_ang)
template <class Env>
bool f1C6988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pObj{};
    int32_t parts{};
    uint32_t time{};
    uint32_t move{};
    float begin{};
    float end{};
    uint32_t flag{};
    uint32_t pObj_2{};
    int32_t parts_2{};
    uint32_t pParts{};
    uint32_t pObj_3{};
    int32_t parts_3{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<int32_t>(c.arg(2));
    time = static_cast<uint32_t>(c.arg(3));
    move = static_cast<uint32_t>(c.arg(4));
    begin = c.argF(0);
    end = c.argF(1);
    flag = static_cast<uint32_t>(c.arg(5));
    flag = flag | 2u;
    pObj_2 = pObj;
    parts_2 = parts;
    {
        if (pObj_2 != 0)
        {
            pObj_3 = pObj_2;
            parts_3 = parts_2;
            {
                if (parts_3 >= 0)
                {
                    self_2 = pObj_3;
                    no = parts_3;
                    c.put32(o0, no);
                    {
                        c.put32(o1, 0);
                        c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                        {
                            t3 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                        }
                        if (t3 != 0)
                        {
                            t2 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                            goto end3;
                        }
                        t2 = 0x0u;
                    }
                end3:;
                    t4 = t2;
                }
                else
                {
                    t4 = pObj_3;
                }
            }
            pParts = t4;
            if (pParts != 0)
            {
                c.put32((self + 0x4u), pObj_2);
                c.put32((self + 0x8u), pParts);
                if (parts_2 >= 0)
                {
                    c.put32((self + 0x40u), c.u32((pParts + 0xD0u)));
                }
                else
                {
                    c.put32((self + 0x40u), c.u32((pParts + 0xF0u)));
                }
                self_3 = (self + 0x70u);
                o = c.u32((self + 0x40u));
                {
                    if (self_3 != o)
                    {
                        c.putF(self_3, c.f32(o));
                        c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t5 = self_3;
                }
                self_4 = (self + 0x80u);
                o_2 = (pParts + 0x100u);
                {
                    if (self_4 != o_2)
                    {
                        c.putF(self_4, c.f32(o_2));
                        c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                        c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                    }
                    t6 = self_4;
                }
            }
        }
    }
    c.call(0x1C6A60u, 0x1C6A50u, {I(self), I(time), I(move), I(flag)}, {begin, end}); // cOmSub::setMove1_ang
done:
    return c.leave();
}

// cOmSub::setMove1_ang (func_001C6A60)
template <class Env>
bool f1C6A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    uint32_t move{};
    float begin{};
    float end{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    move = static_cast<uint32_t>(c.arg(2));
    begin = c.argF(0);
    end = c.argF(1);
    flag = static_cast<uint32_t>(c.arg(3));
    c.call(0x1C6A90u, 0x1C6A78u, {I(self), I(time), I((self + 0x70u)), I(move), I((flag | 2u))}, {begin, end}); // cOmSub::setMove1
done:
    return c.leave();
}

// cOmSub::setMove1 (SubInit_init)
template <class Env>
bool f1C6A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t time{};
    uint32_t movePos{};
    uint32_t moveAng{};
    uint32_t flag{};
    float begin{};
    float end{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    movePos = static_cast<uint32_t>(c.arg(2));
    moveAng = static_cast<uint32_t>(c.arg(3));
    flag = static_cast<uint32_t>(c.arg(4));
    begin = c.argF(0);
    end = c.argF(1);
    c.put8((self + 0x3u), static_cast<uint8_t>(flag));
    c.put8((self + 0x2u), 0u);
    c.put8(self, 0u);
    c.putF((self + 0x30u), unsignedToFloat(time));
    self_2 = (self + 0x90u);
    o = movePos;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (self + 0xA0u);
    o_2 = moveAng;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    c.putF((self + 0x138u), begin);
    c.putF((self + 0x13Cu), end);
    c.putF((self + 0x130u), begin);
    c.putF((self + 0x134u), end);
    c.call(0x1C7138u, 0x1C6B44u, {I(self)}); // cOmSub::calcStartEnd
    c.call(0x1C7310u, 0x1C6B4Cu, {I(self)}); // cOmSub::setStartPos
    c.call(0x1C7CA0u, 0x1C6B58u, {I(self), I8(0u)}); // cOmSub::setReverse
done:
    return c.leave();
}

// cOmSub::initMove3_y (cOmSub_initMove3_y)
template <class Env>
bool f1C6B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pObj{};
    int32_t parts{};
    uint32_t speed{};
    float accel{};
    float height{};
    float bounce{};
    uint32_t pObj_2{};
    int32_t parts_2{};
    uint32_t pParts{};
    uint32_t pObj_3{};
    int32_t parts_3{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<int32_t>(c.arg(2));
    speed = static_cast<uint32_t>(c.arg(3));
    accel = c.argF(0);
    height = c.argF(1);
    bounce = c.argF(2);
    pObj_2 = pObj;
    parts_2 = parts;
    {
        if (pObj_2 != 0)
        {
            pObj_3 = pObj_2;
            parts_3 = parts_2;
            {
                if (parts_3 >= 0)
                {
                    self_2 = pObj_3;
                    no = parts_3;
                    c.put32(o0, no);
                    {
                        c.put32(o1, 0);
                        c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                        {
                            t3 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                        }
                        if (t3 != 0)
                        {
                            t2 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                            goto end3;
                        }
                        t2 = 0x0u;
                    }
                end3:;
                    t4 = t2;
                }
                else
                {
                    t4 = pObj_3;
                }
            }
            pParts = t4;
            if (pParts != 0)
            {
                c.put32((self + 0x4u), pObj_2);
                c.put32((self + 0x8u), pParts);
                if (parts_2 >= 0)
                {
                    c.put32((self + 0x40u), c.u32((pParts + 0xD0u)));
                }
                else
                {
                    c.put32((self + 0x40u), c.u32((pParts + 0xF0u)));
                }
                self_3 = (self + 0x70u);
                o = c.u32((self + 0x40u));
                {
                    if (self_3 != o)
                    {
                        c.putF(self_3, c.f32(o));
                        c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t5 = self_3;
                }
                self_4 = (self + 0x80u);
                o_2 = (pParts + 0x100u);
                {
                    if (self_4 != o_2)
                    {
                        c.putF(self_4, c.f32(o_2));
                        c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                        c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                    }
                    t6 = self_4;
                }
            }
        }
    }
    c.call(0x1C6C30u, 0x1C6C24u, {I(self), I(speed)}, {accel, height, bounce}); // cOmSub::setMove3_y
done:
    return c.leave();
}

// cOmSub::setMove3_y (SubRec_initCenter)
template <class Env>
bool f1C6C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t speed{};
    float accel{};
    float height{};
    float bounce{};
    uint32_t self_2{};
    float vy{};
    uint32_t self_3{};
    float vy_2{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    accel = c.argF(0);
    height = c.argF(1);
    bounce = c.argF(2);
    c.put8((self + 0x2u), 2u);
    c.put8((self + 0x3u), 0x10u);
    c.put8(self, 0u);
    self_2 = (self + 0x90u);
    vy = height;
    {
        c.putF(self_2, 0.0f);
        c.putF((self_2 + 0x4u), vy);
        c.putF((self_2 + 0x8u), 0.0f);
    }
    self_3 = (self + 0xF0u);
    vy_2 = accel;
    {
        c.putF(self_3, 0.0f);
        c.putF((self_3 + 0x4u), vy_2);
        c.putF((self_3 + 0x8u), 0.0f);
    }
    self_4 = (self + 0x50u);
    o = speed;
    {
        if (self_4 != o)
        {
            c.putF(self_4, c.f32(o));
            c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_4;
    }
    c.putF((self + 0x154u), bounce);
    c.call(0x1C7138u, 0x1C6CA0u, {I(self)}); // cOmSub::calcStartEnd
    c.call(0x1C7310u, 0x1C6CA8u, {I(self)}); // cOmSub::setStartPos
done:
    return c.leave();
}

// cOmSub::getVibration (func_001C6CB8)
template <class Env>
bool f1C6CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t ang{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t self_4{};
    float length{};
    float t3{};
    float rate{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_5{};
    float length_2{};
    float t6{};
    float rate_2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_6{};
    float s{};
    uint32_t t9{};
    float s_2{};
    __m128i g10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t self_7{};
    float s_3{};
    uint32_t t13{};
    float s_4{};
    __m128i g14{};
    uint32_t t15{};
    uint32_t t16{};
    float t17{};
    uint32_t t18{};
    float s_5{};
    float s_6{};
    uint32_t t19{};
    float s_7{};
    __m128i g20{};
    uint32_t t21{};
    uint32_t t22{};
    float t23{};
    uint32_t t24{};
    float s_8{};
    float s_9{};
    uint32_t t25{};
    float s_10{};
    __m128i g26{};
    uint32_t t27{};
    uint32_t t28{};
    float t29{};
    uint32_t t30{};
    float s_11{};
    float s_12{};
    uint32_t t31{};
    float s_13{};
    __m128i g32{};
    uint32_t t33{};
    uint32_t t34{};
    float t35{};
    uint32_t t36{};
    float s_14{};
    float s_15{};
    uint32_t t37{};
    float s_16{};
    __m128i g38{};
    uint32_t t39{};
    uint32_t t40{};
    float t41{};
    uint32_t t42{};
    float s_17{};
    float s_18{};
    uint32_t t43{};
    float s_19{};
    __m128i g44{};
    uint32_t t45{};
    uint32_t t46{};
    float t47{};
    uint32_t t48{};
    float s_20{};
    float s_21{};
    uint32_t t49{};
    float s_22{};
    __m128i g50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t self_8{};
    uint32_t self_9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    ang = static_cast<uint32_t>(c.arg(2));
    if ((static_cast<int32_t>(c.u8((self + 0x3u))) & 8) != 0)
    {
        self_2 = pos;
        o = (self + 0x90u);
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
        self_3 = ang;
        o_2 = (self + 0xA0u);
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t2 = self_3;
        }
        if ((((!feq(c.f32(pos), 0.0f)) || (!feq(c.f32((pos + 0x4u)), 0.0f))) || (!feq(c.f32((pos + 0x8u)), 0.0f))))
        {
            t4 = pos;
            c.unset(o0, 0x10u);
            self_4 = pos;
            {
                {
                    c.putQuad(o1, vf0);
                }
                c.call(0x101E28u, 0x1C6D80u, {I(self_4)}); // cVec::magnitude
                t3 = c.f0();
                length = t3;
                if (flt(0.0f, length))
                {
                    rate = (fdiv(1.0f, length));
                    c.putF(o1, (fmul(c.f32(self_4), rate)));
                    c.putF((o1 + 0x4u), (fmul(c.f32((self_4 + 0x4u)), rate)));
                    c.putF((o1 + 0x8u), (fmul(c.f32((self_4 + 0x8u)), rate)));
                    c.putF((o1 + 0xCu), c.f32((self_4 + 0xCu)));
                }
                {
                    vf4 = c.quad(o1);
                    c.putQuad(o0, vf4);
                }
            }
            {
                if (t4 != o0)
                {
                    c.putF(t4, c.f32(o0));
                    c.putF((t4 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((t4 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t5 = t4;
            }
        }
        if ((((!feq(c.f32(ang), 0.0f)) || (!feq(c.f32((ang + 0x4u)), 0.0f))) || (!feq(c.f32((ang + 0x8u)), 0.0f))))
        {
            t7 = ang;
            c.unset(o2, 0x10u);
            self_5 = ang;
            {
                {
                    c.putQuad(o3, vf0);
                }
                c.call(0x101E28u, 0x1C6E54u, {I(self_5)}); // cVec::magnitude
                t6 = c.f0();
                length_2 = t6;
                if (flt(0.0f, length_2))
                {
                    rate_2 = (fdiv(1.0f, length_2));
                    c.putF(o3, (fmul(c.f32(self_5), rate_2)));
                    c.putF((o3 + 0x4u), (fmul(c.f32((self_5 + 0x4u)), rate_2)));
                    c.putF((o3 + 0x8u), (fmul(c.f32((self_5 + 0x8u)), rate_2)));
                    c.putF((o3 + 0xCu), c.f32((self_5 + 0xCu)));
                }
                {
                    vf4 = c.quad(o3);
                    c.putQuad(o2, vf4);
                }
            }
            {
                if (t7 != o2)
                {
                    c.putF(t7, c.f32(o2));
                    c.putF((t7 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((t7 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t8 = t7;
            }
        }
        t11 = pos;
        self_6 = pos;
        {
            {
                vf4 = c.quad(self_6);
                c.putQuad(o5, vf4);
            }
            s = 0.01f;
            {
                s_2 = s;
                {
                    vf4 = c.quad(o5);
                    g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                    vf5 = hold(_mm_castsi128_ps(g10));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o5, vf4);
                }
                t9 = o5;
            }
            {
                vf4 = c.quad(t9);
                c.putQuad(o4, vf4);
            }
        }
        {
            if (t11 != o4)
            {
                c.putF(t11, c.f32(o4));
                c.putF((t11 + 0x4u), c.f32((o4 + 0x4u)));
                c.putF((t11 + 0x8u), c.f32((o4 + 0x8u)));
            }
            t12 = t11;
        }
        t15 = ang;
        self_7 = ang;
        {
            {
                vf4 = c.quad(self_7);
                c.putQuad(o7, vf4);
            }
            s_3 = 0.017453292f;
            {
                s_4 = s_3;
                {
                    vf4 = c.quad(o7);
                    g14 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                    vf5 = hold(_mm_castsi128_ps(g14));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o7, vf4);
                }
                t13 = o7;
            }
            {
                vf4 = c.quad(t13);
                c.putQuad(o6, vf4);
            }
        }
        {
            if (t15 != o6)
            {
                c.putF(t15, c.f32(o6));
                c.putF((t15 + 0x4u), c.f32((o6 + 0x4u)));
                c.putF((t15 + 0x8u), c.f32((o6 + 0x8u)));
            }
            t16 = t15;
        }
        if (fle(c.f32((self + 0x2Cu)), c.f32((self + 0x140u))))
        {
            t21 = pos;
            c.unset(o8, 0x10u);
            t18 = pos;
            c.call(0x31D020u, 0x1C6F8Cu, {}); // fRand1_1
            t17 = c.f0();
            s_5 = (fmul(t17, c.f32((self + 0x148u))));
            {
                {
                    vf4 = c.quad(t18);
                    c.putQuad(o9, vf4);
                }
                s_6 = s_5;
                {
                    s_7 = s_6;
                    {
                        vf4 = c.quad(o9);
                        g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_7)));
                        vf5 = hold(_mm_castsi128_ps(g20));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o9, vf4);
                    }
                    t19 = o9;
                }
                {
                    vf4 = c.quad(t19);
                    c.putQuad(o8, vf4);
                }
            }
            {
                if (t21 != o8)
                {
                    c.putF(t21, c.f32(o8));
                    c.putF((t21 + 0x4u), c.f32((o8 + 0x4u)));
                    c.putF((t21 + 0x8u), c.f32((o8 + 0x8u)));
                }
                t22 = t21;
            }
            t27 = ang;
            c.unset(o10, 0x10u);
            t24 = ang;
            c.call(0x31D020u, 0x1C6FDCu, {}); // fRand1_1
            t23 = c.f0();
            s_8 = (fmul(t23, c.f32((self + 0x148u))));
            {
                {
                    vf4 = c.quad(t24);
                    c.putQuad(o11, vf4);
                }
                s_9 = s_8;
                {
                    s_10 = s_9;
                    {
                        vf4 = c.quad(o11);
                        g26 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_10)));
                        vf5 = hold(_mm_castsi128_ps(g26));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o11, vf4);
                    }
                    t25 = o11;
                }
                {
                    vf4 = c.quad(t25);
                    c.putQuad(o10, vf4);
                }
            }
            {
                if (t27 != o10)
                {
                    c.putF(t27, c.f32(o10));
                    c.putF((t27 + 0x4u), c.f32((o10 + 0x4u)));
                    c.putF((t27 + 0x8u), c.f32((o10 + 0x8u)));
                }
                t28 = t27;
            }
        }
        else
        {
            if (flt((fsub(c.f32((self + 0x30u)), c.f32((self + 0x144u)))), c.f32((self + 0x2Cu))))
            {
                t33 = pos;
                c.unset(o12, 0x10u);
                t30 = pos;
                c.call(0x31D020u, 0x1C7004u, {}); // fRand1_1
                t29 = c.f0();
                s_11 = (fmul(t29, c.f32((self + 0x150u))));
                {
                    {
                        vf4 = c.quad(t30);
                        c.putQuad(o13, vf4);
                    }
                    s_12 = s_11;
                    {
                        s_13 = s_12;
                        {
                            vf4 = c.quad(o13);
                            g32 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_13)));
                            vf5 = hold(_mm_castsi128_ps(g32));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o13, vf4);
                        }
                        t31 = o13;
                    }
                    {
                        vf4 = c.quad(t31);
                        c.putQuad(o12, vf4);
                    }
                }
                {
                    if (t33 != o12)
                    {
                        c.putF(t33, c.f32(o12));
                        c.putF((t33 + 0x4u), c.f32((o12 + 0x4u)));
                        c.putF((t33 + 0x8u), c.f32((o12 + 0x8u)));
                    }
                    t34 = t33;
                }
                t39 = ang;
                c.unset(o14, 0x10u);
                t36 = ang;
                c.call(0x31D020u, 0x1C7054u, {}); // fRand1_1
                t35 = c.f0();
                s_14 = (fmul(t35, c.f32((self + 0x150u))));
                {
                    {
                        vf4 = c.quad(t36);
                        c.putQuad(o15, vf4);
                    }
                    s_15 = s_14;
                    {
                        s_16 = s_15;
                        {
                            vf4 = c.quad(o15);
                            g38 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_16)));
                            vf5 = hold(_mm_castsi128_ps(g38));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o15, vf4);
                        }
                        t37 = o15;
                    }
                    {
                        vf4 = c.quad(t37);
                        c.putQuad(o14, vf4);
                    }
                }
                {
                    if (t39 != o14)
                    {
                        c.putF(t39, c.f32(o14));
                        c.putF((t39 + 0x4u), c.f32((o14 + 0x4u)));
                        c.putF((t39 + 0x8u), c.f32((o14 + 0x8u)));
                    }
                    t40 = t39;
                }
            }
            else
            {
                t45 = pos;
                c.unset(o16, 0x10u);
                t42 = pos;
                c.call(0x31D020u, 0x1C7064u, {}); // fRand1_1
                t41 = c.f0();
                s_17 = (fmul(t41, c.f32((self + 0x14Cu))));
                {
                    {
                        vf4 = c.quad(t42);
                        c.putQuad(o17, vf4);
                    }
                    s_18 = s_17;
                    {
                        s_19 = s_18;
                        {
                            vf4 = c.quad(o17);
                            g44 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_19)));
                            vf5 = hold(_mm_castsi128_ps(g44));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o17, vf4);
                        }
                        t43 = o17;
                    }
                    {
                        vf4 = c.quad(t43);
                        c.putQuad(o16, vf4);
                    }
                }
                {
                    if (t45 != o16)
                    {
                        c.putF(t45, c.f32(o16));
                        c.putF((t45 + 0x4u), c.f32((o16 + 0x4u)));
                        c.putF((t45 + 0x8u), c.f32((o16 + 0x8u)));
                    }
                    t46 = t45;
                }
                t51 = ang;
                c.unset(o18, 0x10u);
                t48 = ang;
                c.call(0x31D020u, 0x1C70B4u, {}); // fRand1_1
                t47 = c.f0();
                s_20 = (fmul(t47, c.f32((self + 0x14Cu))));
                {
                    {
                        vf4 = c.quad(t48);
                        c.putQuad(o19, vf4);
                    }
                    s_21 = s_20;
                    {
                        s_22 = s_21;
                        {
                            vf4 = c.quad(o19);
                            g50 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_22)));
                            vf5 = hold(_mm_castsi128_ps(g50));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o19, vf4);
                        }
                        t49 = o19;
                    }
                    {
                        vf4 = c.quad(t49);
                        c.putQuad(o18, vf4);
                    }
                }
                {
                    if (t51 != o18)
                    {
                        c.putF(t51, c.f32(o18));
                        c.putF((t51 + 0x4u), c.f32((o18 + 0x4u)));
                        c.putF((t51 + 0x8u), c.f32((o18 + 0x8u)));
                    }
                    t52 = t51;
                }
            }
        }
    }
    else
    {
        self_8 = pos;
        {
            c.putF(self_8, 0.0f);
            c.putF((self_8 + 0x4u), 0.0f);
            c.putF((self_8 + 0x8u), 0.0f);
        }
        self_9 = ang;
        {
            c.putF(self_9, 0.0f);
            c.putF((self_9 + 0x4u), 0.0f);
            c.putF((self_9 + 0x8u), 0.0f);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmSub::calcStartEnd (func_001C7138)
template <class Env>
bool f1C7138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t dst{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t dst_2{};
    uint32_t self_3{};
    uint32_t o_3{};
    uint32_t o_4{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t self_4{};
    uint32_t o_5{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t o_6{};
    uint32_t t8{};
    uint32_t self_6{};
    uint32_t o_7{};
    uint32_t t9{};
    uint32_t self_7{};
    uint32_t o_8{};
    uint32_t t10{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t dst_3{};
    uint32_t self_8{};
    uint32_t o_9{};
    uint32_t o_10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t a_4{};
    uint32_t b_4{};
    uint32_t dst_4{};
    uint32_t self_9{};
    uint32_t o_11{};
    uint32_t o_12{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x1u))) == 1)
    {
        a = (self + 0x70u);
        b = (self + 0x90u);
        dst = (self + 0xD0u);
        {
            t2 = dst;
            self_2 = a;
            o = b;
            {
                {
                    vf4 = c.quad(self_2);
                    c.putQuad(o1, vf4);
                }
                o_2 = o;
                {
                    vf4 = c.quad(o1);
                    vf5 = c.quad(o_2);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o1, vf4);
                    t1 = o1;
                }
                {
                    vf4 = c.quad(t1);
                    c.putQuad(o0, vf4);
                }
            }
            {
                if (t2 != o0)
                {
                    c.putF(t2, c.f32(o0));
                    c.putF((t2 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((t2 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t3 = t2;
            }
        }
        a_2 = (self + 0x80u);
        b_2 = (self + 0xA0u);
        dst_2 = (self + 0xE0u);
        {
            t5 = dst_2;
            self_3 = a_2;
            o_3 = b_2;
            {
                {
                    vf4 = c.quad(self_3);
                    c.putQuad(o3, vf4);
                }
                o_4 = o_3;
                {
                    vf4 = c.quad(o3);
                    vf5 = c.quad(o_4);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o3, vf4);
                    t4 = o3;
                }
                {
                    vf4 = c.quad(t4);
                    c.putQuad(o2, vf4);
                }
            }
            {
                if (t5 != o2)
                {
                    c.putF(t5, c.f32(o2));
                    c.putF((t5 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((t5 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t6 = t5;
            }
        }
        self_4 = (self + 0xB0u);
        o_5 = (self + 0x70u);
        {
            if (self_4 != o_5)
            {
                c.putF(self_4, c.f32(o_5));
                c.putF((self_4 + 0x4u), c.f32((o_5 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o_5 + 0x8u)));
            }
            t7 = self_4;
        }
        self_5 = (self + 0xC0u);
        o_6 = (self + 0x80u);
        {
            if (self_5 != o_6)
            {
                c.putF(self_5, c.f32(o_6));
                c.putF((self_5 + 0x4u), c.f32((o_6 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_6 + 0x8u)));
            }
            t8 = self_5;
        }
    }
    else
    {
        self_6 = (self + 0xD0u);
        o_7 = (self + 0x70u);
        {
            if (self_6 != o_7)
            {
                c.putF(self_6, c.f32(o_7));
                c.putF((self_6 + 0x4u), c.f32((o_7 + 0x4u)));
                c.putF((self_6 + 0x8u), c.f32((o_7 + 0x8u)));
            }
            t9 = self_6;
        }
        self_7 = (self + 0xE0u);
        o_8 = (self + 0x80u);
        {
            if (self_7 != o_8)
            {
                c.putF(self_7, c.f32(o_8));
                c.putF((self_7 + 0x4u), c.f32((o_8 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_8 + 0x8u)));
            }
            t10 = self_7;
        }
        a_3 = (self + 0x70u);
        b_3 = (self + 0x90u);
        dst_3 = (self + 0xB0u);
        {
            t12 = dst_3;
            self_8 = a_3;
            o_9 = b_3;
            {
                {
                    vf4 = c.quad(self_8);
                    c.putQuad(o5, vf4);
                }
                o_10 = o_9;
                {
                    vf4 = c.quad(o5);
                    vf5 = c.quad(o_10);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o5, vf4);
                    t11 = o5;
                }
                {
                    vf4 = c.quad(t11);
                    c.putQuad(o4, vf4);
                }
            }
            {
                if (t12 != o4)
                {
                    c.putF(t12, c.f32(o4));
                    c.putF((t12 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((t12 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t13 = t12;
            }
        }
        a_4 = (self + 0x80u);
        b_4 = (self + 0xA0u);
        dst_4 = (self + 0xC0u);
        {
            t15 = dst_4;
            self_9 = a_4;
            o_11 = b_4;
            {
                {
                    vf4 = c.quad(self_9);
                    c.putQuad(o7, vf4);
                }
                o_12 = o_11;
                {
                    vf4 = c.quad(o7);
                    vf5 = c.quad(o_12);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o7, vf4);
                    t14 = o7;
                }
                {
                    vf4 = c.quad(t14);
                    c.putQuad(o6, vf4);
                }
            }
            {
                if (t15 != o6)
                {
                    c.putF(t15, c.f32(o6));
                    c.putF((t15 + 0x4u), c.f32((o6 + 0x4u)));
                    c.putF((t15 + 0x8u), c.f32((o6 + 0x8u)));
                }
                t16 = t15;
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOmSub::setStartPos (func_001C7310)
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
                        c.call(0x1F7DA0u, 0x1C7608u, {I(o10)}); // Adjust_theta_vec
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
                        c.call(0x149EB8u, 0x1C7634u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
                        {
                            c.putQuad(o14, vf0);
                        }
                        c.call(0x147C60u, 0x1C7650u, {I(o14), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans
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

// cOmSub::setEndPos (cOmSub_setEndPos)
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
                        c.call(0x1F7DA0u, 0x1C7AD0u, {I(o10)}); // Adjust_theta_vec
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
                        c.call(0x149EB8u, 0x1C7AFCu, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
                        {
                            c.putQuad(o14, vf0);
                        }
                        c.call(0x147C60u, 0x1C7B18u, {I(o14), I((c.u32((self + 0x8u)) + 0x80u))}); // MtxGetTrans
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

// cOmSub::setReverse (cOmSub_setReverse)
template <class Env>
bool f1C7CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t on{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<uint8_t>(c.arg(1));
    if (static_cast<int32_t>(on) == 1)
    {
        c.put8((self + 0x1u), 1u);
    }
    else
    {
        c.put8((self + 0x1u), 0u);
    }
    c.put8(self, 0u);
    if (static_cast<int32_t>(on) == 1)
    {
        c.putF((self + 0x130u), c.f32((self + 0x13Cu)));
        c.putF((self + 0x134u), c.f32((self + 0x138u)));
    }
    else
    {
        c.putF((self + 0x130u), c.f32((self + 0x138u)));
        c.putF((self + 0x134u), c.f32((self + 0x13Cu)));
    }
    c.call(0x1C7138u, 0x1C7CF8u, {I(self)}); // cOmSub::calcStartEnd
    c.call(0x1C7310u, 0x1C7D00u, {I(self)}); // cOmSub::setStartPos
    if (c.u32((self + 0x4u)) != 0)
    {
        c.call(0x149EB8u, 0x1C7D14u, {I(c.u32((self + 0x4u)))}); // cModel::calcParts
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
                    c.call(0x149EB8u, 0x1C7D2Cu, {I(c.u32(((self + i * 4u) + 0xCu)))}); // cModel::calcParts
                }
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// cOmSub::setVibration (cOmSub_setVibration)
template <class Env>
bool f1C7D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t begin{};
    uint32_t end{};
    float rateBegin{};
    float rate{};
    float rateEnd{};
    int32_t x{};
    float t1{};
    float r{};
    float t2{};
    int32_t x_2{};
    float t3{};
    float r_2{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    begin = static_cast<uint32_t>(c.arg(1));
    end = static_cast<uint32_t>(c.arg(2));
    rateBegin = c.argF(0);
    rate = c.argF(1);
    rateEnd = c.argF(2);
    c.put8((self + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x3u))) | 8));
    x = static_cast<int32_t>(begin);
    {
        t2 = bitsF(static_cast<uint32_t>(x));
        t2 = toFloat(static_cast<int32_t>(bitsOf(t2)));
        r = t2;
        t1 = r;
    }
    c.putF((self + 0x140u), t1);
    x_2 = static_cast<int32_t>(end);
    {
        t4 = bitsF(static_cast<uint32_t>(x_2));
        t4 = toFloat(static_cast<int32_t>(bitsOf(t4)));
        r_2 = t4;
        t3 = r_2;
    }
    c.putF((self + 0x144u), t3);
    c.putF((self + 0x148u), rateBegin);
    c.putF((self + 0x14Cu), rate);
    c.putF((self + 0x150u), rateEnd);
done:
    return c.leave();
}

// ---- ntb/src/cOmThrow.cpp

// cOmThrow::cOmThrow (cOmThrow__ctor)
template <class Env>
bool f1C7D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t flag{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1C7DACu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x429DD8u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x630u);
    {
        c.putQuad(self_3, vf0);
    }
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOmThrow::~cOmThrow (cOmThrow__dtor)
template <class Env>
bool f1C7DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x429DD8u);
    c.call(0x1B6F38u, 0x1C7DFCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmThrow::Initialize (ClearStateAndFlag_1C7E08)
template <class Env>
bool f1C7E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 6)))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmThrow::R0_move (PhaseDispatch_callRow)
template <class Env>
bool f1C7F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BDE50u + c.u8((self + 0x2F5u)) * 8u);
    t2 = c.s16((t1 + 0x2u));
    t3 = self + static_cast<uint32_t>(c.s16(t1));
    if ((t2 >= 0)) // virtual
    {
        t5 = c.u32(self + static_cast<uint32_t>(c.s16((t1 + 0x4u)))) + static_cast<uint32_t>(t2 - 1) * 8u;
        t3 += static_cast<uint32_t>(c.s16(t5));
        t4 = c.u32((t5 + 0x4u));
    }
    else
        t4 = c.u32((t1 + 0x4u));
    c.callAt(t4, 0x1C8010u, {I(t3)});
done:
    return c.leave();
}

// ---- ntb/edits/1C8020/cOmThrow.cpp

// cOmThrow::R1_carry (func_001C8020)
template <class Env>
bool f1C8020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t t5{};
    uint32_t self_5{};
    uint32_t t6{};
    uint32_t self_6{};
    uint32_t t7{};
    uint32_t self_7{};
    uint32_t t8{};
    uint32_t self_8{};
    uint32_t t9{};
    uint32_t self_9{};
    uint32_t t10{};
    float t11{};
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
    pRoot = t1;
    if (c.u32((self + 0x644u)) != 0)
    {
        self_2 = c.u32((self + 0xF0u));
        o = c.u32((c.u32((self + 0x644u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_2;
        }
        self_3 = (self + 0x100u);
        o_2 = (c.u32((self + 0x644u)) + 0x100u);
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = self_3;
        }
        c.putF((self + 0x5A8u), c.f32((c.u32((self + 0x644u)) + 0x5A8u)));
        km_rate_copied(c, self, c.f32((self + 0x5A8u)), c.u32((self + 0x644u)));
        c.call(0x158288u, 0x1C80C8u, {I(self)}, {c.f32((self + 0x5A8u))}); // SetMotionStep
        c.call(0x157C18u, 0x1C80D0u, {I(self)}); // moveMotion
        if (pRoot != 0)
        {
            switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
            {
                case 778:;
                case 805:;
                case 831:;
                case 1041:;
                case 1050:;
                self_4 = c.u32((pRoot + 0xD0u));
                c.putF(self_4, fadd(c.f32(self_4), (fmul(c.f32(0x3BDE70u), c.f32((self + 0x624u))))));
                self_5 = c.u32((pRoot + 0xD0u));
                c.putF((self_5 + 0x4u), fadd(c.f32((self_5 + 0x4u)), (fmul(c.f32(0x3BDE74u), c.f32((self + 0x624u))))));
                self_6 = c.u32((pRoot + 0xD0u));
                c.putF((self_6 + 0x8u), fadd(c.f32((self_6 + 0x8u)), (fmul(c.f32(0x3BDE78u), c.f32((self + 0x624u))))));
                break;
                case 769:;
                case 779:;
                case 780:;
                case 818:;
                case 1040:;
                case 1049:;
                case 1055:;
                case 1070:;
                self_7 = c.u32((pRoot + 0xD0u));
                c.putF(self_7, fadd(c.f32(self_7), (fmul(c.f32(0x3BDE7Cu), c.f32((self + 0x624u))))));
                self_8 = c.u32((pRoot + 0xD0u));
                c.putF((self_8 + 0x4u), fadd(c.f32((self_8 + 0x4u)), (fmul(c.f32(0x3BDE80u), c.f32((self + 0x624u))))));
                self_9 = c.u32((pRoot + 0xD0u));
                c.putF((self_9 + 0x8u), fadd(c.f32((self_9 + 0x8u)), (fmul(c.f32(0x3BDE84u), c.f32((self + 0x624u))))));
                break;
            }
            km_held_chair(c, self, pRoot);
            t11 = km_share(c, 0.05f);
            c.putF((self + 0x624u), fadd(c.f32((self + 0x624u)), t11));
            if (flt(1.0f, c.f32((self + 0x624u))))
            {
                c.putF((self + 0x624u), 1.0f);
            }
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cOmThrow.cpp

// cOmThrow::SetParent (cOmThrow_SetParent)
template <class Env>
bool f1C8AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t pRoot{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    t1 = c.u32((self + 0x214u)); // the table of cOmThrow
    c.callAt(c.u32((t1 + 0xACu)), 0x1C8ADCu, {I(self + static_cast<uint32_t>(c.s16((t1 + 0xA8u))))}); // setCarry__8cOmThrow
    c.call(0x1331B8u, 0x1C8AF0u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1FE0E8u, 0x1C8B04u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t2);
    t5 = c.u32((self + 0x600u));
    no = 0;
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
            goto end1;
        }
        t3 = 0x0u;
    }
end1:;
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x1C8B58u, {I(t5), I((t3 + 0x80u)), I(o3)}, {0.5f}); // cDamageUnit::AddDamageCollSphere
    t6 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x604u), t6);
    c.call(0x1FD668u, 0x1C8B68u, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.put32((self + 0x644u), pParent);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    no_2 = 0;
    c.put32(o0, no_2);
    {
        c.put32(o4, 0);
        c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o5));
        }
        if (t8 != 0)
        {
            t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end5;
        }
        t7 = 0x0u;
    }
end5:;
    pRoot = t7;
    if (pRoot != 0)
    {
        self_2 = (self + 0x630u);
        o = c.u32((pRoot + 0xD0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t9 = self_2;
        }
        c.putF((self + 0x624u), 0.0f);
        c.put8((self + 0x640u), 0u);
    }
done:
    return c.leave();
}

// cOmThrow::SetThrow (cOmThrow_SetThrow)
template <class Env>
bool f1C8BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t speed{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    self_2 = (self + 0x610u);
    o = speed;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    c.put32((self + 0x644u), 0x0u);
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
            goto end3;
        }
        t2 = 0x0u;
    }
end3:;
    pRoot = t2;
    if (pRoot != 0)
    {
        self_3 = c.u32((pRoot + 0xD0u));
        o_2 = (self + 0x630u);
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = self_3;
        }
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.call(0x31D020u, 0x1C8C80u, {}); // fRand1_1
        t5 = c.f0();
        c.putF((pRoot + 0x108u), (fadd((fmul(t5, 0.5235988f)), 0.5235988f)));
        c.put8((self + 0x640u), 0u);
    }
done:
    return c.leave();
}

// cOmThrow::SetFall (cOmThrow_SetFall)
template <class Env>
bool f1C8CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.putF((self + 0x610u), 0.0f);
    c.putF((self + 0x614u), 0.065f);
    c.putF((self + 0x618u), 0.0f);
    c.put32((self + 0x644u), 0x0u);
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
            goto end2;
        }
        t1 = 0x0u;
    }
end2:;
    pRoot = t1;
    if (pRoot != 0)
    {
        self_2 = c.u32((pRoot + 0xD0u));
        o = (self + 0x630u);
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_2;
        }
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
    }
done:
    return c.leave();
}

// cOmThrow::SetDiscard (func_001C8D48)
template <class Env>
bool f1C8D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.putF((self + 0x610u), 0.0f);
    c.putF((self + 0x614u), 0.065f);
    c.putF((self + 0x618u), 0.0f);
    c.put32((self + 0x644u), 0x0u);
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
            goto end2;
        }
        t1 = 0x0u;
    }
end2:;
    pRoot = t1;
    if (pRoot != 0)
    {
        self_2 = c.u32((pRoot + 0xD0u));
        o = (self + 0x630u);
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_2;
        }
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
    }
done:
    return c.leave();
}

// cOmThrow::endThrow (func_001C8DD8)
template <class Env>
bool f1C8DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE148u, 0x1C8E00u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageGive
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32((self + 0x600u), 0x0u);
            c.put32((self + 0x604u), (-1));
        }
    }
    if (c.u8((self + 0x640u)) != 0)
    {
        c.call(0x1B79B0u, 0x1C8E24u, {I(self)}); // cOmBase::dieCommon
    }
    else
    {
        t2 = c.u32((self + 0x214u)); // the table of cOmThrow
        c.callAt(c.u32((t2 + 0xA4u)), 0x1C8E3Cu, {I(self + static_cast<uint32_t>(c.s16((t2 + 0xA0u))))}); // setBreak__8cOmThrow
    }
done:
    return c.leave();
}

// cOmThrow::ckWaterSplash (LineObjB_checkWaterHit)
template <class Env>
bool f1C8E50(Env &env, R5900Context *ctx)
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
    if (!(c.u8((self + 0x640u)) != 0))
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
        c.call(0x131E10u, 0x1C8EB8u, {I((self + 0x490u)), I(c.u32((self + 0xF0u))), I(o0), I(0x0u), I(7u), I(0u), I(o1), I(1u)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            if ((c.u32((c.u32(o1) + 0x4u)) & 0x400u) != 0)
            {
                c.call(0x306838u, 0x1C8EECu, {I(0u), I(0x55u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                self_2 = c.u32((self + 0xF0u));
                c.call(0x2CB968u, 0x1C8F0Cu, {I(0x5FEE00u), I(2u), I16(80), I(self_2), I(0u), I(0)}); // cSnd::SeCall
                c.put8((self + 0x640u), 1u);
            }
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

// ---- ntb/src/cOmTrump.cpp

// cOmTrump::cOmTrump (InitFieldsWithMode5_1C8F80)
template <class Env>
bool f1C8F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1C8F94u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x429EC8u);
    c.put32((self + 0x600u), 5u);
    c.put32((self + 0x604u), 0xEu);
    c.put32((self + 0x608u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// cOmTrump::~cOmTrump (cOmTrump__dtor)
template <class Env>
bool f1C8FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x429EC8u);
    c.call(0x1B6F38u, 0x1C8FE4u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmTrump::Initialize (cOmTrump_Initialize)
template <class Env>
bool f1C8FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t number{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B6FB8u, 0x1C900Cu, {I(self)}); // cOmBase::Initialize
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 996:;
        c.put32((self + 0x600u), 4u);
        c.call(0x1B7DE8u, 0x1C904Cu, {I(self), I(0u)}); // cOmBase::setTexChange
        break;
        case 997:;
        c.put32((self + 0x600u), 0u);
        c.call(0x1B7DE8u, 0x1C9084u, {I(self), I(number)}); // cOmBase::setTexChange
        break;
        case 998:;
        c.put32((self + 0x600u), 1u);
        c.call(0x1B7DE8u, 0x1C9084u, {I(self), I(number)}); // cOmBase::setTexChange
        break;
        case 999:;
        c.put32((self + 0x600u), 2u);
        c.call(0x1B7DE8u, 0x1C9084u, {I(self), I(number)}); // cOmBase::setTexChange
        break;
        case 1000:;
        c.put32((self + 0x600u), 3u);
        c.call(0x1B7DE8u, 0x1C9084u, {I(self), I(number)}); // cOmBase::setTexChange
        break;
        default:;
        result = 0;
        goto done;
    }
    c.put32((self + 0x604u), number);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmTrump::Move (func_001C90B0)
template <class Env>
bool f1C90B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B76B0u, 0x1C90C4u, {I(self)}); // cOmBase::moveBegin
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x1B76D8u, 0x1C90D4u, {I(self)}); // cOmBase::moveEnd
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

// ---- ntb/src/cOmWeapon.cpp

// cOmWeapon::cOmWeapon (cOmWeapon__ctor)
template <class Env>
bool f1C9140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1C9154u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x42AA98u);
    self_2 = (self + 0x610u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x620u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x640u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x6A0u);
    {
        c.putQuad(self_5, vf0);
    }
    t1 = (self + 0x6B0u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_6 = (t1 + 0x10u);
            {
                c.putQuad(self_6, vf0);
            }
        }
        t1 += 32u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOmWeapon::~cOmWeapon (cOmWeapon__dtor)
template <class Env>
bool f1C91B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x42AA98u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE148u, 0x1C91ECu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageGive
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32((self + 0x650u), 0x0u);
            c.put32((self + 0x654u), (-1));
        }
    }
    c.call(0x306200u, 0x1C920Cu, {I(self), I(8), I(2u)}); // KillEffect
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 942)
    {
        c.call(0x305778u, 0x1C922Cu, {I(0x7419A0u), I(0x206u)}); // espSys::effDataRelease
    }
    if (c.u32((self + 0x68Cu)) != 0)
    {
        c.call(0x1B79B0u, 0x1C9240u, {I(c.u32((self + 0x68Cu)))}); // cOmBase::dieCommon
        c.put32((self + 0x68Cu), 0x0u);
    }
    c.call(0x1B6F38u, 0x1C9250u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOmWeapon::Initialize (cOmWeapon_Initialize)
template <class Env>
bool f1C9268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // rot
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t no_2{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t15{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t16{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1C9280u, {I(self)}); // cOmBase::Initialize
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x600u), 0x0u);
    c.put32((self + 0x604u), 0);
    c.putF((self + 0x630u), 0.0f);
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        default:;
        c.put32((self + 0x668u), 100);
        break;
        case 865:;
        c.put32((self + 0x668u), 120);
        break;
        case 866:;
        c.put32((self + 0x668u), 90);
        break;
        case 867:;
        c.put32((self + 0x668u), 60);
        break;
        case 872:;
        c.put32((self + 0x668u), 150);
        break;
        case 951:;
        c.put32((self + 0x668u), 40);
        break;
        case 948:;
        c.put32((self + 0x668u), 60);
        break;
        case 941:;
        c.put32((self + 0x668u), 60);
        break;
        case 942:;
        c.put32((self + 0x668u), 60);
        break;
        case 938:;
        c.put32((self + 0x668u), 60);
        break;
        case 939:;
        c.put32((self + 0x668u), 60);
        break;
        case 943:;
        c.put32((self + 0x668u), 1);
        break;
        case 877:;
        c.put32((self + 0x668u), 80);
        break;
        case 937:;
        c.put32((self + 0x668u), 90);
        break;
        case 936:;
        c.put32((self + 0x668u), 90);
        break;
        case 889:;
        c.put32((self + 0x668u), 90);
        break;
        case 885:;
        c.put32((self + 0x668u), 100);
        break;
        case 887:;
        c.put32((self + 0x668u), 100);
        break;
        case 888:;
        c.put32((self + 0x668u), 100);
        break;
        case 891:;
        c.put32((self + 0x668u), 90);
        break;
        case 896:;
        c.put32((self + 0x668u), 150);
        break;
        case 912:;
        c.put32((self + 0x668u), 999);
        break;
    }
    c.call(0x1FE0E8u, 0x1C938Cu, {I(0x574380u), I(1u), I(self)}); // cDamageManage::CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t2);
    t5 = c.u32((self + 0x650u));
    no = 0;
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
            goto end1;
        }
        t3 = 0x0u;
    }
end1:;
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x1C93E4u, {I(t5), I((t3 + 0x80u)), I(o3)}, {0.3f}); // cDamageUnit::AddDamageCollSphere
    t6 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x654u), t6);
    c.call(0x1FD668u, 0x1C93F4u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    c.call(0x1FE0E8u, 0x1C9404u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x658u), t7);
    if (c.u32((self + 0x658u)) != 0)
    {
        t10 = c.u32((self + 0x658u));
        no_2 = 0;
        c.put32(o0, no_2);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t9 = static_cast<uint8_t>(c.s32(o0) < c.s32(o5));
            }
            if (t9 != 0)
            {
                t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end4;
            }
            t8 = 0x0u;
        }
    end4:;
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 0.0f);
            c.putF((o6 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x1C945Cu, {I(t10), I((t8 + 0x80u)), I(o6)}, {0.4f}); // cDamageUnit::AddDamageCollSphere
        t11 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x65Cu), t11);
        c.call(0x1FD668u, 0x1C946Cu, {I(c.u32((self + 0x658u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
        self_2 = c.u32((self + 0x658u));
        {
            c.put16((self_2 + 0x46u), static_cast<int16_t>(47));
        }
        c.put32((c.u32((self + 0x658u)) + 0x4Cu), 50);
        c.call(0x1FD308u, 0x1C9494u, {I(c.u32((self + 0x658u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
        self_3 = c.u32((self + 0x658u));
        {
            c.put32((self_3 + 0x40u), (-1));
            c.put16((self_3 + 0x44u), 0);
        }
    }
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 951)
    {
        c.call(0x306528u, 0x1C94D4u, {I(0x58u), I(0x8Du), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
    }
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 873:;
        break;
        case 942:;
        c.call(0x305758u, 0x1C9544u, {I(0x7419A0u), I(0x206u), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u))))}); // espSys::effDataRegist
        c.call(0x306528u, 0x1C95E8u, {I(0x206u), I(1u), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 951:;
        c.call(0x306528u, 0x1C95E8u, {I(0x58u), I(0x8Du), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 952:;
        c.call(0x306528u, 0x1C9598u, {I(0x69u), I(4u), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x306528u, 0x1C95E8u, {I(0x69u), I(9u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 953:;
        c.call(0x306528u, 0x1C95C8u, {I(0x69u), I(5u), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x306528u, 0x1C95E8u, {I(0x69u), I(0xAu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 954:;
        c.call(0x306528u, 0x1C9610u, {I(0x69u), I(6u), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x306528u, 0x1C9630u, {I(0x69u), I(0xBu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
    }
    c.call(0x1B7280u, 0x1C9640u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 936:;
        case 937:;
        case 938:;
        case 939:;
        case 941:;
        case 942:;
        case 948:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 3u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 874:;
        c.putF((self + 0x118u), 1.3f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 898:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x17u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1066:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x16u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 1066)
    {
        flag = (self + 0x5B8u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 6))));
        }
    }
    else
    {
        flag_2 = (self + 0x5B8u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 6)))));
        }
    }
    c.put8((self + 0x688u), 0u);
    c.put32((self + 0x68Cu), 0x0u);
    if (((static_cast<int32_t>(c.u16((self + 0x2FEu))) == 891) || (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 912)))
    {
        c.call(0x30FA98u, 0x1C9754u, {I(0x37Cu), I(0xFFFFu)}); // CreateObj
        t12 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x68Cu), t12);
        if (c.u32((self + 0x68Cu)) != 0)
        {
            {
                c.putQuad(o7, vf0);
            }
            {
                c.putQuad(o8, vf0);
            }
            t13 = c.u32((self + 0x68Cu));
            t14 = c.u32((t13 + 0x214u)); // the table of cOmWeapon
            c.callAt(c.u32((t14 + 0x44u)), 0x1C977Cu, {I(t13 + static_cast<uint32_t>(c.s16((t14 + 0x40u))))}); // Initialize__9cOmWeapon
            self_4 = c.u32((c.u32((self + 0x68Cu)) + 0xF0u));
            o = c.u32((self + 0xF0u));
            {
                if (self_4 != o)
                {
                    c.putF(self_4, c.f32(o));
                    c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
                }
                t15 = self_4;
            }
            self_5 = (c.u32((self + 0x68Cu)) + 0x490u);
            o_2 = c.u32((self + 0xF0u));
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t16 = self_5;
            }
            self_6 = (c.u32((self + 0x68Cu)) + 0x100u);
            {
                c.putF(self_6, 0.0f);
                c.putF((self_6 + 0x4u), 0.0f);
                c.putF((self_6 + 0x8u), 0.0f);
            }
            {
                c.putF(o7, 0.0f);
                c.putF((o7 + 0x4u), 0.0f);
                c.putF((o7 + 0x8u), 0.0f);
            }
            {
                c.putF(o8, 0.0f);
                c.putF((o8 + 0x4u), 0.0f);
                c.putF((o8 + 0x8u), 0.0f);
            }
            c.call(0x1CF160u, 0x1C9818u, {I(c.u32((self + 0x68Cu))), I(self), I(2u), I(o7), I(o8)}); // cOmWeapon::setParent
        }
    }
    if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 886)
    {
        c.put32((self + 0x2D0u), c.u32((self + 0x2D0u)) & 0xDFFFFFFFu);
        c.put32((self + 0x2D0u), c.u32((self + 0x2D0u)) | 0x80000000u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon::R0_move (PhaseDispatch_callRowC)
template <class Env>
bool f1C9A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BDE98u + c.u8((self + 0x2F5u)) * 8u);
    t2 = c.s16((t1 + 0x2u));
    t3 = self + static_cast<uint32_t>(c.s16(t1));
    if ((t2 >= 0)) // virtual
    {
        t5 = c.u32(self + static_cast<uint32_t>(c.s16((t1 + 0x4u)))) + static_cast<uint32_t>(t2 - 1) * 8u;
        t3 += static_cast<uint32_t>(c.s16(t5));
        t4 = c.u32((t5 + 0x4u));
    }
    else
        t4 = c.u32((t1 + 0x4u));
    c.callAt(t4, 0x1C9AE0u, {I(t3)});
done:
    return c.leave();
}

// ---- ntb/edits/1CA5C8/cOmWeapon.cpp

// cOmWeapon::R1_boomerang (func_001CA5C8)
template <class Env>
bool f1CA5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // goal
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // to
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // from
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // hit
    [[maybe_unused]] const uint32_t o5 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o6 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o12 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o18 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o20 = sp + 0x80u; // goal
    [[maybe_unused]] const uint32_t o21 = sp + 0x90u; // dir
    [[maybe_unused]] const uint32_t o22 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o24 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0xB0u; // r
    uint32_t self{};
    float rate{};
    float t1{};
    uint32_t o{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    float t4{};
    uint32_t self_2{};
    float s{};
    float s_2{};
    uint32_t t5{};
    float s_3{};
    __m128i g6{};
    uint32_t self_3{};
    uint32_t t7{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t self_6{};
    uint32_t t10{};
    uint32_t self_7{};
    uint32_t t11{};
    uint32_t self_8{};
    uint32_t t12{};
    float t13{};
    float t14{};
    uint32_t t15{};
    uint32_t self_9{};
    uint32_t o_3{};
    uint32_t t16{};
    float length{};
    float t17{};
    float rate_2{};
    uint32_t t18{};
    float s_4{};
    uint32_t t19{};
    float s_5{};
    __m128i g20{};
    uint32_t o_4{};
    uint32_t o_5{};
    uint32_t t21{};
    uint32_t t22{};
    float speed{};
    int32_t t23{};
    uint32_t o_6{};
    uint32_t t24{};
    float t25{};
    float t26{};
    float length_2{};
    float t27{};
    float rate_3{};
    uint32_t t28{};
    float s_6{};
    uint32_t t29{};
    float s_7{};
    __m128i g30{};
    uint32_t self_10{};
    uint32_t t31{};
    uint32_t self_11{};
    uint32_t t32{};
    uint32_t self_12{};
    uint32_t self_13{};
    float t33{};
    uint32_t o_7{};
    uint32_t t34{};
    uint32_t o_8{};
    uint32_t t35{};
    float distSq{};
    float t36{};
    float t37{};
    float speed_2{};
    float length_3{};
    float t38{};
    float rate_4{};
    uint32_t t39{};
    float s_8{};
    uint32_t t40{};
    float s_9{};
    __m128i g41{};
    uint32_t self_14{};
    uint32_t t42{};
    uint32_t self_15{};
    uint32_t t43{};
    uint32_t self_16{};
    uint32_t self_17{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x292F50u, 0x1CA600u, {I(0x5864F0u)}); // cEmManage::GetSpeedRate
    t1 = c.f0();
    rate = t1;
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    o = c.u32((self + 0xF0u));
    {
        vf4 = c.quad(o);
        c.putQuad(o3, vf4);
    }
    {
        c.putQuad(o4, vf0);
    }
    no = 0;
    c.put32(o5, no);
    {
        c.put32(o6, 0);
        c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(c.s32(o5) < c.s32(o7));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
            goto end6;
        }
        t2 = 0x0u;
    }
end6:;
    pRoot = t2;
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
            c.call(0x306528u, 0x1CA6ECu, {I(0x63u), I(0xBu), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
            break;
            case 876:;
            case 880:;
            c.call(0x306528u, 0x1CA714u, {I(0x58u), I(0xA0u), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
            break;
        }
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 1:;
        if (pRoot != 0)
        {
            c.putF((pRoot + 0x104u), fadd(c.f32((pRoot + 0x104u)), (fmul(rate, 1.0471976f))));
            c.call(0x1F7D48u, 0x1CA74Cu, {}, {c.f32((pRoot + 0x104u))}); // Adjust_theta
            t4 = c.f0();
            c.putF((pRoot + 0x104u), t4);
        }
        self_2 = (self + 0x640u);
        s = rate;
        {
            {
                vf4 = c.quad(self_2);
                c.putQuad(o9, vf4);
            }
            s_2 = s;
            {
                s_3 = s_2;
                {
                    vf4 = c.quad(o9);
                    g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                    vf5 = hold(_mm_castsi128_ps(g6));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o9, vf4);
                }
                t5 = o9;
            }
            {
                vf4 = c.quad(t5);
                c.putQuad(o8, vf4);
            }
        }
        self_3 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(self_3);
            vf5 = c.quad(o8);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(self_3, vf4);
            t7 = self_3;
        }
        c.call(0x1FD988u, 0x1CA7A4u, {I(c.u32((self + 0x650u))), I(1u)}); // cDamageUnit::setKind
        self_4 = c.u32((self + 0x650u));
        {
            c.put16((self_4 + 0x46u), static_cast<int16_t>(62));
        }
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 871:;
            default:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
            case 876:;
            case 880:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
        }
        c.call(0x1FD668u, 0x1CA7E0u, {I(c.u32((self + 0x650u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x1CA7F4u, {I(c.u32((self + 0x650u))), I(c.s32((self + 0x654u)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
        self_5 = c.u32((self + 0x650u));
        {
            c.put32((self_5 + 0x40u), (-1));
            c.put16((self_5 + 0x44u), 0);
        }
        c.call(0x1FD308u, 0x1CA810u, {I(c.u32((self + 0x650u))), I((self + 0x640u))}); // cDamageGive::SetDmgGiveHitVec
        c.call(0x292F70u, 0x1CA81Cu, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}); // cEmManage::setOutOfViewMark
        o_2 = c.u32((self + 0xF0u));
        {
            if (o2 != o_2)
            {
                c.putF(o2, c.f32(o_2));
                c.putF((o2 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t8 = o2;
        }
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x1CA87Cu, {I(o3), I(o2), I(o4), I(0x0u), I(7u), I(0x534u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t9 = static_cast<int32_t>(c.v0());
        if (t9 != 0)
        {
            self_6 = c.u32((self + 0xF0u));
            {
                if (self_6 != o4)
                {
                    c.putF(self_6, c.f32(o4));
                    c.putF((self_6 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t10 = self_6;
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
        if (c.u32((self + 0x670u)) != 0)
        {
            self_7 = c.u32((self + 0xF0u));
            self_8 = c.u32((c.u32((self + 0x670u)) + 0xF0u));
            c.call(0x1F7E80u, 0x1CA8ECu, {I(self_7), I(self_8)}); // capVu0MagnitudeXZ
            t13 = c.f0();
            c.putF((self + 0x680u), t13);
        }
        c.putF((self + 0x674u), 25.0f);
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 3:;
        if (pRoot != 0)
        {
            c.putF((pRoot + 0x104u), fadd(c.f32((pRoot + 0x104u)), (fmul(rate, 1.0471976f))));
            c.call(0x1F7D48u, 0x1CA934u, {}, {c.f32((pRoot + 0x104u))}); // Adjust_theta
            t14 = c.f0();
            c.putF((pRoot + 0x104u), t14);
        }
        if (((c.u32((self + 0x670u)) != 0) && (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 871)))
        {
            c.unset(o10, 0x10u);
            c.call(0x2DB6B0u, 0x1CA958u, {}); // Getplayer
            t15 = static_cast<uint32_t>(c.v0());
            self_9 = c.u32((t15 + 0xF0u));
            o_3 = c.u32((c.u32((self + 0x670u)) + 0xF0u));
            {
                {
                    c.putQuad(o11, vf0);
                }
                vf4 = c.quad(self_9);
                vf5 = c.quad(o_3);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o11, vf4);
                {
                    vf4 = c.quad(o11);
                    c.putQuad(o10, vf4);
                }
            }
            {
                if (o1 != o10)
                {
                    c.putF(o1, c.f32(o10));
                    c.putF((o1 + 0x4u), c.f32((o10 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o10 + 0x8u)));
                }
                t16 = o1;
            }
            c.putF((o1 + 0x4u), 0.0f);
            c.unset(o12, 0x10u);
            {
                {
                    c.putQuad(o13, vf0);
                }
                c.call(0x101E28u, 0x1CA9ACu, {I(o1)}); // cVec::magnitude
                t17 = c.f0();
                length = t17;
                if (flt(0.0f, length))
                {
                    rate_2 = (fdiv(1.0f, length));
                    c.putF(o13, (fmul(c.f32(o1), rate_2)));
                    c.putF((o13 + 0x4u), (fmul(c.f32((o1 + 0x4u)), rate_2)));
                    c.putF((o13 + 0x8u), (fmul(c.f32((o1 + 0x8u)), rate_2)));
                    c.putF((o13 + 0xCu), c.f32((o1 + 0xCu)));
                }
                {
                    vf4 = c.quad(o13);
                    c.putQuad(o12, vf4);
                }
            }
            {
                if (o1 != o12)
                {
                    c.putF(o1, c.f32(o12));
                    c.putF((o1 + 0x4u), c.f32((o12 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o12 + 0x8u)));
                }
                t18 = o1;
            }
            s_4 = c.f32((self + 0x680u));
            {
                s_5 = s_4;
                {
                    vf4 = c.quad(o1);
                    g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                    vf5 = hold(_mm_castsi128_ps(g20));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o1, vf4);
                }
                t19 = o1;
            }
            o_4 = c.u32((c.u32((self + 0x670u)) + 0xF0u));
            {
                {
                    vf4 = c.quad(o1);
                    c.putQuad(o15, vf4);
                }
                o_5 = o_4;
                {
                    vf4 = c.quad(o15);
                    vf5 = c.quad(o_5);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(o15, vf4);
                    t21 = o15;
                }
                {
                    vf4 = c.quad(t21);
                    c.putQuad(o14, vf4);
                }
            }
            {
                if (o0 != o14)
                {
                    c.putF(o0, c.f32(o14));
                    c.putF((o0 + 0x4u), c.f32((o14 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o14 + 0x8u)));
                }
                t22 = o0;
            }
            c.putF((o0 + 0x4u), (fadd(c.f32((c.u32((c.u32((self + 0x670u)) + 0xF0u)) + 0x4u)), 1.5f)));
            c.call(0x1FA010u, 0x1CAAB4u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t23 = static_cast<int32_t>(c.v0());
            switch (t23)
            {
                case 1:;
                default:;
                speed = 0.2f;
                break;
                case 2:;
                speed = 0.3f;
                break;
                case 3:;
                case 4:;
                speed = 0.4f;
                break;
                case 5:;
                speed = 0.5f;
                break;
            }
            o_6 = c.u32((self + 0xF0u));
            {
                {
                    c.putQuad(o17, vf0);
                }
                vf4 = c.quad(o0);
                vf5 = c.quad(o_6);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o17, vf4);
                {
                    vf4 = c.quad(o17);
                    c.putQuad(o16, vf4);
                }
            }
            {
                if (o1 != o16)
                {
                    c.putF(o1, c.f32(o16));
                    c.putF((o1 + 0x4u), c.f32((o16 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o16 + 0x8u)));
                }
                t24 = o1;
            }
            {
                c.call(0x1F7E28u, 0x1CAB64u, {I(o1)}); // capVu0LengthSq
                t26 = c.f0();
            }
            if (flt((fmul((fmul(speed, rate)), (fmul(speed, rate)))), t26))
            {
                c.unset(o18, 0x10u);
                {
                    {
                        c.putQuad(o19, vf0);
                    }
                    c.call(0x101E28u, 0x1CAB84u, {I(o1)}); // cVec::magnitude
                    t27 = c.f0();
                    length_2 = t27;
                    if (flt(0.0f, length_2))
                    {
                        rate_3 = (fdiv(1.0f, length_2));
                        c.putF(o19, (fmul(c.f32(o1), rate_3)));
                        c.putF((o19 + 0x4u), (fmul(c.f32((o1 + 0x4u)), rate_3)));
                        c.putF((o19 + 0x8u), (fmul(c.f32((o1 + 0x8u)), rate_3)));
                        c.putF((o19 + 0xCu), c.f32((o1 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o19);
                        c.putQuad(o18, vf4);
                    }
                }
                {
                    if (o1 != o18)
                    {
                        c.putF(o1, c.f32(o18));
                        c.putF((o1 + 0x4u), c.f32((o18 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o18 + 0x8u)));
                    }
                    t28 = o1;
                }
                s_6 = (fmul(speed, rate));
                {
                    s_7 = s_6;
                    {
                        vf4 = c.quad(o1);
                        g30 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_7)));
                        vf5 = hold(_mm_castsi128_ps(g30));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o1, vf4);
                    }
                    t29 = o1;
                }
                self_10 = c.u32((self + 0xF0u));
                {
                    vf4 = c.quad(self_10);
                    vf5 = c.quad(o1);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(self_10, vf4);
                    t31 = self_10;
                }
            }
            else
            {
                self_11 = c.u32((self + 0xF0u));
                {
                    if (self_11 != o0)
                    {
                        c.putF(self_11, c.f32(o0));
                        c.putF((self_11 + 0x4u), c.f32((o0 + 0x4u)));
                        c.putF((self_11 + 0x8u), c.f32((o0 + 0x8u)));
                    }
                    t32 = self_11;
                }
            }
        }
        c.call(0x1FD988u, 0x1CAC54u, {I(c.u32((self + 0x650u))), I(1u)}); // cDamageUnit::setKind
        self_12 = c.u32((self + 0x650u));
        {
            c.put16((self_12 + 0x46u), static_cast<int16_t>(62));
        }
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 871:;
            default:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
            case 876:;
            case 880:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
        }
        c.call(0x1FD668u, 0x1CAC90u, {I(c.u32((self + 0x650u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x1CACA4u, {I(c.u32((self + 0x650u))), I(c.s32((self + 0x654u)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
        self_13 = c.u32((self + 0x650u));
        {
            c.put32((self_13 + 0x40u), 0);
            c.put16((self_13 + 0x44u), 240);
        }
        c.call(0x1FD308u, 0x1CACC0u, {I(c.u32((self + 0x650u))), I((self + 0x640u))}); // cDamageGive::SetDmgGiveHitVec
        c.call(0x292F70u, 0x1CACCCu, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}); // cEmManage::setOutOfViewMark
        c.putF((self + 0x674u), fsub(c.f32((self + 0x674u)), rate));
        if (fle(c.f32((self + 0x674u)), 0.0f))
        {
            c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        }
        break;
        case 4:;
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 5:;
        if (pRoot != 0)
        {
            c.putF((pRoot + 0x104u), fadd(c.f32((pRoot + 0x104u)), (fmul(rate, 1.0471976f))));
            c.call(0x1F7D48u, 0x1CAD30u, {}, {c.f32((pRoot + 0x104u))}); // Adjust_theta
            t33 = c.f0();
            c.putF((pRoot + 0x104u), t33);
        }
        if (c.u32((self + 0x670u)) != 0)
        {
            {
                c.putQuad(o20, vf0);
            }
            {
                c.putQuad(o21, vf0);
            }
            o_7 = c.u32((c.u32((self + 0x670u)) + 0xF0u));
            {
                if (o20 != o_7)
                {
                    c.putF(o20, c.f32(o_7));
                    c.putF((o20 + 0x4u), c.f32((o_7 + 0x4u)));
                    c.putF((o20 + 0x8u), c.f32((o_7 + 0x8u)));
                }
                t34 = o20;
            }
            c.putF((o20 + 0x4u), fadd(c.f32((o20 + 0x4u)), 1.5f));
            o_8 = c.u32((self + 0xF0u));
            {
                {
                    c.putQuad(o23, vf0);
                }
                vf4 = c.quad(o20);
                vf5 = c.quad(o_8);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o23, vf4);
                {
                    vf4 = c.quad(o23);
                    c.putQuad(o22, vf4);
                }
            }
            {
                if (o21 != o22)
                {
                    c.putF(o21, c.f32(o22));
                    c.putF((o21 + 0x4u), c.f32((o22 + 0x4u)));
                    c.putF((o21 + 0x8u), c.f32((o22 + 0x8u)));
                }
                t35 = o21;
            }
            {
                c.call(0x1F7E28u, 0x1CADC8u, {I(o21)}); // capVu0LengthSq
                t37 = c.f0();
            }
            distSq = t37;
            speed_2 = (fmul(rate, 0.5f));
            if (flt((fmul(speed_2, speed_2)), distSq))
            {
                c.unset(o24, 0x10u);
                {
                    {
                        c.putQuad(o25, vf0);
                    }
                    c.call(0x101E28u, 0x1CADF8u, {I(o21)}); // cVec::magnitude
                    t38 = c.f0();
                    length_3 = t38;
                    if (flt(0.0f, length_3))
                    {
                        rate_4 = (fdiv(1.0f, length_3));
                        c.putF(o25, (fmul(c.f32(o21), rate_4)));
                        c.putF((o25 + 0x4u), (fmul(c.f32((o21 + 0x4u)), rate_4)));
                        c.putF((o25 + 0x8u), (fmul(c.f32((o21 + 0x8u)), rate_4)));
                        c.putF((o25 + 0xCu), c.f32((o21 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o25);
                        c.putQuad(o24, vf4);
                    }
                }
                {
                    if (o21 != o24)
                    {
                        c.putF(o21, c.f32(o24));
                        c.putF((o21 + 0x4u), c.f32((o24 + 0x4u)));
                        c.putF((o21 + 0x8u), c.f32((o24 + 0x8u)));
                    }
                    t39 = o21;
                }
                s_8 = speed_2;
                {
                    s_9 = s_8;
                    {
                        vf4 = c.quad(o21);
                        g41 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_9)));
                        vf5 = hold(_mm_castsi128_ps(g41));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o21, vf4);
                    }
                    t40 = o21;
                }
                self_14 = c.u32((self + 0xF0u));
                {
                    vf4 = c.quad(self_14);
                    vf5 = c.quad(o21);
                    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                    c.putQuad(self_14, vf4);
                    t42 = self_14;
                }
            }
            else
            {
                self_15 = c.u32((self + 0xF0u));
                {
                    if (self_15 != o20)
                    {
                        c.putF(self_15, c.f32(o20));
                        c.putF((self_15 + 0x4u), c.f32((o20 + 0x4u)));
                        c.putF((self_15 + 0x8u), c.f32((o20 + 0x8u)));
                    }
                    t43 = self_15;
                }
            }
        }
        c.call(0x1FD988u, 0x1CAECCu, {I(c.u32((self + 0x650u))), I(1u)}); // cDamageUnit::setKind
        self_16 = c.u32((self + 0x650u));
        {
            c.put16((self_16 + 0x46u), static_cast<int16_t>(68));
        }
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 871:;
            default:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
            case 876:;
            case 880:;
            c.put32((c.u32((self + 0x650u)) + 0x4Cu), 20);
            break;
        }
        c.call(0x1FD668u, 0x1CAF08u, {I(c.u32((self + 0x650u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        c.call(0x1FD7B0u, 0x1CAF1Cu, {I(c.u32((self + 0x650u))), I(c.s32((self + 0x654u)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
        self_17 = c.u32((self + 0x650u));
        {
            c.put32((self_17 + 0x40u), 0);
            c.put16((self_17 + 0x44u), 240);
        }
        c.call(0x1FD308u, 0x1CAF38u, {I(c.u32((self + 0x650u))), I((self + 0x640u))}); // cDamageGive::SetDmgGiveHitVec
        c.call(0x292F70u, 0x1CAF44u, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}); // cEmManage::setOutOfViewMark
        break;
    }
    c.putF((self + 0x678u), fsub(c.f32((self + 0x678u)), rate));
    if (fle(c.f32((self + 0x678u)), 0.0f))
    {
        c.putF((self + 0x678u), 4.0f);
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 871:;
            c.call(0x2CBA48u, 0x1CAFD0u, {I(0x5FEE00u), I(1u), I16(30), I(self), I(c.u32((self + 0x670u))), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 876:;
            case 880:;
            c.call(0x2CBA48u, 0x1CB000u, {I(0x5FEE00u), I(0u), I16(130), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/cOmWeapon.cpp

// cOmWeapon::R1_follow (func_001CD7A8)
template <class Env>
bool f1CD7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x670u)) != 0)
    {
        self_2 = c.u32((self + 0xF0u));
        o = c.u32((c.u32((self + 0x670u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
        t2 = c.u32((self + 0xF0u));
        c.putF((t2 + 0x4u), fsub(c.f32((t2 + 0x4u)), 0.6f));
    }
done:
    return c.leave();
}

// cOmWeapon::R0_die (func_001CF140)
template <class Env>
bool f1CF140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x531u), (-1));
    c.call(0x1B79B0u, 0x1CF154u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOmWeapon::setParent (cOmWeapon_setParent)
template <class Env>
bool f1CF160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t parts{};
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
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<uint32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    self_2 = pParent;
    no = static_cast<int32_t>(parts);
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
            c.put32((self + 0x604u), static_cast<int32_t>(parts));
            c.put32((self + 0x600u), pParent);
            self_5 = (self + 0x610u);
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
            self_6 = (self + 0x620u);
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
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 1u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            c.put8((self + 0x664u), 0u);
            c.call(0x1CF3A8u, 0x1CF298u, {I(self)}); // cOmWeapon::calcParentPos
            c.call(0x149EB8u, 0x1CF2A0u, {I(self)}); // cModel::calcParts
            c.call(0x1331B8u, 0x1CF2B4u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
            if (((static_cast<int32_t>(c.u16((self + 0x2FEu))) == 873) && (pParent != 0)))
            {
                if (c.s32((pParent + 0x564u)) == 594)
                {
                    c.call(0x306528u, 0x1CF2F8u, {I(0xAAu), I(0xCu), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
                }
                if (c.s32((pParent + 0x564u)) == 611)
                {
                    c.call(0x306528u, 0x1CF328u, {I(0xBCu), I(0x1Du), I(self), I(0x0u), I(8), I(0xFFFFFFFFu)}); // SetEffect
                }
            }
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setMotion (cOmWeapon_resetHold)
template <class Env>
bool f1CF340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.putF((self + 0x630u), 0.0f);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.call(0x1331B8u, 0x1CF398u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
done:
    return c.leave();
}

// cOmWeapon::calcParentPos (func_001CF3A8)
template <class Env>
bool f1CF3A8(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = c.u32((self + 0x600u));
        no = c.s32((self + 0x604u));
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
            o = (self + 0x610u);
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
                c.call(0x30A2B0u, 0x1CF430u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
                t4 = self_4;
            }
            self_5 = (self + 0x100u);
            o_2 = (c.u32((self + 0x600u)) + 0x100u);
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_5;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x600u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x600u)) + 0x250u)) & 0x10u) != 0)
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

// cOmWeapon::setFall (cOmWeapon_setFall)
template <class Env>
bool f1CF4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x28u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // from
    [[maybe_unused]] const uint32_t o5 = sp + 0x60u; // hit
    [[maybe_unused]] const uint32_t o6 = sp + 0x2Cu; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x2Cu; // a temporary
    uint32_t self{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    float y{};
    uint32_t self_3{};
    uint32_t t7{};
    uint32_t self_4{};
    uint32_t t8{};
    uint32_t pRoot_2{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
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
                t2 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end2;
            }
            t1 = 0x0u;
        }
    end2:;
        pRoot = t1;
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_2;
        }
        o_2 = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (o0 != o_2)
            {
                c.putF(o0, c.f32(o_2));
                c.putF((o0 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = o0;
        }
        if (pRoot != 0)
        {
            c.putF((o0 + 0x4u), c.f32((c.u32((pRoot + 0xF0u)) + 0x4u)));
        }
        else
        {
            c.putF((o0 + 0x4u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 0.1f));
        {
            c.putQuad(o4, vf0);
        }
        {
            c.putQuad(o5, vf0);
        }
        {
            if (o4 != o0)
            {
                c.putF(o4, c.f32(o0));
                c.putF((o4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t5 = o4;
        }
        c.putF((o4 + 0x4u), fadd(c.f32((o4 + 0x4u)), 0.5f));
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x1CF5ECu, {I(o4), I(o0), I(o5), I(0x0u), I(7u), I(0x534u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t6 = static_cast<int32_t>(c.v0());
        if (t6 != 0)
        {
            y = (fadd(c.f32((o5 + 0x4u)), 0.1f));
            if (flt(c.f32((o0 + 0x4u)), y))
            {
                c.putF((o0 + 0x4u), y);
            }
        }
        self_3 = (self + 0x490u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t7 = self_3;
        }
        self_4 = c.u32((self + 0xF0u));
        {
            if (self_4 != o0)
            {
                c.putF(self_4, c.f32(o0));
                c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t8 = self_4;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.065f);
    no_2 = 0;
    c.put32(o1, no_2);
    {
        c.put32(o6, 0);
        c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t10 = static_cast<uint8_t>(c.s32(o1) < c.s32(o7));
        }
        if (t10 != 0)
        {
            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end11;
        }
        t9 = 0x0u;
    }
end11:;
    pRoot_2 = t9;
    if (pRoot_2 != 0)
    {
        c.put32((pRoot_2 + 0x148u), self);
        c.putF((pRoot_2 + 0x100u), 0.0f);
        c.putF((pRoot_2 + 0x104u), 0.0f);
        c.putF((pRoot_2 + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CF6B4u, {I(self)}); // cModel::calcParts
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setFly (cOmWeapon_kickOff)
template <class Env>
bool f1CF6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t t8{};
    uint32_t pRoot_2{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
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
                t2 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end2;
            }
            t1 = 0x0u;
        }
    end2:;
        pRoot = t1;
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_2;
        }
        o_2 = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (o0 != o_2)
            {
                c.putF(o0, c.f32(o_2));
                c.putF((o0 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = o0;
        }
        if (pRoot != 0)
        {
            c.putF((o0 + 0x4u), c.f32((c.u32((pRoot + 0xF0u)) + 0x4u)));
        }
        else
        {
            c.putF((o0 + 0x4u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        self_3 = (self + 0x490u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t5 = self_3;
        }
        self_4 = c.u32((self + 0xF0u));
        {
            if (self_4 != o0)
            {
                c.putF(self_4, c.f32(o0));
                c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t6 = self_4;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.065f);
    c.unset(o4, 0x40u);
    c.call(0x2DB6B0u, 0x1CF800u, {}); // Getplayer
    t7 = static_cast<uint32_t>(c.v0());
    c.call(0x147988u, 0x1CF80Cu, {I(o4)}, {c.f32((t7 + 0x104u))}); // MtxInitRotY
    c.putF((self + 0x640u), 0.1f);
    c.putF((self + 0x644u), 0.05f);
    c.putF((self + 0x648u), (-0.1f));
    self_5 = (self + 0x640u);
    {
        c.call(0x30A2B0u, 0x1CF84Cu, {I(self_5), I(o4), I(self_5)}); // sceVu0ApplyMatrix
        t8 = self_5;
    }
    no_2 = 0;
    c.put32(o1, no_2);
    {
        c.put32(o5, 0);
        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t10 = static_cast<uint8_t>(c.s32(o1) < c.s32(o6));
        }
        if (t10 != 0)
        {
            t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end10;
        }
        t9 = 0x0u;
    }
end10:;
    pRoot_2 = t9;
    if (pRoot_2 != 0)
    {
        c.put32((pRoot_2 + 0x148u), self);
        c.putF((pRoot_2 + 0x100u), 0.0f);
        c.putF((pRoot_2 + 0x104u), 0.0f);
        c.putF((pRoot_2 + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CF884u, {I(self)}); // cModel::calcParts
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x13u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setDiscard (cOmWeapon_dropToGround)
template <class Env>
bool f1CF8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    uint32_t pRoot_2{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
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
                t2 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end2;
            }
            t1 = 0x0u;
        }
    end2:;
        pRoot = t1;
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = self_2;
        }
        o_2 = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (o0 != o_2)
            {
                c.putF(o0, c.f32(o_2));
                c.putF((o0 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = o0;
        }
        if (pRoot != 0)
        {
            c.putF((o0 + 0x4u), c.f32((c.u32((pRoot + 0xF0u)) + 0x4u)));
        }
        else
        {
            c.putF((o0 + 0x4u), c.f32((c.u32((self + 0xF0u)) + 0x4u)));
        }
        self_3 = (self + 0x490u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t5 = self_3;
        }
        self_4 = c.u32((self + 0xF0u));
        {
            if (self_4 != o0)
            {
                c.putF(self_4, c.f32(o0));
                c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t6 = self_4;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.065f);
    no_2 = 0;
    c.put32(o1, no_2);
    {
        c.put32(o4, 0);
        c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t8 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
        }
        if (t8 != 0)
        {
            t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end8;
        }
        t7 = 0x0u;
    }
end8:;
    pRoot_2 = t7;
    if (pRoot_2 != 0)
    {
        c.put32((pRoot_2 + 0x148u), self);
        c.putF((pRoot_2 + 0x100u), 0.0f);
        c.putF((pRoot_2 + 0x104u), 0.0f);
        c.putF((pRoot_2 + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CF9FCu, {I(self)}); // cModel::calcParts
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setThrow (cOmWeapon_setThrow)
template <class Env>
bool f1CFA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t speed{};
    uint32_t pTarget{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    pTarget = static_cast<uint32_t>(c.arg(2));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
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
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CFAD0u, {I(self)}); // cModel::calcParts
        self_3 = (self + 0x640u);
        o_2 = speed;
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = self_3;
        }
        c.put32((self + 0x670u), pTarget);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setBoomerang (func_001CFB28)
template <class Env>
bool f1CFB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t speed{};
    uint32_t pTarget{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    pTarget = static_cast<uint32_t>(c.arg(2));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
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
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.putF(c.u32((pRoot + 0xD0u)), 0.0f);
        c.putF((c.u32((pRoot + 0xD0u)) + 0x4u), 0.0f);
        c.putF((c.u32((pRoot + 0xD0u)) + 0x8u), 0.0f);
        c.call(0x149EB8u, 0x1CFBF0u, {I(self)}); // cModel::calcParts
        self_3 = (self + 0x640u);
        o_2 = speed;
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = self_3;
        }
        c.put32((self + 0x670u), pTarget);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 4u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setThrowPL (cOmWeapon_setThrowPL)
template <class Env>
bool f1CFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t speed{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    float t4{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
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
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.call(0x31D020u, 0x1CFCF0u, {}); // fRand1_1
        t4 = c.f0();
        c.putF((pRoot + 0x108u), (fadd((fmul(t4, 0.5235988f)), 0.5235988f)));
        c.call(0x149EB8u, 0x1CFD10u, {I(self)}); // cModel::calcParts
        self_3 = (self + 0x640u);
        o_2 = speed;
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t5 = self_3;
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 5u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setOrbit (func_001CFD60)
template <class Env>
bool f1CFD60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pCenter{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    float t4{};
    float t5{};
    float t6{};
    self = static_cast<uint32_t>(c.arg(0));
    pCenter = static_cast<uint32_t>(c.arg(1));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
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
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CFE08u, {I(self)}); // cModel::calcParts
        c.put32((self + 0x690u), pCenter);
        c.putF((self + 0x6A0u), 0.0f);
        c.call(0x31D000u, 0x1CFE14u, {}); // fRand0_1
        t4 = c.f0();
        c.putF((self + 0x6A4u), (fadd((fmul(t4, 2.0f)), 2.0f)));
        c.call(0x31D000u, 0x1CFE30u, {}); // fRand0_1
        t5 = c.f0();
        c.putF((self + 0x6A8u), (fadd((fmul(t5, 2.0f)), 7.0f)));
        c.call(0x31D020u, 0x1CFE4Cu, {}); // fRand1_1
        t6 = c.f0();
        c.putF((self + 0x694u), (fmul(t6, 3.1415927f)));
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xCu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setShot (func_001CFE88)
template <class Env>
bool f1CFE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // r
    uint32_t self{};
    int32_t isAbove{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t5{};
    float length{};
    float t6{};
    float rate{};
    uint32_t t7{};
    uint32_t t8{};
    float s{};
    __m128i g9{};
    uint32_t self_4{};
    uint32_t t10{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    isAbove = static_cast<int32_t>(c.arg(1));
    c.call(0x2DB6B0u, 0x1CFEACu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    {
        c.putQuad(o0, vf0);
    }
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t2 = self_2;
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    no = 0;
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
            goto end3;
        }
        t3 = 0x0u;
    }
end3:;
    pRoot = t3;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1CFF48u, {I(self)}); // cModel::calcParts
        self_3 = c.u32((pPl + 0xF0u));
        o_2 = c.u32((self + 0xF0u));
        {
            {
                c.putQuad(o5, vf0);
            }
            vf4 = c.quad(self_3);
            vf5 = c.quad(o_2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o5, vf4);
            {
                vf4 = c.quad(o5);
                c.putQuad(o4, vf4);
            }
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
        c.unset(o6, 0x10u);
        {
            {
                c.putQuad(o7, vf0);
            }
            c.call(0x101E28u, 0x1CFFA0u, {I(o0)}); // cVec::magnitude
            t6 = c.f0();
            length = t6;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o7, (fmul(c.f32(o0), rate)));
                c.putF((o7 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
                c.putF((o7 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
                c.putF((o7 + 0xCu), c.f32((o0 + 0xCu)));
            }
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
            t7 = o0;
        }
        {
            s = 1.0f;
            {
                vf4 = c.quad(o0);
                g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g9));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o0, vf4);
            }
            t8 = o0;
        }
        self_4 = (self + 0x640u);
        {
            if (self_4 != o0)
            {
                c.putF(self_4, c.f32(o0));
                c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t10 = self_4;
        }
        if (!(isAbove != 0))
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0xDu);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        else
        {
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0xEu);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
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
