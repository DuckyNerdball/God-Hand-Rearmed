// Written by tools/decomp (decomp.h): the decomp's C at 0x110000 to 0x11FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- edits/114608.c

// func_00114608
template <class Env>
bool f114608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t s2{};
    uint32_t e{};
    int32_t p1{};
    int32_t p2{};
    uint32_t vt{};
    uint32_t p{};
    int32_t off{};
    uint32_t fp{};
    int32_t r{};
    int32_t t1{};
    float t2{};
    int32_t w1{};
    int32_t w2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    uint32_t g{};
    uint8_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t w{};
    int32_t t13{};
    int32_t t14{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    switch (static_cast<int32_t>(c.u8((s1 + 0x2F6u))))
    {
        case 0:;
        c.put16((s1 + 0x5E0u), 0);
        c.put16((s1 + 0x5E2u), 0);
        c.call(0x124E58u, 0x114670u, {I(s1)}); // Obj0000_Clear_Fields_640_648_124E58
        c.call(0x124540u, 0x11467Cu, {I(s1), I(3)}); // pl00_catchTarget
        if (c.s32((s1 + 0x640u)) != 0)
        {
            c.call(0x124EC0u, 0x114690u, {I(s1)}); // func_00124EC0
        }
        e = c.u32((s1 + 0x640u));
        s2 = 0;
        if (e != 0x0u)
        {
            vt = c.u32((e + 0x214u));
            p = c.u32((s1 + 0xF0u));
            off = static_cast<int32_t>(c.s16((vt + 0x68u)));
            fp = c.u32((vt + 0x6Cu));
            c.callAt(fp, 0x1146B4u, {I((e + static_cast<uint32_t>(off)))});
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            c.call(0x1F7EB0u, 0x1146C0u, {I(p), I(static_cast<uint32_t>(r))}); // capVu0MagnitudeSqXZ
            t2 = c.f0();
            if (flt(64.0f, t2))
            {
                s2 = 1;
            }
        }
        if (s2 != 0)
        {
            w1 = c.s32((s1 + 0x304u));
            p1 = (add(c.s32(static_cast<uint32_t>((add(w1, 552)))), w1));
            p2 = (add(c.s32(static_cast<uint32_t>((add(w1, 556)))), w1));
        }
        else
        {
            w2 = c.s32((s1 + 0x304u));
            p1 = (add(c.s32(static_cast<uint32_t>((add(w2, 544)))), w2));
            p2 = (add(c.s32(static_cast<uint32_t>((add(w2, 548)))), w2));
        }
        c.call(0x2A8578u, 0x114718u, {I(s1), I(p1), I(p2), I(3), I(0), I(0)}, {0.0f}); // func_002A8578
        c.put32((s1 + 0x15B0u), 102);
        c.put32((s1 + 0x15B4u), 1);
        c.put32((s1 + 0x15BCu), 1);
        c.put16((s1 + 0x568u), 5);
        c.put32((s1 + 0x15B8u), 0);
        c.put32((s1 + 0x165Cu), 0);
        c.put32((s1 + 0x161Cu), 0);
        km_step_into(c, s1, (add(static_cast<int32_t>(c.u8((s1 + 0x2F6u))), 1)));
        c.put8((s1 + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x2F6u))), 1))));
        case 1:;
        c.call(0x124E68u, 0x114760u, {I(s1)}, {0.19634955f}); // InvokeVirtualAtField214AndForward_124E68
        if (c.s32((s1 + 0x640u)) != 0)
        {
            c.put8((s1 + 0x648u), 0x14u);
            c.call(0x12CC70u, 0x114778u, {I(s1)}); // func_0012CC70
            c.put32((s1 + 0x15F4u), (c.s32((s1 + 0x15F4u)) | 0x800000));
        }
        if ((static_cast<int32_t>(c.u16((s1 + 0x3ACu))) & 256) != 0)
        {
            if (c.s32((s1 + 0x15B4u)) != 0)
            {
                if (c.s32((s1 + 0x165Cu)) == 0)
                {
                    c.call(0x125048u, 0x1147B8u, {I(s1)}); // func_00125048
                    t3 = static_cast<int32_t>(c.v0());
                    c.put32((s1 + 0x165Cu), t3);
                }
                if (c.s32((s1 + 0x15B0u)) != 0)
                {
                    t4 = km_roulette_tick(c, c.s32(0x7476B0u));
                    c.put32((s1 + 0x15B0u), (sub(c.s32((s1 + 0x15B0u)), t4)));
                    if (c.s32((s1 + 0x161Cu)) == 0)
                    {
                        c.call(0x2CBA48u, 0x1147FCu, {I(0x5FEE00u), I(0), I16(4), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                        t5 = static_cast<int32_t>(c.v0());
                        c.put32((s1 + 0x161Cu), t5);
                    }
                    c.call(0x292F38u, 0x11481Cu, {I(0x5864F0u)}, {0.03f}); // cEmManage_SetSpeedRate
                    t6 = km_roulette_cast(c, 0.03f);
                    c.putF((s1 + 0x5A8u), t6);
                    t7 = km_roulette_cast(c, 0.03f);
                    c.call(0x158288u, 0x11482Cu, {I(s1)}, {t7}); // SetMotionStep
                    g = 0x5FEE00u;
                    c.put32((g + 0xB0u), (c.u32((g + 0xB0u)) | 0x400000u));
                    c.put32((g + 0xACu), (c.u32((g + 0xACu)) | 0x400000u));
                    if (c.s32((s1 + 0x15BCu)) != 0)
                    {
                        c.put32((s1 + 0x15BCu), 0);
                        if ((c.s32((s1 + 0x15F4u)) & 32) != 0)
                        {
                            c.call(0x1FC0A8u, 0x114874u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
                            t8 = static_cast<uint8_t>(c.v0());
                            switch (static_cast<int32_t>(t8))
                            {
                                default:;
                                case 0:;
                                case 2:;
                                case 4:;
                                case 6:;
                                c.call(0x306528u, 0x1148BCu, {I(0), I(14), I(a0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                                break;
                                case 1:;
                                case 3:;
                                case 5:;
                                case 7:;
                                break;
                            }
                        }
                    }
                }
            }
            if ((static_cast<int32_t>(c.u16((s1 + 0x3ACu))) & 256) != 0)
            {
                t9 = km_countdown_test(c, static_cast<int32_t>(c.s16((s1 + 0x568u))), 1, (s1 + 0x568u), c.s32(0x7476B0u));
                if (t9 != 0)
                {
                    t10 = km_tick(c, c.s32(0x7476B0u));
                    c.put16((s1 + 0x568u), static_cast<int16_t>((sub(static_cast<int32_t>(c.u16((s1 + 0x568u))), t10))));
                }
                else
                {
                    if (((static_cast<int32_t>(c.s8((s1 + 0x626u))) != 0) && (c.s32((s1 + 0x15B8u)) == 0)))
                    {
                        c.put8((s1 + 0x626u), 0u);
                        t11 = km_roulette_cancelled(c, 1569);
                        c.put8((s1 + static_cast<uint32_t>(t11)), 0u);
                        c.put8((s1 + 0x621u), 0u);
                        c.put8((s1 + 0x622u), 0u);
                        c.put8((s1 + 0x623u), 0u);
                        c.put32((s1 + 0x15B8u), 1);
                        c.call(0x126770u, 0x11491Cu, {I(s1)}); // func_00126770
                        c.call(0x124F60u, 0x11492Cu, {I(s1), I(1), I(0)}); // pl00_clearMotionCam
                        c.put8((s1 + 0x2F6u), 2u);
                    }
                }
            }
        }
        if (((c.s32((s1 + 0x15B0u)) == 0) && (c.s32((s1 + 0x15B8u)) == 0)))
        {
            c.call(0x1267F8u, 0x114954u, {I(s1)}); // FreeFieldObject_1267F8
        }
        c.call(0x157C18u, 0x11495Cu, {I(s1)}); // moveMotion
        t12 = static_cast<int32_t>(c.v0());
        if (t12 != 0)
        {
            c.call(0x124F60u, 0x114970u, {I(s1), I(1), I(0)}); // pl00_clearMotionCam
            c.call(0x126770u, 0x114978u, {I(s1)}); // func_00126770
            c.put8((s1 + 0x2F4u), 0u);
            c.put8((s1 + 0x2F5u), 0u);
            c.put8((s1 + 0x2F6u), 0u);
            c.put8((s1 + 0x2F7u), 0u);
        }
        c.call(0x14F9F0u, 0x11499Cu, {I(s1)}, {1.0f}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x1149A8u, {I(s1)}, {1.0f}); // cObjBase_addNullSpeed
        if ((static_cast<int32_t>(c.u16((s1 + 0x3ACu))) & 256) != 0)
        {
            c.put16((s1 + 0x3ACu), static_cast<int16_t>((static_cast<int32_t>(c.u16((s1 + 0x3ACu))) | 2048)));
            c.putF((s1 + 0x674u), 0.05f);
        }
        break;
        case 2:;
        w = c.s32((s1 + 0x304u));
        c.put16((s1 + 0x5E0u), 0);
        c.put16((s1 + 0x5E2u), 0);
        c.call(0x2A8578u, 0x114A08u, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(w, 544)))), w))), I((add(c.s32(static_cast<uint32_t>((add(w, 548)))), w))), I(10), I(0), I(0)}, {21.0f}); // func_002A8578
        km_step_into(c, s1, (add(static_cast<int32_t>(c.u8((s1 + 0x2F6u))), 1)));
        c.put8((s1 + 0x2F6u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x2F6u))), 1))));
        case 3:;
        c.call(0x157C18u, 0x114A1Cu, {I(s1)}); // moveMotion
        t13 = static_cast<int32_t>(c.v0());
        if (t13 != 0)
        {
            c.call(0x126770u, 0x114A2Cu, {I(s1)}); // func_00126770
            c.put8((s1 + 0x2F4u), 0u);
            c.put8((s1 + 0x2F5u), 0u);
            c.put8((s1 + 0x2F6u), 0u);
            c.put8((s1 + 0x2F7u), 0u);
        }
        c.call(0x14F9F0u, 0x114A50u, {I(s1)}, {1.0f}); // cObjBase_addNullSpeed_Rotation
        c.call(0x14F928u, 0x114A5Cu, {I(s1)}, {1.0f}); // cObjBase_addNullSpeed
        break;
        default:;
        break;
    }
    if ((static_cast<int32_t>(c.u16((s1 + 0x3ACu))) & 16) != 0)
    {
        c.put32((s1 + 0x15F4u), (c.s32((s1 + 0x15F4u)) | 0x400000));
    }
    c.call(0x123938u, 0x114A84u, {I(s1), I(1)}); // func_00123938
    t14 = static_cast<int32_t>(c.v0());
    if (t14 != 0)
    {
        c.call(0x126770u, 0x114A94u, {I(s1)}); // func_00126770
        c.call(0x124F60u, 0x114AA4u, {I(s1), I(1), I(0)}); // pl00_clearMotionCam
    }
done:
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00::ckSucked (cEm00_startRoomHitAim)
template <class Env>
bool f1169D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // range
    uint32_t self{};
    uint8_t result{};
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
        result = 0u;
        goto done;
    }
    c.unset(o1, 0x4u);
    c.call(0x2C2638u, 0x116A18u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I(o0), I(o1)}); // cSceAtManager::isHitAt12
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0u;
        goto done;
    }
    if (c.u8(0x5CB010u) != 0)
    {
        result = 0u;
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
        c.put8((self + 0x2F5u), 0x37u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode11[2] = {
    {"func_00114608", 0x114608u, &callEntry<&f114608<kamite::native::RealEnv>>},
    {"cEm00_startRoomHitAim", 0x1169D8u, &callEntry<&f1169D8<kamite::native::RealEnv>>},
};
}
