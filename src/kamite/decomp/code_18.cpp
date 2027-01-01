// Written by tools/decomp (decomp.h): the decomp's C at 0x180000 to 0x18FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cOl2b.cpp

// cOl2b::setOpen (cOl2b_setOpen)
template <class Env>
bool f180310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xA24u)) != 1)
    {
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl2b::setClose (cOl2b_setClose)
template <class Env>
bool f180338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xA24u)) != 2)
    {
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl2b::setInit (cOl2b_setInit)
template <class Env>
bool f180360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xA24u)) != 0)
    {
        {
            c.put8((self + 0x2F4u), 3u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOl2b::setOpenFix (cOl2b_setOpenFix)
template <class Env>
bool f180388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xA24u)) != 1)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 3)) break;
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
                pParts = t1;
                if (pParts != 0)
                {
                    self_2 = (pParts + 0x100u);
                    o = (0x567FF0u + static_cast<uint32_t>(i) * 16u);
                    {
                        if (self_2 != o)
                        {
                            c.putF(self_2, c.f32(o));
                            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                        }
                        t3 = self_2;
                    }
                }
            }
            i = add(i, 1);
        }
        c.put32((self + 0xA24u), 1);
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

// cOl2b::setCloseFix (cOl2b_setCloseFix)
template <class Env>
bool f180440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xA24u)) != 2)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 3)) break;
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
                pParts = t1;
                if (pParts != 0)
                {
                    self_2 = (pParts + 0x100u);
                    o = (0x568020u + static_cast<uint32_t>(i) * 16u);
                    {
                        if (self_2 != o)
                        {
                            c.putF(self_2, c.f32(o));
                            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                        }
                        t3 = self_2;
                    }
                }
            }
            i = add(i, 1);
        }
        c.put32((self + 0xA24u), 2);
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

// cOl2b::setInitFix (cOl2b_setInitFix)
template <class Env>
bool f1804F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0xA24u)) != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 3)) break;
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
                pParts = t1;
                if (pParts != 0)
                {
                    self_2 = (pParts + 0x100u);
                    o = (0x567FC0u + static_cast<uint32_t>(i) * 16u);
                    {
                        if (self_2 != o)
                        {
                            c.putF(self_2, c.f32(o));
                            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                        }
                        t3 = self_2;
                    }
                }
            }
            i = add(i, 1);
        }
        c.put32((self + 0xA24u), 0);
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

// cOl2b::setFire (cOl2b_setFire)
template <class Env>
bool f1805A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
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
    if (!(c.u8((self + 0xA29u)) != 0))
    {
        c.call(0x306528u, 0x1805E4u, {I(1u), I(3u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        no = 2;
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
        c.call(0x2CBA48u, 0x18062Cu, {I(0x5FEE00u), I(2u), I16(221), I(self), I(0x0u), I(pParts), I(0u), I(0)}); // cSnd::SeCall
        c.put8((self + 0xA29u), 1u);
    }
done:
    return c.leave();
}

// cOl2b::clearFire (cOl2b_clearFire)
template <class Env>
bool f180648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u8((self + 0xA29u)) != 0)
    {
        c.call(0x306168u, 0x180670u, {I(1u), I(3u), I(2u)}); // KillEffect
        c.put8((self + 0xA29u), 0u);
    }
done:
    return c.leave();
}

// cOl2b::getState (cOl2b_getState)
template <class Env>
bool f180688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0xA24u));
done:
    c.returnI(result);
    return c.leave();
}

// cOl2b::isActive (cOl2b_isActive)
template <class Env>
bool f180690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((self + 0xA28u)));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00180698.c

// func_00180698
template <class Env>
bool f180698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t id{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    p = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (((id == 0xFFFF) && (p != 0x0u)))
    {
        a = 0x567FC0u;
        b = 0x567FF0u;
        c_ = 0x568020u;
        c.putF(a, (-0.14290756f));
        c.putF((a + 0x4u), 0.92530376f);
        c.putF((a + 0x8u), 1.0292904f);
        c.putF((a + 0xCu), 1.0f);
        c.putF(b, (-0.23296654f));
        c.putF((b + 0x4u), 0.82637846f);
        c.putF((b + 0x8u), 0.594337f);
        c.putF((b + 0xCu), 1.0f);
        c.putF(c_, (-0.053616516f));
        c.putF((c_ + 0x4u), 1.0752624f);
        c.putF((c_ + 0x8u), 0.76550144f);
        c.putF((c_ + 0xCu), 1.0f);
        a = a + 16u;
        b = b + 16u;
        c_ = c_ + 16u;
        c.putF(a, 0.0f);
        c.putF((a + 0x4u), 1.3699962f);
        c.putF((a + 0x8u), 0.0f);
        c.putF((a + 0xCu), 1.0f);
        c.putF(b, 0.0f);
        c.putF((b + 0x4u), 0.858702f);
        c.putF((b + 0x8u), 0.0f);
        c.putF((b + 0xCu), 1.0f);
        c.putF(c_, 0.0f);
        c.putF((c_ + 0x4u), 2.136283f);
        c.putF((c_ + 0x8u), 0.0f);
        c.putF((c_ + 0xCu), 1.0f);
        a = a + 16u;
        b = b + 16u;
        c_ = c_ + 16u;
        c.putF(a, (-0.1688257f));
        c.putF((a + 0x4u), 0.33272955f);
        c.putF((a + 0x8u), (-0.013700835f));
        c.putF((a + 0xCu), 1.0f);
        c.putF(b, (-0.35513958f));
        c.putF((b + 0x4u), 0.44095743f);
        c.putF((b + 0x8u), (-0.33239797f));
        c.putF((b + 0xCu), 1.0f);
        c.putF(c_, (-0.01876229f));
        c.putF((c_ + 0x4u), 0.121649444f);
        c.putF((c_ + 0x8u), (-0.009215338f));
        c.putF((c_ + 0xCu), 1.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2b__tf
template <class Env>
bool f180878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A48u) == 0)
    {
        c.call(0x1B8058u, 0x18089Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1808B4u, {I(0x785A48u), I(0x422610u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A48u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001808C8
template <class Env>
bool f1808C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x180698u, 0x1808DCu, {I(1), I(0xFFFF)}); // func_00180698
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl2c.cpp

// cOl2c::cOl2c (cOl2c__ctor)
template <class Env>
bool f1808E8(Env &env, R5900Context *ctx)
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
    uint32_t self_9{};
    uint32_t self_10{};
    uint32_t self_11{};
    uint32_t self_12{};
    uint32_t self_13{};
    uint32_t self_14{};
    uint32_t self_15{};
    uint32_t self_16{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x1808FCu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x4226A8u);
    self_2 = (self + 0x610u);
    {
        self_3 = (self_2 + 0x50u);
        {
            c.putQuad(self_3, vf0);
        }
        self_4 = (self_2 + 0x60u);
        {
            c.putQuad(self_4, vf0);
        }
        self_5 = (self_2 + 0x70u);
        {
            c.putQuad(self_5, vf0);
        }
        self_6 = (self_2 + 0x80u);
        {
            c.putQuad(self_6, vf0);
        }
        self_7 = (self_2 + 0x90u);
        {
            c.putQuad(self_7, vf0);
        }
        self_8 = (self_2 + 0xA0u);
        {
            c.putQuad(self_8, vf0);
        }
        self_9 = (self_2 + 0xB0u);
        {
            c.putQuad(self_9, vf0);
        }
        self_10 = (self_2 + 0xC0u);
        {
            c.putQuad(self_10, vf0);
        }
        self_11 = (self_2 + 0xD0u);
        {
            c.putQuad(self_11, vf0);
        }
        self_12 = (self_2 + 0xE0u);
        {
            c.putQuad(self_12, vf0);
        }
        self_13 = (self_2 + 0xF0u);
        {
            c.putQuad(self_13, vf0);
        }
        self_14 = (self_2 + 0x100u);
        {
            c.putQuad(self_14, vf0);
        }
        self_15 = (self_2 + 0x110u);
        {
            c.putQuad(self_15, vf0);
        }
        self_16 = (self_2 + 0x120u);
        {
            c.putQuad(self_16, vf0);
        }
        c.put8(self_2, 0u);
        c.put8((self_2 + 0x1u), 0u);
        c.put8((self_2 + 0x2u), 0u);
        c.put32((self_2 + 0x4u), 0x0u);
        c.put32((self_2 + 0x8u), 0x0u);
        c.putF((self_2 + 0x30u), 0.0f);
        c.putF((self_2 + 0x34u), 0.0f);
        c.putF((self_2 + 0x38u), 0.0f);
        c.putF((self_2 + 0x3Cu), 0.0f);
        c.putF((self_2 + 0x130u), 0.0f);
        c.putF((self_2 + 0x134u), 0.0f);
        c.putF((self_2 + 0x138u), 0.0f);
        c.putF((self_2 + 0x13Cu), 0.0f);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((self_2 + i * 4u) + 0xCu), 0x0u);
            }
            i = i + 1u;
        }
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl2c::~cOl2c (cOl2c__dtor)
template <class Env>
bool f1809B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4226A8u);
    if (c.u32((self + 0x60Cu)) != 0)
    {
        c.call(0x1FE278u, 0x1809ECu, {I(0x574380u), I(c.u32((self + 0x60Cu)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x60Cu), 0x0u);
    }
    c.call(0x1B6F38u, 0x1809FCu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl2c::Initialize (cOmBoxObj_setup)
template <class Env>
bool f180A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // ofs
    [[maybe_unused]] const uint32_t o2 = sp + 0x18u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o6 = sp + 0x50u; // ofs
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // rot
    [[maybe_unused]] const uint32_t o8 = sp + 0x70u; // attr
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    int32_t hp{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t5{};
    float s{};
    __m128i g6{};
    float vy_2{};
    uint32_t mtx{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint32_t flag_5{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x180A34u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.0f);
        c.putF((o0 + 0x4u), 3.5f);
        c.putF((o0 + 0x8u), 1.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 1.5f);
        c.putF((o1 + 0x8u), 0.5f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x180AA8u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t1);
    if (c.u32((self + 0x60Cu)) != 0)
    {
        t4 = c.u32((self + 0x60Cu));
        no = 0;
        c.put32(o2, no);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t3 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
            }
            if (t3 != 0)
            {
                t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end3;
            }
            t2 = 0x0u;
        }
    end3:;
        c.call(0x1FDAF0u, 0x180AE8u, {I(t4), I((t2 + 0x80u)), I(o1)}, {0.7f}); // cDamageUnit::AddDamageCollSphere
        flag = c.u32((self + 0x60Cu));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.call(0x1FD668u, 0x180B04u, {I(c.u32((self + 0x60Cu))), I8(1u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(297));
        hp = 297;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o5, vx);
        c.putF((o5 + 0x4u), vy);
        c.putF((o5 + 0x8u), vz);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        s = 0.1f;
        {
            vf4 = c.quad(o5);
            g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g6));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t5 = o5;
    }
    vy_2 = (fmul(c.f32((o0 + 0x4u)), 0.5f));
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), vy_2);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    {
        c.putF(o7, 0.0f);
        c.putF((o7 + 0x4u), 0.0f);
        c.putF((o7 + 0x8u), 0.0f);
        c.putF((o7 + 0xCu), 1.0f);
    }
    c.unset(o8, 0x60u);
    c.copy(o8, 0x422630u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o8 + 0x20u));
    c.put32((sp + 0x8u), (o8 + 0x30u));
    c.put32((sp + 0x10u), (o8 + 0x40u));
    c.put32((sp + 0x18u), (o8 + 0x50u));
    c.call(0x12EAD8u, 0x180C8Cu, {I(0x5CAE50u), I(self), I(mtx), I(o6), I(o7), I(o5), I(o8), I((o8 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    c.put16((self + 0x600u), 0);
    c.put8((self + 0x770u), 0u);
    c.put8((self + 0x771u), 0u);
    flag_2 = (self + 0x5B8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
    }
    flag_3 = (self + 0x5B8u);
    {
        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 7))));
    }
    flag_4 = (self + 0x5B8u);
    {
        c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 8))));
    }
    flag_5 = (self + 0x5A0u);
    {
        c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 4))));
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOl2c::updateMesh (func_00180CD8)
template <class Env>
bool f180CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float colorRate{};
    float r{};
    float g{};
    float b{};
    float b_2{};
    float r_2{};
    float g_2{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x54Au)))), toFloat(static_cast<int32_t>(c.s16((self + 0x548u))))));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
    {
        if (flt(0.66f, rate))
        {
            c.call(0x1B7280u, 0x180D48u, {I(self), I(2u), I8(1u)}); // cOmBase::setMeshDispFromLayer
            c.call(0x1B7280u, 0x180D58u, {I(self), I(3u), I8(0u)}); // cOmBase::setMeshDispFromLayer
            c.call(0x1B7280u, 0x180DE4u, {I(self), I(4u), I8(0u)}); // cOmBase::setMeshDispFromLayer
            c.call(0x1B7280u, 0x180DF4u, {I(self), I(5u), I8(0u)}); // cOmBase::setMeshDispFromLayer
        }
        else
        {
            if (flt(0.33f, rate))
            {
                c.call(0x1B7280u, 0x180D94u, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DA4u, {I(self), I(3u), I8(1u)}); // cOmBase::setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DE4u, {I(self), I(4u), I8(0u)}); // cOmBase::setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DF4u, {I(self), I(5u), I8(0u)}); // cOmBase::setMeshDispFromLayer
            }
            else
            {
                c.call(0x1B7280u, 0x180DC0u, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DD0u, {I(self), I(3u), I8(0u)}); // cOmBase::setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DE4u, {I(self), I(4u), I8(1u)}); // cOmBase::setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DF4u, {I(self), I(5u), I8(0u)}); // cOmBase::setMeshDispFromLayer
            }
        }
    }
    else
    {
        c.call(0x1B7280u, 0x180E08u, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x180E18u, {I(self), I(3u), I8(0u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x180E28u, {I(self), I(4u), I8(0u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x180E38u, {I(self), I(5u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B71A0u, 0x180E60u, {I(self), I(5u)}, {0.8f, 0.2f, 0.2f}); // cOmBase::setMeshColorFromLayer
    }
    colorRate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x54Au)))), toFloat(static_cast<int32_t>(c.s16((self + 0x548u))))));
    if (fle(0.7f, colorRate))
    {
        r = 0.2f;
        colorRate = (fdiv((fsub(1.0f, colorRate)), 0.3f));
        g = (fadd((fmul(colorRate, 0.8f)), 0.2f));
        b = (fsub(1.0f, g));
        c.call(0x1B71A0u, 0x180EFCu, {I(self), I(2u)}, {r, g, b}); // cOmBase::setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180F14u, {I(self), I(3u)}, {r, g, b}); // cOmBase::setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180F2Cu, {I(self), I(4u)}, {r, g, b}); // cOmBase::setMeshColorFromLayer
    }
    else
    {
        b_2 = 0.2f;
        colorRate = (fdiv((fsub(0.7f, colorRate)), 0.7f));
        r_2 = (fadd((fmul(colorRate, 0.8f)), 0.2f));
        g_2 = (fsub(1.0f, r_2));
        c.call(0x1B71A0u, 0x180F84u, {I(self), I(2u)}, {r_2, g_2, b_2}); // cOmBase::setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180F9Cu, {I(self), I(3u)}, {r_2, g_2, b_2}); // cOmBase::setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180FB4u, {I(self), I(4u)}, {r_2, g_2, b_2}); // cOmBase::setMeshColorFromLayer
    }
done:
    return c.leave();
}

// cOl2c::R1_wait (NoOp_1812B0)
template <class Env>
bool f1812B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOl2c::R0_end (NoOp_1815A8)
template <class Env>
bool f1815A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cOl2c::R0_die (Tramp_func_001B79B0_001815B0)
template <class Env>
bool f1815B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1815C0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl2c::isFireStart (cOl2c_isFireStart)
template <class Env>
bool f1815D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x770u));
done:
    c.returnI(result);
    return c.leave();
}

// cOl2c::isFire (cOl2c_isFire)
template <class Env>
bool f1815D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x771u));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2c__tf
template <class Env>
bool f1815E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A58u) == 0)
    {
        c.call(0x1B8058u, 0x181604u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18161Cu, {I(0x785A58u), I(0x422758u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A58u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl2d.cpp

// cOl2d::cOl2d (cOl2d__ctor)
template <class Env>
bool f181638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x181660u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x422770u);
    t1 = (self + 0x650u);
    t2 = 0;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x181690u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl2d::~cOl2d (cOl2d__dtor)
template <class Env>
bool f1816C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422770u);
    c.call(0x1BBF00u, 0x1816DCu, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOl2d::Initialize (DoorObj_construct2)
template <class Env>
bool f1816E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // ofs
    uint32_t self{};
    float vx{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x181700u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.66f);
        c.putF((o0 + 0x4u), 4.47f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = ((-0.829999983f));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x610u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.call(0x1BD228u, 0x18178Cu, {I(self)}); // cOmDoor::setObjCollision
    c.put8((self + 0x624u), 1);
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x1817A0u, {I(self)}); // cOmDoor::Initialize
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl2d::Move (Tramp_func_001BC0A0_001817C8)
template <class Env>
bool f1817C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x1817D8u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2d__tf
template <class Env>
bool f1817E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A68u) == 0)
    {
        c.call(0x1BD528u, 0x18180Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x181824u, {I(0x785A68u), I(0x422820u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A68u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl2e.cpp

// cOl2e::cOl2e (cOl2e__ctor)
template <class Env>
bool f181838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x181860u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x422858u);
    t1 = (self + 0x660u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x181890u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl2e::~cOl2e (cOl2e__dtor)
template <class Env>
bool f1818C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422858u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x1818FCu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x18190Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOl2e::Initialize (cOl2e_Initialize)
template <class Env>
bool f181920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18193Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0f);
        c.putF((o0 + 0x4u), 1.3f);
        c.putF((o0 + 0x8u), 1.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x181998u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x1819D8u, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1B7280u, 0x1819F4u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x181A04u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t3 = 0x0u;
            }
        end8:;
            flag = (t3 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t5 = 0x0u;
            }
        end11:;
            flag_2 = (t5 + 0x154u);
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

// cOl2e::R0_wait (func_00181C20)
template <class Env>
bool f181C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x181C38u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOl2e::R0_die (Tramp_func_001B79B0_00182020)
template <class Env>
bool f182020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x182030u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl2e::setPiece (func_00182040)
template <class Env>
bool f182040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x182110u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x182130u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x182144u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x182158u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18216Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x182180u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x1821F0u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x1821FCu, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x182208u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x182218u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x182224u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x182230u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x182258u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl2e::setAllPiece (func_00182280)
template <class Env>
bool f182280(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x1822ACu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x1822C0u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1822D0u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x1822E0u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x1822F0u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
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
    c.call(0x149EB8u, 0x1823D8u, {I(self)}); // cModel::calcParts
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
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x182040u, 0x182450u, {I(self), I(i_2), I(o5), I(o6)}); // cOl2e::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl2e::setCarry (func_00182488)
template <class Env>
bool f182488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x1824BCu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x1824D0u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x1824D8u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOl2e::setBreak (cOmBase_startKnockStepO)
template <class Env>
bool f1824E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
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
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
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
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2e__tf
template <class Env>
bool f182590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A78u) == 0)
    {
        c.call(0x1C8F30u, 0x1825B4u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x1825CCu, {I(0x785A78u), I(0x422910u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A78u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl2f.cpp

// cOl2f::cOl2f (cOl2f__ctor)
template <class Env>
bool f1825E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x182608u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x422928u);
    t1 = (self + 0x620u);
    t2 = 7;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x182638u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl2f::~cOl2f (cOl2f__dtor)
template <class Env>
bool f182668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422928u);
    c.call(0x1C2820u, 0x182684u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOl2f::Initialize (cOl2f_Initialize)
template <class Env>
bool f182690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1826B4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 3.24f);
        c.putF((o0 + 0x4u), 1.0f);
        c.putF((o0 + 0x8u), 1.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x182718u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x18274Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x18275Cu, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x182790u, {I(t4), I((self + 0x80u)), I(o4)}, {2.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x1827B0u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(8));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x1827F4u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl2f::Move (Tramp_func_001C29D0_00182818)
template <class Env>
bool f182818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x182828u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2f__tf
template <class Env>
bool f182838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A88u) == 0)
    {
        c.call(0x1C3BE8u, 0x18285Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x182874u, {I(0x785A88u), I(0x4229F8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A88u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl30.cpp

// cOl30::cOl30 (cOl30__ctor)
template <class Env>
bool f182888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x18289Cu, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x422A80u);
    t1 = (self + 0x600u);
    t2 = 13;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
        }
        t1 += 80u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x2AD238u, 0x1828F0u, {I((self + 0xB10u)), I(6), I(1), I((self + 0x600u)), I((self + 0xA60u)), I(7)}); // Cloth::Cloth
done:
    c.returnI(self);
    return c.leave();
}

// cOl30::~cOl30 (cObj_initWithSubRecord)
template <class Env>
bool f182908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422A80u);
    c.call(0x2AD288u, 0x182938u, {I((self + 0xB10u)), I(2)}); // Cloth::~Cloth
    c.call(0x1B6F38u, 0x182944u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl30::Initialize (cOl30_Initialize)
template <class Env>
bool f182958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    int32_t x{};
    [[maybe_unused]] uint32_t once0{};
    int32_t y{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18296Cu, {I(self)}); // cOmBase::Initialize
    c.call(0x182FF8u, 0x18297Cu, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl30::SetInitialPosition
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(x < 7)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            y = 1;
            once1 = 0u;
            for (;;)
            {
                if (!(y < 2)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (((x == (mul((quotient(x, 1)), 1))) && (y == (mul((quotient(y, 1)), 1)))))
                    {
                        no = (sub((add(static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>((quotient(x, 1)))))), (quotient(y, 1)))), 1));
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
                                goto end3;
                            }
                            t1 = 0x0u;
                        }
                    end3:;
                        pParts = t1;
                        flag = (pParts + 0x154u);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
                        }
                        flag_2 = (pParts + 0x154u);
                        {
                            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
                        }
                    }
                }
                y = add(y, 1);
            }
        }
        x = add(x, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl30::R0_wait (func_00182AE0)
template <class Env>
bool f182AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // parentRot
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // rot
    [[maybe_unused]] const uint32_t o10 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o13 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t x{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    int32_t x_2{};
    uint32_t t3{};
    uint32_t self_3{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t4{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once1{};
    int32_t y{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts_2{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t self_4{};
    int32_t x_4{};
    int32_t y_2{};
    uint32_t t7{};
    uint32_t self_5{};
    int32_t x_5{};
    int32_t y_3{};
    uint32_t t8{};
    float vy_2{};
    float length{};
    float t9{};
    float rate{};
    uint32_t t10{};
    float sq{};
    float rate_2{};
    float vx_2{};
    float vy_3{};
    float vz_2{};
    float vw{};
    uint32_t t11{};
    int32_t x_6{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t pParts_3{};
    int32_t no_3{};
    uint32_t t12{};
    uint8_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14A2B0u, 0x182B28u, {I(self)}); // cModel::calcNullPart
    x = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(x < 7)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (x == (mul((quotient(x, 1)), 1)))
            {
                no = static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>((quotient(x, 1))))));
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
                pParts = t1;
                c.call(0x150138u, 0x182BACu, {I(pParts)}); // cParts::calcLocalMtx
                c.call(0x1501D0u, 0x182BB8u, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                self_2 = (self + 0xB10u);
                x_2 = x;
                {
                    t3 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(0, (add(c.s32(self_2), 1)))), x_2))) * 80u);
                }
                self_3 = pParts;
                {
                    vx = c.f32((self_3 + 0xB0u));
                    vy = c.f32((self_3 + 0xB4u));
                    vz = c.f32((self_3 + 0xB8u));
                    {
                        c.putF(o3, vx);
                        c.putF((o3 + 0x4u), vy);
                        c.putF((o3 + 0x8u), vz);
                        c.putF((o3 + 0xCu), 1.0f);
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
        }
        x = add(x, 1);
    }
    c.call(0x2AD590u, 0x182C1Cu, {I((self + 0xB10u))}, {0.033333335f}); // Cloth::move
    if (c.u8(0x3BDB30u) != 0)
    {
        c.put8(0x3BDB30u, 0u);
        c.call(0x182FF8u, 0x182C3Cu, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl30::SetInitialPosition
    }
    x_3 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(x_3 < 7)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            y = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(y < 2)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    if (((x_3 == (mul((quotient(x_3, 1)), 1))) && (y == (mul((quotient(y, 1)), 1)))))
                    {
                        no_2 = (add(static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>((quotient(x_3, 1)))))), (quotient(y, 1))));
                        c.put32(o0, no_2);
                        {
                            c.put32(o4, 0);
                            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o4)) && (c.s32(o0) < c.s32(o5))));
                            }
                            if (t6 != 0)
                            {
                                t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                                goto end10;
                            }
                            t5 = 0x0u;
                        }
                    end10:;
                        pParts_2 = t5;
                        self_4 = (self + 0xB10u);
                        x_4 = x_3;
                        y_2 = (add(y, 1));
                        {
                            t7 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self_4), 1)))), x_4))) * 80u);
                        }
                        self_5 = (self + 0xB10u);
                        x_5 = x_3;
                        y_3 = y;
                        {
                            t8 = (c.u32((self_5 + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self_5), 1)))), x_5))) * 80u);
                        }
                        {
                            {
                                c.putQuad(o7, vf0);
                            }
                            vf4 = c.quad(t7);
                            vf5 = c.quad(t8);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o7, vf4);
                            {
                                vf4 = c.quad(o7);
                                c.putQuad(o6, vf4);
                            }
                        }
                        c.unset(o8, 0x10u);
                        c.call(0x15A190u, 0x182D1Cu, {I(o8), I((c.u32((pParts_2 + 0x148u)) + 0x80u))}); // Quaternion::SetRotationMatrix
                        c.unset(o9, 0x10u);
                        vy_2 = (-1.0f);
                        {
                            c.putF(o10, 0.0f);
                            c.putF((o10 + 0x4u), vy_2);
                            c.putF((o10 + 0x8u), 0.0f);
                            c.putF((o10 + 0xCu), 1.0f);
                        }
                        c.unset(o11, 0x10u);
                        {
                            {
                                c.putQuad(o12, vf0);
                            }
                            c.call(0x101E28u, 0x182D38u, {I(o6)}); // cVec::magnitude
                            t9 = c.f0();
                            length = t9;
                            if (flt(0.0f, length))
                            {
                                rate = (fdiv(1.0f, length));
                                c.putF(o12, (fmul(c.f32(o6), rate)));
                                c.putF((o12 + 0x4u), (fmul(c.f32((o6 + 0x4u)), rate)));
                                c.putF((o12 + 0x8u), (fmul(c.f32((o6 + 0x8u)), rate)));
                                c.putF((o12 + 0xCu), c.f32((o6 + 0xCu)));
                            }
                            {
                                vf4 = c.quad(o12);
                                c.putQuad(o11, vf4);
                            }
                        }
                        c.call(0x15A878u, 0x182DA4u, {I(o9), I(o10), I(o11)}); // Quaternion::SetVectorRotation
                        {
                            vf4 = c.quad(0x3BD8B0u);
                            c.putQuad(o13, vf4);
                        }
                        c.call(0x15A040u, 0x182DC4u, {I(o9), I(o13)}, {c.f32((self + 0x104u))}); // Quaternion::AddRotationAxis
                        {
                            sq = (fadd((fadd((fadd((fmul(c.f32(o8), c.f32(o8))), (fmul(c.f32((o8 + 0x4u)), c.f32((o8 + 0x4u)))))), (fmul(c.f32((o8 + 0x8u)), c.f32((o8 + 0x8u)))))), (fmul(c.f32((o8 + 0xCu)), c.f32((o8 + 0xCu))))));
                            rate_2 = (fdiv(1.0f, sq));
                            c.putF(o8, (fmul(fneg(c.f32(o8)), rate_2)));
                            c.putF((o8 + 0x4u), (fmul(fneg(c.f32((o8 + 0x4u))), rate_2)));
                            c.putF((o8 + 0x8u), (fmul(fneg(c.f32((o8 + 0x8u))), rate_2)));
                            c.putF((o8 + 0xCu), fmul(c.f32((o8 + 0xCu)), rate_2));
                            t10 = o8;
                        }
                        {
                            vx_2 = (fadd((fadd((fsub((fmul(c.f32((o9 + 0x4u)), c.f32((t10 + 0x8u)))), (fmul(c.f32((o9 + 0x8u)), c.f32((t10 + 0x4u)))))), (fmul(c.f32(o9), c.f32((t10 + 0xCu)))))), (fmul(c.f32((o9 + 0xCu)), c.f32(t10)))));
                            vy_3 = (fadd((fadd((fsub((fmul(c.f32((o9 + 0x8u)), c.f32(t10))), (fmul(c.f32(o9), c.f32((t10 + 0x8u)))))), (fmul(c.f32((o9 + 0x4u)), c.f32((t10 + 0xCu)))))), (fmul(c.f32((o9 + 0xCu)), c.f32((t10 + 0x4u))))));
                            vz_2 = (fadd((fadd((fsub((fmul(c.f32(o9), c.f32((t10 + 0x4u)))), (fmul(c.f32((o9 + 0x4u)), c.f32(t10))))), (fmul(c.f32((o9 + 0x8u)), c.f32((t10 + 0xCu)))))), (fmul(c.f32((o9 + 0xCu)), c.f32((t10 + 0x8u))))));
                            vw = (fsub((fsub((fsub((fmul(c.f32((o9 + 0xCu)), c.f32((t10 + 0xCu)))), (fmul(c.f32(o9), c.f32(t10))))), (fmul(c.f32((o9 + 0x4u)), c.f32((t10 + 0x4u)))))), (fmul(c.f32((o9 + 0x8u)), c.f32((t10 + 0x8u))))));
                            {
                                c.putF(o14, vx_2);
                                c.putF((o14 + 0x4u), vy_3);
                                c.putF((o14 + 0x8u), vz_2);
                                c.putF((o14 + 0xCu), vw);
                            }
                        }
                        {
                            c.putF(o9, c.f32(o14));
                            c.putF((o9 + 0x4u), c.f32((o14 + 0x4u)));
                            c.putF((o9 + 0x8u), c.f32((o14 + 0x8u)));
                            c.putF((o9 + 0xCu), c.f32((o14 + 0xCu)));
                            t11 = o9;
                        }
                        c.call(0x1476D0u, 0x182EE0u, {I(pParts_2), I(c.u32((pParts_2 + 0xD0u)))}); // MtxInitTransVec
                        c.call(0x147BB0u, 0x182EF0u, {I(pParts_2), I(pParts_2), I(o9)}); // MtxMulRotQuaternion
                        c.call(0x1501D0u, 0x182EFCu, {I(pParts_2), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                    }
                }
                y = add(y, 1);
            }
        }
        x_3 = add(x_3, 1);
    }
    x_6 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(x_6 < 7)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            if (x_6 == (mul((quotient(x_6, 1)), 1)))
            {
                no_3 = (add(static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>((quotient(x_6, 1)))))), 1));
                c.put32(o0, no_3);
                {
                    c.put32(o15, 0);
                    c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t13 = static_cast<uint8_t>(c.s32(o0) < c.s32(o16));
                    }
                    if (t13 != 0)
                    {
                        t12 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end29;
                    }
                    t12 = 0x0u;
                }
            end29:;
                pParts_3 = t12;
                c.call(0x1476D0u, 0x182F84u, {I(pParts_3), I(c.u32((pParts_3 + 0xD0u)))}); // MtxInitTransVec
                c.call(0x1501D0u, 0x182F90u, {I(pParts_3), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
            }
        }
        x_6 = add(x_6, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl30::R0_die (Tramp_func_001B79B0_00182FD8)
template <class Env>
bool f182FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x182FE8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl30::SetInitialPosition (cOl30_SetInitialPosition)
template <class Env>
bool f182FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // y
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // x
    [[maybe_unused]] const uint32_t o14 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o20 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t y{};
    [[maybe_unused]] uint32_t once0{};
    int32_t x{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_4{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t5{};
    uint32_t self_5{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    int32_t x_3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t7{};
    int32_t t8{};
    uint32_t self_6{};
    uint32_t t9{};
    uint32_t prev{};
    int32_t t10{};
    int32_t t11{};
    uint32_t self_7{};
    uint32_t t12{};
    uint32_t next{};
    float rate{};
    uint32_t self_8{};
    int32_t x_4{};
    int32_t y_3{};
    uint32_t t13{};
    uint32_t self_9{};
    uint32_t o_3{};
    float s{};
    float s_2{};
    uint32_t t14{};
    float s_3{};
    __m128i g15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    int32_t y_4{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once5{};
    int32_t t19{};
    uint32_t self_10{};
    int32_t y_5{};
    uint32_t t20{};
    uint32_t prev_2{};
    int32_t t21{};
    uint32_t self_11{};
    int32_t y_6{};
    uint32_t t22{};
    uint32_t next_2{};
    float rate_2{};
    uint32_t self_12{};
    int32_t x_5{};
    int32_t y_7{};
    uint32_t t23{};
    uint32_t self_13{};
    uint32_t o_4{};
    float s_4{};
    float s_5{};
    uint32_t t24{};
    float s_6{};
    __m128i g25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    rot = static_cast<uint32_t>(c.arg(2));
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
    self_3 = (self + 0x100u);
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
    c.call(0x14A2B0u, 0x183084u, {I(self)}); // cModel::calcNullPart
    y = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(y < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            x = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(x < 7)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (((x == (mul((quotient(x, 1)), 1))) && (y == (mul((quotient(y, 1)), 1)))))
                    {
                        no = (add(static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>((quotient(x, 1)))))), (quotient(y, 1))));
                        c.put32(o0, no);
                        {
                            c.put32(o1, 0);
                            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                            {
                                t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                            }
                            if (t4 != 0)
                            {
                                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                                goto end5;
                            }
                            t3 = 0x0u;
                        }
                    end5:;
                        pParts = t3;
                        c.call(0x150138u, 0x1830ECu, {I(pParts)}); // cParts::calcLocalMtx
                        c.call(0x1501D0u, 0x1830F8u, {I(pParts), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
                        self_4 = (self + 0xB10u);
                        x_2 = x;
                        y_2 = y;
                        {
                            t5 = (c.u32((self_4 + 0x10u)) + static_cast<uint32_t>((add((mul(y_2, (add(c.s32(self_4), 1)))), x_2))) * 80u);
                        }
                        self_5 = pParts;
                        {
                            vx = c.f32((self_5 + 0xB0u));
                            vy = c.f32((self_5 + 0xB4u));
                            vz = c.f32((self_5 + 0xB8u));
                            {
                                c.putF(o3, vx);
                                c.putF((o3 + 0x4u), vy);
                                c.putF((o3 + 0x8u), vz);
                                c.putF((o3 + 0xCu), 1.0f);
                            }
                        }
                        {
                            if (t5 != o3)
                            {
                                c.putF(t5, c.f32(o3));
                                c.putF((t5 + 0x4u), c.f32((o3 + 0x4u)));
                                c.putF((t5 + 0x8u), c.f32((o3 + 0x8u)));
                            }
                            t6 = t5;
                        }
                    }
                }
                x = add(x, 1);
            }
        }
        y = add(y, 1);
    }
    c.put32(o4, 0);
    once2 = 0u;
    for (;;)
    {
        if (!(c.s32(o4) < 2)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            x_3 = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(x_3 < 7)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (c.s32(o4) != (mul((quotient(c.s32(o4), 1)), 1)))
                    {
                        t8 = x_3;
                        c.put32(o5, 1);
                        {
                            t7 = (sub(c.s32(o4), (remainder(c.s32(o4), c.s32(o5)))));
                        }
                        self_6 = (self + 0xB10u);
                        {
                            t9 = (c.u32((self_6 + 0x10u)) + static_cast<uint32_t>((add((mul(t7, (add(c.s32(self_6), 1)))), t8))) * 80u);
                        }
                        prev = t9;
                        t11 = x_3;
                        c.put32(o6, 1);
                        {
                            t10 = (add(c.s32(o4), (remainder((sub(c.s32(o6), (remainder(c.s32(o4), c.s32(o6))))), c.s32(o6)))));
                        }
                        self_7 = (self + 0xB10u);
                        {
                            t12 = (c.u32((self_7 + 0x10u)) + static_cast<uint32_t>((add((mul(t10, (add(c.s32(self_7), 1)))), t11))) * 80u);
                        }
                        next = t12;
                        rate = (fdiv(toFloat((sub(c.s32(o4), (mul((quotient(c.s32(o4), 1)), 1))))), 1.0f));
                        self_8 = (self + 0xB10u);
                        x_4 = x_3;
                        y_3 = c.s32(o4);
                        {
                            t13 = (c.u32((self_8 + 0x10u)) + static_cast<uint32_t>((add((mul(y_3, (add(c.s32(self_8), 1)))), x_4))) * 80u);
                        }
                        t16 = prev;
                        self_9 = next;
                        o_3 = prev;
                        {
                            {
                                c.putQuad(o10, vf0);
                            }
                            vf4 = c.quad(self_9);
                            vf5 = c.quad(o_3);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o10, vf4);
                            {
                                vf4 = c.quad(o10);
                                c.putQuad(o9, vf4);
                            }
                        }
                        s = rate;
                        {
                            {
                                vf4 = c.quad(o9);
                                c.putQuad(o11, vf4);
                            }
                            s_2 = s;
                            {
                                s_3 = s_2;
                                {
                                    vf4 = c.quad(o11);
                                    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                                    vf5 = hold(_mm_castsi128_ps(g15));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o11, vf4);
                                }
                                t14 = o11;
                            }
                            {
                                vf4 = c.quad(t14);
                                c.putQuad(o8, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(t16);
                                c.putQuad(o12, vf4);
                            }
                            {
                                vf4 = c.quad(o12);
                                vf5 = c.quad(o8);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o12, vf4);
                                t17 = o12;
                            }
                            {
                                vf4 = c.quad(t17);
                                c.putQuad(o7, vf4);
                            }
                        }
                        {
                            if (t13 != o7)
                            {
                                c.putF(t13, c.f32(o7));
                                c.putF((t13 + 0x4u), c.f32((o7 + 0x4u)));
                                c.putF((t13 + 0x8u), c.f32((o7 + 0x8u)));
                            }
                            t18 = t13;
                        }
                    }
                }
                x_3 = add(x_3, 1);
            }
        }
        c.put32(o4, add(c.s32(o4), 1));
    }
    y_4 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(y_4 < 2)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put32(o13, 0);
            once5 = 0u;
            for (;;)
            {
                if (!(c.s32(o13) < 7)) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    if (c.s32(o13) != (mul((quotient(c.s32(o13), 1)), 1)))
                    {
                        c.put32(o14, 1);
                        {
                            t19 = (sub(c.s32(o13), (remainder(c.s32(o13), c.s32(o14)))));
                        }
                        self_10 = (self + 0xB10u);
                        y_5 = y_4;
                        {
                            t20 = (c.u32((self_10 + 0x10u)) + static_cast<uint32_t>((add((mul(y_5, (add(c.s32(self_10), 1)))), t19))) * 80u);
                        }
                        prev_2 = t20;
                        c.put32(o15, 1);
                        {
                            t21 = (add(c.s32(o13), (remainder((sub(c.s32(o15), (remainder(c.s32(o13), c.s32(o15))))), c.s32(o15)))));
                        }
                        self_11 = (self + 0xB10u);
                        y_6 = y_4;
                        {
                            t22 = (c.u32((self_11 + 0x10u)) + static_cast<uint32_t>((add((mul(y_6, (add(c.s32(self_11), 1)))), t21))) * 80u);
                        }
                        next_2 = t22;
                        rate_2 = (fdiv(toFloat((sub(c.s32(o13), (mul((quotient(c.s32(o13), 1)), 1))))), 1.0f));
                        self_12 = (self + 0xB10u);
                        x_5 = c.s32(o13);
                        y_7 = y_4;
                        {
                            t23 = (c.u32((self_12 + 0x10u)) + static_cast<uint32_t>((add((mul(y_7, (add(c.s32(self_12), 1)))), x_5))) * 80u);
                        }
                        t26 = prev_2;
                        self_13 = next_2;
                        o_4 = prev_2;
                        {
                            {
                                c.putQuad(o19, vf0);
                            }
                            vf4 = c.quad(self_13);
                            vf5 = c.quad(o_4);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o19, vf4);
                            {
                                vf4 = c.quad(o19);
                                c.putQuad(o18, vf4);
                            }
                        }
                        s_4 = rate_2;
                        {
                            {
                                vf4 = c.quad(o18);
                                c.putQuad(o20, vf4);
                            }
                            s_5 = s_4;
                            {
                                s_6 = s_5;
                                {
                                    vf4 = c.quad(o20);
                                    g25 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                                    vf5 = hold(_mm_castsi128_ps(g25));
                                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                                    c.putQuad(o20, vf4);
                                }
                                t24 = o20;
                            }
                            {
                                vf4 = c.quad(t24);
                                c.putQuad(o17, vf4);
                            }
                        }
                        {
                            {
                                vf4 = c.quad(t26);
                                c.putQuad(o21, vf4);
                            }
                            {
                                vf4 = c.quad(o21);
                                vf5 = c.quad(o17);
                                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                                c.putQuad(o21, vf4);
                                t27 = o21;
                            }
                            {
                                vf4 = c.quad(t27);
                                c.putQuad(o16, vf4);
                            }
                        }
                        {
                            if (t23 != o16)
                            {
                                c.putF(t23, c.f32(o16));
                                c.putF((t23 + 0x4u), c.f32((o16 + 0x4u)));
                                c.putF((t23 + 0x8u), c.f32((o16 + 0x8u)));
                            }
                            t28 = t23;
                        }
                    }
                }
                c.put32(o13, add(c.s32(o13), 1));
            }
        }
        y_4 = add(y_4, 1);
    }
    c.call(0x2AD2B8u, 0x18320Cu, {I((self + 0xB10u)), I(0xEu), I(0x422A20u), I(14), I(0x422A58u), I(7)}, {5.0f}); // Cloth::init
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOl30::setPos (cOl30_setPosAndPlace)
template <class Env>
bool f183240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t pos_2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    pos_2 = pos;
    {
        self_2 = (self + 0x490u);
        o = pos_2;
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
    }
    c.call(0x182FF8u, 0x183298u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl30::SetInitialPosition
done:
    return c.leave();
}

// cOl30::setRot (cOl30_setRot)
template <class Env>
bool f1832A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rot{};
    uint32_t rot_2{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    rot = static_cast<uint32_t>(c.arg(1));
    rot_2 = rot;
    {
        self_2 = (self + 0x100u);
        o = rot_2;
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
    c.call(0x182FF8u, 0x1832D8u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl30::SetInitialPosition
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785A98_1832F0
template <class Env>
bool f1832F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A98u) == 0)
    {
        c.call(0x1B8058u, 0x183314u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18332Cu, {I(0x785A98u), I(0x422B30u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl31.cpp

// cOl31::cOl31 (cOl31__ctor)
template <class Env>
bool f183348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x18335Cu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x422B48u);
done:
    c.returnI(self);
    return c.leave();
}

// cOl31::~cOl31 (cOl31__dtor)
template <class Env>
bool f183380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422B48u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x1833BCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x1833CCu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOl31::Initialize (cOl31_Initialize)
template <class Env>
bool f1833E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x183400u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.7f);
        c.putF((o0 + 0x4u), 1.7f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = ((-0.850000024f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183488u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1834B8u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1BFB28u, 0x1834CCu, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl31::Move (Tramp_func_001BFB80_001834F0)
template <class Env>
bool f1834F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x183500u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// cOl31::callBreakSe (func_00183510)
template <class Env>
bool f183510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x183540u, {I(0x5FEE00u), I(2u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl31__tf
template <class Env>
bool f183550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AA8u) == 0)
    {
        c.call(0x1C0018u, 0x183574u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x18358Cu, {I(0x785AA8u), I(0x422C00u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl32.cpp

// cOl32::cOl32 (cOl32__ctor)
template <class Env>
bool f1835A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1835C8u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x422C18u);
    t1 = (self + 0x620u);
    t2 = 0;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1835F8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl32::~cOl32 (cOl32__dtor)
template <class Env>
bool f183628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422C18u);
    c.call(0x1C2820u, 0x183644u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOl32::Initialize (cOl32_Initialize)
template <class Env>
bool f183650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t hp{};
    uint32_t pPiece{};
    uint32_t flag{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18367Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0f);
        c.putF((o0 + 0x4u), 1.0f);
        c.putF((o0 + 0x8u), 1.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1836CCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183700u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x183710u, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x183744u, {I(t4), I((self + 0x80u)), I(o4)}, {2.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x183764u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(1));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    flag = (self + 0x5B8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 1))));
    }
    c.call(0x1C28A0u, 0x1837B0u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOl32::Move (Tramp_func_001C29D0_001837D8)
template <class Env>
bool f1837D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1837E8u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl32__tf
template <class Env>
bool f1837F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AB8u) == 0)
    {
        c.call(0x1C3BE8u, 0x18381Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x183834u, {I(0x785AB8u), I(0x422CE8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOl40.cpp

// cOl40::cOl40 (cOl40__ctor)
template <class Env>
bool f183848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x183870u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x422EB8u);
    t1 = (self + 0x670u);
    t2 = 19;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1838A0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
    self_6 = (self + 0xDF0u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0xE00u);
    {
        c.putQuad(self_7, vf0);
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOl40::~cOl40 (cOl40__dtor)
template <class Env>
bool f1838D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422EB8u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x600u)) != 0)
            {
                c.call(0x1FE278u, 0x18392Cu, {I(0x574380u), I(c.u32(((self + i * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + i * 4u) + 0x600u), 0x0u);
            }
        }
        i = i + 1u;
    }
    c.call(0x305778u, 0x183950u, {I(0x7419A0u), I(0x298u)}); // espSys::effDataRelease
    c.call(0x1B6F38u, 0x18395Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOl40::Initialize (cOl40_Initialize)
template <class Env>
bool f183980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o6 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o12 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o15 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o18 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o20 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o21 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x30u; // box
    [[maybe_unused]] const uint32_t o23 = sp + 0x40u; // ofs
    [[maybe_unused]] const uint32_t o24 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o25 = sp + 0x60u; // attr
    [[maybe_unused]] const uint32_t o26 = sp + 0x18u; // no
    [[maybe_unused]] const uint32_t o27 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x1Cu; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x1Cu; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t flag{};
    float vx_2{};
    float vy_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t flag_2{};
    float vx_3{};
    float vy_3{};
    float vz_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t flag_3{};
    float vy_4{};
    float vx_4{};
    float vz_3{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t flag_4{};
    float vy_5{};
    float vz_4{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t flag_5{};
    float vx_5{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t flag_6{};
    float vx_6{};
    float vz_5{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t flag_7{};
    float vx_7{};
    float vy_6{};
    float vz_6{};
    uint32_t t15{};
    float s{};
    __m128i g16{};
    float vy_7{};
    uint32_t mtx{};
    int32_t hp{};
    int32_t hp_2{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    int32_t hp_3{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t no_2{};
    uint32_t t17{};
    uint8_t t18{};
    int32_t no_3{};
    uint32_t t19{};
    uint8_t t20{};
    float vx_8{};
    float vy_8{};
    float vz_7{};
    uint32_t self_2{};
    uint32_t t21{};
    int32_t no_4{};
    uint32_t t22{};
    uint8_t t23{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t24{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1839C8u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.2f);
        c.putF((o0 + 0x4u), 1.8f);
        c.putF((o0 + 0x8u), 5.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183A58u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183A8Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    vx_2 = c.f32(o0);
    vy_2 = c.f32((o0 + 0x4u));
    {
        c.putF(o4, vx_2);
        c.putF((o4 + 0x4u), vy_2);
        c.putF((o4 + 0x8u), 1.5f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.0f);
        c.putF((o5 + 0x8u), 1.75f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183AE8u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 0.0f);
            c.putF((o6 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183B18u, {I(t4), I((self + 0x80u)), I(o5), I(o6), I(o4)}); // cDamageUnit::AddDamageCollBox
        flag_2 = c.u32((self + 0x604u));
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    vx_3 = c.f32(o0);
    vy_3 = c.f32((o0 + 0x4u));
    {
        c.putF(o7, vx_3);
        c.putF((o7 + 0x4u), vy_3);
        c.putF((o7 + 0x8u), 1.2f);
        c.putF((o7 + 0xCu), 1.0f);
    }
    vz_2 = (-1.9f);
    {
        c.putF(o8, 0.0f);
        c.putF((o8 + 0x4u), 0.0f);
        c.putF((o8 + 0x8u), vz_2);
        c.putF((o8 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183B78u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t5);
    if (c.u32((self + 0x608u)) != 0)
    {
        t6 = c.u32((self + 0x608u));
        {
            c.putF(o9, 0.0f);
            c.putF((o9 + 0x4u), 0.0f);
            c.putF((o9 + 0x8u), 0.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183BA8u, {I(t6), I((self + 0x80u)), I(o8), I(o9), I(o7)}); // cDamageUnit::AddDamageCollBox
        flag_3 = c.u32((self + 0x608u));
        {
            c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    vy_4 = c.f32((o0 + 0x4u));
    {
        c.putF(o10, 0.5f);
        c.putF((o10 + 0x4u), vy_4);
        c.putF((o10 + 0x8u), 2.3f);
        c.putF((o10 + 0xCu), 1.0f);
    }
    vx_4 = (-0.85f);
    vz_3 = (-0.15f);
    {
        c.putF(o11, vx_4);
        c.putF((o11 + 0x4u), 0.0f);
        c.putF((o11 + 0x8u), vz_3);
        c.putF((o11 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183C18u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t7);
    if (c.u32((self + 0x60Cu)) != 0)
    {
        t8 = c.u32((self + 0x60Cu));
        {
            c.putF(o12, 0.0f);
            c.putF((o12 + 0x4u), 0.0f);
            c.putF((o12 + 0x8u), 0.0f);
            c.putF((o12 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183C48u, {I(t8), I((self + 0x80u)), I(o11), I(o12), I(o10)}); // cDamageUnit::AddDamageCollBox
        flag_4 = c.u32((self + 0x60Cu));
        {
            c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    vy_5 = c.f32((o0 + 0x4u));
    {
        c.putF(o13, 0.5f);
        c.putF((o13 + 0x4u), vy_5);
        c.putF((o13 + 0x8u), 2.3f);
        c.putF((o13 + 0xCu), 1.0f);
    }
    vz_4 = (-0.15f);
    {
        c.putF(o14, 0.85f);
        c.putF((o14 + 0x4u), 0.0f);
        c.putF((o14 + 0x8u), vz_4);
        c.putF((o14 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183C98u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t9 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x610u), t9);
    if (c.u32((self + 0x610u)) != 0)
    {
        t10 = c.u32((self + 0x610u));
        {
            c.putF(o15, 0.0f);
            c.putF((o15 + 0x4u), 0.0f);
            c.putF((o15 + 0x8u), 0.0f);
            c.putF((o15 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183CC8u, {I(t10), I((self + 0x80u)), I(o14), I(o15), I(o13)}); // cDamageUnit::AddDamageCollBox
        flag_5 = c.u32((self + 0x610u));
        {
            c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    vx_5 = (fsub(c.f32(o0), 0.2f));
    {
        c.putF(o16, vx_5);
        c.putF((o16 + 0x4u), 1.0f);
        c.putF((o16 + 0x8u), 1.2f);
        c.putF((o16 + 0xCu), 1.0f);
    }
    {
        c.putF(o17, 0.0f);
        c.putF((o17 + 0x4u), 1.0f);
        c.putF((o17 + 0x8u), 0.9f);
        c.putF((o17 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183D28u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t11 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x614u), t11);
    if (c.u32((self + 0x614u)) != 0)
    {
        t12 = c.u32((self + 0x614u));
        {
            c.putF(o18, 0.0f);
            c.putF((o18 + 0x4u), 0.0f);
            c.putF((o18 + 0x8u), 0.0f);
            c.putF((o18 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183D58u, {I(t12), I((self + 0x80u)), I(o17), I(o18), I(o16)}); // cDamageUnit::AddDamageCollBox
        flag_6 = c.u32((self + 0x614u));
        {
            c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    vx_6 = (fsub(c.f32(o0), 0.2f));
    {
        c.putF(o19, vx_6);
        c.putF((o19 + 0x4u), 1.0f);
        c.putF((o19 + 0x8u), 1.7f);
        c.putF((o19 + 0xCu), 1.0f);
    }
    vz_5 = (-0.5f);
    {
        c.putF(o20, 0.0f);
        c.putF((o20 + 0x4u), 1.0f);
        c.putF((o20 + 0x8u), vz_5);
        c.putF((o20 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x183DB4u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t13 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x618u), t13);
    if (c.u32((self + 0x618u)) != 0)
    {
        t14 = c.u32((self + 0x618u));
        {
            c.putF(o21, 0.0f);
            c.putF((o21 + 0x4u), 0.0f);
            c.putF((o21 + 0x8u), 0.0f);
            c.putF((o21 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x183DE4u, {I(t14), I((self + 0x80u)), I(o20), I(o21), I(o19)}); // cDamageUnit::AddDamageCollBox
        flag_7 = c.u32((self + 0x618u));
        {
            c.put32(flag_7, c.u32(flag_7) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    vx_7 = c.f32(o0);
    vy_6 = 2e+01f;
    vz_6 = c.f32((o0 + 0x8u));
    {
        c.putF(o22, vx_7);
        c.putF((o22 + 0x4u), vy_6);
        c.putF((o22 + 0x8u), vz_6);
        c.putF((o22 + 0xCu), 1.0f);
    }
    {
        s = 0.1f;
        {
            vf4 = c.quad(o22);
            g16 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g16));
            vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o22, vf4);
        }
        t15 = o22;
    }
    vy_7 = 1e+01f;
    {
        c.putF(o23, 0.0f);
        c.putF((o23 + 0x4u), vy_7);
        c.putF((o23 + 0x8u), 0.0f);
        c.putF((o23 + 0xCu), 1.0f);
    }
    {
        c.putF(o24, 0.0f);
        c.putF((o24 + 0x4u), 0.0f);
        c.putF((o24 + 0x8u), 0.0f);
        c.putF((o24 + 0xCu), 1.0f);
    }
    c.unset(o25, 0x60u);
    c.copy(o25, 0x420E30u, 0x60u);
    mtx = (self + 0x80u);
    c.put32(sp, (o25 + 0x20u));
    c.put32((sp + 0x8u), (o25 + 0x30u));
    c.put32((sp + 0x10u), (o25 + 0x40u));
    c.put32((sp + 0x18u), (o25 + 0x50u));
    c.call(0x12EAD8u, 0x183F78u, {I(0x5CAE50u), I(self), I(mtx), I(o23), I(o24), I(o22), I(o25), I((o25 + 0x10u))}, {}, 4); // cCollisionScroll::createBox
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.put32((self + 0x5B8u), c.u32((self + 0x5B8u)) | 0x1588u);
    c.call(0x14EF50u, 0x183FA4u, {I(self), I((self + 0xE20u)), I(0x3C3FF8u)}); // cObjBase::KageInit
    c.put32((self + 0x4A8u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x4A8u))) | 0x20000000u));
    hp = static_cast<int32_t>(c.s16(0x422F70u));
    {
        c.put16((self + 0x548u), static_cast<int16_t>(hp));
        hp_2 = hp;
        {
            if (hp_2 >= static_cast<int32_t>(c.s16((self + 0x548u))))
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
            else
            {
                c.put16((self + 0x54Au), static_cast<int16_t>(hp_2));
            }
        }
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            hp_3 = static_cast<int32_t>(c.s16((0x422F70u + i * 2u)));
            {
                if (no < 7u)
                {
                    c.put16(((self + no * 2u) + 0x62Au), static_cast<int16_t>(hp_3));
                    c.put16(((self + no * 2u) + 0x61Cu), static_cast<int16_t>(hp_3));
                }
            }
        }
        i = i + 1u;
    }
    c.call(0x1851C0u, 0x184010u, {I(self), I(0)}); // cOl40::setBodyLook
    c.call(0x1852E8u, 0x18401Cu, {I(self), I(0)}); // cOl40::setFrontLook
    c.call(0x185690u, 0x184028u, {I(self), I(0)}); // cOl40::setBackLook
    c.call(0x185A20u, 0x184034u, {I(self), I(0)}); // cOl40::setLeftLook
    c.call(0x185CB8u, 0x184040u, {I(self), I(0)}); // cOl40::setRightLook
    c.call(0x185E68u, 0x18404Cu, {I(self), I(0)}); // cOl40::setTopFrontLook
    c.call(0x1855A8u, 0x184058u, {I(self), I(0)}); // cOl40::setBackGlassLook
    c.call(0x185910u, 0x184064u, {I(self), I(0)}); // cOl40::setLeftGlassLook
    c.call(0x185BD0u, 0x184070u, {I(self), I(0)}); // cOl40::setRightGlassLook
    c.call(0x185F50u, 0x18407Cu, {I(self), I(0)}); // cOl40::setTopBackLook
    i_2 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 7u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put8(((self + i_2) + 0x654u), 0u);
            c.put8(((self + i_2) + 0x65Bu), 0u);
        }
        i_2 = i_2 + 1u;
    }
    c.call(0x305758u, 0x1840C0u, {I(0x7419A0u), I(0x298u), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u))))}); // espSys::effDataRegist
    no_2 = 5;
    c.put32(o26, no_2);
    {
        c.put32(o27, 0);
        c.put32(o28, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t18 = static_cast<uint8_t>(c.s32(o26) < c.s32(o28));
        }
        if (t18 != 0)
        {
            t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o26)) * 4u));
            goto end40;
        }
        t17 = 0x0u;
    }
end40:;
    if (t17 != 0)
    {
        c.unset(o29, 0x10u);
        no_3 = 5;
        c.put32(o26, no_3);
        {
            c.put32(o30, 0);
            c.put32(o31, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t20 = static_cast<uint8_t>(c.s32(o26) < c.s32(o31));
            }
            if (t20 != 0)
            {
                t19 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o26)) * 4u));
                goto end42;
            }
            t19 = 0x0u;
        }
    end42:;
        {
            vx_8 = c.f32((t19 + 0x30u));
            vy_8 = c.f32((t19 + 0x34u));
            vz_7 = c.f32((t19 + 0x38u));
            {
                c.putF(o29, vx_8);
                c.putF((o29 + 0x4u), vy_8);
                c.putF((o29 + 0x8u), vz_7);
                c.putF((o29 + 0xCu), 1.0f);
            }
        }
        self_2 = (self + 0xDF0u);
        {
            if (self_2 != o29)
            {
                c.putF(self_2, c.f32(o29));
                c.putF((self_2 + 0x4u), c.f32((o29 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o29 + 0x8u)));
            }
            t21 = self_2;
        }
        c.unset(o32, 0x10u);
        no_4 = 5;
        c.put32(o26, no_4);
        {
            c.put32(o33, 0);
            c.put32(o34, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t23 = static_cast<uint8_t>(c.s32(o26) < c.s32(o34));
            }
            if (t23 != 0)
            {
                t22 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o26)) * 4u));
                goto end47;
            }
            t22 = 0x0u;
        }
    end47:;
        o = (t22 + 0x100u);
        {
            vf4 = c.quad(o);
            c.putQuad(o32, vf4);
        }
        self_3 = (self + 0xE00u);
        {
            if (self_3 != o32)
            {
                c.putF(self_3, c.f32(o32));
                c.putF((self_3 + 0x4u), c.f32((o32 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o32 + 0x8u)));
            }
            t24 = self_3;
        }
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/edits/1846D8/cOl40.cpp

// cOl40::checkPartDamage (func_001846D8)
template <class Env>
bool f1846D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t hp{};
    int32_t hp_2{};
    int32_t damage{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t p{};
    uint8_t t5{};
    uint32_t flag{};
    uint8_t t6{};
    int32_t t7{};
    uint32_t no{};
    int32_t damage_2{};
    uint32_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (flt(0.0f, c.f32(((self + i * 4u) + 0x638u))))
            {
                t1 = km_per_update(c);
                t2 = (self + i * 4u);
                c.putF((t2 + 0x638u), fsub(c.f32((t2 + 0x638u)), (fmul((fmul(c.f32((self + 0x5A8u)), t1)), c.f32(0x747A14u)))));
                if (flt(c.f32(((self + i * 4u) + 0x638u)), 0.0f))
                {
                    c.putF(((self + i * 4u) + 0x638u), 0.0f);
                }
            }
        }
        i = i + 1u;
    }
    t4 = c.u32((self + 0x600u)) != 0;
    if (t4 != 0)
    {
        c.call(0x1B7380u, 0x184774u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase::checkDamage
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        hp = static_cast<int32_t>(c.s16(0x422F70u));
        {
            if (hp >= static_cast<int32_t>(c.s16((self + 0x548u))))
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
            else
            {
                c.put16((self + 0x54Au), static_cast<int16_t>(hp));
            }
        }
        hp_2 = static_cast<int32_t>(c.s16(0x422F70u));
        {
            if (0u < 7u)
            {
                c.put16(((self + 0u * 2u) + 0x62Au), static_cast<int16_t>(hp_2));
                c.put16(((self + 0u * 2u) + 0x61Cu), static_cast<int16_t>(hp_2));
            }
        }
        damage = c.s32((c.u32((self + 0x600u)) + 0x4Cu));
        c.put16((self + 0x662u), static_cast<int16_t>(damage));
        if (c.u8(0x5CB010u) != 0)
        {
            c.put16((self + 0x662u), static_cast<int16_t>((mul(damage, 2))));
        }
        c.call(0x186598u, 0x1847FCu, {I(self)}, {toFloat(static_cast<int32_t>(c.s16((self + 0x662u))))}); // cOl40::startShake
        i_2 = 1u;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 7u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t7 = ((c.u32(((self + i_2 * 4u) + 0x600u)) != 0) && feq(c.f32(((self + i_2 * 4u) + 0x638u)), 0.0f));
                if (t7 != 0)
                {
                    p = c.u32(((self + i_2 * 4u) + 0x600u));
                    {
                        flag = c.u32((p + 0x60u));
                        {
                            t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 0) & INT64_C(1)) != 0);
                        }
                    }
                    t7 = t6 != 0;
                }
                if ((t7 != 0))
                {
                    no = i_2;
                    damage_2 = static_cast<int32_t>(c.s16((self + 0x662u)));
                    {
                        if (no < 7u)
                        {
                            t8 = (self + no * 2u);
                            c.put16((t8 + 0x61Cu), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t8 + 0x61Cu))), damage_2)));
                            if (static_cast<int32_t>(c.s16(((self + no * 2u) + 0x61Cu))) < 0)
                            {
                                c.put16(((self + no * 2u) + 0x61Cu), 0);
                            }
                        }
                    }
                    switch (static_cast<int32_t>(c.s16((c.u32((self + 0x600u)) + 0x46u))))
                    {
                        case 26:;
                        case 27:;
                        case 28:;
                        case 29:;
                        case 30:;
                        case 31:;
                        case 32:;
                        case 33:;
                        case 34:;
                        case 35:;
                        case 36:;
                        case 37:;
                        case 38:;
                        case 39:;
                        c.putF(((self + i_2 * 4u) + 0x638u), 15.0f);
                        break;
                        default:;
                        c.putF(((self + i_2 * 4u) + 0x638u), 3.0f);
                        break;
                    }
                    switch (i_2)
                    {
                        case 1u:;
                        if (!(c.u8((self + 0x65Cu)) != 0))
                        {
                            c.call(0x306528u, 0x184974u, {I(0x298u), I(0xDu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                            c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2u), I16(271), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                            c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        else
                        {
                            c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(2u), I16(279), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        break;
                        case 2u:;
                        if (!(c.u8((self + 0x65Du)) != 0))
                        {
                            c.call(0x306528u, 0x184974u, {I(0x298u), I(0xEu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                            c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2u), I16(271), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                            c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        else
                        {
                            c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(2u), I16(279), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        break;
                        case 3u:;
                        if (!(c.u8((self + 0x65Eu)) != 0))
                        {
                            c.call(0x306528u, 0x184974u, {I(0x298u), I(0x10u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                            c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2u), I16(271), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                            c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        else
                        {
                            c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(2u), I16(279), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        break;
                        case 4u:;
                        if (!(c.u8((self + 0x65Fu)) != 0))
                        {
                            c.call(0x306528u, 0x184974u, {I(0x298u), I(0xFu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                            c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2u), I16(271), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                            c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        else
                        {
                            c.call(0x2CBA48u, 0x1849E4u, {I(0x5FEE00u), I(2u), I16(279), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        }
                        break;
                    }
                }
            }
            i_2 = i_2 + 1u;
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/cOl40.cpp

// cOl40::R0_die (Tramp_func_001B79B0_00184A20)
template <class Env>
bool f184A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x184A30u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOl40::moveFront (func_00184A40)
template <class Env>
bool f184A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x61Eu)))), toFloat(static_cast<int32_t>(c.s16((self + 0x62Cu))))));
    switch (static_cast<int32_t>(c.u8((self + 0x655u))))
    {
        case 0:;
        if (fle(rate, 0.75f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(self), I(1)}); // cOl40::setFrontLook
            c.put8((self + 0x655u), static_cast<uint8_t>(c.u8((self + 0x655u)) + 1));
        }
        break;
        case 1:;
        if (fle(rate, 0.5f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(self), I(2)}); // cOl40::setFrontLook
            c.put8((self + 0x655u), static_cast<uint8_t>(c.u8((self + 0x655u)) + 1));
        }
        break;
        case 2:;
        if (fle(rate, 0.25f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(self), I(3)}); // cOl40::setFrontLook
            c.put8((self + 0x655u), static_cast<uint8_t>(c.u8((self + 0x655u)) + 1));
        }
        break;
        case 3:;
        if (fle(rate, 0.0f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(self), I(4)}); // cOl40::setFrontLook
            c.put8((self + 0x655u), static_cast<uint8_t>(c.u8((self + 0x655u)) + 1));
        }
        break;
        case 4:;
        c.put8((self + 0x65Cu), 1u);
        break;
    }
done:
    return c.leave();
}

// cOl40::moveBack (func_00184B60)
template <class Env>
bool f184B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x620u)))), toFloat(static_cast<int32_t>(c.s16((self + 0x62Eu))))));
    switch (static_cast<int32_t>(c.u8((self + 0x656u))))
    {
        case 0:;
        if (fle(rate, 0.95f))
        {
            c.call(0x1855A8u, 0x184BECu, {I(self), I(1)}); // cOl40::setBackGlassLook
            c.put8((self + 0x656u), static_cast<uint8_t>(c.u8((self + 0x656u)) + 1));
        }
        break;
        case 1:;
        if (fle(rate, 0.9f))
        {
            c.call(0x1855A8u, 0x184C1Cu, {I(self), I(4)}); // cOl40::setBackGlassLook
            c.put8((self + 0x656u), static_cast<uint8_t>(c.u8((self + 0x656u)) + 1));
        }
        break;
        case 2:;
        if (fle(rate, 0.75f))
        {
            c.call(0x185690u, 0x184CB4u, {I(self), I(1)}); // cOl40::setBackLook
            c.put8((self + 0x656u), static_cast<uint8_t>(c.u8((self + 0x656u)) + 1));
        }
        break;
        case 3:;
        if (fle(rate, 0.5f))
        {
            c.call(0x185690u, 0x184CB4u, {I(self), I(2)}); // cOl40::setBackLook
            c.put8((self + 0x656u), static_cast<uint8_t>(c.u8((self + 0x656u)) + 1));
        }
        break;
        case 4:;
        if (fle(rate, 0.25f))
        {
            c.call(0x185690u, 0x184CB4u, {I(self), I(3)}); // cOl40::setBackLook
            c.put8((self + 0x656u), static_cast<uint8_t>(c.u8((self + 0x656u)) + 1));
        }
        break;
        case 5:;
        if (fle(rate, 0.0f))
        {
            c.call(0x185690u, 0x184CB4u, {I(self), I(4)}); // cOl40::setBackLook
            c.put8((self + 0x656u), static_cast<uint8_t>(c.u8((self + 0x656u)) + 1));
        }
        break;
        case 6:;
        c.put8((self + 0x65Du), 1u);
        break;
    }
done:
    return c.leave();
}

// cOl40::moveLeft (func_00184CE0)
template <class Env>
bool f184CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x622u)))), toFloat(static_cast<int32_t>(c.s16((self + 0x630u))))));
    switch (static_cast<int32_t>(c.u8((self + 0x657u))))
    {
        case 0:;
        if (fle(rate, 0.95f))
        {
            c.call(0x185910u, 0x184D6Cu, {I(self), I(1)}); // cOl40::setLeftGlassLook
            c.put8((self + 0x657u), static_cast<uint8_t>(c.u8((self + 0x657u)) + 1));
        }
        break;
        case 1:;
        if (fle(rate, 0.9f))
        {
            c.call(0x185910u, 0x184D9Cu, {I(self), I(4)}); // cOl40::setLeftGlassLook
            c.put8((self + 0x657u), static_cast<uint8_t>(c.u8((self + 0x657u)) + 1));
        }
        break;
        case 2:;
        if (fle(rate, 0.75f))
        {
            c.call(0x185A20u, 0x184E34u, {I(self), I(1)}); // cOl40::setLeftLook
            c.put8((self + 0x657u), static_cast<uint8_t>(c.u8((self + 0x657u)) + 1));
        }
        break;
        case 3:;
        if (fle(rate, 0.5f))
        {
            c.call(0x185A20u, 0x184E34u, {I(self), I(2)}); // cOl40::setLeftLook
            c.put8((self + 0x657u), static_cast<uint8_t>(c.u8((self + 0x657u)) + 1));
        }
        break;
        case 4:;
        if (fle(rate, 0.25f))
        {
            c.call(0x185A20u, 0x184E34u, {I(self), I(3)}); // cOl40::setLeftLook
            c.put8((self + 0x657u), static_cast<uint8_t>(c.u8((self + 0x657u)) + 1));
        }
        break;
        case 5:;
        if (fle(rate, 0.0f))
        {
            c.call(0x185A20u, 0x184E34u, {I(self), I(4)}); // cOl40::setLeftLook
            c.put8((self + 0x657u), static_cast<uint8_t>(c.u8((self + 0x657u)) + 1));
        }
        break;
        case 6:;
        c.put8((self + 0x65Eu), 1u);
        break;
    }
done:
    return c.leave();
}

// cOl40::moveRight (func_00184E60)
template <class Env>
bool f184E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x624u)))), toFloat(static_cast<int32_t>(c.s16((self + 0x632u))))));
    switch (static_cast<int32_t>(c.u8((self + 0x658u))))
    {
        case 0:;
        if (fle(rate, 0.95f))
        {
            c.call(0x185BD0u, 0x184EECu, {I(self), I(1)}); // cOl40::setRightGlassLook
            c.put8((self + 0x658u), static_cast<uint8_t>(c.u8((self + 0x658u)) + 1));
        }
        break;
        case 1:;
        if (fle(rate, 0.9f))
        {
            c.call(0x185BD0u, 0x184F1Cu, {I(self), I(4)}); // cOl40::setRightGlassLook
            c.put8((self + 0x658u), static_cast<uint8_t>(c.u8((self + 0x658u)) + 1));
        }
        break;
        case 2:;
        if (fle(rate, 0.75f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(self), I(1)}); // cOl40::setRightLook
            c.put8((self + 0x658u), static_cast<uint8_t>(c.u8((self + 0x658u)) + 1));
        }
        break;
        case 3:;
        if (fle(rate, 0.5f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(self), I(2)}); // cOl40::setRightLook
            c.put8((self + 0x658u), static_cast<uint8_t>(c.u8((self + 0x658u)) + 1));
        }
        break;
        case 4:;
        if (fle(rate, 0.25f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(self), I(3)}); // cOl40::setRightLook
            c.put8((self + 0x658u), static_cast<uint8_t>(c.u8((self + 0x658u)) + 1));
        }
        break;
        case 5:;
        if (fle(rate, 0.0f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(self), I(4)}); // cOl40::setRightLook
            c.put8((self + 0x658u), static_cast<uint8_t>(c.u8((self + 0x658u)) + 1));
        }
        break;
        case 6:;
        c.put8((self + 0x65Fu), 1u);
        break;
    }
done:
    return c.leave();
}

// cOl40::moveTopFront (func_00184FE0)
template <class Env>
bool f184FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x626u)))), toFloat(static_cast<int32_t>(c.s16((self + 0x634u))))));
    switch (static_cast<int32_t>(c.u8((self + 0x659u))))
    {
        case 0:;
        if (fle(rate, 0.5f))
        {
            c.call(0x185E68u, 0x185094u, {I(self), I(1)}); // cOl40::setTopFrontLook
            c.put8((self + 0x659u), static_cast<uint8_t>(c.u8((self + 0x659u)) + 1));
        }
        break;
        case 1:;
        if (fle(rate, 0.0f))
        {
            c.call(0x185E68u, 0x185094u, {I(self), I(4)}); // cOl40::setTopFrontLook
            c.put8((self + 0x659u), static_cast<uint8_t>(c.u8((self + 0x659u)) + 1));
        }
        break;
        case 2:;
        c.put8((self + 0x660u), 1u);
        break;
    }
done:
    return c.leave();
}

// cOl40::moveTopBack (func_001850B0)
template <class Env>
bool f1850B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    rate = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x628u)))), toFloat(static_cast<int32_t>(c.s16((self + 0x636u))))));
    switch (static_cast<int32_t>(c.u8((self + 0x65Au))))
    {
        case 0:;
        if (fle(rate, 0.5f))
        {
            c.call(0x185F50u, 0x185164u, {I(self), I(1)}); // cOl40::setTopBackLook
            c.put8((self + 0x65Au), static_cast<uint8_t>(c.u8((self + 0x65Au)) + 1));
        }
        break;
        case 1:;
        if (fle(rate, 0.0f))
        {
            c.call(0x185F50u, 0x185164u, {I(self), I(4)}); // cOl40::setTopBackLook
            c.put8((self + 0x65Au), static_cast<uint8_t>(c.u8((self + 0x65Au)) + 1));
        }
        break;
        case 2:;
        c.put8((self + 0x661u), 1u);
        break;
    }
done:
    return c.leave();
}

// cOl40::breakAll (func_00185180)
template <class Env>
bool f185180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x65Bu)) != 0))
    {
        c.call(0x1851C0u, 0x1851A4u, {I(self), I(4)}); // cOl40::setBodyLook
        c.put8((self + 0x65Bu), 1u);
    }
done:
    return c.leave();
}

// cOl40::setBodyLook (func_001851C0)
template <class Env>
bool f1851C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x1851E4u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1851F4u, {I(self), I(0x80u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x18521Cu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x186038u, 0x185230u, {I(self), I(16)}); // cOl40::startPiece
        c.call(0x186038u, 0x18523Cu, {I(self), I(17)}); // cOl40::startPiece
        c.call(0x186038u, 0x185248u, {I(self), I(18)}); // cOl40::startPiece
        c.call(0x186038u, 0x185254u, {I(self), I(19)}); // cOl40::startPiece
        c.call(0x1B7280u, 0x185264u, {I(self), I(0x80u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x306528u, 0x185284u, {I(0x298u), I(1u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1852B0u, {I(0x5FEE00u), I(2u), I16(278), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x2CBA48u, 0x1852D4u, {I(0x5FEE00u), I(0u), I16(2), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        break;
    }
done:
    return c.leave();
}

// cOl40::setFrontLook (func_001852E8)
template <class Env>
bool f1852E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x18530Cu, {I(self), I(1u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18531Cu, {I(self), I(2u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18532Cu, {I(self), I(3u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18533Cu, {I(self), I(4u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18534Cu, {I(self), I(6u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18535Cu, {I(self), I(7u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18536Cu, {I(self), I(8u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x1853A0u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x185438u, {I(self), I(6u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x2CBA48u, 0x1853D4u, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x1853E4u, {I(self), I(2u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x185438u, {I(self), I(7u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 2:;
        c.call(0x2CBA48u, 0x185418u, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185428u, {I(self), I(3u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x185438u, {I(self), I(8u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 3:;
        c.call(0x306528u, 0x185460u, {I(0x298u), I(7u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185488u, {I(0x5FEE00u), I(2u), I16(274), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185498u, {I(self), I(4u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x1854A8u, {I(self), I(8u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x186038u, 0x1854B4u, {I(self), I(0)}); // cOl40::startPiece
        c.call(0x186038u, 0x1854C0u, {I(self), I(1)}); // cOl40::startPiece
        c.call(0x186038u, 0x1854CCu, {I(self), I(2)}); // cOl40::startPiece
        break;
        case 4:;
        c.call(0x306528u, 0x1854F4u, {I(0x298u), I(8u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185520u, {I(0x5FEE00u), I(2u), I16(274), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x2CBA48u, 0x185544u, {I(0x5FEE00u), I(2u), I16(276), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185554u, {I(self), I(4u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x185564u, {I(self), I(8u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x186038u, 0x185570u, {I(self), I(3)}); // cOl40::startPiece
        c.call(0x186038u, 0x18557Cu, {I(self), I(4)}); // cOl40::startPiece
        c.call(0x186038u, 0x185588u, {I(self), I(5)}); // cOl40::startPiece
        c.call(0x186038u, 0x185594u, {I(self), I(6)}); // cOl40::startPiece
        break;
    }
done:
    return c.leave();
}

// cOl40::setBackGlassLook (cOmBase_setDispModeLayers1E)
template <class Env>
bool f1855A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x1855CCu, {I(self), I(0x1Eu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1855DCu, {I(self), I(0x1Fu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x18562Cu, {I(self), I(0x1Eu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x18562Cu, {I(self), I(0x1Fu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185654u, {I(0x298u), I(3u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x18567Cu, {I(0x5FEE00u), I(2u), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        break;
    }
done:
    return c.leave();
}

// cOl40::setBackLook (func_00185690)
template <class Env>
bool f185690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x1856B4u, {I(self), I(0x15u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856C4u, {I(self), I(0x16u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856D4u, {I(self), I(0x17u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856E4u, {I(self), I(0x18u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856F4u, {I(self), I(0x1Au), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185704u, {I(self), I(0x1Bu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185714u, {I(self), I(0x1Cu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x185748u, {I(self), I(0x15u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x1857E0u, {I(self), I(0x1Au), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x2CBA48u, 0x18577Cu, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x18578Cu, {I(self), I(0x16u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x1857E0u, {I(self), I(0x1Bu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 2:;
        c.call(0x2CBA48u, 0x1857C0u, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x1857D0u, {I(self), I(0x17u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x1857E0u, {I(self), I(0x1Cu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 3:;
        c.call(0x306528u, 0x185808u, {I(0x298u), I(9u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185830u, {I(0x5FEE00u), I(2u), I16(274), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185840u, {I(self), I(0x18u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x185850u, {I(self), I(0x1Cu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x186038u, 0x18585Cu, {I(self), I(7)}); // cOl40::startPiece
        break;
        case 4:;
        c.call(0x306528u, 0x185884u, {I(0x298u), I(0xAu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1858ACu, {I(0x5FEE00u), I(2u), I16(274), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x1858BCu, {I(self), I(0x18u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x1858CCu, {I(self), I(0x1Cu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x186038u, 0x1858D8u, {I(self), I(8)}); // cOl40::startPiece
        c.call(0x186038u, 0x1858E4u, {I(self), I(9)}); // cOl40::startPiece
        c.call(0x186038u, 0x1858F0u, {I(self), I(10)}); // cOl40::startPiece
        c.call(0x186038u, 0x1858FCu, {I(self), I(11)}); // cOl40::startPiece
        break;
    }
done:
    return c.leave();
}

// cOl40::setLeftGlassLook (func_00185910)
template <class Env>
bool f185910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185934u, {I(self), I(0x24u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185944u, {I(self), I(0x25u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x185994u, {I(self), I(0x24u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185994u, {I(self), I(0x25u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x2CBA48u, 0x1859C8u, {I(0x5FEE00u), I(2u), I16(277), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x2CBA48u, 0x1859ECu, {I(0x5FEE00u), I(2u), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x306528u, 0x185A0Cu, {I(0x298u), I(5u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
    }
done:
    return c.leave();
}

// cOl40::setLeftLook (func_00185A20)
template <class Env>
bool f185A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185A44u, {I(self), I(0xBu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185A54u, {I(self), I(0xCu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185A64u, {I(self), I(0xDu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185A74u, {I(self), I(0xEu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x185B44u, {I(self), I(0xBu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x2CBA48u, 0x185ACCu, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185B44u, {I(self), I(0xCu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 2:;
        c.call(0x2CBA48u, 0x185B00u, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185B44u, {I(self), I(0xDu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 3:;
        c.call(0x2CBA48u, 0x185B34u, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185B44u, {I(self), I(0xEu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185B6Cu, {I(0x298u), I(0xCu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185B94u, {I(0x5FEE00u), I(2u), I16(274), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185BA4u, {I(self), I(0xEu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x186038u, 0x185BB0u, {I(self), I(12)}); // cOl40::startPiece
        c.call(0x186038u, 0x185BBCu, {I(self), I(13)}); // cOl40::startPiece
        break;
    }
done:
    return c.leave();
}

// cOl40::setRightGlassLook (SetMeshLayerAndPlayEffect)
template <class Env>
bool f185BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185BF4u, {I(self), I(0x28u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185C04u, {I(self), I(0x29u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x185C54u, {I(self), I(0x28u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185C54u, {I(self), I(0x29u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x2CBA48u, 0x185C84u, {I(0x5FEE00u), I(2u), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x306528u, 0x185CA4u, {I(0x298u), I(4u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
    }
done:
    return c.leave();
}

// cOl40::setRightLook (func_00185CB8)
template <class Env>
bool f185CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185CDCu, {I(self), I(0x10u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185CECu, {I(self), I(0x11u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185CFCu, {I(self), I(0x12u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185D0Cu, {I(self), I(0x13u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x185DDCu, {I(self), I(0x10u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x2CBA48u, 0x185D64u, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185DDCu, {I(self), I(0x11u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 2:;
        c.call(0x2CBA48u, 0x185D98u, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185DDCu, {I(self), I(0x12u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 3:;
        c.call(0x2CBA48u, 0x185DCCu, {I(0x5FEE00u), I(2u), I16(273), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185DDCu, {I(self), I(0x13u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185E04u, {I(0x298u), I(0xBu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185E2Cu, {I(0x5FEE00u), I(2u), I16(274), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1B7280u, 0x185E3Cu, {I(self), I(0x13u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x186038u, 0x185E48u, {I(self), I(14)}); // cOl40::startPiece
        c.call(0x186038u, 0x185E54u, {I(self), I(15)}); // cOl40::startPiece
        break;
    }
done:
    return c.leave();
}

// cOl40::setTopFrontLook (cOmBase_setDispMode)
template <class Env>
bool f185E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185E8Cu, {I(self), I(0x32u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185E9Cu, {I(self), I(0x33u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x185EECu, {I(self), I(0x32u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185EECu, {I(self), I(0x33u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185F14u, {I(0x298u), I(2u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185F3Cu, {I(0x5FEE00u), I(2u), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        break;
    }
done:
    return c.leave();
}

// cOl40::setTopBackLook (cOmBase_setDispModeLayers2E)
template <class Env>
bool f185F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t look{};
    self = static_cast<uint32_t>(c.arg(0));
    look = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185F74u, {I(self), I(0x2Eu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x185F84u, {I(self), I(0x2Fu), I8(0u)}); // cOmBase::setMeshDispFromLayer
    switch (look)
    {
        case 0:;
        c.call(0x1B7280u, 0x185FD4u, {I(self), I(0x2Eu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185FD4u, {I(self), I(0x2Fu), I8(1u)}); // cOmBase::setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185FFCu, {I(0x298u), I(6u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x186024u, {I(0x5FEE00u), I(2u), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        break;
    }
done:
    return c.leave();
}

// cOl40::startPiece (func_00186038)
template <class Env>
bool f186038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // rotSpeed
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    int32_t parts{};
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
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    float t13{};
    int32_t no_5{};
    uint32_t t14{};
    uint8_t t15{};
    uint32_t t16{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    parts = (-1);
    switch (no)
    {
        case 0:;
        parts = 30;
        break;
        case 1:;
        parts = 8;
        break;
        case 2:;
        parts = 7;
        break;
        case 3:;
        parts = 9;
        break;
        case 4:;
        parts = 10;
        break;
        case 5:;
        parts = 11;
        break;
        case 6:;
        parts = 12;
        break;
        case 7:;
        parts = 35;
        break;
        case 8:;
        parts = 23;
        break;
        case 9:;
        parts = 24;
        break;
        case 10:;
        parts = 25;
        break;
        case 11:;
        parts = 26;
        break;
        case 12:;
        parts = 31;
        break;
        case 13:;
        parts = 33;
        break;
        case 14:;
        parts = 32;
        break;
        case 15:;
        parts = 34;
        break;
        case 16:;
        parts = 1;
        break;
        case 17:;
        parts = 3;
        break;
        case 18:;
        parts = 2;
        break;
        case 19:;
        parts = 4;
        break;
        case 20:;
        break;
    }
    t3 = parts != (-1);
    if (t3 != 0)
    {
        no_2 = parts;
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
        no_3 = parts;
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
        no_4 = parts;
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
        {
            vf4 = c.quad(0x747B00u);
            c.putQuad(o7, vf4);
        }
        {
            vf4 = c.quad(0x747B00u);
            c.putQuad(o8, vf4);
        }
        c.call(0x31D020u, 0x186214u, {}); // fRand1_1
        t8 = c.f0();
        c.putF(o7, fadd(c.f32(o7), (fmul(t8, 0.05f))));
        c.call(0x31D000u, 0x186234u, {}); // fRand0_1
        t9 = c.f0();
        c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fadd((fmul(t9, 0.15f)), 0.1f))));
        c.call(0x31D020u, 0x186258u, {}); // fRand1_1
        t10 = c.f0();
        c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t10, 0.05f))));
        c.call(0x31D020u, 0x18626Cu, {}); // fRand1_1
        t11 = c.f0();
        c.putF(o8, fadd(c.f32(o8), (fmul(t11, 0.1f))));
        c.call(0x31D020u, 0x186280u, {}); // fRand1_1
        t12 = c.f0();
        c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t12, 0.1f))));
        c.call(0x31D020u, 0x186294u, {}); // fRand1_1
        t13 = c.f0();
        c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t13, 0.1f))));
        t16 = ((self + static_cast<uint32_t>(no) * 96u) + 0x670u);
        no_5 = parts;
        c.put32(o0, no_5);
        {
            c.put32(o9, 0);
            c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t15 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
            }
            if (t15 != 0)
            {
                t14 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end11;
            }
            t14 = 0x0u;
        }
    end11:;
        mtx = (t14 + 0x80u);
        gravity = (-0.016f);
        {
            c.call(0x16F640u, 0x186304u, {I(t16), I8(1u)}); // cScrPiece::setActive
            c.call(0x173998u, 0x186310u, {I(t16), I(mtx)}); // cScrPiece::setMat
            c.call(0x147C60u, 0x18631Cu, {I(t16), I(mtx)}); // MtxGetTrans
            c.call(0x147C88u, 0x18632Cu, {I((t16 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
            c.call(0x173908u, 0x186338u, {I(t16), I(o7)}); // cScrPiece::setSpeed
            c.call(0x173938u, 0x186344u, {I(t16), I(o8)}); // cScrPiece::setRotSpeed
            {
                c.putF(o11, 1.0f);
                c.putF((o11 + 0x4u), 1.0f);
                c.putF((o11 + 0x8u), 1.0f);
                c.putF((o11 + 0xCu), 1.0f);
            }
            c.call(0x173968u, 0x18636Cu, {I(t16), I(o11)}); // cScrPiece::setScale
            c.putF((t16 + 0x58u), gravity);
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOl40::startShake (func_00186598)
template <class Env>
bool f186598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float damage{};
    float rate{};
    float t1{};
    float t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = c.argF(0);
    if (flt(2e+01f, damage))
    {
        damage = 2e+01f;
    }
    if (flt(damage, 5.0f))
    {
        damage = 5.0f;
    }
    rate = (fdiv(damage, 2e+01f));
    c.putF((self + 0xE10u), (fmul(rate, 0.09f)));
    c.call(0x31CF30u, 0x186604u, {}); // fRndNot0
    t1 = c.f0();
    c.putF((self + 0xE14u), (fmul((fmul(rate, 0.034906585f)), t1)));
    c.call(0x31CF30u, 0x186624u, {}); // fRndNot0
    t2 = c.f0();
    c.putF((self + 0xE18u), (fmul((fmul(rate, 0.034906585f)), t2)));
    c.call(0x31CFE0u, 0x186630u, {}); // irand
    t3 = static_cast<uint32_t>(c.v0());
    if ((t3 & 1u) != 0)
    {
        c.putF((self + 0xE1Cu), 0.0f);
    }
    else
    {
        c.putF((self + 0xE1Cu), 3.1415927f);
    }
done:
    return c.leave();
}

// cOl40::isDead (cOl40_isDead)
template <class Env>
bool f186670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((self + 0x65Bu)));
done:
    c.returnI(result);
    return c.leave();
}

// cOl40::setVitalMax (cOl40_setVitalMax)
template <class Env>
bool f186678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t vital{};
    int32_t hp{};
    int32_t hp_2{};
    int32_t hp_3{};
    int32_t hp_4{};
    self = static_cast<uint32_t>(c.arg(0));
    vital = static_cast<int32_t>(c.arg(1));
    hp = vital;
    {
        if (1u < 7u)
        {
            c.put16(((self + 1u * 2u) + 0x62Au), static_cast<int16_t>(hp));
            c.put16(((self + 1u * 2u) + 0x61Cu), static_cast<int16_t>(hp));
        }
    }
    hp_2 = vital;
    {
        if (2u < 7u)
        {
            c.put16(((self + 2u * 2u) + 0x62Au), static_cast<int16_t>(hp_2));
            c.put16(((self + 2u * 2u) + 0x61Cu), static_cast<int16_t>(hp_2));
        }
    }
    hp_3 = vital;
    {
        if (3u < 7u)
        {
            c.put16(((self + 3u * 2u) + 0x62Au), static_cast<int16_t>(hp_3));
            c.put16(((self + 3u * 2u) + 0x61Cu), static_cast<int16_t>(hp_3));
        }
    }
    hp_4 = vital;
    {
        if (4u < 7u)
        {
            c.put16(((self + 4u * 2u) + 0x62Au), static_cast<int16_t>(hp_4));
            c.put16(((self + 4u * 2u) + 0x61Cu), static_cast<int16_t>(hp_4));
        }
    }
done:
    return c.leave();
}

// cOl40::Trans_Extra (Tramp_func_0014EFA8_001866A0)
template <class Env>
bool f1866A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14EFA8u, 0x1866B0u, {I(self)}); // cObjBase::KageDraw
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl40__tf
template <class Env>
bool f1866D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AC8u) == 0)
    {
        c.call(0x1B8058u, 0x1866FCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x186714u, {I(0x785AC8u), I(0x422F68u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm00.cpp

// cOm00::cOm00 (cOm00__ctor)
template <class Env>
bool f186738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x186760u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x422F90u);
    t1 = (self + 0x650u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x186790u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm00::~cOm00 (cOm00__dtor)
template <class Env>
bool f1867C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422F90u);
    c.call(0x1BBF00u, 0x1867DCu, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOm00::Initialize (DoorBox_initWithBoxA)
template <class Env>
bool f1867E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x186808u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.5f);
        c.putF((o0 + 0x4u), 2.4f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vx_2 = ((-0.75f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18688Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1868BCu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x610u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.call(0x1BD228u, 0x1868F0u, {I(self)}); // cOmDoor::setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7);
    c.call(0x1BBF68u, 0x186908u, {I(self)}); // cOmDoor::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm00::Move (Tramp_func_001BC0A0_00186928)
template <class Env>
bool f186928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x186938u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm00__tf
template <class Env>
bool f186948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AD8u) == 0)
    {
        c.call(0x1BD528u, 0x18696Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x186984u, {I(0x785AD8u), I(0x423040u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AD8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm01.cpp

// cOm01::cOm01 (cOm01__ctor)
template <class Env>
bool f186998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x1869C0u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x423078u);
    t1 = (self + 0x660u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1869F0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm01::~cOm01 (cOm01__dtor)
template <class Env>
bool f186A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423078u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x186A5Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x186A6Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm01::Initialize (cOm01_Initialize)
template <class Env>
bool f186A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x186A9Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.02f);
        c.putF((o0 + 0x4u), 1.288f);
        c.putF((o0 + 0x8u), 1.02f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x186B04u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x186B44u, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1B7280u, 0x186B60u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x186B70u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t3 = 0x0u;
            }
        end8:;
            flag = (t3 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t5 = 0x0u;
            }
        end11:;
            flag_2 = (t5 + 0x154u);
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

// cOm01::R0_wait (func_00186D90)
template <class Env>
bool f186D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x186DA8u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOm01::R0_die (Tramp_func_001B79B0_00187190)
template <class Env>
bool f187190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1871A0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm01::setPiece (func_001871B0)
template <class Env>
bool f1871B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x187280u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1872A0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1872B4u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1872C8u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1872DCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1872F0u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x187360u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18736Cu, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x187378u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x187388u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x187394u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x1873A0u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x1873C8u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm01::setAllPiece (func_001873F0)
template <class Env>
bool f1873F0(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18741Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x187430u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x187440u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x187450u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x187460u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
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
    c.call(0x149EB8u, 0x187548u, {I(self)}); // cModel::calcParts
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
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x1871B0u, 0x1875C0u, {I(self), I(i_2), I(o5), I(o6)}); // cOm01::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm01::setCarry (func_001875F8)
template <class Env>
bool f1875F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18762Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x187640u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x187648u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm01::setBreak (func_00187658)
template <class Env>
bool f187658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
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
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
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
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm01__tf
template <class Env>
bool f187700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AE8u) == 0)
    {
        c.call(0x1C8F30u, 0x187724u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18773Cu, {I(0x785AE8u), I(0x423130u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm02.cpp

// cOm02::cOm02 (cOm02__ctor)
template <class Env>
bool f187750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x187778u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x423148u);
    t1 = (self + 0x620u);
    t2 = 7;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x1877A8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm02::~cOm02 (cOm02__dtor)
template <class Env>
bool f1877D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423148u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x187814u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x187824u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm02::Initialize (cOmHitVolume_setupBox_20_16)
template <class Env>
bool f187838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x187858u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.0f);
        c.putF((o0 + 0x4u), 2.0f);
        c.putF((o0 + 0x8u), 1.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x1878C0u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1878F0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put16((self + 0x5F4u), (-1));
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(8));
    }
    c.put32((self + 0x5ECu), 0x11u);
    c.put16((self + 0x5F6u), 137);
    c.put32((self + 0x5F0u), 0u);
    c.call(0x1C28A0u, 0x187938u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm02::Move (Tramp_func_001C29D0_00187958)
template <class Env>
bool f187958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x187968u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm02__tf
template <class Env>
bool f187978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AF8u) == 0)
    {
        c.call(0x1C3BE8u, 0x18799Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1879B4u, {I(0x785AF8u), I(0x423218u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm03.cpp

// cOm03::cOm03 (cOm03__ctor)
template <class Env>
bool f1879C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1879F0u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x423230u);
    t1 = (self + 0x620u);
    t2 = 9;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x187A20u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm03::~cOm03 (cOm03__dtor)
template <class Env>
bool f187A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423230u);
    c.call(0x1C2820u, 0x187A6Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm03::Initialize (cOm03_Initialize)
template <class Env>
bool f187A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x187A9Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.62f);
        c.putF((o0 + 0x4u), 1.1f);
        c.putF((o0 + 0x8u), 1.4f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x187B18u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x187B4Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x187B5Cu, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0)
    {
        t4 = c.u32((self + 0x604u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x187B90u, {I(t4), I((self + 0x80u)), I(o4)}, {3.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x187BB0u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(10));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x187BF4u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm03::Move (Tramp_func_001C29D0_00187C18)
template <class Env>
bool f187C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x187C28u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm03__tf
template <class Env>
bool f187C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B08u) == 0)
    {
        c.call(0x1C3BE8u, 0x187C5Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x187C74u, {I(0x785B08u), I(0x423300u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm04.cpp

// cOm04::cOm04 (cOm04__ctor)
template <class Env>
bool f187C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x187CB0u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x423338u);
    t1 = (self + 0x610u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x187CE0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm04::~cOm04 (cOm04__dtor)
template <class Env>
bool f187D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423338u);
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FE278u, 0x187D4Cu, {I(0x574380u), I(c.u32((self + 0x604u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x604u), 0x0u);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE148u, 0x187D64u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    c.call(0x1B6F38u, 0x187D74u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm04::Initialize (cOmBreakable_setupSmallBox)
template <class Env>
bool f187D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t hp{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x187DACu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.6f);
        c.putF((o0 + 0x4u), 1.5f);
        c.putF((o0 + 0x8u), 0.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x187E18u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t1);
    if (c.u32((self + 0x604u)) != 0)
    {
        t2 = c.u32((self + 0x604u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x187E4Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    c.call(0x1FE0E8u, 0x187E5Cu, {I(0x574380u), I(0u), I(self)}); // cDamageManage::CreateDamageGive
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t3);
    if (c.u32((self + 0x608u)) != 0)
    {
        t4 = c.u32((self + 0x608u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x187E8Cu, {I(t4), I((self + 0x80u)), I(o4)}, {1.0f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x608u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x187EACu, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put16((self + 0x602u), 30);
    c.call(0x14B6F8u, 0x187ECCu, {I(self), I(0)}); // cModel::getMeshPtr
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((t5 + 0x380u), c.u32((t5 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x187EE4u, {I(self), I(1)}); // cModel::getMeshPtr
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((t6 + 0x380u), c.u32((t6 + 0x380u)) & 0xFFFFFFFEu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o5, no);
            {
                c.put32(o6, 0);
                c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o5) >= c.s32(o6)) && (c.s32(o5) < c.s32(o7))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                    goto end9;
                }
                t7 = 0x0u;
            }
        end9:;
            flag = (t7 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o5, no_2);
            {
                c.put32(o8, 0);
                c.put32(o9, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t10 = static_cast<uint8_t>(((c.s32(o5) >= c.s32(o8)) && (c.s32(o5) < c.s32(o9))));
                }
                if (t10 != 0)
                {
                    t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                    goto end12;
                }
                t9 = 0x0u;
            }
        end12:;
            flag_2 = (t9 + 0x154u);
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

// cOm04::R0_wait (func_00188118)
template <class Env>
bool f188118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x188130u, {I(self), I(c.u32((self + 0x604u)))}); // cOmBase::checkDamage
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

// cOm04::R0_die (Tramp_func_001B79B0_00188528)
template <class Env>
bool f188528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x188538u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm04::setPiece (func_00188548)
template <class Env>
bool f188548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x188618u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x188638u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x188658u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18866Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x188680u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x188694u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x188704u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x188710u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18871Cu, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18872Cu, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x188738u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x188744u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18876Cu, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm04::setAllPiece (func_00188798)
template <class Env>
bool f188798(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t9{};
    float s{};
    __m128i g10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x604u)) != 0)
    {
        c.call(0x1FD668u, 0x1887C4u, {I(c.u32((self + 0x604u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x1887D0u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x1887ECu, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x18880Cu, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x188824u, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t5 = 0x0u;
            }
        end2:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t7 = 0x0u;
            }
        end5:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x188918u, {I(self)}); // cModel::calcParts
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
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t9 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x188548u, 0x188990u, {I(self), I(i_2), I(o5), I(o6)}); // cOm04::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm04::setBreak (func_001889C8)
template <class Env>
bool f1889C8(Env &env, R5900Context *ctx)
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

// ---- src/cod/001739a0.c

// cOm04__tf
template <class Env>
bool f188A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B18u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1B8058u, 0x188A3Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x188A54u, {I(s0), I(0x4233E8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm05.cpp

// cOm05::cOm05 (cOm05__ctor)
template <class Env>
bool f188A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x188A90u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x423400u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x188AC0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm05::~cOm05 (cOm05__dtor)
template <class Env>
bool f188AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423400u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x188B2Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x188B3Cu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm05::Initialize (cOm05_Initialize)
template <class Env>
bool f188B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x188B70u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.4f);
        c.putF((o0 + 0x4u), 1.234f);
        c.putF((o0 + 0x8u), 0.3f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), 1.6f);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x188BF4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x188C24u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 0xC9u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x188C68u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm05::Move (Tramp_func_001C29D0_00188C88)
template <class Env>
bool f188C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x188C98u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm05__tf
template <class Env>
bool f188CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B28u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C3BE8u, 0x188CCCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x188CE4u, {I(s0), I(0x4234D0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm06.cpp

// cOm06::cOm06 (cOm06__ctor)
template <class Env>
bool f188CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x188D20u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x4234E8u);
    t1 = (self + 0x620u);
    t2 = 7;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x188D50u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm06::~cOm06 (cOm06__dtor)
template <class Env>
bool f188D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4234E8u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x188DBCu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x188DCCu, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm06::Initialize (cOm06_Initialize)
template <class Env>
bool f188DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x188E00u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 4.4f);
        c.putF((o0 + 0x4u), 3.0f);
        c.putF((o0 + 0x8u), 0.6f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x188E74u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x188EA4u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put16((self + 0x5F4u), (-1));
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(8));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put16((self + 0x5F6u), 4);
    c.put32((self + 0x5F0u), 0u);
    c.call(0x1C28A0u, 0x188EECu, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm06::Move (Tramp_func_001C29D0_00188F10)
template <class Env>
bool f188F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x188F20u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm06__tf
template <class Env>
bool f188F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B38u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C3BE8u, 0x188F54u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x188F6Cu, {I(s0), I(0x4235B8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm07.cpp

// cOm07::cOm07 (cOm07__ctor)
template <class Env>
bool f188F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x188FA8u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x423608u);
    t1 = (self + 0x610u);
    t2 = 17;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x188FD8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm07::~cOm07 (cOm07__dtor)
template <class Env>
bool f189008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423608u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) != 0)
            {
                c.call(0x1FE278u, 0x18905Cu, {I(0x574380u), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cDamageManage::ReleaseDamageTake
                c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    if (c.u32((self + 0x608u)) != 0)
    {
        c.call(0x1FE148u, 0x189080u, {I(0x574380u), I(c.u32((self + 0x608u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x608u), 0x0u);
    }
    c.call(0x1B6F38u, 0x189090u, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm07::Initialize (cOm07_Initialize)
template <class Env>
bool f1890B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // boardSize
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // boardOfs
    [[maybe_unused]] const uint32_t o2 = sp + 0x70u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // postSize
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // postOfs0
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // postOfs1
    [[maybe_unused]] const uint32_t o9 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // boardPos
    [[maybe_unused]] const uint32_t o16 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o21 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t t4{};
    float vx{};
    float vz{};
    float vx_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t flag{};
    uint32_t t8{};
    uint32_t flag_2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint8_t t9{};
    int32_t t10{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag_3{};
    int32_t no_3{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t flag_4{};
    uint32_t num{};
    int32_t no_4{};
    uint32_t t15{};
    uint8_t t16{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pParts{};
    int32_t no_5{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t t19{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1890F0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 2.5f);
        c.putF((o0 + 0x4u), 0.5f);
        c.putF((o0 + 0x8u), 7.5f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x189148u, {I(0x574380u), I(2u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0)
    {
        t4 = c.u32((self + 0x608u));
        no = static_cast<int32_t>(c.u8(0x4236C4u));
        c.put32(o2, no);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t3 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
            }
            if (t3 != 0)
            {
                t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end3;
            }
            t2 = 0x0u;
        }
    end3:;
        {
            c.putF(o5, 0.0f);
            c.putF((o5 + 0x4u), 0.0f);
            c.putF((o5 + 0x8u), 0.0f);
            c.putF((o5 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1891C8u, {I(t4), I((t2 + 0x80u)), I(o1), I(o5), I(o0)}); // cDamageUnit::AddDamageCollBox
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1891ECu, {I(c.u32((self + 0x608u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    {
        c.putF(o6, 0.3f);
        c.putF((o6 + 0x4u), 3.0f);
        c.putF((o6 + 0x8u), 0.3f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    vx = (-1.8026f);
    vz = (-3.7497f);
    {
        c.putF(o7, vx);
        c.putF((o7 + 0x4u), 0.14f);
        c.putF((o7 + 0x8u), vz);
        c.putF((o7 + 0xCu), 1.0f);
    }
    vx_2 = (-1.8126f);
    {
        c.putF(o8, vx_2);
        c.putF((o8 + 0x4u), 0.14f);
        c.putF((o8 + 0x8u), 3.3203f);
        c.putF((o8 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x189294u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t5);
    c.call(0x1FE218u, 0x1892A8u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t6);
    if (c.u32((self + 0x600u)) != 0)
    {
        t7 = c.u32((self + 0x600u));
        {
            c.putF(o9, 0.0f);
            c.putF((o9 + 0x4u), 0.0f);
            c.putF((o9 + 0x8u), 0.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x1892DCu, {I(t7), I((self + 0x80u)), I(o7), I(o9), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag = c.u32((self + 0x600u));
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    if (c.u32((self + 0x604u)) != 0)
    {
        t8 = c.u32((self + 0x604u));
        {
            c.putF(o10, 0.0f);
            c.putF((o10 + 0x4u), 0.0f);
            c.putF((o10 + 0x8u), 0.0f);
            c.putF((o10 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x189318u, {I(t8), I((self + 0x80u)), I(o8), I(o10), I(o6)}); // cDamageUnit::AddDamageCollBox
        flag_2 = c.u32((self + 0x604u));
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 0))));
        }
    }
    c.put16((self + 0xCD2u), 1);
    c.put16((self + 0xCD4u), c.s16((self + 0xCD2u)));
    c.call(0x1B7280u, 0x189344u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x189354u, {I(self), I(1u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x189364u, {I(self), I(2u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x189374u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x189384u, {I(self), I(0x41u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x189394u, {I(self), I(0x42u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = static_cast<int32_t>(c.u8((0x4236C0u + static_cast<uint32_t>(i) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t10 = j < (add(static_cast<int32_t>(c.u8((0x4236C0u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.u8(((0x4236C0u + static_cast<uint32_t>(i) * 2u) + 0x1u)))));
                if (t10 != 0)
                {
                    {
                        t9 = c.u8((self + 0x2B4u));
                    }
                    t10 = j < static_cast<int32_t>(t9);
                }
                if (!((t10 != 0))) break;
                c.loop();
                {
                    no_2 = j;
                    c.put32(o2, no_2);
                    {
                        c.put32(o11, 0);
                        c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t12 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o11)) && (c.s32(o2) < c.s32(o12))));
                        }
                        if (t12 != 0)
                        {
                            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end16;
                        }
                        t11 = 0x0u;
                    }
                end16:;
                    flag_3 = (t11 + 0x154u);
                    {
                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 3))));
                    }
                    no_3 = j;
                    c.put32(o2, no_3);
                    {
                        c.put32(o13, 0);
                        c.put32(o14, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                        {
                            t14 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o13)) && (c.s32(o2) < c.s32(o14))));
                        }
                        if (t14 != 0)
                        {
                            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                            goto end19;
                        }
                        t13 = 0x0u;
                    }
                end19:;
                    flag_4 = (t13 + 0x154u);
                    {
                        c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 4))));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    num = static_cast<uint32_t>(c.u8(0x4236CBu));
    {
        c.putQuad(o15, vf0);
    }
    no_4 = static_cast<int32_t>(c.u8(0x4236C4u));
    c.put32(o2, no_4);
    {
        c.put32(o16, 0);
        c.put32(o17, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t16 = static_cast<uint8_t>(c.s32(o2) < c.s32(o17));
        }
        if (t16 != 0)
        {
            t15 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end23;
        }
        t15 = 0x0u;
    }
end23:;
    c.call(0x147C60u, 0x1894ECu, {I(o15), I(t15)}); // MtxGetTrans
    i_2 = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < num)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            no_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x4236CAu)) + i_2));
            c.put32(o2, no_5);
            {
                c.put32(o18, 0);
                c.put32(o19, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t18 = static_cast<uint8_t>(((c.s32(o2) >= c.s32(o18)) && (c.s32(o2) < c.s32(o19))));
                }
                if (t18 != 0)
                {
                    t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                    goto end26;
                }
                t17 = 0x0u;
            }
        end26:;
            pParts = t17;
            {
                c.putQuad(o20, vf0);
            }
            c.call(0x147C60u, 0x189548u, {I(o20), I(pParts)}); // MtxGetTrans
            {
                {
                    c.putQuad(o22, vf0);
                }
                vf4 = c.quad(o20);
                vf5 = c.quad(o15);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o22, vf4);
                {
                    vf4 = c.quad(o22);
                    c.putQuad(o21, vf4);
                }
            }
            {
                if (o20 != o21)
                {
                    c.putF(o20, c.f32(o21));
                    c.putF((o20 + 0x4u), c.f32((o21 + 0x4u)));
                    c.putF((o20 + 0x8u), c.f32((o21 + 0x8u)));
                }
                t19 = o20;
            }
            c.call(0x147C40u, 0x189594u, {I(pParts), I(o20)}); // MtxSetTrans
        }
        i_2 = i_2 + 1u;
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cOm07::R0_wait (func_001896E0)
template <class Env>
bool f1896E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t damage{};
    uint32_t t2{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1B7380u, 0x189724u, {I(self), I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)))}); // cOmBase::checkDamage
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                damage = c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x600u)) + 0x4Cu));
                t2 = (self + static_cast<uint32_t>(i) * 2u);
                c.put16((t2 + 0xCD2u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t2 + 0xCD2u))), damage)));
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0xCD2u))) < 0)
                {
                    c.put8((self + 0xCD6u), static_cast<int8_t>(i));
                    flag = (self + 0x5B0u);
                    {
                        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                    }
                    {
                        c.put8((self + 0x2F4u), 2u);
                        c.put8((self + 0x2F5u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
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
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cOm07::R0_die (Tramp_func_001B79B0_0018A110)
template <class Env>
bool f18A110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18A120u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm07::startPiece (func_0018A130)
template <class Env>
bool f18A130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // pieceSpeed
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // pieceRotSpeed
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    int32_t no_4{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t o{};
    uint32_t o_2{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    int32_t no_5{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o5, 0);
        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o5)) && (c.s32(o0) < c.s32(o6))));
        }
        if (t6 != 0)
        {
            t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end7;
        }
        t5 = 0x0u;
    }
end7:;
    c.call(0x1501D0u, 0x18A224u, {I(t5), I(c.u32((self + 0x250u)))}); // cParts::calcWorldMtx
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
    c.call(0x31D020u, 0x18A248u, {}); // fRand1_1
    t7 = c.f0();
    c.putF(o7, fadd(c.f32(o7), (fmul(t7, 0.05f))));
    c.call(0x31D000u, 0x18A268u, {}); // fRand0_1
    t8 = c.f0();
    c.putF((o7 + 0x4u), fadd(c.f32((o7 + 0x4u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x18A27Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o7 + 0x8u), fadd(c.f32((o7 + 0x8u)), (fmul(t9, 0.05f))));
    c.call(0x31D020u, 0x18A290u, {}); // fRand1_1
    t10 = c.f0();
    c.putF(o8, fadd(c.f32(o8), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x18A2A4u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((o8 + 0x4u), fadd(c.f32((o8 + 0x4u)), (fmul(t11, 0.08f))));
    c.call(0x31D020u, 0x18A2B8u, {}); // fRand1_1
    t12 = c.f0();
    c.putF((o8 + 0x8u), fadd(c.f32((o8 + 0x8u)), (fmul(t12, 0.08f))));
    t15 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
    no_5 = no;
    c.put32(o0, no_5);
    {
        c.put32(o9, 0);
        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o9)) && (c.s32(o0) < c.s32(o10))));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end11;
        }
        t13 = 0x0u;
    }
end11:;
    mtx = (t13 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x18A328u, {I(t15), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18A334u, {I(t15), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18A340u, {I(t15), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18A350u, {I((t15 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x18A35Cu, {I(t15), I(o7)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x18A368u, {I(t15), I(o8)}); // cScrPiece::setRotSpeed
        {
            c.putF(o11, 1.0f);
            c.putF((o11 + 0x4u), 1.0f);
            c.putF((o11 + 0x8u), 1.0f);
            c.putF((o11 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18A390u, {I(t15), I(o11)}); // cScrPiece::setScale
        c.putF((t15 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm07::breakPost (func_0018A3B8)
template <class Env>
bool f18A3B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (c.u32(((self + no * 4u) + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x18A3DCu, {I(c.u32(((self + no * 4u) + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
done:
    return c.leave();
}

// cOm07::breakGroup (func_0018A3E8)
template <class Env>
bool f18A3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // group
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rotSpeed
    uint32_t self{};
    uint32_t no{};
    uint32_t o{};
    uint32_t t1{};
    float s{};
    __m128i g2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    c.put32(o0, static_cast<int32_t>(c.arg(2)));
    c.call(0x1B7280u, 0x18A41Cu, {I(self), I(no), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18A42Cu, {I(self), I((no | 0x40u)), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x18A43Cu, {I(self), I(no), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x18A44Cu, {I(self), I((no | 0x40u)), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    o = (self + 0x5C0u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    {
        s = 0.02f;
        {
            vf4 = c.quad(o1);
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o1, vf4);
        }
        t1 = o1;
    }
    i = static_cast<int32_t>(c.u8((0x4236C0u + static_cast<uint32_t>(c.s32(o0)) * 2u)));
    once0 = 0u;
    for (;;)
    {
        {
            t3 = (add(static_cast<int32_t>(c.u8((0x4236C0u + static_cast<uint32_t>(c.s32(o0)) * 2u))), static_cast<int32_t>(c.u8(((0x4236C0u + static_cast<uint32_t>(c.s32(o0)) * 2u) + 0x1u)))));
        }
        if (!(((i < t3) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        c.loop();
        {
            c.call(0x18A130u, 0x18A4D8u, {I(self), I(i), I(o1), I(o2)}); // cOm07::startPiece
        }
        i = add(i, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm07__tf
template <class Env>
bool f18A548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B48u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1B8058u, 0x18A56Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18A584u, {I(s0), I(0x4236B8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm08.cpp

// cOm08::cOm08 (cOm08__ctor)
template <class Env>
bool f18A598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x18A5C0u, {I(self)}); // cOmBase::cOmBase
    c.put32((self + 0x214u), 0x423700u);
    t1 = (self + 0x610u);
    t2 = 7;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x18A5F0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm08::~cOm08 (cOm08__dtor)
template <class Env>
bool f18A620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423700u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x18A65Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1B6F38u, 0x18A66Cu, {I(self), I(how)}); // cOmBase::~cOmBase
done:
    return c.leave();
}

// cOm08::Initialize (SpawnCylinderDamageAndFlagPartsA)
template <class Env>
bool f18A680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18A69Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.02f);
        c.putF((o0 + 0x4u), 1.288f);
        c.putF((o0 + 0x8u), 1.02f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18A704u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x18A744u, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x14B6F8u, 0x18A75Cu, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x18A774u, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) & 0xFFFFFFFEu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t5 = 0x0u;
            }
        end8:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t7 = 0x0u;
            }
        end11:;
            flag_2 = (t7 + 0x154u);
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

// cOm08::R0_wait (func_0018A988)
template <class Env>
bool f18A988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18A9A0u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase::checkDamage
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

// cOm08::R0_die (Tramp_func_001B79B0_0018AD88)
template <class Env>
bool f18AD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18AD98u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm08::setPiece (func_0018ADA8)
template <class Env>
bool f18ADA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x18AE78u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18AE98u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x18AEB8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18AECCu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18AEE0u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18AEF4u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x610u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x18AF64u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18AF70u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18AF7Cu, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18AF8Cu, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x18AF98u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x18AFA4u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18AFCCu, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm08::setAllPiece (func_0018AFF8)
template <class Env>
bool f18AFF8(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t9{};
    float s{};
    __m128i g10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FD668u, 0x18B024u, {I(c.u32((self + 0x600u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x18B030u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x18B04Cu, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x18B06Cu, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x18B084u, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t5 = 0x0u;
            }
        end2:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t7 = 0x0u;
            }
        end5:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x18B178u, {I(self)}); // cModel::calcParts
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
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t9 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 8) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x18ADA8u, 0x18B1F0u, {I(self), I(i_2), I(o5), I(o6)}); // cOm08::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm08__tf
template <class Env>
bool f18B240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B58u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1B8058u, 0x18B264u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18B27Cu, {I(s0), I(0x4237B0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm09.cpp

// cOm09::cOm09 (cOm09__ctor)
template <class Env>
bool f18B290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18B2B8u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x4237E8u);
    t1 = (self + 0x660u);
    t2 = 8;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x18B2E8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm09::~cOm09 (cOm09__dtor)
template <class Env>
bool f18B318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4237E8u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x18B354u, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x18B364u, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm09::Initialize (SpawnCylinderDamageAndFlagPartsB)
template <class Env>
bool f18B378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18B394u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.02f);
        c.putF((o0 + 0x4u), 1.288f);
        c.putF((o0 + 0x8u), 1.02f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18B3FCu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x18B43Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x14B6F8u, 0x18B454u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x18B46Cu, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) & 0xFFFFFFFEu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t5 = 0x0u;
            }
        end8:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t7 = 0x0u;
            }
        end11:;
            flag_2 = (t7 + 0x154u);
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

// cOm09::R0_wait (func_0018B6A0)
template <class Env>
bool f18B6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18B6B8u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOm09::R0_die (Tramp_func_001B79B0_0018BAA0)
template <class Env>
bool f18BAA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18BAB0u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm09::setPiece (func_0018BAC0)
template <class Env>
bool f18BAC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x18BB90u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18BBB0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x18BBD0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18BBE4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18BBF8u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18BC0Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x18BC7Cu, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18BC88u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18BC94u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18BCA4u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x18BCB0u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x18BCBCu, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18BCE4u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm09::setAllPiece (func_0018BD10)
template <class Env>
bool f18BD10(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t9{};
    float s{};
    __m128i g10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18BD3Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x18BD48u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x18BD64u, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x18BD84u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x18BD9Cu, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t5 = 0x0u;
            }
        end2:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t7 = 0x0u;
            }
        end5:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x18BE90u, {I(self)}); // cModel::calcParts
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
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t9 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x18BAC0u, 0x18BF08u, {I(self), I(i_2), I(o5), I(o6)}); // cOm09::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm09::setCarry (func_0018BF40)
template <class Env>
bool f18BF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18BF74u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18BF88u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x18BF90u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm09::setBreak (cOmBase_startKnockStepC)
template <class Env>
bool f18BFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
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
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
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
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm09__tf
template <class Env>
bool f18C048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B68u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C8F30u, 0x18C06Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18C084u, {I(s0), I(0x4238A0u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm0a.cpp

// cOm0a::cOm0a (cOm0a__ctor)
template <class Env>
bool f18C098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18C0C0u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x4238D8u);
    t1 = (self + 0x660u);
    t2 = 8;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x18C0F0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm0a::~cOm0a (cOm0a__dtor)
template <class Env>
bool f18C120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4238D8u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x18C15Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x18C16Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm0a::Initialize (SpawnDamageVolumeAndFlagParts_A)
template <class Env>
bool f18C180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18C1A0u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.0568f);
        c.putF((o0 + 0x4u), 1.0587f);
        c.putF((o0 + 0x8u), 1.0568f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = (1.25870001f);
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18C218u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x18C248u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x14B6F8u, 0x18C260u, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x18C278u, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) & 0xFFFFFFFEu);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t5 = 0x0u;
            }
        end8:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t7 = 0x0u;
            }
        end11:;
            flag_2 = (t7 + 0x154u);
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

// cOm0a::R0_wait (func_0018C4A8)
template <class Env>
bool f18C4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18C4C0u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOm0a::R0_die (Tramp_func_001B79B0_0018C8A8)
template <class Env>
bool f18C8A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18C8B8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm0a::setPiece (func_0018C8C8)
template <class Env>
bool f18C8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x18C998u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18C9B8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x18C9D8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18C9ECu, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18CA00u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18CA14u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x18CA84u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18CA90u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18CA9Cu, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18CAACu, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x18CAB8u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x18CAC4u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18CAECu, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm0a::setAllPiece (func_0018CB18)
template <class Env>
bool f18CB18(Env &env, R5900Context *ctx)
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
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t t9{};
    float s{};
    __m128i g10{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18CB44u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x14B6F8u, 0x18CB50u, {I(self), I(1)}); // cModel::getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x18CB6Cu, {I(self), I(0)}); // cModel::getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
    c.call(0x14B6F8u, 0x18CB8Cu, {I(self), I(0)}); // cModel::getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 0x2000u);
    c.call(0x14B6F8u, 0x18CBA4u, {I(self), I(1)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 0x2000u);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end2;
                }
                t5 = 0x0u;
            }
        end2:;
            flag = (t5 + 0x154u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            no_2 = i;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end5;
                }
                t7 = 0x0u;
            }
        end5:;
            flag_2 = (t7 + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        i = add(i, 1);
    }
    c.call(0x149EB8u, 0x18CC98u, {I(self)}); // cModel::calcParts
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
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o5, vf4);
        }
        t9 = o5;
    }
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.099999994f));
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 9) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x18C8C8u, 0x18CD10u, {I(self), I(i_2), I(o5), I(o6)}); // cOm0a::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm0a::setCarry (func_0018CD48)
template <class Env>
bool f18CD48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18CD7Cu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18CD90u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x18CD98u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm0a::setBreak (cOmBase_startKnockStepD)
template <class Env>
bool f18CDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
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
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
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
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0a__tf
template <class Env>
bool f18CE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B78u) == 0)
    {
        c.call(0x1C8F30u, 0x18CE74u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18CE8Cu, {I(0x785B78u), I(0x423990u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B78u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm0b.cpp

// cOm0b::cOm0b (cOm0b__ctor)
template <class Env>
bool f18CEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18CEC8u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x4239C8u);
    t1 = (self + 0x660u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x18CEF8u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm0b::~cOm0b (cOm0b__dtor)
template <class Env>
bool f18CF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x4239C8u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x18CF64u, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x18CF74u, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm0b::Initialize (cOm0b_Initialize)
template <class Env>
bool f18CF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18CFA4u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.02f);
        c.putF((o0 + 0x4u), 1.288f);
        c.putF((o0 + 0x8u), 1.02f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18D00Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x18D04Cu, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1B7280u, 0x18D068u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18D078u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t3 = 0x0u;
            }
        end8:;
            flag = (t3 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t5 = 0x0u;
            }
        end11:;
            flag_2 = (t5 + 0x154u);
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

// cOm0b::R0_wait (func_0018D298)
template <class Env>
bool f18D298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18D2B0u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOm0b::R0_die (Tramp_func_001B79B0_0018D698)
template <class Env>
bool f18D698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18D6A8u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm0b::setPiece (func_0018D6B8)
template <class Env>
bool f18D6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x18D788u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18D7A8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x18D7BCu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18D7D0u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18D7E4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18D7F8u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x18D868u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18D874u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18D880u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18D890u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x18D89Cu, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x18D8A8u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18D8D0u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm0b::setAllPiece (func_0018D8F8)
template <class Env>
bool f18D8F8(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18D924u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x18D938u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18D948u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x18D958u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x18D968u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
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
    c.call(0x149EB8u, 0x18DA50u, {I(self)}); // cModel::calcParts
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
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x18D6B8u, 0x18DAC8u, {I(self), I(i_2), I(o5), I(o6)}); // cOm0b::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm0b::setCarry (func_0018DB00)
template <class Env>
bool f18DB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18DB34u, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18DB48u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x18DB50u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm0b::setBreak (cOmBase_startKnockStepE)
template <class Env>
bool f18DB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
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
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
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
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0b__tf
template <class Env>
bool f18DC08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B88u) == 0)
    {
        c.call(0x1C8F30u, 0x18DC2Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18DC44u, {I(0x785B88u), I(0x423A80u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B88u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm0c.cpp

// cOm0c::cOm0c (cOm0c__ctor)
template <class Env>
bool f18DC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18DC80u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x423AB8u);
    t1 = (self + 0x660u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x18DCB0u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm0c::~cOm0c (cOm0c__dtor)
template <class Env>
bool f18DCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423AB8u);
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FE278u, 0x18DD1Cu, {I(0x574380u), I(c.u32((self + 0x650u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x650u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x18DD2Cu, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm0c::Initialize (cOm0c_Initialize)
template <class Env>
bool f18DD40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t5{};
    uint8_t t6{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18DD5Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.02f);
        c.putF((o0 + 0x4u), 1.288f);
        c.putF((o0 + 0x8u), 1.02f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18DDC4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x650u), t1);
    if (c.u32((self + 0x650u)) != 0)
    {
        t2 = c.u32((self + 0x650u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x18DE04u, {I(t2), I((self + 0x80u)), I(o2), I(o3)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1B7280u, 0x18DE20u, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18DE30u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o4, no);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end8;
                }
                t3 = 0x0u;
            }
        end8:;
            flag = (t3 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o4, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t6 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o7)) && (c.s32(o4) < c.s32(o8))));
                }
                if (t6 != 0)
                {
                    t5 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end11;
                }
                t5 = 0x0u;
            }
        end11:;
            flag_2 = (t5 + 0x154u);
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

// cOm0c::R0_wait (func_0018E050)
template <class Env>
bool f18E050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18E068u, {I(self), I(c.u32((self + 0x650u)))}); // cOmBase::checkDamage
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

// cOm0c::R0_die (Tramp_func_001B79B0_0018E450)
template <class Env>
bool f18E450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18E460u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm0c::setPiece (func_0018E470)
template <class Env>
bool f18E470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x18E540u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18E560u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x18E574u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18E588u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18E59Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18E5B0u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x660u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x18E620u, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18E62Cu, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18E638u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18E648u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x18E654u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x18E660u, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18E688u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm0c::setAllPiece (func_0018E6B0)
template <class Env>
bool f18E6B0(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18E6DCu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x18E6F0u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18E700u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x18E710u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x18E720u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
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
    c.call(0x149EB8u, 0x18E808u, {I(self)}); // cModel::calcParts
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
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 6) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x18E470u, 0x18E880u, {I(self), I(i_2), I(o5), I(o6)}); // cOm0c::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cOm0c::setCarry (func_0018E8B8)
template <class Env>
bool f18E8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = (self + 0x5B0u);
    {
        c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 3)))));
    }
    flag_2 = (self + 0x5B0u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
    if (c.u32((self + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18E8ECu, {I(c.u32((self + 0x650u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18E900u, {I(0x5CAE50u), I(c.u64((self + 0x540u))), I8(0u)}); // cCollisionScroll::SetCollEnable
    c.call(0x1C7E08u, 0x18E908u, {I(self)}); // cOmThrow::Initialize
done:
    return c.leave();
}

// cOm0c::setBreak (cOmBase_startKnockStepF)
template <class Env>
bool f18E918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x5B0u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    if (!(t1 != 0))
    {
        self_2 = c.u32((self + 0xF0u));
        o = (self + 0x490u);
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
        self_3 = (self + 0x5C0u);
        {
            if (self_3 != o0)
            {
                c.putF(self_3, c.f32(o0));
                c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t2 = self_3;
        }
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
        flag_3 = (self + 0x5B0u);
        {
            c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0c__tf
template <class Env>
bool f18E9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B98u) == 0)
    {
        c.call(0x1C8F30u, 0x18E9E4u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18E9FCu, {I(0x785B98u), I(0x423B70u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm0d.cpp

// cOm0d::cOm0d (cOm0d__ctor)
template <class Env>
bool f18EA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x18EA38u, {I(self)}); // cOmScrfix::cOmScrfix
    c.put32((self + 0x214u), 0x423B88u);
    t1 = (self + 0x620u);
    t2 = 5;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x18EA68u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm0d::~cOm0d (cOm0d__dtor)
template <class Env>
bool f18EA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423B88u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x18EAD4u, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1C2820u, 0x18EAE4u, {I(self), I(how)}); // cOmScrfix::~cOmScrfix
done:
    return c.leave();
}

// cOm0d::Initialize (cOm0d_Initialize)
template <class Env>
bool f18EAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t pPiece{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18EB18u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.4f);
        c.putF((o0 + 0x4u), 1.2218f);
        c.putF((o0 + 0x8u), 4.672f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18EB90u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x18EBC0u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    pPiece = (self + 0x620u);
    {
        c.put32((self + 0x608u), pPiece);
        c.put8((self + 0x60Cu), static_cast<int8_t>(6));
    }
    c.put32((self + 0x5ECu), 7u);
    c.put32((self + 0x5E8u), 0u);
    c.put32((self + 0x5E4u), 0u);
    c.put32((self + 0x5F0u), 0u);
    c.put16((self + 0x5F4u), (-1));
    c.put16((self + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x18EC04u, {I(self)}); // cOmScrfix::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm0d::Move (Tramp_func_001C29D0_0018EC28)
template <class Env>
bool f18EC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x18EC38u, {I(self)}); // cOmScrfix::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0d__tf
template <class Env>
bool f18EC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BA8u) == 0)
    {
        c.call(0x1C3BE8u, 0x18EC6Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x18EC84u, {I(0x785BA8u), I(0x423C58u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm0e.cpp

// cOm0e::cOm0e (cOm0e__ctor)
template <class Env>
bool f18EC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFAC8u, 0x18ECACu, {I(self)}); // cOmGlass::cOmGlass
    c.put32((self + 0x214u), 0x423C70u);
done:
    c.returnI(self);
    return c.leave();
}

// cOm0e::~cOm0e (cOm0e__dtor)
template <class Env>
bool f18ECD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423C70u);
    if (c.u32((self + 0x600u)) != 0)
    {
        c.call(0x1FE278u, 0x18ED0Cu, {I(0x574380u), I(c.u32((self + 0x600u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x600u), 0x0u);
    }
    c.call(0x1BFB00u, 0x18ED1Cu, {I(self), I(how)}); // cOmGlass::~cOmGlass
done:
    return c.leave();
}

// cOm0e::Initialize (SpawnDamageTakeVolumeC)
template <class Env>
bool f18ED30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18ED50u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.90639997f);
        c.putF((o0 + 0x4u), 2.0f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vy_2 = ((-1.0f));
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), vy_2);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18EDD4u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x18EE04u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.call(0x1BFB28u, 0x18EE18u, {I(self)}); // cOmGlass::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm0e::Move (Tramp_func_001BFB80_0018EE38)
template <class Env>
bool f18EE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BFB80u, 0x18EE48u, {I(self)}); // cOmGlass::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0e__tf
template <class Env>
bool f18EE58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BB8u) == 0)
    {
        c.call(0x1C0018u, 0x18EE7Cu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x18EE94u, {I(0x785BB8u), I(0x423D28u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm0f.cpp

// cOm0f::cOm0f (cOm0f__ctor)
template <class Env>
bool f18EEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x18EED0u, {I(self)}); // cOmDoor::cOmDoor
    c.put32((self + 0x214u), 0x423D40u);
    t1 = (self + 0x650u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_2 = (t1 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (t1 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (t1 + 0x30u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x40u);
            {
                c.putQuad(self_5, vf0);
            }
            c.call(0x16F640u, 0x18EF00u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm0f::~cOm0f (cOm0f__dtor)
template <class Env>
bool f18EF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423D40u);
    c.call(0x1BBF00u, 0x18EF4Cu, {I(self), I(how)}); // cOmDoor::~cOmDoor
done:
    return c.leave();
}

// cOm0f::Initialize (DoorBox_initWithBoxB)
template <class Env>
bool f18EF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    float vx_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t hp{};
    uint32_t self_2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18EF78u, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 1.5f);
        c.putF((o0 + 0x4u), 2.4f);
        c.putF((o0 + 0x8u), 0.2f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    vx_2 = (fmul(fneg(c.f32(o0)), 0.5f));
    {
        c.putF(o2, vx_2);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE218u, 0x18F000u, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0)
    {
        t2 = c.u32((self + 0x600u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FD9D8u, 0x18F030u, {I(t2), I((self + 0x80u)), I(o2), I(o3), I(o1)}); // cDamageUnit::AddDamageCollBox
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    self_2 = (self + 0x610u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_2;
    }
    c.call(0x1BD228u, 0x18F064u, {I(self)}); // cOmDoor::setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7);
    c.call(0x1BBF68u, 0x18F07Cu, {I(self)}); // cOmDoor::Initialize
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cOm0f::Move (Tramp_func_001BC0A0_0018F0A0)
template <class Env>
bool f18F0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BC0A0u, 0x18F0B0u, {I(self)}); // cOmDoor::Move
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0f__tf
template <class Env>
bool f18F0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BC8u) == 0)
    {
        c.call(0x1BD528u, 0x18F0E4u, {}); // func_001BD528
        c.call(0x31EEA8u, 0x18F0FCu, {I(0x785BC8u), I(0x423DF0u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cOm10.cpp

// cOm10::cOm10 (cEm_constructWithRecords)
template <class Env>
bool f18F110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18F130u, {I(self)}); // cOmThrow::cOmThrow
    c.put32((self + 0x214u), 0x423E48u);
    self_2 = (self + 0x660u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x670u);
    {
        c.putQuad(self_3, vf0);
    }
    t1 = (self + 0x680u);
    t2 = 6;
    for (;;)
    {
        {
            {
                c.putQuad(t1, vf0);
            }
            self_4 = (t1 + 0x10u);
            {
                c.putQuad(self_4, vf0);
            }
            self_5 = (t1 + 0x20u);
            {
                c.putQuad(self_5, vf0);
            }
            self_6 = (t1 + 0x30u);
            {
                c.putQuad(self_6, vf0);
            }
            self_7 = (t1 + 0x40u);
            {
                c.putQuad(self_7, vf0);
            }
            c.call(0x16F640u, 0x18F170u, {I(t1), I8(0u)}); // cScrPiece::setActive
        }
        t1 += 96u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// cOm10::~cOm10 (cOm10__dtor)
template <class Env>
bool f18F1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x423E48u);
    if (c.u32((self + 0x654u)) != 0)
    {
        c.call(0x1FE278u, 0x18F1DCu, {I(0x574380u), I(c.u32((self + 0x654u)))}); // cDamageManage::ReleaseDamageTake
        c.put32((self + 0x654u), 0x0u);
    }
    if (c.u32((self + 0x658u)) != 0)
    {
        c.call(0x1FE148u, 0x18F1F4u, {I(0x574380u), I(c.u32((self + 0x658u)))}); // cDamageManage::ReleaseDamageGive
        c.put32((self + 0x658u), 0x0u);
    }
    c.call(0x1C7DE0u, 0x18F204u, {I(self), I(how)}); // cOmThrow::~cOmThrow
done:
    return c.leave();
}

// cOm10::Initialize (cOmDamageBox_setupGuard)
template <class Env>
bool f18F218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // size
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // box
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ofs
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x8u; // a temporary
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t pl{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t hp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t flag{};
    int32_t no_2{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t flag_2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18F23Cu, {I(self)}); // cOmBase::Initialize
    {
        c.putF(o0, 0.872f);
        c.putF((o0 + 0x4u), 1.34f);
        c.putF((o0 + 0x8u), 0.872f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    vx = c.f32(o0);
    vy = c.f32((o0 + 0x4u));
    vz = c.f32((o0 + 0x8u));
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
        c.putF((o2 + 0xCu), 1.0f);
    }
    c.call(0x1FE0E8u, 0x18F2A8u, {I(0x574380u), I(3u), I(self)}); // cDamageManage::CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x658u), t1);
    if (c.u32((self + 0x658u)) != 0)
    {
        c.call(0x2DB6B0u, 0x18F2B8u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        pl = t2;
        t3 = c.u32((self + 0x658u));
        {
            c.putF(o3, 0.0f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
            c.putF((o3 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x18F2E8u, {I(t3), I((self + 0x80u)), I(o3)}, {2.5f}); // cDamageUnit::AddDamageCollSphere
        c.put16((c.u32((self + 0x658u)) + 0x46u), 82);
        c.put32((c.u32((self + 0x658u)) + 0x4Cu), toInt((fmul(c.f32((pl + 0x600u)), 8e+01f))));
        c.call(0x1FD668u, 0x18F31Cu, {I(c.u32((self + 0x658u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1FE218u, 0x18F32Cu, {I(0x574380u), I(self), I(2u)}); // cDamageManage::CreateDamageTake
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x654u), t4);
    if (c.u32((self + 0x654u)) != 0)
    {
        t5 = c.u32((self + 0x654u));
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDC00u, 0x18F36Cu, {I(t5), I((self + 0x80u)), I(o2), I(o4)}, {c.f32((o1 + 0x4u)), (fmul(c.f32(o1), 0.5f))}); // cDamageUnit::AddDamageCollCylinder
    }
    {
        c.put16((self + 0x548u), static_cast<int16_t>(50));
        hp = 50;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put8((self + 0x65Cu), 0u);
    c.call(0x1B7280u, 0x18F38Cu, {I(self), I(0u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18F39Cu, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 7) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = i;
            c.put32(o5, no);
            {
                c.put32(o6, 0);
                c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t7 = static_cast<uint8_t>(((c.s32(o5) >= c.s32(o6)) && (c.s32(o5) < c.s32(o7))));
                }
                if (t7 != 0)
                {
                    t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                    goto end9;
                }
                t6 = 0x0u;
            }
        end9:;
            flag = (t6 + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
            }
            no_2 = i;
            c.put32(o5, no_2);
            {
                c.put32(o8, 0);
                c.put32(o9, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t9 = static_cast<uint8_t>(((c.s32(o5) >= c.s32(o8)) && (c.s32(o5) < c.s32(o9))));
                }
                if (t9 != 0)
                {
                    t8 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o5)) * 4u));
                    goto end12;
                }
                t8 = 0x0u;
            }
        end12:;
            flag_2 = (t8 + 0x154u);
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

// cOm10::R0_wait (cOmHit_onDamageHit)
template <class Env>
bool f18F5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18F5E8u, {I(self), I(c.u32((self + 0x654u)))}); // cOmBase::checkDamage
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOm10::R0_die (Tramp_func_001B79B0_0018FBF0)
template <class Env>
bool f18FBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18FC00u, {I(self)}); // cOmBase::dieCommon
done:
    return c.leave();
}

// cOm10::setPiece (func_0018FC10)
template <class Env>
bool f18FC10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // spd
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t speed{};
    uint32_t rotSpeed{};
    int32_t no_2{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t flag{};
    int32_t no_3{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t flag_2{};
    uint32_t o{};
    uint32_t o_2{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t no_4{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t mtx{};
    float gravity{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    speed = static_cast<uint32_t>(c.arg(2));
    rotSpeed = static_cast<uint32_t>(c.arg(3));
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
    flag = (t1 + 0x154u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
    }
    no_3 = no;
    c.put32(o0, no_3);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
        }
        if (t4 != 0)
        {
            t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end4;
        }
        t3 = 0x0u;
    }
end4:;
    flag_2 = (t3 + 0x154u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 4))));
    }
    o = speed;
    {
        vf4 = c.quad(o);
        c.putQuad(o5, vf4);
    }
    o_2 = rotSpeed;
    {
        vf4 = c.quad(o_2);
        c.putQuad(o6, vf4);
    }
    c.call(0x31D020u, 0x18FCE0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o5, fadd(c.f32(o5), (fmul(t5, 0.3f))));
    c.call(0x31D000u, 0x18FD00u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), (fmul(t6, 0.6f))));
    c.call(0x31D020u, 0x18FD20u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o5 + 0x8u), fadd(c.f32((o5 + 0x8u)), (fmul(t7, 0.3f))));
    c.call(0x31D020u, 0x18FD34u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o6, fadd(c.f32(o6), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18FD48u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o6 + 0x4u), fadd(c.f32((o6 + 0x4u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18FD5Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((o6 + 0x8u), fadd(c.f32((o6 + 0x8u)), (fmul(t10, 0.1f))));
    t13 = ((self + static_cast<uint32_t>(no) * 96u) + 0x680u);
    no_4 = no;
    c.put32(o0, no_4);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t12 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o7)) && (c.s32(o0) < c.s32(o8))));
        }
        if (t12 != 0)
        {
            t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end9;
        }
        t11 = 0x0u;
    }
end9:;
    mtx = (t11 + 0x80u);
    gravity = (-0.02f);
    {
        c.call(0x16F640u, 0x18FDCCu, {I(t13), I8(1u)}); // cScrPiece::setActive
        c.call(0x173998u, 0x18FDD8u, {I(t13), I(mtx)}); // cScrPiece::setMat
        c.call(0x147C60u, 0x18FDE4u, {I(t13), I(mtx)}); // MtxGetTrans
        c.call(0x147C88u, 0x18FDF4u, {I((t13 + 0x10u)), I(mtx), I8(0u)}); // MtxGetRotVec
        c.call(0x173908u, 0x18FE00u, {I(t13), I(o5)}); // cScrPiece::setSpeed
        c.call(0x173938u, 0x18FE0Cu, {I(t13), I(o6)}); // cScrPiece::setRotSpeed
        {
            c.putF(o9, 1.0f);
            c.putF((o9 + 0x4u), 1.0f);
            c.putF((o9 + 0x8u), 1.0f);
            c.putF((o9 + 0xCu), 1.0f);
        }
        c.call(0x173968u, 0x18FE34u, {I(t13), I(o9)}); // cScrPiece::setScale
        c.putF((t13 + 0x58u), gravity);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cOm10::setAllPiece (func_0018FE60)
template <class Env>
bool f18FE60(Env &env, R5900Context *ctx)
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
    if (c.u32((self + 0x654u)) != 0)
    {
        c.call(0x1FD668u, 0x18FE8Cu, {I(c.u32((self + 0x654u))), I8(0u)}); // cDamageUnit::SetDamageCollActive
    }
    c.call(0x1B7280u, 0x18FEA0u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7280u, 0x18FEB0u, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
    c.call(0x1B7300u, 0x18FEC0u, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.call(0x1B7300u, 0x18FED0u, {I(self), I(0x40u), I8(0u)}); // cOmBase::setMeshTransFromLayer
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 7) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i)))) break;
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
    c.call(0x149EB8u, 0x18FFB8u, {I(self)}); // cModel::calcParts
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
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(((i_2 < 7) && (static_cast<int32_t>(c.u8((self + 0x2B4u))) != i_2)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x18FC10u, 0x190030u, {I(self), I(i_2), I(o5), I(o6)}); // cOm10::setPiece
        }
        i_2 = add(i_2, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}
}

extern const Function kCode18[214] = {
    {"cOl2b_setOpen", 0x180310u, &leafEntry<&f180310<kamite::native::RealEnv>>},
    {"cOl2b_setClose", 0x180338u, &leafEntry<&f180338<kamite::native::RealEnv>>},
    {"cOl2b_setInit", 0x180360u, &leafEntry<&f180360<kamite::native::RealEnv>>},
    {"cOl2b_setOpenFix", 0x180388u, &loopEntry<&f180388<kamite::native::RealEnv>>},
    {"cOl2b_setCloseFix", 0x180440u, &loopEntry<&f180440<kamite::native::RealEnv>>},
    {"cOl2b_setInitFix", 0x1804F8u, &loopEntry<&f1804F8<kamite::native::RealEnv>>},
    {"cOl2b_setFire", 0x1805A8u, &callEntry<&f1805A8<kamite::native::RealEnv>>},
    {"cOl2b_clearFire", 0x180648u, &callEntry<&f180648<kamite::native::RealEnv>>},
    {"cOl2b_getState", 0x180688u, &leafEntry<&f180688<kamite::native::RealEnv>>},
    {"cOl2b_isActive", 0x180690u, &leafEntry<&f180690<kamite::native::RealEnv>>},
    {"func_00180698", 0x180698u, &leafEntry<&f180698<kamite::native::RealEnv>>},
    {"cOl2b__tf", 0x180878u, &callEntry<&f180878<kamite::native::RealEnv>>},
    {"func_001808C8", 0x1808C8u, &callEntry<&f1808C8<kamite::native::RealEnv>>},
    {"cOl2c__ctor", 0x1808E8u, &callEntry<&f1808E8<kamite::native::RealEnv>>},
    {"cOl2c__dtor", 0x1809B0u, &callEntry<&f1809B0<kamite::native::RealEnv>>},
    {"cOmBoxObj_setup", 0x180A10u, &callEntry<&f180A10<kamite::native::RealEnv>>},
    {"func_00180CD8", 0x180CD8u, &callEntry<&f180CD8<kamite::native::RealEnv>>},
    {"NoOp_1812B0", 0x1812B0u, &leafEntry<&f1812B0<kamite::native::RealEnv>>},
    {"NoOp_1815A8", 0x1815A8u, &leafEntry<&f1815A8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001815B0", 0x1815B0u, &callEntry<&f1815B0<kamite::native::RealEnv>>},
    {"cOl2c_isFireStart", 0x1815D0u, &leafEntry<&f1815D0<kamite::native::RealEnv>>},
    {"cOl2c_isFire", 0x1815D8u, &leafEntry<&f1815D8<kamite::native::RealEnv>>},
    {"cOl2c__tf", 0x1815E0u, &callEntry<&f1815E0<kamite::native::RealEnv>>},
    {"cOl2d__ctor", 0x181638u, &callEntry<&f181638<kamite::native::RealEnv>>},
    {"cOl2d__dtor", 0x1816C0u, &callEntry<&f1816C0<kamite::native::RealEnv>>},
    {"DoorObj_construct2", 0x1816E8u, &callEntry<&f1816E8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_001817C8", 0x1817C8u, &callEntry<&f1817C8<kamite::native::RealEnv>>},
    {"cOl2d__tf", 0x1817E8u, &callEntry<&f1817E8<kamite::native::RealEnv>>},
    {"cOl2e__ctor", 0x181838u, &callEntry<&f181838<kamite::native::RealEnv>>},
    {"cOl2e__dtor", 0x1818C0u, &callEntry<&f1818C0<kamite::native::RealEnv>>},
    {"cOl2e_Initialize", 0x181920u, &callEntry<&f181920<kamite::native::RealEnv>>},
    {"func_00181C20", 0x181C20u, &callEntry<&f181C20<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00182020", 0x182020u, &callEntry<&f182020<kamite::native::RealEnv>>},
    {"func_00182040", 0x182040u, &callEntry<&f182040<kamite::native::RealEnv>>},
    {"func_00182280", 0x182280u, &callEntry<&f182280<kamite::native::RealEnv>>},
    {"func_00182488", 0x182488u, &callEntry<&f182488<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepO", 0x1824E8u, &leafEntry<&f1824E8<kamite::native::RealEnv>>},
    {"cOl2e__tf", 0x182590u, &callEntry<&f182590<kamite::native::RealEnv>>},
    {"cOl2f__ctor", 0x1825E0u, &callEntry<&f1825E0<kamite::native::RealEnv>>},
    {"cOl2f__dtor", 0x182668u, &callEntry<&f182668<kamite::native::RealEnv>>},
    {"cOl2f_Initialize", 0x182690u, &callEntry<&f182690<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00182818", 0x182818u, &callEntry<&f182818<kamite::native::RealEnv>>},
    {"cOl2f__tf", 0x182838u, &callEntry<&f182838<kamite::native::RealEnv>>},
    {"cOl30__ctor", 0x182888u, &callEntry<&f182888<kamite::native::RealEnv>>},
    {"cObj_initWithSubRecord", 0x182908u, &callEntry<&f182908<kamite::native::RealEnv>>},
    {"cOl30_Initialize", 0x182958u, &callEntry<&f182958<kamite::native::RealEnv>>},
    {"func_00182AE0", 0x182AE0u, &callEntry<&f182AE0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00182FD8", 0x182FD8u, &callEntry<&f182FD8<kamite::native::RealEnv>>},
    {"cOl30_SetInitialPosition", 0x182FF8u, &callEntry<&f182FF8<kamite::native::RealEnv>>},
    {"cOl30_setPosAndPlace", 0x183240u, &callEntry<&f183240<kamite::native::RealEnv>>},
    {"cOl30_setRot", 0x1832A8u, &callEntry<&f1832A8<kamite::native::RealEnv>>},
    {"GetSingleton785A98_1832F0", 0x1832F0u, &callEntry<&f1832F0<kamite::native::RealEnv>>},
    {"cOl31__ctor", 0x183348u, &callEntry<&f183348<kamite::native::RealEnv>>},
    {"cOl31__dtor", 0x183380u, &callEntry<&f183380<kamite::native::RealEnv>>},
    {"cOl31_Initialize", 0x1833E0u, &callEntry<&f1833E0<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_001834F0", 0x1834F0u, &callEntry<&f1834F0<kamite::native::RealEnv>>},
    {"func_00183510", 0x183510u, &callEntry<&f183510<kamite::native::RealEnv>>},
    {"cOl31__tf", 0x183550u, &callEntry<&f183550<kamite::native::RealEnv>>},
    {"cOl32__ctor", 0x1835A0u, &callEntry<&f1835A0<kamite::native::RealEnv>>},
    {"cOl32__dtor", 0x183628u, &callEntry<&f183628<kamite::native::RealEnv>>},
    {"cOl32_Initialize", 0x183650u, &callEntry<&f183650<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_001837D8", 0x1837D8u, &callEntry<&f1837D8<kamite::native::RealEnv>>},
    {"cOl32__tf", 0x1837F8u, &callEntry<&f1837F8<kamite::native::RealEnv>>},
    {"cOl40__ctor", 0x183848u, &callEntry<&f183848<kamite::native::RealEnv>>},
    {"cOl40__dtor", 0x1838D8u, &callEntry<&f1838D8<kamite::native::RealEnv>>},
    {"cOl40_Initialize", 0x183980u, &callEntry<&f183980<kamite::native::RealEnv>>},
    {"func_001846D8", 0x1846D8u, &callEntry<&f1846D8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00184A20", 0x184A20u, &callEntry<&f184A20<kamite::native::RealEnv>>},
    {"func_00184A40", 0x184A40u, &callEntry<&f184A40<kamite::native::RealEnv>>},
    {"func_00184B60", 0x184B60u, &callEntry<&f184B60<kamite::native::RealEnv>>},
    {"func_00184CE0", 0x184CE0u, &callEntry<&f184CE0<kamite::native::RealEnv>>},
    {"func_00184E60", 0x184E60u, &callEntry<&f184E60<kamite::native::RealEnv>>},
    {"func_00184FE0", 0x184FE0u, &callEntry<&f184FE0<kamite::native::RealEnv>>},
    {"func_001850B0", 0x1850B0u, &callEntry<&f1850B0<kamite::native::RealEnv>>},
    {"func_00185180", 0x185180u, &callEntry<&f185180<kamite::native::RealEnv>>},
    {"func_001851C0", 0x1851C0u, &callEntry<&f1851C0<kamite::native::RealEnv>>},
    {"func_001852E8", 0x1852E8u, &callEntry<&f1852E8<kamite::native::RealEnv>>},
    {"cOmBase_setDispModeLayers1E", 0x1855A8u, &callEntry<&f1855A8<kamite::native::RealEnv>>},
    {"func_00185690", 0x185690u, &callEntry<&f185690<kamite::native::RealEnv>>},
    {"func_00185910", 0x185910u, &callEntry<&f185910<kamite::native::RealEnv>>},
    {"func_00185A20", 0x185A20u, &callEntry<&f185A20<kamite::native::RealEnv>>},
    {"SetMeshLayerAndPlayEffect", 0x185BD0u, &callEntry<&f185BD0<kamite::native::RealEnv>>},
    {"func_00185CB8", 0x185CB8u, &callEntry<&f185CB8<kamite::native::RealEnv>>},
    {"cOmBase_setDispMode", 0x185E68u, &callEntry<&f185E68<kamite::native::RealEnv>>},
    {"cOmBase_setDispModeLayers2E", 0x185F50u, &callEntry<&f185F50<kamite::native::RealEnv>>},
    {"func_00186038", 0x186038u, &callEntry<&f186038<kamite::native::RealEnv>>},
    {"func_00186598", 0x186598u, &callEntry<&f186598<kamite::native::RealEnv>>},
    {"cOl40_isDead", 0x186670u, &leafEntry<&f186670<kamite::native::RealEnv>>},
    {"cOl40_setVitalMax", 0x186678u, &leafEntry<&f186678<kamite::native::RealEnv>>},
    {"Tramp_func_0014EFA8_001866A0", 0x1866A0u, &callEntry<&f1866A0<kamite::native::RealEnv>>},
    {"cOl40__tf", 0x1866D8u, &callEntry<&f1866D8<kamite::native::RealEnv>>},
    {"cOm00__ctor", 0x186738u, &callEntry<&f186738<kamite::native::RealEnv>>},
    {"cOm00__dtor", 0x1867C0u, &callEntry<&f1867C0<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxA", 0x1867E8u, &callEntry<&f1867E8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_00186928", 0x186928u, &callEntry<&f186928<kamite::native::RealEnv>>},
    {"cOm00__tf", 0x186948u, &callEntry<&f186948<kamite::native::RealEnv>>},
    {"cOm01__ctor", 0x186998u, &callEntry<&f186998<kamite::native::RealEnv>>},
    {"cOm01__dtor", 0x186A20u, &callEntry<&f186A20<kamite::native::RealEnv>>},
    {"cOm01_Initialize", 0x186A80u, &callEntry<&f186A80<kamite::native::RealEnv>>},
    {"func_00186D90", 0x186D90u, &callEntry<&f186D90<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00187190", 0x187190u, &callEntry<&f187190<kamite::native::RealEnv>>},
    {"func_001871B0", 0x1871B0u, &callEntry<&f1871B0<kamite::native::RealEnv>>},
    {"func_001873F0", 0x1873F0u, &callEntry<&f1873F0<kamite::native::RealEnv>>},
    {"func_001875F8", 0x1875F8u, &callEntry<&f1875F8<kamite::native::RealEnv>>},
    {"func_00187658", 0x187658u, &leafEntry<&f187658<kamite::native::RealEnv>>},
    {"cOm01__tf", 0x187700u, &callEntry<&f187700<kamite::native::RealEnv>>},
    {"cOm02__ctor", 0x187750u, &callEntry<&f187750<kamite::native::RealEnv>>},
    {"cOm02__dtor", 0x1877D8u, &callEntry<&f1877D8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox_20_16", 0x187838u, &callEntry<&f187838<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00187958", 0x187958u, &callEntry<&f187958<kamite::native::RealEnv>>},
    {"cOm02__tf", 0x187978u, &callEntry<&f187978<kamite::native::RealEnv>>},
    {"cOm03__ctor", 0x1879C8u, &callEntry<&f1879C8<kamite::native::RealEnv>>},
    {"cOm03__dtor", 0x187A50u, &callEntry<&f187A50<kamite::native::RealEnv>>},
    {"cOm03_Initialize", 0x187A78u, &callEntry<&f187A78<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00187C18", 0x187C18u, &callEntry<&f187C18<kamite::native::RealEnv>>},
    {"cOm03__tf", 0x187C38u, &callEntry<&f187C38<kamite::native::RealEnv>>},
    {"cOm04__ctor", 0x187C88u, &callEntry<&f187C88<kamite::native::RealEnv>>},
    {"cOm04__dtor", 0x187D10u, &callEntry<&f187D10<kamite::native::RealEnv>>},
    {"cOmBreakable_setupSmallBox", 0x187D88u, &callEntry<&f187D88<kamite::native::RealEnv>>},
    {"func_00188118", 0x188118u, &callEntry<&f188118<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00188528", 0x188528u, &callEntry<&f188528<kamite::native::RealEnv>>},
    {"func_00188548", 0x188548u, &callEntry<&f188548<kamite::native::RealEnv>>},
    {"func_00188798", 0x188798u, &callEntry<&f188798<kamite::native::RealEnv>>},
    {"func_001889C8", 0x1889C8u, &leafEntry<&f1889C8<kamite::native::RealEnv>>},
    {"cOm04__tf", 0x188A18u, &callEntry<&f188A18<kamite::native::RealEnv>>},
    {"cOm05__ctor", 0x188A68u, &callEntry<&f188A68<kamite::native::RealEnv>>},
    {"cOm05__dtor", 0x188AF0u, &callEntry<&f188AF0<kamite::native::RealEnv>>},
    {"cOm05_Initialize", 0x188B50u, &callEntry<&f188B50<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00188C88", 0x188C88u, &callEntry<&f188C88<kamite::native::RealEnv>>},
    {"cOm05__tf", 0x188CA8u, &callEntry<&f188CA8<kamite::native::RealEnv>>},
    {"cOm06__ctor", 0x188CF8u, &callEntry<&f188CF8<kamite::native::RealEnv>>},
    {"cOm06__dtor", 0x188D80u, &callEntry<&f188D80<kamite::native::RealEnv>>},
    {"cOm06_Initialize", 0x188DE0u, &callEntry<&f188DE0<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00188F10", 0x188F10u, &callEntry<&f188F10<kamite::native::RealEnv>>},
    {"cOm06__tf", 0x188F30u, &callEntry<&f188F30<kamite::native::RealEnv>>},
    {"cOm07__ctor", 0x188F80u, &callEntry<&f188F80<kamite::native::RealEnv>>},
    {"cOm07__dtor", 0x189008u, &callEntry<&f189008<kamite::native::RealEnv>>},
    {"cOm07_Initialize", 0x1890B0u, &callEntry<&f1890B0<kamite::native::RealEnv>>},
    {"func_001896E0", 0x1896E0u, &callEntry<&f1896E0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018A110", 0x18A110u, &callEntry<&f18A110<kamite::native::RealEnv>>},
    {"func_0018A130", 0x18A130u, &callEntry<&f18A130<kamite::native::RealEnv>>},
    {"func_0018A3B8", 0x18A3B8u, &callEntry<&f18A3B8<kamite::native::RealEnv>>},
    {"func_0018A3E8", 0x18A3E8u, &callEntry<&f18A3E8<kamite::native::RealEnv>>},
    {"cOm07__tf", 0x18A548u, &callEntry<&f18A548<kamite::native::RealEnv>>},
    {"cOm08__ctor", 0x18A598u, &callEntry<&f18A598<kamite::native::RealEnv>>},
    {"cOm08__dtor", 0x18A620u, &callEntry<&f18A620<kamite::native::RealEnv>>},
    {"SpawnCylinderDamageAndFlagPartsA", 0x18A680u, &callEntry<&f18A680<kamite::native::RealEnv>>},
    {"func_0018A988", 0x18A988u, &callEntry<&f18A988<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018AD88", 0x18AD88u, &callEntry<&f18AD88<kamite::native::RealEnv>>},
    {"func_0018ADA8", 0x18ADA8u, &callEntry<&f18ADA8<kamite::native::RealEnv>>},
    {"func_0018AFF8", 0x18AFF8u, &callEntry<&f18AFF8<kamite::native::RealEnv>>},
    {"cOm08__tf", 0x18B240u, &callEntry<&f18B240<kamite::native::RealEnv>>},
    {"cOm09__ctor", 0x18B290u, &callEntry<&f18B290<kamite::native::RealEnv>>},
    {"cOm09__dtor", 0x18B318u, &callEntry<&f18B318<kamite::native::RealEnv>>},
    {"SpawnCylinderDamageAndFlagPartsB", 0x18B378u, &callEntry<&f18B378<kamite::native::RealEnv>>},
    {"func_0018B6A0", 0x18B6A0u, &callEntry<&f18B6A0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018BAA0", 0x18BAA0u, &callEntry<&f18BAA0<kamite::native::RealEnv>>},
    {"func_0018BAC0", 0x18BAC0u, &callEntry<&f18BAC0<kamite::native::RealEnv>>},
    {"func_0018BD10", 0x18BD10u, &callEntry<&f18BD10<kamite::native::RealEnv>>},
    {"func_0018BF40", 0x18BF40u, &callEntry<&f18BF40<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepC", 0x18BFA0u, &leafEntry<&f18BFA0<kamite::native::RealEnv>>},
    {"cOm09__tf", 0x18C048u, &callEntry<&f18C048<kamite::native::RealEnv>>},
    {"cOm0a__ctor", 0x18C098u, &callEntry<&f18C098<kamite::native::RealEnv>>},
    {"cOm0a__dtor", 0x18C120u, &callEntry<&f18C120<kamite::native::RealEnv>>},
    {"SpawnDamageVolumeAndFlagParts_A", 0x18C180u, &callEntry<&f18C180<kamite::native::RealEnv>>},
    {"func_0018C4A8", 0x18C4A8u, &callEntry<&f18C4A8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018C8A8", 0x18C8A8u, &callEntry<&f18C8A8<kamite::native::RealEnv>>},
    {"func_0018C8C8", 0x18C8C8u, &callEntry<&f18C8C8<kamite::native::RealEnv>>},
    {"func_0018CB18", 0x18CB18u, &callEntry<&f18CB18<kamite::native::RealEnv>>},
    {"func_0018CD48", 0x18CD48u, &callEntry<&f18CD48<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepD", 0x18CDA8u, &leafEntry<&f18CDA8<kamite::native::RealEnv>>},
    {"cOm0a__tf", 0x18CE50u, &callEntry<&f18CE50<kamite::native::RealEnv>>},
    {"cOm0b__ctor", 0x18CEA0u, &callEntry<&f18CEA0<kamite::native::RealEnv>>},
    {"cOm0b__dtor", 0x18CF28u, &callEntry<&f18CF28<kamite::native::RealEnv>>},
    {"cOm0b_Initialize", 0x18CF88u, &callEntry<&f18CF88<kamite::native::RealEnv>>},
    {"func_0018D298", 0x18D298u, &callEntry<&f18D298<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018D698", 0x18D698u, &callEntry<&f18D698<kamite::native::RealEnv>>},
    {"func_0018D6B8", 0x18D6B8u, &callEntry<&f18D6B8<kamite::native::RealEnv>>},
    {"func_0018D8F8", 0x18D8F8u, &callEntry<&f18D8F8<kamite::native::RealEnv>>},
    {"func_0018DB00", 0x18DB00u, &callEntry<&f18DB00<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepE", 0x18DB60u, &leafEntry<&f18DB60<kamite::native::RealEnv>>},
    {"cOm0b__tf", 0x18DC08u, &callEntry<&f18DC08<kamite::native::RealEnv>>},
    {"cOm0c__ctor", 0x18DC58u, &callEntry<&f18DC58<kamite::native::RealEnv>>},
    {"cOm0c__dtor", 0x18DCE0u, &callEntry<&f18DCE0<kamite::native::RealEnv>>},
    {"cOm0c_Initialize", 0x18DD40u, &callEntry<&f18DD40<kamite::native::RealEnv>>},
    {"func_0018E050", 0x18E050u, &callEntry<&f18E050<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018E450", 0x18E450u, &callEntry<&f18E450<kamite::native::RealEnv>>},
    {"func_0018E470", 0x18E470u, &callEntry<&f18E470<kamite::native::RealEnv>>},
    {"func_0018E6B0", 0x18E6B0u, &callEntry<&f18E6B0<kamite::native::RealEnv>>},
    {"func_0018E8B8", 0x18E8B8u, &callEntry<&f18E8B8<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepF", 0x18E918u, &leafEntry<&f18E918<kamite::native::RealEnv>>},
    {"cOm0c__tf", 0x18E9C0u, &callEntry<&f18E9C0<kamite::native::RealEnv>>},
    {"cOm0d__ctor", 0x18EA10u, &callEntry<&f18EA10<kamite::native::RealEnv>>},
    {"cOm0d__dtor", 0x18EA98u, &callEntry<&f18EA98<kamite::native::RealEnv>>},
    {"cOm0d_Initialize", 0x18EAF8u, &callEntry<&f18EAF8<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_0018EC28", 0x18EC28u, &callEntry<&f18EC28<kamite::native::RealEnv>>},
    {"cOm0d__tf", 0x18EC48u, &callEntry<&f18EC48<kamite::native::RealEnv>>},
    {"cOm0e__ctor", 0x18EC98u, &callEntry<&f18EC98<kamite::native::RealEnv>>},
    {"cOm0e__dtor", 0x18ECD0u, &callEntry<&f18ECD0<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeC", 0x18ED30u, &callEntry<&f18ED30<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_0018EE38", 0x18EE38u, &callEntry<&f18EE38<kamite::native::RealEnv>>},
    {"cOm0e__tf", 0x18EE58u, &callEntry<&f18EE58<kamite::native::RealEnv>>},
    {"cOm0f__ctor", 0x18EEA8u, &callEntry<&f18EEA8<kamite::native::RealEnv>>},
    {"cOm0f__dtor", 0x18EF30u, &callEntry<&f18EF30<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxB", 0x18EF58u, &callEntry<&f18EF58<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0018F0A0", 0x18F0A0u, &callEntry<&f18F0A0<kamite::native::RealEnv>>},
    {"cOm0f__tf", 0x18F0C0u, &callEntry<&f18F0C0<kamite::native::RealEnv>>},
    {"cEm_constructWithRecords", 0x18F110u, &callEntry<&f18F110<kamite::native::RealEnv>>},
    {"cOm10__dtor", 0x18F1A0u, &callEntry<&f18F1A0<kamite::native::RealEnv>>},
    {"cOmDamageBox_setupGuard", 0x18F218u, &callEntry<&f18F218<kamite::native::RealEnv>>},
    {"cOmHit_onDamageHit", 0x18F5D0u, &callEntry<&f18F5D0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018FBF0", 0x18FBF0u, &callEntry<&f18FBF0<kamite::native::RealEnv>>},
    {"func_0018FC10", 0x18FC10u, &callEntry<&f18FC10<kamite::native::RealEnv>>},
    {"func_0018FE60", 0x18FE60u, &callEntry<&f18FE60<kamite::native::RealEnv>>},
};
}
