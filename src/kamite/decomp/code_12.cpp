// Written by tools/decomp (decomp.h): the decomp's C at 0x120000 to 0x12FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/pl00.cpp

// pl00::R0_die (StepPlayerMode2ByPhase_122C48)
template <class Env>
bool f122C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x124E58u, 0x122C60u, {I(self)}); // pl00::clearTarget
    c.call(0x12AC28u, 0x122C68u, {I(self)}); // pl00::dropWeapon
    c.call(0x12B928u, 0x122C70u, {I(self)}); // pl00::dropThrowObj
    if (static_cast<int32_t>(c.u8((self + 0x2F5u))) >= 2)
    {
        c.put8((self + 0x2F5u), 0u);
    }
    t1 = (0x3BD458u + c.u8((self + 0x2F5u)) * 8u);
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
    c.callAt(t4, 0x122D04u, {I(t3)});
done:
    return c.leave();
}

// pl00::moveAlpha (func_00123160)
template <class Env>
bool f123160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // d
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xCu; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // d
    [[maybe_unused]] const uint32_t o7 = sp + 0x10u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t pCam{};
    uint32_t self_2{};
    uint32_t o{};
    float x{};
    float t3{};
    float r{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t flag{};
    uint8_t t10{};
    uint32_t self_3{};
    uint32_t o_2{};
    float x_2{};
    float t11{};
    float r_2{};
    float t12{};
    uint32_t x_3{};
    float t13{};
    uint32_t a{};
    float t14{};
    float t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x15F4u)) & 0x1000) != 0)
    {
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
        c.putF((self + 0x24Cu), 0.0f);
        if (c.u32((self + 0x68Cu)) != 0)
        {
            c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
            t1 = c.u32((self + 0x68Cu));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 0x10u);
        }
        goto done;
    }
    c.call(0x138F88u, 0x1231C4u, {I(0x463050u), I(1u)}); // cCamManager::isCk_CamClass
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0)
    {
        pCam = 0x463050u;
        if (pCam != 0)
        {
            if (c.s32((pCam + 0x520u)) == 1)
            {
                self_2 = (pCam + 0x210u);
                o = c.u32((self + 0xF0u));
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
                x = (fadd((fmul(c.f32(o0), c.f32(o0))), (fmul(c.f32((o0 + 0x8u)), c.f32((o0 + 0x8u))))));
                {
                    t4 = fsqrt(x);
                    r = t4;
                    t3 = r;
                }
                c.putF(o2, (fdiv((fsub(t3, c.f32(0x3BD490u))), (fsub(c.f32(0x3BD494u), c.f32(0x3BD490u))))));
                c.putF(o3, 0.0f);
                c.putF(o4, 1.0f);
                {
                    {
                        t6 = ((flt(c.f32(o2), c.f32(o3))) ? c.f32(o3) : c.f32(o2));
                    }
                    c.putF(o5, t6);
                    {
                        t7 = ((flt(c.f32(o5), c.f32(o4))) ? c.f32(o5) : c.f32(o4));
                    }
                }
                c.putF((self + 0x24Cu), t7);
                if (fle(c.f32((self + 0x24Cu)), 0.99f))
                {
                    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
                    if (c.u32((self + 0x68Cu)) != 0)
                    {
                        c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                        t8 = c.u32((self + 0x68Cu));
                        c.put32((t8 + 0x250u), c.u32((t8 + 0x250u)) | 0x10u);
                    }
                }
                else
                {
                    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
                    if (c.u32((self + 0x68Cu)) != 0)
                    {
                        c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                        t9 = c.u32((self + 0x68Cu));
                        c.put32((t9 + 0x250u), c.u32((t9 + 0x250u)) & 0xFFFFFFEFu);
                    }
                }
            }
            else
            {
                if (c.s32((pCam + 0x520u)) == 0)
                {
                    flag = static_cast<uint32_t>(c.s32((pCam + 0x528u)));
                    {
                        t10 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
                    }
                    if (t10 != 0)
                    {
                        self_3 = (pCam + 0x210u);
                        o_2 = c.u32((self + 0xF0u));
                        {
                            {
                                c.putQuad(o7, vf0);
                            }
                            vf4 = c.quad(self_3);
                            vf5 = c.quad(o_2);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o7, vf4);
                            {
                                vf4 = c.quad(o7);
                                c.putQuad(o6, vf4);
                            }
                        }
                        x_2 = (fadd((fmul(c.f32(o6), c.f32(o6))), (fmul(c.f32((o6 + 0x8u)), c.f32((o6 + 0x8u))))));
                        {
                            t12 = fsqrt(x_2);
                            r_2 = t12;
                            t11 = r_2;
                        }
                        c.putF((self + 0x24Cu), (fdiv((fsub(t11, c.f32(0x3BD498u))), (fsub(c.f32(0x3BD49Cu), c.f32(0x3BD498u))))));
                        c.putF(o8, 0.0f);
                        c.putF(o9, 1.0f);
                        x_3 = (self + 0x24Cu);
                        {
                            a = x_3;
                            {
                                t14 = ((flt(c.f32(a), c.f32(o8))) ? c.f32(o8) : c.f32(a));
                            }
                            c.putF(o10, t14);
                            {
                                t15 = ((flt(c.f32(o10), c.f32(o9))) ? c.f32(o10) : c.f32(o9));
                            }
                        }
                        c.putF((self + 0x24Cu), t15);
                        if (fle(c.f32((self + 0x24Cu)), 0.99f))
                        {
                            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
                            if (c.u32((self + 0x68Cu)) != 0)
                            {
                                c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                                t16 = c.u32((self + 0x68Cu));
                                c.put32((t16 + 0x250u), c.u32((t16 + 0x250u)) | 0x10u);
                            }
                        }
                        else
                        {
                            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
                            if (c.u32((self + 0x68Cu)) != 0)
                            {
                                c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), c.f32((self + 0x24Cu)));
                                t17 = c.u32((self + 0x68Cu));
                                c.put32((t17 + 0x250u), c.u32((t17 + 0x250u)) & 0xFFFFFFEFu);
                            }
                        }
                    }
                    else
                    {
                        c.putF((self + 0x24Cu), 1.0f);
                        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
                        if (c.u32((self + 0x68Cu)) != 0)
                        {
                            c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), 1.0f);
                            t18 = c.u32((self + 0x68Cu));
                            c.put32((t18 + 0x250u), c.u32((t18 + 0x250u)) & 0xFFFFFFEFu);
                        }
                    }
                }
            }
        }
    }
    else
    {
        c.putF((self + 0x24Cu), 1.0f);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        if (c.u32((self + 0x68Cu)) != 0)
        {
            c.putF((c.u32((self + 0x68Cu)) + 0x24Cu), 1.0f);
            t19 = c.u32((self + 0x68Cu));
            c.put32((t19 + 0x250u), c.u32((t19 + 0x250u)) & 0xFFFFFFEFu);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// pl00::setHandMesh (func_001236E8)
template <class Env>
bool f1236E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t pMesh{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((self + 0x15F4u)) & 32) != 0))
    {
        c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
        c.call(0x149AD8u, 0x1237B8u, {I(self), I(c.u32((self + 0x284u))), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
        if (c.u32((self + 0x1550u)) != 0)
        {
            t1 = c.u32((self + 0x1550u));
            c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
        }
    }
    else
    {
        c.call(0x1FC0A8u, 0x123730u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
        t2 = static_cast<uint8_t>(c.v0());
        switch (static_cast<int32_t>(t2))
        {
            default:;
            case 0:;
            case 1:;
            case 2:;
            case 4:;
            case 6:;
            c.put32((self + 0x254u), c.u32((self + 0x254u)) & 0xEFFFFFFFu);
            if (c.u32((self + 0x1550u)) != 0)
            {
                t3 = c.u32((self + 0x1550u));
                c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) & 0xFFFFFFFEu);
            }
            break;
            case 3:;
            case 5:;
            case 7:;
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x1237B8u, {I(self), I(c.u32((self + 0x284u))), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I(1)}); // cModel::setTextureExchange
            if (c.u32((self + 0x1550u)) != 0)
            {
                t4 = c.u32((self + 0x1550u));
                c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 1u);
            }
            break;
        }
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x1554u)) != 0)
            {
                t5 = c.u32(((self + i * 4u) + 0x1554u));
                c.put32((t5 + 0x380u), c.u32((t5 + 0x380u)) | 1u);
            }
            if (c.u32(((self + i * 4u) + 0x1564u)) != 0)
            {
                t6 = c.u32(((self + i * 4u) + 0x1564u));
                c.put32((t6 + 0x380u), c.u32((t6 + 0x380u)) | 1u);
            }
        }
        i = i + 1u;
    }
    no = 0u;
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)
    {
        no = no | 1u;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x1000) != 0)
    {
        no = no | 2u;
    }
    switch (no)
    {
        default:;
        case 0u:;
        pMesh = c.u32((self + 0x1554u));
        break;
        case 1u:;
        pMesh = c.u32((self + 0x1558u));
        break;
        case 2u:;
        pMesh = c.u32((self + 0x155Cu));
        break;
        case 3u:;
        pMesh = c.u32((self + 0x1560u));
        break;
    }
    if (pMesh != 0)
    {
        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
    }
    no = 0u;
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)
    {
        no = no | 1u;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x2000) != 0)
    {
        no = no | 2u;
    }
    switch (no)
    {
        default:;
        case 0u:;
        pMesh = c.u32((self + 0x1564u));
        break;
        case 1u:;
        pMesh = c.u32((self + 0x1568u));
        break;
        case 2u:;
        pMesh = c.u32((self + 0x156Cu));
        break;
        case 3u:;
        pMesh = c.u32((self + 0x1570u));
        break;
    }
    if (pMesh != 0)
    {
        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
    }
done:
    return c.leave();
}

// pl00::checkPlCamera (func_00123908)
template <class Env>
bool f123908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138F88u, 0x123928u, {I(0x463050u), I(1u)}); // cCamManager::isCk_CamClass
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32(0x463570u, c.s32(0x463570u));
    }
done:
    return c.leave();
}

// ---- ours/123938.c

// func_00123938
template <class Env>
bool f123938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t inMotion{};
    uint32_t self{};
    uint32_t obj{};
    float up{};
    float dist{};
    int32_t flags{};
    int32_t mode{};
    int32_t lv{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint8_t t7{};
    int32_t t8{};
    uint32_t s_{};
    uint32_t t9{};
    uint32_t self_2{};
    uint32_t t10{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t11{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t pos{};
    uint32_t self_4{};
    uint32_t t14{};
    uint32_t vt_2{};
    uint32_t self_5{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t self_6{};
    uint32_t t17{};
    uint32_t vt_3{};
    uint32_t self_7{};
    uint32_t t18{};
    uint32_t t19{};
    float t20{};
    int32_t t21{};
    int32_t t22{};
    int32_t t23{};
    int32_t t24{};
    int32_t t25{};
    int32_t t26{};
    int32_t t27{};
    uint32_t t28{};
    int32_t t29{};
    uint32_t t30{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    inMotion = static_cast<int32_t>(c.arg(1));
    self = a0;
    flags = c.s32((self + 0x15F4u));
    if ((flags & 16) != 0)
    {
        c.call(0x2A9AD0u, 0x123994u, {I(0x5CB000u), I(1)}, {0.0f}); // cHeatSys_SubHeatGage
        t1 = static_cast<int32_t>(c.v0());
        if ((((((t1 != 0) && (!((flags & 0x80200) != 0))) && (!((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 9)))) && ((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 112) != 0))) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 12) != 0))))
        {
            c.call(0x2A9CC8u, 0x1239ECu, {I(0x5CB000u), I(0)}); // cHeatSys_SetHeatMode
            c.putF((self + 0x54Cu), 3.0f);
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 9u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if (!(inMotion != 0))
    {
        flags = c.s32((self + 0x15F4u));
        if ((((!((flags & 16) != 0)) && (static_cast<int32_t>(c.u8(0x5CB010u)) == 0)) && (!((flags & 32) != 0))))
        {
            c.put32((self + 0x15F4u), (flags | 32));
            c.call(0x306528u, 0x123A5Cu, {I(0), I(46), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        }
    }
    t3 = ((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0));
    if (t3 != 0)
    {
        c.call(0x1169D8u, 0x123A7Cu, {I(self)}); // cEm00_startRoomHitAim
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        result = 1;
        goto done;
    }
    if ((((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)) && ((c.s32(0x747A78u) & 0x2000000) != 0)))
    {
        goto L2_stand;
    }
    if (((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 16) != 0)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
        if ((c.s32(0x7474A8u) & 2) != 0)
        {
            mode = static_cast<int32_t>(c.u8(0x5CB010u));
            t4 = km_tension_ends(c, mode, c.s32((self + 0x15F4u)));
            if (t4 != 0)
            {
                mode = 0;
            }
            if (mode == 0)
            {
                c.call(0x2A9BC0u, 0x123B08u, {I(0x5CB000u)}); // cHeatSys_GetHeatLv
                t5 = static_cast<int32_t>(c.v0());
                lv = t5;
                t6 = km_tension_press_done(c);
                if (((t6 != 0) && (lv != 0)))
                {
                    km_call(c, 0x2A9CC8u, 0x5CB000u, 0);
                    c.putF((self + 0x54Cu), 3.0f);
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 9u);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
                if (lv != 0)
                {
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 8u);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
            }
        }
        t8 = ((static_cast<int32_t>(c.s8((self + 0x624u))) != 0) && (c.u32((self + 0x6A0u)) == 0x0u));
        if (t8 != 0)
        {
            c.call(0x1FAC58u, 0x123B34u, {I(0x569B70u)}); // cCoreSave_getGodItem
            t7 = static_cast<uint8_t>(c.v0());
            t8 = static_cast<int32_t>(t7) != 0;
        }
        if ((t8 != 0))
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0x2Bu);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (c.u32((self + 0x698u)) != 0x0u)
        {
            if (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 1u);
                        c.put8((self + 0x2F5u), 0x14u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if (static_cast<int32_t>(c.s8((self + 0x621u))) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0x14u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if (static_cast<int32_t>(c.s8((self + 0x623u))) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0x15u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
        }
        if (((c.u32((self + 0x6A0u)) != 0x0u) && (((static_cast<int32_t>(c.s8((self + 0x621u))) != 0) || (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)) || (static_cast<int32_t>(c.s8((self + 0x623u))) != 0))))
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0x16u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.u16((self + 0x5E0u))) == 0)
        {
            s_ = c.u32((self + 0xF0u));
            vf4 = c.quad(s_);
            c.putQuad(sp, vf4);
            c.call(0x291010u, 0x123BF0u, {I(0x5864F0u), I(sp), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 2.5f, 1.5707964f}); // func_00291010
            t9 = static_cast<uint32_t>(c.v0());
            obj = t9;
            if (obj != 0x0u)
            {
                self_2 = obj;
                {
                    self_3 = self_2;
                    {
                        t11 = c.u32((self_3 + 0x214u));
                        goto end11;
                    }
                end11:;
                    vt = t11;
                    c.callAt(c.u32((vt + 0x6Cu)), 0x123C10u, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
                    t12 = static_cast<uint32_t>(c.v0());
                    t10 = t12;
                    goto end10;
                }
            end10:;
                up = c.f32((t10 + 0x4u));
                up = (fsub(c.f32((c.u32((self + 0xF0u)) + 0x4u)), up));
                if (flt(up, 0.0f))
                {
                    up = fneg(up);
                }
                c.call(0x124FD8u, 0x123C40u, {I(self), I(obj)}); // cGameObj_isDownedEnemy
                t13 = static_cast<int32_t>(c.v0());
                if (((t13 != 0) && flt(up, 0.5f)))
                {
                    if ((((static_cast<int32_t>(c.s8((self + 0x622u))) != 0) && (static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0)) && flt(c.f32((self + 0x608u)), 0.7853982f)))
                    {
                        c.put32((self + 0x640u), obj);
                        c.put8((self + 0x648u), 60);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xEu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    if (((c.u32((self + 0x6A0u)) == 0x0u) && (c.u32((self + 0x698u)) == 0x0u)))
                    {
                        c.call(0x2DBC10u, 0x123CD8u, {I(obj)}); // SetActionStamp
                    }
                }
            }
        }
        if (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)
        {
            c.call(0x124540u, 0x123CECu, {I(self), I(0)}); // pl00_catchTarget
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                self_4 = c.u32((self + 0x640u));
                {
                    self_5 = self_4;
                    {
                        t15 = c.u32((self_5 + 0x214u));
                        goto end14;
                    }
                end14:;
                    vt_2 = t15;
                    c.callAt(c.u32((vt_2 + 0x6Cu)), 0x123D0Cu, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
                    t16 = static_cast<uint32_t>(c.v0());
                    t14 = t16;
                    goto end13;
                }
            end13:;
                up = c.f32((t14 + 0x4u));
                pos = c.u32((self + 0xF0u));
                up = (fsub(up, c.f32((pos + 0x4u))));
                self_6 = c.u32((self + 0x640u));
                {
                    self_7 = self_6;
                    {
                        t18 = c.u32((self_7 + 0x214u));
                        goto end16;
                    }
                end16:;
                    vt_3 = t18;
                    c.callAt(c.u32((vt_3 + 0x6Cu)), 0x123D34u, {I((self_6 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_3 + 0x68u))))))});
                    t19 = static_cast<uint32_t>(c.v0());
                    t17 = t19;
                    goto end15;
                }
            end15:;
                c.call(0x1F7EB0u, 0x123D40u, {I(pos), I(t17)}); // capVu0MagnitudeSqXZ
                t20 = c.f0();
                dist = t20;
                if (((flt(1.2f, up) && flt(dist, 4.0f)) && (static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0)))
                {
                    if (flt(2.3561945f, c.f32((self + 0x608u))))
                    {
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 1u);
                                c.put8((self + 0x2F5u), 0x10u);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 0x10u);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
            }
        }
        c.call(0x129CC8u, 0x123DD0u, {I(self)}); // func_00129CC8
        c.call(0x12A108u, 0x123DD8u, {I(self)}); // func_0012A108
        if (static_cast<int32_t>(c.s8((self + 0x623u))) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0) && flt(2.3561945f, c.f32((self + 0x608u)))))
            {
                for (;;)
                {
                    {
                        c.call(0x12C000u, 0x123E1Cu, {I(self), I(5u)}); // func_0012C000
                        t21 = static_cast<int32_t>(c.v0());
                        if ((((t21 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                        {
                            result = 0;
                            goto done;
                        }
                        c.put16((self + 0x5E2u), 5u);
                        c.put16((self + 0x5E0u), 0u);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xBu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x8000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 2u);
                        c.put8((self + 0x2F5u), 0xCu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            for (;;)
            {
                {
                    c.call(0x12C000u, 0x123E88u, {I(self), I(2u)}); // func_0012C000
                    t22 = static_cast<int32_t>(c.v0());
                    if ((((t22 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                    {
                        result = 0;
                        goto done;
                    }
                    c.put16((self + 0x5E2u), 2u);
                    c.put16((self + 0x5E0u), 0u);
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 0xBu);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.s8((self + 0x622u))) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0) && flt(2.3561945f, c.f32((self + 0x608u)))))
            {
                for (;;)
                {
                    {
                        c.call(0x12C000u, 0x123F04u, {I(self), I(4u)}); // func_0012C000
                        t23 = static_cast<int32_t>(c.v0());
                        if ((((t23 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                        {
                            result = 0;
                            goto done;
                        }
                        c.put16((self + 0x5E2u), 4u);
                        c.put16((self + 0x5E0u), 0u);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xBu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x8000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 1u);
                        c.put8((self + 0x2F5u), 0xCu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x10000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0xDu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x20000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0xFu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            for (;;)
            {
                {
                    c.call(0x12C000u, 0x123F8Cu, {I(self), I(1u)}); // func_0012C000
                    t24 = static_cast<int32_t>(c.v0());
                    if ((((t24 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                    {
                        result = 0;
                        goto done;
                    }
                    c.put16((self + 0x5E2u), 1u);
                    c.put16((self + 0x5E0u), 0u);
                    for (;;)
                    {
                        {
                            c.put8((self + 0x2F7u), 0u);
                            c.put8((self + 0x2F5u), 0xBu);
                            c.put8((self + 0x2F4u), 0u);
                            c.put8((self + 0x2F6u), 0u);
                            result = 1;
                            goto done;
                        }
                        break;
                    }
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.s8((self + 0x621u))) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x61Fu))) != 0) && flt(2.3561945f, c.f32((self + 0x608u)))))
            {
                for (;;)
                {
                    {
                        c.call(0x12C000u, 0x124008u, {I(self), I(3u)}); // func_0012C000
                        t25 = static_cast<int32_t>(c.v0());
                        if ((((t25 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
                        {
                            result = 0;
                            goto done;
                        }
                        c.put16((self + 0x5E2u), 3u);
                        c.put16((self + 0x5E0u), 0u);
                        for (;;)
                        {
                            {
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F5u), 0xBu);
                                c.put8((self + 0x2F4u), 0u);
                                c.put8((self + 0x2F6u), 0u);
                                result = 1;
                                goto done;
                            }
                            break;
                        }
                    }
                    break;
                }
            }
            if ((c.s32((self + 0x15F4u)) & 0x8000) != 0)
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 0xCu);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            c.call(0x12C000u, 0x124060u, {I(self), I(0u)}); // func_0012C000
            t26 = static_cast<int32_t>(c.v0());
            if ((((t26 != 0) && (inMotion != 0)) && (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0))))
            {
                result = 0;
                goto done;
            }
            if (static_cast<int32_t>(c.u16((self + 0x5E2u))) != 0)
            {
                c.put16((self + 0x5E2u), 0u);
                c.put16((self + 0x5E0u), 0u);
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0xBu);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if ((((c.s32(0x7474A8u) & 1) != 0) && (c.u32((self + 0x6A0u)) == 0x0u)))
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 10)))
            {
                result = 0;
                goto done;
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 0xAu);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if ((((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)) && (c.u32((self + 0x6A0u)) == 0x0u)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
        if (static_cast<int32_t>(c.s8((self + 0x627u))) != 0)
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 6u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (static_cast<int32_t>(c.u8((self + 0x61Eu))) != 0)
        {
            c.call(0x138F88u, 0x124134u, {I(0x463050u), I(1)}); // cCamManager_isCk_CamClass
            t27 = static_cast<int32_t>(c.v0());
            if (((t27 != 0) && (c.s32(0x463570u) != 0)))
            {
                result = 0;
                goto done;
            }
            if (flt(c.f32((self + 0x614u)), 0.7853982f))
            {
                c.put8((self + 0x1603u), 2);
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 0u);
                        c.put8((self + 0x2F5u), 7u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            c.putF((self + 0x54Cu), 5.0f);
            if (flt(2.3561945f, c.f32((self + 0x614u))))
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 1u);
                        c.put8((self + 0x2F5u), 6u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            if (flt(0.0f, c.f32((self + 0x610u))))
            {
                for (;;)
                {
                    {
                        c.put8((self + 0x2F7u), 2u);
                        c.put8((self + 0x2F5u), 6u);
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        result = 1;
                        goto done;
                    }
                    break;
                }
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 3u);
                    c.put8((self + 0x2F5u), 6u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if (((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 16) != 0)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
        if ((c.s32(0x7474A8u) & 4) != 0)
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 4)))
            {
                result = 0;
                goto done;
            }
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 4u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
    }
    if (((((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)) && (c.u32((self + 0x6A0u)) == 0x0u)) && (c.u32((self + 0x698u)) == 0x0u)))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 256);
    }
    if (!((!(inMotion != 0)) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 32) != 0)))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 1024);
    if ((c.s32((self + 0x15F4u)) & 32) != 0)
    {
        if (((c.u32((self + 0x6A0u)) == 0x0u) && (c.u32((self + 0x698u)) == 0x0u)))
        {
            c.call(0x12A610u, 0x124310u, {I(self)}); // func_0012A610
            t28 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x69Cu), t28);
            if (c.u32((self + 0x69Cu)) != 0x0u)
            {
                c.call(0x1D07E8u, 0x124320u, {I(c.u32((self + 0x69Cu)))}); // Obj1D00_GetField_665
                t29 = static_cast<int32_t>(c.v0());
                if (t29 != 0)
                {
                    c.call(0x2DBFB0u, 0x124330u, {I(c.u32((c.u32((self + 0x69Cu)) + 0xF0u)))}); // func_002DBFB0
                }
                else
                {
                    c.call(0x2DBD40u, 0x124340u, {I(c.u32((c.u32((self + 0x69Cu)) + 0xF0u)))}); // func_002DBD40
                }
            }
        }
        if (((c.u32((self + 0x6A0u)) == 0x0u) && (c.u32((self + 0x698u)) == 0x0u)))
        {
            c.call(0x12B328u, 0x124360u, {I(self)}); // func_0012B328
            t30 = static_cast<uint32_t>(c.v0());
            obj = t30;
            c.put32((self + 0x6A4u), obj);
            if (obj != 0x0u)
            {
                c.call(0x2DC108u, 0x124370u, {I(c.u32((obj + 0xF0u)))}); // func_002DC108
            }
        }
        c.call(0x12C758u, 0x124378u, {I(self)}); // IsSpecialConditionMet_12C758
    }
    if (static_cast<int32_t>(c.u8((self + 0x61Fu))) == 0)
    {
        if ((((inMotion != 0) || (static_cast<int32_t>(c.s8((self + 0x1601u))) > 0)) || (static_cast<int32_t>(c.s8((self + 0x1602u))) > 0)))
        {
            result = 0;
            goto done;
        }
        goto L2_stand;
    }
    if (flt(c.f32((self + 0x608u)), 1.2217305f))
    {
        if (flt(c.f32((self + 0x60Cu)), 1e+04f))
        {
            if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 1)))
            {
                result = 0;
                goto done;
            }
            c.call(0x12BFB8u, 0x124414u, {I(self)}); // cEm00_startJumpSetup
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 0u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 2)))
        {
            result = 0;
            goto done;
        }
        c.call(0x12BFB8u, 0x124448u, {I(self)}); // cEm00_startJumpSetup
        if ((c.s32((self + 0x15F4u)) & 0x4000) != 0)
        {
            for (;;)
            {
                {
                    c.put8((self + 0x2F7u), 1u);
                    c.put8((self + 0x2F5u), 2u);
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    result = 1;
                    goto done;
                }
                break;
            }
        }
        for (;;)
        {
            {
                c.put8((self + 0x2F7u), 0u);
                c.put8((self + 0x2F5u), 2u);
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F6u), 0u);
                result = 1;
                goto done;
            }
            break;
        }
    }
    if (flt(2.0943952f, c.f32((self + 0x608u))))
    {
        if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 3)))
        {
            result = 0;
            goto done;
        }
        c.call(0x12BFB8u, 0x1244C8u, {I(self)}); // cEm00_startJumpSetup
        for (;;)
        {
            {
                c.put8((self + 0x2F7u), 0u);
                c.put8((self + 0x2F5u), 3u);
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F6u), 0u);
                result = 1;
                goto done;
            }
            break;
        }
    }
    L2_stand:;
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 0)))
    {
        result = 0;
        goto done;
    }
    c.call(0x12BFB8u, 0x124500u, {I(self)}); // cEm00_startJumpSetup
    for (;;)
    {
        {
            c.put8((self + 0x2F7u), 0u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F6u), 0u);
            result = 1;
            goto done;
        }
        break;
    }
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00::searchTarget (pl00_catchTarget)
template <class Env>
bool f124540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o20 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o21 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o22 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o23 = sp + 0x0u; // a class value handed over
    uint32_t self{};
    int32_t type{};
    uint32_t pObj{};
    int32_t result{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t o_3{};
    uint32_t t3{};
    uint32_t o_4{};
    uint32_t t4{};
    uint32_t o_5{};
    uint32_t t5{};
    uint32_t o_6{};
    uint32_t t6{};
    uint32_t o_7{};
    uint32_t t7{};
    uint32_t o_8{};
    uint32_t t8{};
    uint32_t o_9{};
    uint32_t t9{};
    uint32_t o_10{};
    uint32_t t10{};
    uint32_t o_11{};
    uint32_t t11{};
    uint32_t o_12{};
    uint32_t t12{};
    uint32_t o_13{};
    uint32_t t13{};
    uint32_t o_14{};
    uint32_t t14{};
    uint32_t o_15{};
    uint32_t t15{};
    uint32_t o_16{};
    uint32_t t16{};
    uint32_t o_17{};
    uint32_t t17{};
    uint32_t o_18{};
    uint32_t t18{};
    uint32_t o_19{};
    uint32_t t19{};
    uint32_t o_20{};
    uint32_t t20{};
    uint32_t o_21{};
    uint32_t t21{};
    uint32_t o_22{};
    uint32_t t22{};
    uint32_t o_23{};
    uint32_t t23{};
    uint32_t o_24{};
    uint32_t t24{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    if (type != 2)
    {
        c.call(0x124C30u, 0x124570u, {I(self), I(1)}); // pl00::checkTarget
        if (c.u32((self + 0x640u)) != 0)
        {
            c.put8((self + 0x648u), 20);
            result = 1;
            goto done;
        }
    }
    switch (type)
    {
        default:;
        case 0:;
        if (c.s32((self + 0x5D8u)) != 4)
        {
            o = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o);
                c.putQuad(o0, vf4);
            }
            c.call(0x291010u, 0x1245F0u, {I(0x5864F0u), I(o0), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 2.0f, 1.5707964f}); // cEmManage::searchNearTarget
            t1 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t1);
            if (c.u32((self + 0x640u)) != 0)
            {
                break;
            }
            o_2 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_2);
                c.putQuad(o1, vf4);
            }
            c.call(0x291010u, 0x12463Cu, {I(0x5864F0u), I(o1), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // cEmManage::searchNearTarget
            t2 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t2);
            if (c.u32((self + 0x640u)) != 0)
            {
                break;
            }
            o_3 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_3);
                c.putQuad(o2, vf4);
            }
            c.call(0x291010u, 0x124678u, {I(0x5864F0u), I(o2), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 6.0f, 0.5235988f}); // cEmManage::searchNearTarget
            t3 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t3);
            if (c.u32((self + 0x640u)) != 0)
            {
                break;
            }
            o_4 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_4);
                c.putQuad(o3, vf4);
            }
            c.call(0x291010u, 0x1246B8u, {I(0x5864F0u), I(o3), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 2.3561945f}); // cEmManage::searchNearTarget
            t4 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t4);
            if (c.u32((self + 0x640u)) != 0)
            {
                break;
            }
            o_5 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_5);
                c.putQuad(o4, vf4);
            }
            c.call(0x290A08u, 0x1246F8u, {I(0x5864F0u), I(o4), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 3.0f, 1.0471976f}); // cEmManage::GetTargetNear
            t5 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t5);
        }
        else
        {
            o_6 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_6);
                c.putQuad(o5, vf4);
            }
            c.call(0x290A08u, 0x124740u, {I(0x5864F0u), I(o5), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 2.0f, 0.5235988f}); // cEmManage::GetTargetNear
            t6 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t6);
            if (c.u32((self + 0x640u)) != 0)
            {
                break;
            }
            o_7 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_7);
                c.putQuad(o6, vf4);
            }
            c.call(0x290A08u, 0x12477Cu, {I(0x5864F0u), I(o6), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // cEmManage::GetTargetNear
            t7 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t7);
            if (c.u32((self + 0x640u)) != 0)
            {
                break;
            }
            o_8 = c.u32((self + 0xF0u));
            {
                vf4 = c.quad(o_8);
                c.putQuad(o7, vf4);
            }
            c.call(0x290A08u, 0x1247B8u, {I(0x5864F0u), I(o7), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 4.0f, 3.1415927f}); // cEmManage::GetTargetNear
            t8 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x640u), t8);
        }
        break;
        case 1:;
        o_9 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_9);
            c.putQuad(o8, vf4);
        }
        c.call(0x291010u, 0x124804u, {I(0x5864F0u), I(o8), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 8.0f, 0.7853982f}); // cEmManage::searchNearTarget
        t9 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t9);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_10 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_10);
            c.putQuad(o9, vf4);
        }
        c.call(0x291010u, 0x124850u, {I(0x5864F0u), I(o9), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 3.0f, 1.5707964f}); // cEmManage::searchNearTarget
        t10 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t10);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_11 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_11);
            c.putQuad(o10, vf4);
        }
        c.call(0x290A08u, 0x124884u, {I(0x5864F0u), I(o10), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 3.0f, 1.5707964f}); // cEmManage::GetTargetNear
        t11 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t11);
        break;
        case 2:;
        o_12 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_12);
            c.putQuad(o11, vf4);
        }
        c.call(0x290A08u, 0x1248CCu, {I(0x5864F0u), I(o11), I(0x0u), I(0u)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // cEmManage::GetTargetNear
        t12 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t12);
        o_13 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_13);
            c.putQuad(o12, vf4);
        }
        c.call(0x290A08u, 0x124908u, {I(0x5864F0u), I(o12), I(c.u32((self + 0x640u))), I(0u)}, {c.f32((self + 0x104u)), 5.5f, 3.1415927f}); // cEmManage::GetTargetNear
        t13 = static_cast<uint32_t>(c.v0());
        pObj = t13;
        if (pObj != 0)
        {
            c.put32((self + 0x640u), pObj);
        }
        break;
        case 3:;
        o_14 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_14);
            c.putQuad(o13, vf4);
        }
        c.call(0x291010u, 0x12495Cu, {I(0x5864F0u), I(o13), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 2.0f, 0.7853982f}); // cEmManage::searchNearTarget
        t14 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t14);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_15 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_15);
            c.putQuad(o14, vf4);
        }
        c.call(0x291010u, 0x1249A4u, {I(0x5864F0u), I(o14), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 4.0f, 3.1415927f}); // cEmManage::searchNearTarget
        t15 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t15);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_16 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_16);
            c.putQuad(o15, vf4);
        }
        c.call(0x291010u, 0x124BECu, {I(0x5864F0u), I(o15), I(0x0u), I(0), I(1)}, {c.f32((self + 0x104u)), 3e+01f, 3.1415927f}); // cEmManage::searchNearTarget
        t16 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t16);
        break;
        case 4:;
        o_17 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_17);
            c.putQuad(o16, vf4);
        }
        c.call(0x291010u, 0x124A28u, {I(0x5864F0u), I(o16), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 3.0f, 0.7853982f}); // cEmManage::searchNearTarget
        t17 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t17);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_18 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_18);
            c.putQuad(o17, vf4);
        }
        c.call(0x291010u, 0x124A64u, {I(0x5864F0u), I(o17), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 6.0f, 0.7853982f}); // cEmManage::searchNearTarget
        t18 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t18);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_19 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_19);
            c.putQuad(o18, vf4);
        }
        c.call(0x291010u, 0x124AA0u, {I(0x5864F0u), I(o18), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 9.0f, 0.7853982f}); // cEmManage::searchNearTarget
        t19 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t19);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_20 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_20);
            c.putQuad(o19, vf4);
        }
        c.call(0x291010u, 0x124ADCu, {I(0x5864F0u), I(o19), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 12.0f, 0.7853982f}); // cEmManage::searchNearTarget
        t20 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t20);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_21 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_21);
            c.putQuad(o20, vf4);
        }
        c.call(0x291010u, 0x124BECu, {I(0x5864F0u), I(o20), I(0x0u), I(2), I(1)}, {c.f32((self + 0x104u)), 2e+01f, 0.5235988f}); // cEmManage::searchNearTarget
        t21 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t21);
        break;
        case 5:;
        o_22 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_22);
            c.putQuad(o21, vf4);
        }
        c.call(0x291010u, 0x124B68u, {I(0x5864F0u), I(o21), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 2.0f, 0.5235988f}); // cEmManage::searchNearTarget
        t22 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t22);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_23 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_23);
            c.putQuad(o22, vf4);
        }
        c.call(0x291010u, 0x124BA8u, {I(0x5864F0u), I(o22), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 0.5235988f}); // cEmManage::searchNearTarget
        t23 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t23);
        if (c.u32((self + 0x640u)) != 0)
        {
            break;
        }
        o_24 = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o_24);
            c.putQuad(o23, vf4);
        }
        c.call(0x291010u, 0x124BECu, {I(0x5864F0u), I(o23), I(0x0u), I(0), I(0)}, {c.f32((self + 0x104u)), 4.0f, 2.3561945f}); // cEmManage::searchNearTarget
        t24 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x640u), t24);
        break;
    }
    if (c.u32((self + 0x640u)) != 0)
    {
        c.put8((self + 0x648u), 20);
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// pl00::checkTarget (func_00124C30)
template <class Env>
bool f124C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    uint32_t self{};
    int32_t isDistance{};
    int32_t id{};
    uint8_t t1{};
    uint32_t pEm{};
    uint8_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t id_2{};
    uint8_t t6{};
    uint8_t t7{};
    float dist{};
    uint32_t self_2{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    float t13{};
    uint32_t self_3{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    float t19{};
    float t20{};
    self = static_cast<uint32_t>(c.arg(0));
    isDistance = static_cast<int32_t>(c.arg(1));
    if (static_cast<int32_t>(c.s8((self + 0x648u))) <= 0)
    {
        c.call(0x124E58u, 0x124C60u, {I(self)}); // pl00::clearTarget
        goto done;
    }
    if (c.u32((self + 0x640u)) != 0)
    {
        id = static_cast<int32_t>(c.u16((c.u32((self + 0x640u)) + 0x2FEu)));
        {
            t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
        }
        if (t1 != 0)
        {
            pEm = c.u32((self + 0x640u));
            c.call(0x2909B8u, 0x124CA4u, {I(0x5864F0u), I(pEm)}); // cEmManage::ChkActiveEm
            t2 = static_cast<uint8_t>(c.v0());
            if (!(t2 != 0))
            {
                c.call(0x124E58u, 0x124E0Cu, {I(self)}); // pl00::clearTarget
                goto done;
            }
            if (c.u8((pEm + 0x617u)) != 0)
            {
                c.call(0x124E58u, 0x124E0Cu, {I(self)}); // pl00::clearTarget
                goto done;
            }
            t5 = static_cast<int32_t>(c.s16((pEm + 0x54Au))) <= 0;
            if (t5 != 0)
            {
                t3 = c.u32((pEm + 0x214u)); // the table of cEmBase
                c.callAt(c.u32((t3 + 0xE4u)), 0x124CD8u, {I(pEm + static_cast<uint32_t>(c.s16((t3 + 0xE0u))))}); // isDeadHit__7cEmBase
                t4 = static_cast<int32_t>(c.v0());
                t5 = !(t4 != 0);
            }
            if ((t5 != 0))
            {
                c.call(0x124E58u, 0x124E0Cu, {I(self)}); // pl00::clearTarget
                goto done;
            }
        }
        id_2 = static_cast<int32_t>(c.u16((c.u32((self + 0x640u)) + 0x2FEu)));
        {
            t6 = static_cast<uint8_t>(((id_2 >= 768) && (id_2 < 1280)));
        }
        if (t6 != 0)
        {
            if ((((c.u32((c.u32((self + 0x640u)) + 0x250u)) & 0x8000u) != 0) || ((c.u32((c.u32((self + 0x640u)) + 0x250u)) & 0x80000000u) != 0)))
            {
                c.call(0x124E58u, 0x124E0Cu, {I(self)}); // pl00::clearTarget
                goto done;
            }
            c.call(0x1B79E0u, 0x124D2Cu, {I(c.u32((self + 0x640u)))}); // cOmBase::canTarget
            t7 = static_cast<uint8_t>(c.v0());
            if (!(t7 != 0))
            {
                c.call(0x124E58u, 0x124E0Cu, {I(self)}); // pl00::clearTarget
                goto done;
            }
        }
    }
    if (((isDistance != 0) && (c.u32((self + 0x640u)) != 0)))
    {
        self_2 = c.u32((self + 0xF0u));
        t9 = c.u32((self + 0x640u));
        t10 = c.u32((t9 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t10 + 0x6Cu)), 0x124D60u, {I(t9 + static_cast<uint32_t>(c.s16((t10 + 0x68u))))}); // getLockOnPos__8cGameObj
        t11 = static_cast<uint32_t>(c.v0());
        c.call(0x1F7EB0u, 0x124D6Cu, {I(self_2), I(t11)}); // capVu0MagnitudeSqXZ
        t13 = c.f0();
        dist = t13;
        if (flt(0.25f, dist))
        {
            self_3 = c.u32((self + 0xF0u));
            t15 = c.u32((self + 0x640u));
            t16 = c.u32((t15 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t16 + 0x6Cu)), 0x124DA8u, {I(t15 + static_cast<uint32_t>(c.s16((t16 + 0x68u))))}); // getLockOnPos__8cGameObj
            t17 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA038u, 0x124DC4u, {I(self_3), I(t17)}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
            t19 = c.f0();
            c.putF(o0, t19);
            {
                t20 = ((flt(c.f32(o0), 0.0f)) ? fneg(c.f32(o0)) : c.f32(o0));
            }
            c.putF(o0, t20);
            if (flt(1.5707964f, c.f32(o0)))
            {
                c.call(0x124E58u, 0x124E0Cu, {I(self)}); // pl00::clearTarget
                goto done;
            }
        }
        if (flt(36.0f, dist))
        {
            c.call(0x124E58u, 0x124E38u, {I(self)}); // pl00::clearTarget
        }
    }
done:
    return c.leave();
}

// pl00::clearTarget (Obj0000_Clear_Fields_640_648_124E58)
template <class Env>
bool f124E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x640u), 0x0u);
    c.put8((self + 0x648u), 0);
done:
    return c.leave();
}

// pl00::turnTarget (InvokeVirtualAtField214AndForward_124E68)
template <class Env>
bool f124E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float speed{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = c.argF(0);
    if (c.u32((self + 0x640u)) != 0)
    {
        t1 = c.u32((self + 0x640u));
        t2 = c.u32((t1 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t2 + 0x6Cu)), 0x124E9Cu, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x68u))))}); // getLockOnPos__8cGameObj
        t3 = static_cast<uint32_t>(c.v0());
        c.call(0x2A7498u, 0x124EACu, {I(self), I(t3)}, {speed}); // cGameObj::SetTgtTurn
    }
done:
    return c.leave();
}

// pl00::setPartsCam (func_00124EC0)
template <class Env>
bool f124EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138E38u, 0x124EE8u, {I(0x463050u), I8(0u)}); // cCamManager::setPartsCamera
    no = 27;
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
    no_2 = 28;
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
    c.call(0x139B68u, 0x124F3Cu, {I(0x463970u), I(self), I(t1), I(t3)}); // cPartsCamera::SetParts
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 2);
done:
    return c.leave();
}

// pl00::clearMotionCam (pl00_clearMotionCam)
template <class Env>
bool f124F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t keep{};
    uint32_t force{};
    uint32_t pCam{};
    self = static_cast<uint32_t>(c.arg(0));
    keep = static_cast<uint32_t>(c.arg(1));
    force = static_cast<uint32_t>(c.arg(2));
    if (!((force & 1u) != 0))
    {
        if (!((c.s32((self + 0x15F4u)) & 2) != 0))
        {
            goto done;
        }
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) & (-3));
    }
    pCam = 0x463050u;
    if (pCam != 0)
    {
        c.call(0x13B9B8u, 0x124FA8u, {I(pCam), I(keep)}); // cPlCamera::setCamUpdate
    }
    c.call(0x138D40u, 0x124FB4u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
done:
    return c.leave();
}

// pl00::ckMotionCam (pl00_ckMotionCam)
template <class Env>
bool f124FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t ret{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0u;
    if ((c.s32((self + 0x15F4u)) & 2) != 0)
    {
        ret = 1u;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isDownEm (cGameObj_isDownedEnemy)
template <class Env>
bool f124FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    int32_t id{};
    uint8_t t1{};
    int32_t id_2{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t result{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    id = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
    {
        t1 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
    }
    t3 = t1 != 0;
    if (t3 != 0)
    {
        id_2 = static_cast<int32_t>(c.u16((pObj + 0x2FEu)));
        {
            t2 = static_cast<uint8_t>(((id_2 >= 672) && (id_2 < 768)));
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        c.call(0x26F0E0u, 0x12502Cu, {I(pObj)}); // cEm00::ckDown
        t4 = static_cast<int32_t>(c.v0());
        result = static_cast<uint8_t>(t4 != 0);
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/125048.c

// func_00125048
template <class Env>
bool f125048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x700u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aNum{};
    uint32_t bNum{};
    uint32_t cNum{};
    uint32_t num{};
    uint32_t i{};
    uint32_t list_{};
    uint32_t reels{};
    uint32_t num_2{};
    uint32_t t1{};
    uint32_t n{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t reel{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    uint32_t list__2{};
    uint32_t reels_2{};
    uint32_t num_3{};
    uint32_t t8{};
    uint32_t n_2{};
    uint32_t i_3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t reel_2{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t reel_3{};
    int32_t t12{};
    uint8_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    uint8_t t19{};
    uint32_t list__3{};
    uint32_t num_4{};
    uint32_t k{};
    uint32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t other{};
    uint32_t t20{};
    int32_t reel_4{};
    uint32_t list__4{};
    uint32_t num_5{};
    uint32_t k_2{};
    uint32_t i_5{};
    [[maybe_unused]] uint32_t once5{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t other_2{};
    uint32_t t21{};
    int32_t reel_5{};
    uint32_t list__5{};
    uint32_t num_6{};
    uint32_t k_3{};
    uint32_t i_6{};
    [[maybe_unused]] uint32_t once7{};
    [[maybe_unused]] uint32_t once8{};
    uint32_t other_3{};
    uint32_t t22{};
    int32_t reel_6{};
    [[maybe_unused]] uint32_t once9{};
    [[maybe_unused]] uint32_t once10{};
    [[maybe_unused]] uint32_t once11{};
    [[maybe_unused]] uint32_t once12{};
    float dist{};
    float range{};
    uint32_t orbs{};
    uint16_t id{};
    int32_t reel_7{};
    int32_t t23{};
    uint32_t data{};
    int32_t at{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t t24{};
    uint32_t vt{};
    uint32_t self_3{};
    uint32_t t25{};
    uint32_t t26{};
    float t27{};
    uint32_t t28{};
    uint32_t t29{};
    int32_t t30{};
    uint32_t s_{};
    uint32_t s__2{};
    uint32_t self_4{};
    uint32_t t31{};
    uint32_t vt_2{};
    uint32_t self_5{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t t34{};
    int32_t t35{};
    uint32_t result{};
    int32_t t36{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    list_ = (sp + 0x1B0u);
    reels = 0x3BD4A8u;
    num_2 = 0x13u;
    {
        n = 0u;
        i_2 = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i_2 < num_2)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                reel = c.u32((reels + i_2 * 4u));
                t2 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
                if (((t2 != 0) && (reel == 0xBu)))
                {
                    goto cont2;
                }
                t4 = reel == 0xBu;
                if (t4 == 0)
                {
                    c.call(0x1FC1C8u, 0x1250D0u, {I(0x569B70u), I(reel)}); // cCoreSave_ckReelSlot
                    t3 = static_cast<int32_t>(c.v0());
                    t4 = t3 != 0;
                }
                if ((t4 != 0))
                {
                    c.put32(((list_ + n * 12u) + 0x4u), static_cast<int32_t>(reel));
                    n = n + 1u;
                }
            }
            cont2:;
            i_2 = i_2 + 1u;
        }
        t1 = n;
        goto end1;
    }
end1:;
    aNum = t1;
    c.call(0x1FA678u, 0x125128u, {I(0x569B70u)}); // cCoreSave_getGameDifficulty
    t5 = static_cast<int32_t>(c.v0());
    t7 = t5 != 2;
    if (t7 != 0)
    {
        c.call(0x1FA010u, 0x12513Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        t7 = t6 >= 2;
    }
    if ((t7 != 0))
    {
        if (((static_cast<int32_t>(c.u8(0x747A51u)) != 0) || (((c.s32((c.u32(0x569B70u) + 0x14u)) & 0x4000000) != 0) && ((c.u32(0x568240u) & 4u) != 0))))
        {
            c.put32(((sp + aNum * 12u) + 0x1B4u), 15);
            aNum = aNum + 1u;
        }
    }
    list__2 = (sp + 0x330u);
    reels_2 = 0x3BD4F8u;
    num_3 = 8u;
    {
        n_2 = 0u;
        i_3 = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i_3 < num_3)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                reel_2 = c.u32((reels_2 + i_3 * 4u));
                t9 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
                if (((t9 != 0) && (reel_2 == 0xBu)))
                {
                    goto cont4;
                }
                t11 = reel_2 == 0xBu;
                if (t11 == 0)
                {
                    c.call(0x1FC1C8u, 0x1251F8u, {I(0x569B70u), I(reel_2)}); // cCoreSave_ckReelSlot
                    t10 = static_cast<int32_t>(c.v0());
                    t11 = t10 != 0;
                }
                if ((t11 != 0))
                {
                    c.put32(((list__2 + n_2 * 12u) + 0x4u), static_cast<int32_t>(reel_2));
                    n_2 = n_2 + 1u;
                }
            }
            cont4:;
            i_3 = i_3 + 1u;
        }
        t8 = n_2;
        goto end3;
    }
end3:;
    bNum = t8;
    cNum = 0u;
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            reel_3 = c.u32((0x3BD518u + i * 4u));
            t12 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
            if (((t12 != 0) && (reel_3 == 0xBu)))
            {
                goto cont5;
            }
            c.call(0x1FC0A8u, 0x125288u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
            t13 = static_cast<uint8_t>(c.v0());
            switch (static_cast<int32_t>(t13))
            {
                case 1:;
                case 3:;
                case 5:;
                case 7:;
                if (reel_3 == 6u)
                {
                    goto cont5;
                }
                break;
            }
            t15 = reel_3 == 0xBu;
            if (t15 == 0)
            {
                c.call(0x1FC1C8u, 0x1252D8u, {I(0x569B70u), I(reel_3)}); // cCoreSave_ckReelSlot
                t14 = static_cast<int32_t>(c.v0());
                t15 = t14 != 0;
            }
            if ((t15 != 0))
            {
                c.put32(((sp + cNum * 12u) + 0x4B4u), static_cast<int32_t>(reel_3));
                cNum = cNum + 1u;
            }
        }
        cont5:;
        i = i + 1u;
    }
    t16 = km_dead_pan_language(c, c.s32(0x747A0Cu), c.s32(0x747A28u), c.s32(0x747A34u));
    t18 = !(t16 != 0);
    if (t18 != 0)
    {
        c.call(0x1FA010u, 0x12534Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t17 = static_cast<int32_t>(c.v0());
        t18 = t17 >= 3;
    }
    if ((t18 != 0))
    {
        c.put32(((sp + cNum * 12u) + 0x4B4u), 11);
        cNum = cNum + 1u;
    }
    c.call(0x1FC0A8u, 0x125378u, {I(0x569B70u)}); // cCoreSave_getCostumeNo
    t19 = static_cast<uint8_t>(c.v0());
    switch (static_cast<int32_t>(t19))
    {
        case 1:;
        case 3:;
        case 5:;
        case 7:;
        c.put32(((sp + cNum * 12u) + 0x4B4u), 24);
        cNum = cNum + 1u;
        break;
    }
    if (!((c.s32(0x747A2Cu) & 0x80000) != 0))
    {
        list__3 = (sp + 0x1B0u);
        num_4 = aNum;
        {
            k = 0u;
            once3 = 0u;
            for (;;)
            {
                if (!(k < 0xAu)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    i_4 = 0u;
                    once4 = 0u;
                    for (;;)
                    {
                        if (!(i_4 < num_4)) break;
                        if (once4 != 0u) c.loop();
                        once4 = 1u;
                        {
                            c.call(0x31CFE0u, 0x1253F0u, {}); // irand
                            t20 = static_cast<uint32_t>(c.v0());
                            other = (remainder(t20, num_4));
                            reel_4 = c.s32(((list__3 + i_4 * 12u) + 0x4u));
                            c.put32(((list__3 + i_4 * 12u) + 0x4u), c.s32(((list__3 + other * 12u) + 0x4u)));
                            c.put32(((list__3 + other * 12u) + 0x4u), reel_4);
                        }
                        i_4 = i_4 + 1u;
                    }
                }
                k = k + 1u;
            }
        }
        list__4 = (sp + 0x330u);
        num_5 = bNum;
        {
            k_2 = 0u;
            once5 = 0u;
            for (;;)
            {
                if (!(k_2 < 0xAu)) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    i_5 = 0u;
                    once6 = 0u;
                    for (;;)
                    {
                        if (!(i_5 < num_5)) break;
                        if (once6 != 0u) c.loop();
                        once6 = 1u;
                        {
                            c.call(0x31CFE0u, 0x125458u, {}); // irand
                            t21 = static_cast<uint32_t>(c.v0());
                            other_2 = (remainder(t21, num_5));
                            reel_5 = c.s32(((list__4 + i_5 * 12u) + 0x4u));
                            c.put32(((list__4 + i_5 * 12u) + 0x4u), c.s32(((list__4 + other_2 * 12u) + 0x4u)));
                            c.put32(((list__4 + other_2 * 12u) + 0x4u), reel_5);
                        }
                        i_5 = i_5 + 1u;
                    }
                }
                k_2 = k_2 + 1u;
            }
        }
        list__5 = (sp + 0x4B0u);
        num_6 = cNum;
        {
            k_3 = 0u;
            once7 = 0u;
            for (;;)
            {
                if (!(k_3 < 0xAu)) break;
                if (once7 != 0u) c.loop();
                once7 = 1u;
                {
                    i_6 = 0u;
                    once8 = 0u;
                    for (;;)
                    {
                        if (!(i_6 < num_6)) break;
                        if (once8 != 0u) c.loop();
                        once8 = 1u;
                        {
                            c.call(0x31CFE0u, 0x1254C8u, {}); // irand
                            t22 = static_cast<uint32_t>(c.v0());
                            other_3 = (remainder(t22, num_6));
                            reel_6 = c.s32(((list__5 + i_6 * 12u) + 0x4u));
                            c.put32(((list__5 + i_6 * 12u) + 0x4u), c.s32(((list__5 + other_3 * 12u) + 0x4u)));
                            c.put32(((list__5 + other_3 * 12u) + 0x4u), reel_6);
                        }
                        i_6 = i_6 + 1u;
                    }
                }
                k_3 = k_3 + 1u;
            }
        }
    }
    num = 0u;
    i = 0u;
    once9 = 0u;
    for (;;)
    {
        if (!(i < aNum)) break;
        if (once9 != 0u) c.loop();
        once9 = 1u;
        {
            c.put32(((sp + num * 12u) + 0x34u), c.s32(((sp + i * 12u) + 0x1B4u)));
            num = num + 1u;
        }
        i = i + 1u;
    }
    i = 0u;
    once10 = 0u;
    for (;;)
    {
        if (!(i < bNum)) break;
        if (once10 != 0u) c.loop();
        once10 = 1u;
        {
            c.put32(((sp + num * 12u) + 0x34u), c.s32(((sp + i * 12u) + 0x334u)));
            num = num + 1u;
        }
        i = i + 1u;
    }
    i = 0u;
    once11 = 0u;
    for (;;)
    {
        if (!(i < cNum)) break;
        if (once11 != 0u) c.loop();
        once11 = 1u;
        {
            c.put32(((sp + num * 12u) + 0x34u), c.s32(((sp + i * 12u) + 0x4B4u)));
            num = num + 1u;
        }
        i = i + 1u;
    }
    i = 0u;
    once12 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once12 != 0u) c.loop();
        once12 = 1u;
        {
            reel_7 = c.s32(((sp + i * 12u) + 0x34u));
            {
                data = c.u32(0x7479F8u);
                switch (reel_7)
                {
                    default:;
                    case 0:;
                    at = 4;
                    break;
                    case 1:;
                    at = 12;
                    break;
                    case 2:;
                    at = 16;
                    break;
                    case 3:;
                    at = 20;
                    break;
                    case 4:;
                    at = 24;
                    break;
                    case 5:;
                    at = 28;
                    break;
                    case 6:;
                    at = 32;
                    break;
                    case 7:;
                    at = 36;
                    break;
                    case 8:;
                    at = 40;
                    break;
                    case 9:;
                    at = 44;
                    break;
                    case 10:;
                    at = 48;
                    break;
                    case 11:;
                    at = 52;
                    break;
                    case 12:;
                    at = 56;
                    break;
                    case 13:;
                    at = 60;
                    break;
                    case 14:;
                    at = 64;
                    break;
                    case 15:;
                    at = 72;
                    break;
                    case 16:;
                    at = 68;
                    break;
                    case 17:;
                    at = 76;
                    break;
                    case 18:;
                    at = 84;
                    break;
                    case 19:;
                    at = 88;
                    break;
                    case 20:;
                    at = 92;
                    break;
                    case 21:;
                    at = 96;
                    break;
                    case 22:;
                    at = 100;
                    break;
                    case 23:;
                    at = 104;
                    break;
                    case 24:;
                    at = 108;
                    break;
                    case 25:;
                    at = 124;
                    break;
                    case 26:;
                    at = 112;
                    break;
                    case 27:;
                    at = 80;
                    break;
                    case 28:;
                    at = 116;
                    break;
                    case 29:;
                    at = 120;
                    break;
                    case 30:;
                    at = 8;
                    break;
                }
                t23 = (add(c.s32((data + static_cast<uint32_t>(at))), static_cast<int32_t>(data)));
                goto end19;
            }
        end19:;
            c.put32(((sp + i * 12u) + 0x30u), t23);
            c.put8(((sp + i * 12u) + 0x38u), 0u);
            if (c.u32((self + 0x640u)) != 0x0u)
            {
                pos = c.u32((self + 0xF0u));
                self_2 = c.u32((self + 0x640u));
                {
                    self_3 = self_2;
                    {
                        t25 = c.u32((self_3 + 0x214u));
                        goto end21;
                    }
                end21:;
                    vt = t25;
                    c.callAt(c.u32((vt + 0x6Cu)), 0x1259CCu, {I((self_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x68u))))))});
                    t26 = static_cast<uint32_t>(c.v0());
                    t24 = t26;
                    goto end20;
                }
            end20:;
                c.call(0x1F7EB0u, 0x1259D8u, {I(pos), I(t24)}); // capVu0MagnitudeSqXZ
                t27 = c.f0();
                dist = t27;
            }
            else
            {
                dist = 999800.06f;
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 0:;
                case 6:;
                case 8:;
                case 9:;
                case 11:;
                case 13:;
                case 14:;
                case 23:;
                case 24:;
                case 29:;
                case 30:;
                break;
                case 25:;
                if (((c.u32((self + 0x640u)) == 0x0u) || (static_cast<int32_t>(c.s16((c.u32((self + 0x640u)) + 0x54Au))) <= 0)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                default:;
                range = 25.0f;
                if (c.u32((self + 0x640u)) != 0x0u)
                {
                    switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
                    {
                        case 608:;
                        case 612:;
                        case 613:;
                        range = 49.0f;
                        break;
                        case 618:;
                        range = 1e+02f;
                        break;
                    }
                    if (static_cast<int32_t>(c.s16((c.u32((self + 0x640u)) + 0x54Au))) <= 0)
                    {
                        c.put8(((sp + i * 12u) + 0x38u), 1u);
                    }
                }
                if (flt(range, dist))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 5:;
                case 8:;
                case 10:;
                case 12:;
                case 17:;
                case 23:;
                case 28:;
                case 30:;
                c.call(0x1FABB0u, 0x125B4Cu, {I(0x569B70u)}); // cCoreSave_getGodItemNum
                t28 = static_cast<uint32_t>(c.v0());
                orbs = t28;
                if (orbs < 2u)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                case 6:;
                case 9:;
                case 24:;
                c.call(0x1FABB0u, 0x125B60u, {I(0x569B70u)}); // cCoreSave_getGodItemNum
                t29 = static_cast<uint32_t>(c.v0());
                orbs = t29;
                if (orbs < 3u)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            t30 = km_roulette_no_orbs(c);
            if (((((t30 != 0) && (c.u32(0x569B70u) != 0x0u)) && (static_cast<int32_t>(c.u8((c.u32(0x569B70u) + 0xA8u))) == 0)) && (c.s32(((sp + i * 12u) + 0x34u)) != 11)))
            {
                c.put8(((sp + i * 12u) + 0x38u), 1u);
            }
            if (((c.u32((self + 0x640u)) != 0x0u) && (c.s32(((sp + i * 12u) + 0x34u)) == 25)))
            {
                c.putQuad((sp + 0x630u), vf0);
                c.putQuad((sp + 0x640u), vf0);
                s_ = c.u32((self + 0xF0u));
                if ((sp + 0x630u) != s_)
                {
                    c.putF((sp + 0x630u), c.f32(s_));
                    c.putF((sp + 0x634u), c.f32((s_ + 0x4u)));
                    c.putF((sp + 0x638u), c.f32((s_ + 0x8u)));
                }
                self_4 = c.u32((self + 0x640u));
                {
                    self_5 = self_4;
                    {
                        t32 = c.u32((self_5 + 0x214u));
                        goto end23;
                    }
                end23:;
                    vt_2 = t32;
                    c.callAt(c.u32((vt_2 + 0x6Cu)), 0x125BF8u, {I((self_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt_2 + 0x68u))))))});
                    t33 = static_cast<uint32_t>(c.v0());
                    t31 = t33;
                    goto end22;
                }
            end22:;
                s__2 = t31;
                if ((sp + 0x640u) != s__2)
                {
                    c.putF((sp + 0x640u), c.f32(s__2));
                    c.putF((sp + 0x644u), c.f32((s__2 + 0x4u)));
                    c.putF((sp + 0x648u), c.f32((s__2 + 0x8u)));
                }
                c.putF((sp + 0x634u), (fadd(c.f32((sp + 0x634u)), 1.0f)));
                c.putF((sp + 0x644u), (fadd(c.f32((sp + 0x644u)), 1.0f)));
                c.put32(sp, 0);
                c.put32((sp + 0x8u), 0);
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), 0);
                c.put32((sp + 0x20u), 1);
                c.call(0x131E10u, 0x125C78u, {I((sp + 0x630u)), I((sp + 0x640u)), I(0x0u), I(0), I(7), I(36), I(0), I(0)}, {}, 5); // ChkLine
                t34 = static_cast<int32_t>(c.v0());
                if (t34 != 0)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                c.put32(sp, 0);
                c.put32((sp + 0x8u), 0);
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), 0);
                c.put32((sp + 0x20u), 1);
                c.call(0x131E10u, 0x125CC0u, {I((sp + 0x640u)), I((sp + 0x630u)), I(0x0u), I(0), I(7), I(36), I(0), I(0)}, {}, 5); // ChkLine
                t35 = static_cast<int32_t>(c.v0());
                if (t35 != 0)
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 8:;
                case 9:;
                if (static_cast<int32_t>(c.s16((self + 0x54Au))) >= static_cast<int32_t>(c.s16((self + 0x548u))))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                case 0:;
                case 30:;
                if (fle(c.f32(0x5CB000u), c.f32(0x5CB004u)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            if (c.u32((self + 0x640u)) == 0x0u)
            {
                goto cont18;
            }
            switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
            {
                case 608:;
                case 612:;
                case 613:;
                if ((((c.s32(((sp + i * 12u) + 0x34u)) == 2) || (c.s32(((sp + i * 12u) + 0x34u)) == 7)) || (c.s32(((sp + i * 12u) + 0x34u)) == 27)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
                case 618:;
                if (((((c.s32(((sp + i * 12u) + 0x34u)) == 2) || (c.s32(((sp + i * 12u) + 0x34u)) == 7)) || (c.s32(((sp + i * 12u) + 0x34u)) == 25)) || (c.s32(((sp + i * 12u) + 0x34u)) == 27)))
                {
                    c.put8(((sp + i * 12u) + 0x38u), 1u);
                }
                break;
            }
            id = c.u16((c.u32((self + 0x640u)) + 0x2FEu));
            if (((static_cast<int32_t>(id) >= 512) && (static_cast<int32_t>(id) < 768)))
            {
                goto cont18;
            }
            switch (c.s32(((sp + i * 12u) + 0x34u)))
            {
                case 2:;
                case 4:;
                case 7:;
                case 25:;
                case 27:;
                c.put8(((sp + i * 12u) + 0x38u), 1u);
                break;
            }
        }
        cont18:;
        i = i + 1u;
    }
    c.call(0x1F7900u, 0x125F04u, {I(0x568288u), I(13), I((self + 0x80u)), I((sp + 0x30u)), I(num)}); // cActionButton_setCommandList
    t36 = static_cast<int32_t>(c.v0());
    result = static_cast<uint32_t>(t36);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00::startSkill (func_00125F38)
template <class Env>
bool f125F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // dir
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint8_t isTurn{};
    int32_t no{};
    float dist{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    float max_{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    uint32_t self_3{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    float t15{};
    float t16{};
    int32_t id{};
    uint8_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t self_4{};
    uint32_t t22{};
    uint32_t t23{};
    float t24{};
    uint32_t t25{};
    float t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    float t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    isTurn = 0u;
    if (!(c.u32((self + 0x165Cu)) != 0))
    {
        goto done;
    }
    c.putF(o0, 0.0f);
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 2.5f);
    no = c.s32((c.u32((self + 0x165Cu)) + 0x2Cu));
    switch (no)
    {
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 7:;
        case 10:;
        case 12:;
        case 15:;
        case 16:;
        case 17:;
        case 18:;
        case 19:;
        case 20:;
        case 21:;
        case 22:;
        if (!(c.u32((self + 0x640u)) != 0))
        {
            goto done;
        }
        self_2 = c.u32((self + 0xF0u));
        t2 = c.u32((self + 0x640u));
        t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x6Cu)), 0x125FD0u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x68u))))}); // getLockOnPos__8cGameObj
        t4 = static_cast<uint32_t>(c.v0());
        c.call(0x1F7EB0u, 0x125FDCu, {I(self_2), I(t4)}); // capVu0MagnitudeSqXZ
        t6 = c.f0();
        dist = t6;
        max_ = 49.0f;
        if (c.u32((self + 0x640u)) != 0)
        {
            switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
            {
                default:;
                max_ = 49.0f;
                break;
                case 608:;
                max_ = 81.0f;
                break;
                case 612:;
                max_ = 81.0f;
                break;
                case 613:;
                max_ = 81.0f;
                break;
                case 618:;
                max_ = 144.0f;
                break;
            }
        }
        if (flt(max_, dist))
        {
            goto done;
        }
        break;
        case 0:;
        case 6:;
        case 8:;
        case 9:;
        case 11:;
        case 13:;
        case 14:;
        case 23:;
        case 24:;
        case 25:;
        case 26:;
        case 27:;
        case 28:;
        case 29:;
        case 30:;
        break;
        case 31:;
        default:;
        goto done;
    }
    t7 = no;
    if (static_cast<uint32_t>(t7) - 0u <= 31u)
        km_dispatch(c);
    switch (t7)
    {
        case 0:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x27u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 30:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x27u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 1:;
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x18u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 26:;
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x18u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
        case 2:;
        c.putF((o0 + 0x8u), 3.3f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 27:;
        c.putF((o0 + 0x8u), 3.3f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
        case 3:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x19u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 28:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x19u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        break;
        case 4:;
        c.putF((o0 + 0x8u), 4.5f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Cu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 5:;
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 6:;
        case 24:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Eu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 7:;
        c.putF(o0, (-0.14f));
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x20u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 8:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x28u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 9:;
        c.put32((self + 0x640u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x28u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 10:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x21u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 11:;
        c.putF((o0 + 0x8u), 1.34f);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x29u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 12:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 13:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x22u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 14:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x23u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 29:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x23u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 15:;
        c.putF((o0 + 0x8u), 2.0f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x2Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 16:;
        c.putF((o0 + 0x8u), 2.0f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x25u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 17:;
        c.putF((o0 + 0x8u), 1.5f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Bu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 18:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 19:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 2u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 20:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 3u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 21:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 4u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 22:;
        c.putF((o0 + 0x8u), 1.34f);
        isTurn = 1u;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 5u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 23:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x1Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 25:;
        t9 = !(c.u32((self + 0x640u)) != 0);
        if (t9 == 0)
        {
            c.call(0x3A5678u, 0x1264F0u, {I(0x41B940u), I(c.u32((c.u32((self + 0x640u)) + 0x4ACu)))}); // strcmp
            t8 = static_cast<int32_t>(c.v0());
            t9 = t8 != 0;
        }
        if ((t9 != 0))
        {
            goto done;
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x26u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        {
            c.call(0x2CBBA0u, 0x126524u, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
            c.put32((self + 0x161Cu), 0u);
            c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
            c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
        }
        break;
        case 31:;
        default:;
        goto done;
    }
    c.put32((self + 0x165Cu), 0x0u);
    c.putF((self + 0x54Cu), 3e+01f);
    c.call(0x12AC28u, 0x126560u, {I(self)}); // pl00::dropWeapon
    c.call(0x12B928u, 0x126568u, {I(self)}); // pl00::dropThrowObj
    if (c.u32((self + 0x640u)) != 0)
    {
        c.put8((self + 0x648u), 90);
        if (isTurn != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            t11 = c.u32((self + 0x640u));
            t12 = c.u32((t11 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t12 + 0x6Cu)), 0x1265A0u, {I(t11 + static_cast<uint32_t>(c.s16((t12 + 0x68u))))}); // getLockOnPos__8cGameObj
            t13 = static_cast<uint32_t>(c.v0());
            c.call(0x2DA038u, 0x1265B4u, {I(self_3), I(t13)}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
            t15 = c.f0();
            c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), t15));
            c.call(0x1F7D48u, 0x1265C8u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
            t16 = c.f0();
            c.putF((self + 0x104u), t16);
            id = static_cast<int32_t>(c.u16((c.u32((self + 0x640u)) + 0x2FEu)));
            {
                t17 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (t17 != 0)
            {
                switch (c.s32((c.u32((self + 0x640u)) + 0x564u)))
                {
                    case 612:;
                    case 613:;
                    case 618:;
                    break;
                    default:;
                    t18 = c.u32((self + 0x640u));
                    t19 = c.u32((t18 + 0x214u)); // the table of cGameObj
                    c.callAt(c.u32((t19 + 0x6Cu)), 0x12662Cu, {I(t18 + static_cast<uint32_t>(c.s16((t19 + 0x68u))))}); // getLockOnPos__8cGameObj
                    t20 = static_cast<uint32_t>(c.v0());
                    t23 = (c.u32((self + 0x640u)) + 0x104u);
                    self_4 = c.u32((self + 0xF0u));
                    c.call(0x2DA038u, 0x126644u, {I(t20), I(self_4)}, {c.f32(t23), 3.1415927f}); // Turn_dest
                    t24 = c.f0();
                    t25 = c.u32((self + 0x640u));
                    c.putF((t25 + 0x104u), fadd(c.f32((t25 + 0x104u)), t24));
                    c.call(0x1F7D48u, 0x126660u, {}, {c.f32((c.u32((self + 0x640u)) + 0x104u))}); // Adjust_theta
                    t26 = c.f0();
                    c.putF((c.u32((self + 0x640u)) + 0x104u), t26);
                    break;
                }
            }
            c.unset(o1, 0x40u);
            {
                c.putQuad(o2, vf0);
            }
            {
                c.putQuad(o3, vf0);
            }
            c.unset(o4, 0x10u);
            t30 = c.u32((self + 0xF0u));
            t27 = c.u32((self + 0x640u));
            t28 = c.u32((t27 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t28 + 0x6Cu)), 0x12668Cu, {I(t27 + static_cast<uint32_t>(c.s16((t28 + 0x68u))))}); // getLockOnPos__8cGameObj
            t29 = static_cast<uint32_t>(c.v0());
            {
                {
                    c.putQuad(o5, vf0);
                }
                vf4 = c.quad(t30);
                vf5 = c.quad(t29);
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
                t31 = o3;
            }
            c.putF(o2, 0.0f);
            c.call(0x1F8180u, 0x1266D8u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
            t32 = c.f0();
            c.putF((o2 + 0x4u), t32);
            c.putF((o2 + 0x8u), 0.0f);
            c.call(0x147728u, 0x1266F4u, {I(o1), I(o2), I8(0u)}); // MtxInitRotVec
            c.call(0x30A2B0u, 0x126704u, {I(o0), I(o1), I(o0)}); // sceVu0ApplyMatrix
            c.unset(o6, 0x10u);
            t36 = c.u32((self + 0x640u));
            t37 = c.u32((t36 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t37 + 0x6Cu)), 0x12671Cu, {I(t36 + static_cast<uint32_t>(c.s16((t37 + 0x68u))))}); // getLockOnPos__8cGameObj
            t38 = static_cast<uint32_t>(c.v0());
            {
                vf4 = c.quad(t38);
                c.putQuad(o6, vf4);
            }
            {
                vf4 = c.quad(o0);
                vf5 = c.quad(o6);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o0, vf4);
                t39 = o0;
            }
            c.putF(c.u32((self + 0xF0u)), c.f32(o0));
            c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((o0 + 0x8u)));
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// pl00::clearActionButton (func_00126770)
template <class Env>
bool f126770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x165Cu)) != 0)
    {
        c.call(0x1F6F10u, 0x126798u, {I(c.u32((self + 0x165Cu)))}); // cActionButtonUnit::setExit
        c.put32((self + 0x165Cu), 0x0u);
    }
    {
        c.call(0x2CBBA0u, 0x1267ACu, {I(0x5FEE00u), I(c.u32((self + 0x161Cu)))}); // cSnd::SeStop
        c.put32((self + 0x161Cu), 0u);
        c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
        c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
    }
    c.call(0x2CBBA0u, 0x1267DCu, {I(0x5FEE00u), I(c.u32((self + 0x1620u)))}); // cSnd::SeStop
    c.put32((self + 0x1620u), 0u);
done:
    return c.leave();
}

// pl00::okActionButton (FreeFieldObject_1267F8)
template <class Env>
bool f1267F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x165Cu)) != 0)
    {
        c.call(0x1F6EE0u, 0x126814u, {I(c.u32((self + 0x165Cu)))}); // cActionButtonUnit::setOk
    }
done:
    return c.leave();
}

// pl00::addPushLog (SetFirstFreeSlot_Field_1644_1268B0)
template <class Env>
bool f1268B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(((self + i * 4u) + 0x1644u)) == 0)
            {
                c.put32(((self + i * 4u) + 0x1644u), no);
                c.put32((self + 0x1658u), 15);
                goto done;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// pl00::clearPushLog (func_001268F0)
template <class Env>
bool f1268F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + i * 4u) + 0x1644u), 0);
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// pl00::setNextCombo (ComboObj_startNext)
template <class Env>
bool f126918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t no{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    t2 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
    c.call(0x1FB830u, 0x126948u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave::getComboMax
    t1 = static_cast<int32_t>(c.v0());
    if (t2 >= t1)
    {
        c.put16((self + 0x5E2u), 0u);
        c.put16((self + 0x5E0u), 0u);
    }
    c.call(0x1FB6C8u, 0x12696Cu, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u)))), I(static_cast<uint32_t>(c.u16((self + 0x5E0u))))}); // cCoreSave::getCombo
    t3 = static_cast<int32_t>(c.v0());
    no = t3;
    c.call(0x1FB750u, 0x126980u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u)))), I(static_cast<uint32_t>(c.u16((self + 0x5E0u))))}); // cCoreSave::getComboLv
    c.put16((self + 0x5E4u), 0u);
    c.put16((self + 0x5E6u), 0u);
    c.put32((self + 0x166Cu), c.s32((0x3BC7D0u + static_cast<uint32_t>(no) * 20u)));
    c.put32((self + 0x1668u), c.s32((self + 0x166Cu)));
    c.call(0x1269E0u, 0x1269B8u, {I(self), I(no), I(0)}); // pl00::setSkill
    c.put16((self + 0x5E0u), static_cast<uint16_t>(c.u16((self + 0x5E0u)) + 1));
    result = no;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::setSkill (func_001269E0)
template <class Env>
bool f1269E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t isSubScreen{};
    uint32_t motion{};
    uint32_t seq{};
    float frame{};
    int32_t level{};
    float blend_{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isSubScreen = static_cast<int32_t>(c.arg(2));
    frame = 0.0f;
    level = static_cast<int32_t>(c.u16((self + 0x5F2u)));
    if (isSubScreen != 0)
    {
        level = 1;
    }
    blend_ = 7.0f;
    if (level == 3)
    {
        blend_ = 5.0f;
    }
    c.put8((self + 0x1684u), 0u);
    switch (no)
    {
        default:;
        case 0:;
        case 1:;
        case 2:;
        c.call(0x10A408u, 0x126A74u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126A90u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xE4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xE8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xECu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 94:;
        c.call(0x10A408u, 0x126AF0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126B0Cu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x984u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x984u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x988u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 3:;
        case 102:;
        c.call(0x10A408u, 0x126B6Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126B88u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x860u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x864u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x860u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x868u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x860u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x86Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 4:;
        case 5:;
        case 6:;
        c.call(0x10A408u, 0x126BE8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126C04u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x88u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x8Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x90u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 95:;
        c.call(0x10A408u, 0x126C64u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126C80u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x95Cu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x95Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x960u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 7:;
        case 8:;
        case 9:;
        c.call(0x10A408u, 0x126CE0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126CFCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x94u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x98u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x94u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x9Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x94u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xA0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 86:;
        case 87:;
        case 88:;
        c.call(0x10A408u, 0x126D5Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        frame = 1.0f;
        c.call(0x10A420u, 0x126D80u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x840u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x844u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x840u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x848u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x840u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x84Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 89:;
        case 90:;
        case 91:;
        c.call(0x10A408u, 0x126DE0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126DFCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x850u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x854u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x850u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x858u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x850u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x85Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 10:;
        case 11:;
        case 12:;
        c.call(0x10A408u, 0x126E5Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126E78u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xF4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xF8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xFCu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 96:;
        c.call(0x10A408u, 0x126ED8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x126EF4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x98Cu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x98Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x990u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 13:;
        case 14:;
        case 15:;
        c.call(0x10A408u, 0x126F54u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        frame = 1.0f;
        c.call(0x10A420u, 0x126F78u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3F0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x3F4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3F0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x3F8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3F0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x3FCu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 97:;
        c.call(0x10A408u, 0x126FD8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        frame = 1.0f;
        c.call(0x10A420u, 0x126FFCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3F0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x994u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3F0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x994u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3F0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x998u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 16:;
        c.call(0x10A408u, 0x12705Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127078u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x1D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x1D4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x1D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x1D8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x1D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x1DCu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 98:;
        c.call(0x10A408u, 0x1270D8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1270F4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x1D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x96Cu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x1D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x96Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x1D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x970u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 17:;
        case 18:;
        case 19:;
        c.call(0x10A408u, 0x127154u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127170u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x17Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x180u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x17Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x184u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x17Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x188u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 20:;
        case 21:;
        c.call(0x10A408u, 0x1271D0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1271ECu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x45Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x460u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x45Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x464u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x45Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x468u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 22:;
        c.call(0x10A408u, 0x12724Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(1), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127268u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x45Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x974u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x45Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x974u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x45Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x978u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 23:;
        case 24:;
        c.call(0x10A408u, 0x1272C8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1272E4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x46Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x470u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x46Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x474u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x46Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x478u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 25:;
        c.call(0x10A408u, 0x127344u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127360u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x46Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x99Cu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x46Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x99Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x46Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x9A0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 26:;
        case 27:;
        c.call(0x10A408u, 0x1273C0u, {I(self), I(c.s32((self + 0x1668u))), I(3), I(21), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1273DCu, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(21), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x134u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x138u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x13Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 28:;
        c.call(0x10A408u, 0x12743Cu, {I(self), I(c.s32((self + 0x1668u))), I(3), I(23), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127458u, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(23), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x9A4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x9A4u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x9A8u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 29:;
        case 30:;
        case 31:;
        c.call(0x10A408u, 0x1274B8u, {I(self), I(c.s32((self + 0x1668u))), I(1), I(18), I(0), I16(10)}); // pl00::setAttack1
        frame = 5.0f;
        c.call(0x10A420u, 0x1274DCu, {I(self), I(c.s32((self + 0x166Cu))), I(1), I(18), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x110u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x114u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x110u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x118u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x110u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x11Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 48:;
        c.call(0x10A408u, 0x12753Cu, {I(self), I(c.s32((self + 0x1668u))), I(1), I(17), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127558u, {I(self), I(c.s32((self + 0x166Cu))), I(1), I(17), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x554u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x558u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x554u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x55Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x554u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x560u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 32:;
        c.call(0x10A408u, 0x1275B8u, {I(self), I(c.s32((self + 0x1668u))), I(1), I(17), I(0), I16(10)}); // pl00::setAttack1
        frame = 5.0f;
        c.call(0x10A420u, 0x1275DCu, {I(self), I(c.s32((self + 0x166Cu))), I(1), I(17), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x430u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x434u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x430u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x438u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x430u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x43Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 47:;
        c.call(0x10A408u, 0x12763Cu, {I(self), I(c.s32((self + 0x1668u))), I(2), I(23), I(0), I16(10)}); // pl00::setAttack1
        frame = 3.0f;
        c.call(0x10A420u, 0x127660u, {I(self), I(c.s32((self + 0x166Cu))), I(2), I(23), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x544u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x548u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x544u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x54Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x544u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x550u)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 20);
        break;
        case 34:;
        case 108:;
        c.call(0x10A408u, 0x1276D0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1276ECu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2C8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2CCu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2C8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2D0u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2C8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2D4u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 33:;
        c.call(0x10A408u, 0x12774Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127768u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3E0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x3E4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3E0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x3E8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x3E0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x3ECu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 37:;
        case 100:;
        case 101:;
        c.call(0x10A408u, 0x1277C8u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(25), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1277E4u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(25), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2F8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2FCu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2F8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x300u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2F8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x304u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 36:;
        c.call(0x10A408u, 0x127844u, {I(self), I(c.s32((self + 0x1668u))), I(11), I(10), I(0), I16(10)}); // pl00::setAttack1
        frame = 3.0f;
        c.call(0x10A420u, 0x127868u, {I(self), I(c.s32((self + 0x166Cu))), I(11), I(10), I(0), I16(10)}); // pl00::setAttack2
        c.put8((self + 0x1603u), 10);
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2E8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2ECu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2E8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2F0u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2E8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2F4u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 55:;
        c.call(0x10A408u, 0x1278D0u, {I(self), I(c.s32((self + 0x1668u))), I(11), I(10), I(0), I16(10)}); // pl00::setAttack1
        frame = 2.0f;
        c.call(0x10A420u, 0x1278F4u, {I(self), I(c.s32((self + 0x166Cu))), I(11), I(10), I(0), I16(10)}); // pl00::setAttack2
        c.put8((self + 0x1603u), 10);
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5A4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5A8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5A4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5ACu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5A4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5B0u)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 28);
        break;
        case 50:;
        c.call(0x10A408u, 0x12795Cu, {I(self), I(c.s32((self + 0x1668u))), I(11), I(10), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127978u, {I(self), I(c.s32((self + 0x166Cu))), I(11), I(10), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x534u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x538u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x534u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x53Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x534u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x540u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 38:;
        c.call(0x10A408u, 0x1279D8u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1279F4u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            frame = 5.0f;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x120u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x124u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            frame = 5.0f;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x120u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x128u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            frame = 5.0f;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x120u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x12Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 49:;
        c.call(0x10A408u, 0x127A6Cu, {I(self), I(c.s32((self + 0x1668u))), I(6), I(45), I(0), I16(10)}); // pl00::setAttack1
        frame = 2.0f;
        c.call(0x10A420u, 0x127A90u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x524u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x528u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x524u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x52Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x524u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x530u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 53:;
        frame = 3.0f;
        if (c.s32(0x747A0Cu) == 0)
        {
            c.call(0x10A408u, 0x127B04u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(45), I(0), I16(10)}); // pl00::setAttack1
            c.call(0x10A420u, 0x127B20u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(45), I(0), I16(10)}); // pl00::setAttack2
        }
        else
        {
            c.call(0x10A408u, 0x127B40u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack1
            c.call(0x10A420u, 0x127B5Cu, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack2
        }
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x584u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x588u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x584u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x58Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x584u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x590u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 61:;
        c.call(0x10A408u, 0x127BBCu, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack1
        frame = 2.0f;
        c.call(0x10A420u, 0x127BE0u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x62Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x630u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x62Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x634u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x62Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x638u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 57:;
        c.call(0x10A408u, 0x127C40u, {I(self), I(c.s32((self + 0x1668u))), I(12), I(10), I(0), I16(10)}); // pl00::setAttack1
        frame = 3.0f;
        c.call(0x10A420u, 0x127C64u, {I(self), I(c.s32((self + 0x166Cu))), I(12), I(10), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5C4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5C8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5C4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5CCu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5C4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5D0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 54:;
        c.call(0x10A408u, 0x127CC4u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127CE0u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x594u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x598u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x594u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x59Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x594u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5A0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 52:;
        c.call(0x10A408u, 0x127D40u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(15), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127D5Cu, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(15), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x574u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x578u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x574u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x57Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x574u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x580u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 39:;
        c.call(0x10A408u, 0x127DBCu, {I(self), I(c.s32((self + 0x1668u))), I(4), I(45), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127DD8u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xA8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xACu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xB0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 104:;
        c.call(0x10A408u, 0x127E38u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(1), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127E54u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xA8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xACu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xB0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 105:;
        c.call(0x10A408u, 0x127EB4u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(13), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127ED0u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(13), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x964u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x964u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x968u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 59:;
        case 103:;
        c.call(0x10A408u, 0x127F30u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(12), I(0), I16(291)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127F4Cu, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(12), I(0), I16(291)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5E4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5E8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5E4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5ECu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5E4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5F0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 60:;
        c.call(0x10A408u, 0x127FACu, {I(self), I(c.s32((self + 0x1668u))), I(4), I(13), I(0), I16(291)}); // pl00::setAttack1
        c.call(0x10A420u, 0x127FC8u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(13), I(0), I16(291)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5F4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5F8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5F4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5FCu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5F4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x600u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 68:;
        c.call(0x10A408u, 0x128028u, {I(self), I(c.s32((self + 0x1668u))), I(4), I(29), I(0), I16(291)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128044u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(29), I(0), I16(291)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x6CCu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x6D0u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x6CCu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x6D4u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x6CCu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x6D8u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 58:;
        c.call(0x10A408u, 0x1280A4u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1280C0u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5D4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5D8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5D4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5DCu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5D4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5E0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 35:;
        c.call(0x10A408u, 0x128120u, {I(self), I(c.s32((self + 0x1668u))), I(10), I(45), I(0), I16(10)}); // pl00::setAttack1
        frame = 7.0f;
        c.call(0x10A420u, 0x128144u, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2D8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2DCu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2D8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2DCu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x2D8u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x2DCu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 62:;
        c.call(0x10A408u, 0x1281A4u, {I(self), I(c.s32((self + 0x1668u))), I(10), I(8), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1281C0u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(8), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x63Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x640u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x63Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x644u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x63Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x648u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 51:;
        c.call(0x10A408u, 0x128220u, {I(self), I(c.s32((self + 0x1668u))), I(12), I(10), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x12823Cu, {I(self), I(c.s32((self + 0x166Cu))), I(4), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x564u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x568u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x564u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x56Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            c.call(0x10A408u, 0x12828Cu, {I(self), I(c.s32((self + 0x1668u))), I(12), I(8), I(0), I16(10)}); // pl00::setAttack1
            motion = (c.u32((c.u32((self + 0x304u)) + 0x564u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x570u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 63:;
        c.call(0x10A408u, 0x1282B8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1282D4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x64Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x650u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x64Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x654u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x64Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x658u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 64:;
        c.call(0x10A408u, 0x128334u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128350u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x65Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x660u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x65Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x664u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x65Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x668u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 65:;
        c.call(0x10A408u, 0x1283B0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1283CCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x66Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x670u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x66Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x674u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x66Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x678u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 66:;
        c.call(0x10A408u, 0x12842Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128448u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x67Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x680u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x67Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x684u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x67Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x688u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 67:;
        c.call(0x10A408u, 0x1284A8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1284C4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x68Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x690u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x68Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x694u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x68Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x698u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 40:;
        c.call(0x10A408u, 0x128524u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(25), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128540u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(25), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x324u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x328u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x324u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x32Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x324u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x330u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 56:;
        c.call(0x10A408u, 0x1285A0u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(25), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1285BCu, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(25), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5B4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5B8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5B4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5BCu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x5B4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x5C0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 41:;
        c.call(0x10A408u, 0x12861Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128638u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x334u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x338u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x334u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x33Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x334u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x340u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 69:;
        c.call(0x10A408u, 0x128698u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack1
        frame = 4.0f;
        c.call(0x10A420u, 0x1286BCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x700u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x704u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x700u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x708u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x700u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x70Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 44:;
        c.call(0x10A408u, 0x12871Cu, {I(self), I(c.s32((self + 0x1668u))), I(7), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128738u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(8), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x420u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x420u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x420u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x428u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x420u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x42Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 43:;
        c.call(0x10A408u, 0x12879Cu, {I(self), I(c.s32((self + 0x1668u))), I(7), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1287B8u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x410u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x414u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x410u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x418u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x410u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x41Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 42:;
        c.call(0x10A408u, 0x128818u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128834u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x400u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x404u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x400u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x408u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x400u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x40Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 45:;
        c.call(0x10A408u, 0x128894u, {I(self), I(c.s32((self + 0x1668u))), I(7), I(1), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1288B0u, {I(self), I(c.s32((self + 0x166Cu))), I(7), I(1), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x440u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x444u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x440u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x448u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x440u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x44Cu)) + c.u32((self + 0x304u)));
            break;
        }
        c.putF((self + 0x54Cu), 5.0f);
        break;
        case 46:;
        c.call(0x10A408u, 0x128924u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack1
        blend_ = 5.0f;
        c.call(0x10A420u, 0x128948u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(2), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x47Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x480u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x47Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x484u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x47Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x488u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 99:;
        c.call(0x10A408u, 0x1289A8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(14), I(0), I16(10)}); // pl00::setAttack1
        blend_ = 5.0f;
        c.call(0x10A420u, 0x1289CCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(14), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x47Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x48Cu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x47Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x48Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x47Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x490u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 70:;
        c.call(0x10A408u, 0x128A2Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128A48u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x710u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x714u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x710u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x718u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x710u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x71Cu)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 23);
        break;
        case 71:;
        case 109:;
        c.call(0x10A408u, 0x128AB8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128AD4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x720u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x724u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x720u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x728u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x720u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x72Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 76:;
        c.call(0x10A408u, 0x128B34u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128B50u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x770u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x774u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x770u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x778u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x770u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x77Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 77:;
        c.call(0x10A408u, 0x128BB0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128BCCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(7), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x780u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x784u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x780u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x788u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x780u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x78Cu)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 14);
        break;
        case 78:;
        c.call(0x10A408u, 0x128C3Cu, {I(self), I(c.s32((self + 0x1668u))), I(10), I(10), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128C58u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(10), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x790u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x794u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x790u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x798u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x790u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x79Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 72:;
        c.call(0x10A408u, 0x128CB8u, {I(self), I(c.s32((self + 0x1668u))), I(3), I(22), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128CD4u, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(22), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x730u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x734u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x730u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x738u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x730u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x73Cu)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 55);
        break;
        case 73:;
        c.call(0x10A408u, 0x128D44u, {I(self), I(c.s32((self + 0x1668u))), I(6), I(6), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128D60u, {I(self), I(c.s32((self + 0x166Cu))), I(6), I(6), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x740u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x744u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x740u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x748u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x740u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x74Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 74:;
        c.call(0x10A408u, 0x128DC0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(6), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128DDCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(6), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x750u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x754u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x750u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x758u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x750u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x75Cu)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 50);
        break;
        case 75:;
        c.call(0x10A408u, 0x128E4Cu, {I(self), I(c.s32((self + 0x1668u))), I(3), I(19), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128E68u, {I(self), I(c.s32((self + 0x166Cu))), I(3), I(19), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x760u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x764u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x760u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x768u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x760u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x76Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 79:;
        c.call(0x10A408u, 0x128EC8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128EE4u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7A0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7A4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7A0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7A8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7A0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7ACu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 80:;
        c.call(0x10A408u, 0x128F44u, {I(self), I(c.s32((self + 0x1668u))), I(8), I(19), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128F60u, {I(self), I(c.s32((self + 0x166Cu))), I(8), I(19), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7B0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7B4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7B0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7B8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7B0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7BCu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 81:;
        c.call(0x10A408u, 0x128FC0u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x128FDCu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7C0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7C4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7C0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7C8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7C0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7CCu)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 11);
        break;
        case 82:;
        c.call(0x10A408u, 0x12904Cu, {I(self), I(c.s32((self + 0x1668u))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x129068u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(5), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7D4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7D8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7D0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7DCu)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 16);
        break;
        case 83:;
        c.call(0x10A408u, 0x1290D8u, {I(self), I(c.s32((self + 0x1668u))), I(3), I(18), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x1290F4u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(10), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7E0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7E4u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7E0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7E8u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x7E0u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x7ECu)) + c.u32((self + 0x304u)));
            break;
        }
        c.put16((self + 0x1618u), 28);
        break;
        case 84:;
        case 106:;
        c.call(0x10A408u, 0x129164u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack1
        frame = 4.0f;
        c.call(0x10A420u, 0x129188u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x93Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x940u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x93Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x944u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x93Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x948u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 107:;
        c.call(0x10A408u, 0x1291E8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack1
        frame = 4.0f;
        c.call(0x10A420u, 0x12920Cu, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(45), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x93Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x97Cu)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x93Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x97Cu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x93Cu)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x980u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 85:;
        case 110:;
        case 111:;
        case 112:;
        case 113:;
        c.call(0x10A408u, 0x12926Cu, {I(self), I(c.s32((self + 0x1668u))), I(10), I(8), I(0), I16(10)}); // pl00::setAttack1
        c.call(0x10A420u, 0x129288u, {I(self), I(c.s32((self + 0x166Cu))), I(10), I(8), I(0), I16(10)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xB4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xB8u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xB4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xBCu)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0xB4u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0xC0u)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 92:;
        c.call(0x10A408u, 0x1292E8u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(3), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x129304u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(3), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x880u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x884u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x880u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x888u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x880u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x88Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
        case 93:;
        c.call(0x10A408u, 0x129364u, {I(self), I(c.s32((self + 0x1668u))), I(0), I(4), I(0), I16(100)}); // pl00::setAttack1
        c.call(0x10A420u, 0x129380u, {I(self), I(c.s32((self + 0x166Cu))), I(0), I(4), I(0), I16(100)}); // pl00::setAttack2
        switch (level)
        {
            default:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x890u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x894u)) + c.u32((self + 0x304u)));
            break;
            case 0:;
            case 1:;
            case 2:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x890u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x898u)) + c.u32((self + 0x304u)));
            break;
            case 3:;
            motion = (c.u32((c.u32((self + 0x304u)) + 0x890u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x89Cu)) + c.u32((self + 0x304u)));
            break;
        }
        break;
    }
    if (((motion != 0) && (seq != 0)))
    {
        if (isSubScreen != 0)
        {
            blend_ = 0.0f;
        }
        c.call(0x31ED08u, 0x1293ECu, {}, {blend_}); // fptoui
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x2A8578u, 0x12940Cu, {I(self), I(motion), I(seq), I(t1), I16(0x40u), I16(0u)}, {frame}); // SetMotion
    }
done:
    return c.leave();
}

// pl00::addDodge (pl00_addComboHit)
template <class Env>
bool f129430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float gage{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x1616u))) == 0)
    {
        c.put8((self + 0x1615u), 0);
    }
    c.put16((self + 0x1616u), 45);
    c.put8((self + 0x1615u), static_cast<int8_t>(c.s8((self + 0x1615u)) + 1));
    if (static_cast<int32_t>(c.s8((self + 0x1615u))) == 5)
    {
        c.call(0x2CBA48u, 0x1294A8u, {I(0x5FEE00u), I(0u), I16(54), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1FA280u, 0x1294B4u, {I(0x569B70u), I(100)}); // cCoreSave::addGameLevelPoint
    }
    gage = 1.5f;
    if (static_cast<int32_t>(c.s8((self + 0x1615u))) > 1)
    {
        gage = 0.5f;
    }
    c.call(0x1FA010u, 0x1294DCu, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 5)
    {
        gage = fmul(gage, 0.5f);
    }
    c.call(0x2A9978u, 0x129504u, {I(0x5CB000u), I(0u)}, {gage}); // cHeatSys::AddHeatGage
    if ((remainder(static_cast<int32_t>(c.s8((self + 0x1615u))), 3)) == 1)
    {
        c.call(0x2CBA48u, 0x129550u, {I(0x5FEE00u), I(0u), I16(238), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    }
    c.call(0x1FA280u, 0x12955Cu, {I(0x569B70u), I(50)}); // cCoreSave::addGameLevelPoint
done:
    return c.leave();
}

// pl00::setGodHandEffect (func_00129578)
template <class Env>
bool f129578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x15F4u)) & 32) != 0)
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) & (-33));
        c.call(0x1FC0A8u, 0x1295ACu, {I(0x569B70u)}); // cCoreSave::getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        switch (static_cast<int32_t>(t1))
        {
            default:;
            case 0:;
            case 2:;
            case 4:;
            case 6:;
            c.call(0x306528u, 0x1295F4u, {I(0u), I(0x19u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
            case 1:;
            case 3:;
            case 5:;
            case 7:;
            c.call(0x306528u, 0x12961Cu, {I(0u), I(0x75u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
        }
    }
    c.put8((self + 0x649u), 0u);
done:
    return c.leave();
}

// pl00::endGodHandEffect (func_00129630)
template <class Env>
bool f129630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((self + 0x15F4u)) & 16) != 0))
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 32);
        c.call(0x1FC0A8u, 0x129664u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
        t1 = static_cast<uint8_t>(c.v0());
        switch (static_cast<int32_t>(t1))
        {
            default:;
            case 0:;
            case 2:;
            case 4:;
            case 6:;
            c.call(0x306528u, 0x1296ACu, {I(0u), I(0x2Eu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
            case 1:;
            case 3:;
            case 5:;
            case 7:;
            c.call(0x306528u, 0x1296D4u, {I(0u), I(0x74u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            break;
        }
    }
    c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) & 0xFFBFFFFFu);
    c.put32(0x5FEEACu, c.u32(0x5FEEACu) & 0xFFBFFFFFu);
done:
    return c.leave();
}

// pl00::setCatched (func_00129718)
template <class Env>
bool f129718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    switch (no)
    {
        case 0:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 8u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 9u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xAu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 3:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xBu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 4:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xCu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 5:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xDu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 6:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xEu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 7:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0xFu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 8:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x10u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 12:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x11u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 13:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x12u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 14:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x13u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 15:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x14u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 16:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x15u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 17:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x16u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 18:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x17u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 19:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x18u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 20:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x19u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 9:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 10:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Bu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 11:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Cu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 21:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 22:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Eu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 23:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x1Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 24:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x20u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 25:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x21u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 26:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x22u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 27:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x23u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 28:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x38u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 29:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x39u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 30:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Au);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 31:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Bu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 32:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Cu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 33:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 34:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Eu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 35:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x3Fu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 36:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x40u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 37:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x41u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 38:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x42u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 39:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x43u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 40:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x24u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 41:;
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0x25u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        default:;
        goto done;
    }
    c.call(0x126770u, 0x129994u, {I(self)}); // pl00::clearActionButton
    c.putF((self + 0x54Cu), 5.0f);
    c.call(0x2CBBA0u, 0x1299B0u, {I(0x5FEE00u), I(c.u32((self + 0x1620u)))}); // cSnd::SeStop
    c.put32((self + 0x1620u), 0u);
    c.call(0x2930F0u, 0x1299C4u, {I(0x5864F0u)}); // cEmManage::SetPlCatched
    c.call(0x292030u, 0x1299D0u, {I(0x5864F0u), I(2)}); // cEmManage::SetSlotWait
    c.put32((self + 0x694u), pEm);
done:
    return c.leave();
}

// ---- ntb/edits/1299F0/pl00.cpp

// pl00::setCatchPos (func_001299F0)
template <class Env>
bool f1299F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    uint32_t self{};
    uint32_t pEm{};
    uint32_t ofs{};
    int32_t mode{};
    float angY{};
    float t1{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t o{};
    uint32_t t11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pEm = static_cast<uint32_t>(c.arg(1));
    ofs = static_cast<uint32_t>(c.arg(2));
    mode = static_cast<int32_t>(c.arg(3));
    angY = c.argF(0);
    if (pEm != 0)
    {
        t1 = km_punish_place(c, self, pEm, mode, angY);
        angY = t1;
        switch (mode)
        {
            default:;
            case 0:;
            self_2 = c.u32((self + 0xF0u));
            self_3 = c.u32((pEm + 0xF0u));
            c.call(0x2DA038u, 0x129A54u, {I(self_2), I(self_3)}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
            t4 = c.f0();
            c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), t4));
            c.call(0x1F7D48u, 0x129A68u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
            t5 = c.f0();
            c.putF((self + 0x104u), t5);
            c.putF((pEm + 0x104u), (fadd(c.f32((self + 0x104u)), 3.1415927f)));
            c.call(0x1F7D48u, 0x129A7Cu, {}, {c.f32((pEm + 0x104u))}); // Adjust_theta
            t6 = c.f0();
            c.putF((pEm + 0x104u), t6);
            c.putF((self + 0x104u), fadd(c.f32((self + 0x104u)), angY));
            c.call(0x1F7D48u, 0x129A94u, {}, {c.f32((self + 0x104u))}); // Adjust_theta
            t7 = c.f0();
            c.putF((self + 0x104u), t7);
            break;
            case 1:;
            c.putF((pEm + 0x104u), (fadd(c.f32((self + 0x104u)), 3.1415927f)));
            c.call(0x1F7D48u, 0x129ABCu, {}, {c.f32((pEm + 0x104u))}); // Adjust_theta
            t8 = c.f0();
            c.putF((pEm + 0x104u), t8);
            break;
        }
        c.unset(o0, 0x40u);
        {
            c.putQuad(o1, vf0);
        }
        c.call(0x147988u, 0x129AD0u, {I(o0)}, {c.f32((pEm + 0x104u))}); // MtxInitRotY
        c.putF(o1, (fmul(c.f32(ofs), c.f32((pEm + 0x110u)))));
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), (fmul(c.f32((ofs + 0x8u)), c.f32((pEm + 0x118u)))));
        c.unset(o2, 0x10u);
        {
            {
                vf4 = c.quad(o1);
                c.putQuad(o3, vf4);
            }
            {
                c.call(0x30A2B0u, 0x129B14u, {I(o3), I(o0), I(o3)}); // sceVu0ApplyMatrix
                t9 = o3;
            }
            {
                vf4 = c.quad(t9);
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
            t10 = o1;
        }
        o = c.u32((pEm + 0xF0u));
        {
            vf4 = c.quad(o1);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o1, vf4);
            t11 = o1;
        }
        c.putF(c.u32((self + 0xF0u)), c.f32(o1));
        c.putF((c.u32((self + 0xF0u)) + 0x8u), c.f32((o1 + 0x8u)));
        c.putF((pEm + 0x550u), 0.0f);
        c.putF((pEm + 0x554u), 0.0f);
        c.putF((pEm + 0x558u), 0.0f);
        c.putF((self + 0x550u), 0.0f);
        c.putF((self + 0x554u), 0.0f);
        c.putF((self + 0x558u), 0.0f);
        km_punish_placed(c);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00::setOmBF (Owner_spawnEffect)
template <class Env>
bool f129BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // ofs
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    uint32_t self{};
    uint32_t pObj{};
    uint32_t t1{};
    float vz{};
    uint32_t t2{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1FECE0u, 0x129BD4u, {I(0x580D20u), I(0x3BFu), I((c.u32((c.u32((self + 0x304u)) + 0x310u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
    c.call(0x30FA98u, 0x129BE0u, {I(0x3BFu), I(0xFFFFu)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    pObj = t1;
    if (pObj != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        vz = (-0.3f);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 3.0f);
            c.putF((o0 + 0x8u), vz);
        }
        t2 = c.u32((pObj + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t2 + 0x44u)), 0x129C24u, {I(pObj + static_cast<uint32_t>(c.s16((t2 + 0x40u))))}); // Initialize__8cGameObj
        c.unset(o1, 0x10u);
        m = (self + 0x80u);
        {
            {
                vf4 = c.quad(o0);
                c.putQuad(o2, vf4);
            }
            m_2 = m;
            {
                c.call(0x30A2B0u, 0x129C40u, {I(o2), I(m_2), I(o2)}); // sceVu0ApplyMatrix
                t3 = o2;
            }
            {
                vf4 = c.quad(t3);
                c.putQuad(o1, vf4);
            }
        }
        self_2 = c.u32((pObj + 0xF0u));
        {
            if (self_2 != o1)
            {
                c.putF(self_2, c.f32(o1));
                c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t4 = self_2;
        }
        self_3 = (pObj + 0x100u);
        o = (self + 0x100u);
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t5 = self_3;
        }
        c.putF((pObj + 0x100u), (-0.17453292f));
        c.putF((pObj + 0x108u), c.f32((pObj + 0x100u)));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// pl00::checkKickBomb (func_00129CC8)
template <class Env>
bool f129CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // inv
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    uint32_t self{};
    int32_t result{};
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
    uint32_t pBomb{};
    int32_t id{};
    uint8_t t8{};
    uint32_t self_4{};
    int32_t t9{};
    int32_t t10{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t11{};
    uint32_t t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    c.unset(o1, 0x40u);
    if (c.u32((self + 0x6A0u)) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x147568u, 0x129D28u, {I(o1), I((self + 0x80u))}); // MtxInverse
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
            pBomb = c.u32(pNow);
            if ((c.u32((pBomb + 0x250u)) & 0x8000u) != 0)
            {
                continue;
            }
            if ((c.u32((pBomb + 0x250u)) & 0x80000000u) != 0)
            {
                continue;
            }
            id = static_cast<int32_t>(c.u16((pBomb + 0x2FEu)));
            {
                t8 = static_cast<uint8_t>(((id >= 768) && (id < 1280)));
            }
            if (!(t8 != 0))
            {
                continue;
            }
            self_4 = pBomb;
            {
                t9 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((self_4 + 0x2FEu))) == static_cast<int32_t>(0x364u)));
            }
            if (!(t9 != 0))
            {
                continue;
            }
            c.call(0x1B1620u, 0x129DBCu, {I(pBomb)}); // cOm60::ckParent
            t10 = static_cast<int32_t>(c.v0());
            if (t10 != 0)
            {
                continue;
            }
            c.unset(o2, 0x10u);
            v = c.u32((pBomb + 0xF0u));
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o3, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x129DE0u, {I(o3), I(o1), I(o3)}); // sceVu0ApplyMatrix
                    t11 = o3;
                }
                {
                    vf4 = c.quad(t11);
                    c.putQuad(o2, vf4);
                }
            }
            {
                if (o0 != o2)
                {
                    c.putF(o0, c.f32(o2));
                    c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t12 = o0;
            }
            if (flt(c.f32(o0), (-0.5f)))
            {
                continue;
            }
            if (flt(0.5f, c.f32(o0)))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x8u)), (-0.5f)))
            {
                continue;
            }
            if (flt(2.0f, c.f32((o0 + 0x8u))))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x4u)), (-0.5f)))
            {
                continue;
            }
            if (c.turn(flt(1.5f, c.f32((o0 + 0x4u))), false))
            {
                continue;
            }
            c.call(0x2DBA00u, 0x129D14u, {}); // SetActionKickBomb
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// pl00::kickBomb (func_00129EB0)
template <class Env>
bool f129EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // inv
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // a temporary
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
    uint32_t pBomb{};
    int32_t t10{};
    uint32_t v{};
    uint32_t o{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t self_5{};
    uint32_t t14{};
    uint32_t t15{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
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
                t9 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((self_4 + 0x2FEu))) == static_cast<int32_t>(0x364u)));
            }
            if (!(t9 != 0))
            {
                continue;
            }
            pBomb = pObj;
            c.call(0x1B1620u, 0x129F78u, {I(pBomb)}); // cOm60::ckParent
            t10 = static_cast<int32_t>(c.v0());
            if (t10 != 0)
            {
                continue;
            }
            c.unset(o2, 0x40u);
            c.call(0x147568u, 0x129F8Cu, {I(o2), I((self + 0x80u))}); // MtxInverse
            c.unset(o3, 0x10u);
            v = c.u32((pBomb + 0xF0u));
            {
                o = v;
                {
                    vf4 = c.quad(o);
                    c.putQuad(o4, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x129FA8u, {I(o4), I(o2), I(o4)}); // sceVu0ApplyMatrix
                    t11 = o4;
                }
                {
                    vf4 = c.quad(t11);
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
                t12 = o0;
            }
            if (flt(c.f32(o0), (-0.8f)))
            {
                continue;
            }
            if (flt(0.8f, c.f32(o0)))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x8u)), (-0.8f)))
            {
                continue;
            }
            if (flt(2.5f, c.f32((o0 + 0x8u))))
            {
                continue;
            }
            if (flt(c.f32((o0 + 0x4u)), (-0.7f)))
            {
                continue;
            }
            if (flt(2.0f, c.f32((o0 + 0x4u))))
            {
                continue;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.3f);
            c.putF((o1 + 0x8u), 0.3f);
            self_5 = (self + 0x80u);
            c.call(0x1F8350u, 0x12A094u, {I(o1), I(self_5), I(o1)}); // capVu0ApplyMatrixXYZ
            pBomb = pObj;
            c.call(0x1B1760u, 0x12A0A4u, {I(pBomb), I(o1)}, {0.0f}); // cOm60::setThrow
            c.call(0x2CBA48u, 0x12A0CCu, {I(0x5FEE00u), I(0u), I16(281), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// pl00::checkClearFire (func_0012A108)
template <class Env>
bool f12A108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // inv
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pFire{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A0u)) != 0)
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x12A1A8u, {I(0x5864F0u), I(i)}); // cEmManage::GetOmbb
            t1 = static_cast<uint32_t>(c.v0());
            pFire = t1;
            if (!(pFire != 0))
            {
                goto cont1;
            }
            c.call(0x1B8640u, 0x12A1BCu, {I(pFire)}); // cOmbb::isFire
            t2 = static_cast<uint8_t>(c.v0());
            if (!(t2 != 0))
            {
                goto cont1;
            }
            {
                c.putQuad(o0, vf0);
            }
            c.unset(o1, 0x40u);
            c.call(0x147568u, 0x12A1D4u, {I(o1), I((self + 0x80u))}); // MtxInverse
            c.unset(o2, 0x10u);
            c.call(0x1B8720u, 0x12A1DCu, {I(pFire)}); // cOmbb::getPartsPos
            t3 = static_cast<uint32_t>(c.v0());
            {
                {
                    vf4 = c.quad(t3);
                    c.putQuad(o3, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x12A1F4u, {I(o3), I(o1), I(o3)}); // sceVu0ApplyMatrix
                    t4 = o3;
                }
                {
                    vf4 = c.quad(t4);
                    c.putQuad(o2, vf4);
                }
            }
            {
                if (o0 != o2)
                {
                    c.putF(o0, c.f32(o2));
                    c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t5 = o0;
            }
            if (flt(c.f32(o0), (-1.0f)))
            {
                goto cont1;
            }
            if (flt(1.0f, c.f32(o0)))
            {
                goto cont1;
            }
            if (flt(c.f32((o0 + 0x8u)), (-0.8f)))
            {
                goto cont1;
            }
            if (flt(3.0f, c.f32((o0 + 0x8u))))
            {
                goto cont1;
            }
            if (flt(c.f32((o0 + 0x4u)), (-0.5f)))
            {
                goto cont1;
            }
            if (flt(0.5f, c.f32((o0 + 0x4u))))
            {
                goto cont1;
            }
            c.call(0x2DBB08u, 0x12A28Cu, {}); // SetActionClearFire
            goto done;
        }
        cont1:;
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// pl00::getFirePos (cGameObj_findBurningPos)
template <class Env>
bool f12A2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pFire{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    float t7{};
    uint32_t result{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x12A320u, {I(0x5864F0u), I(i)}); // cEmManage::GetOmbb
            t1 = static_cast<uint32_t>(c.v0());
            pFire = t1;
            if (!(pFire != 0))
            {
                goto cont2;
            }
            c.call(0x1B8640u, 0x12A334u, {I(pFire)}); // cOmbb::isFire
            t2 = static_cast<uint8_t>(c.v0());
            if (!(t2 != 0))
            {
                goto cont2;
            }
            c.call(0x1B8720u, 0x12A344u, {I(pFire)}); // cOmbb::getPartsPos
            t3 = static_cast<uint32_t>(c.v0());
            {
                if (o0 != t3)
                {
                    c.putF(o0, c.f32(t3));
                    c.putF((o0 + 0x4u), c.f32((t3 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((t3 + 0x8u)));
                }
                t4 = o0;
            }
            self_2 = c.u32((self + 0xF0u));
            c.call(0x1F7EB0u, 0x12A370u, {I(o0), I(self_2)}); // capVu0MagnitudeSqXZ
            t7 = c.f0();
            if (flt(12.25f, t7))
            {
                goto cont2;
            }
            c.call(0x1B8720u, 0x12A388u, {I(pFire)}); // cOmbb::getPartsPos
            t8 = static_cast<uint32_t>(c.v0());
            result = t8;
            goto done;
        }
        cont2:;
        i = i + 1u;
    }
    result = c.u32((self + 0xF0u));
done:
    c.returnI(result);
    return c.leave();
}

// pl00::clearFire (func_0012A3C0)
template <class Env>
bool f12A3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // inv
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // a temporary
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pFire{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x12A438u, {I(0x5864F0u), I(i)}); // cEmManage::GetOmbb
            t1 = static_cast<uint32_t>(c.v0());
            pFire = t1;
            if (!(pFire != 0))
            {
                goto cont1;
            }
            c.call(0x1B8640u, 0x12A44Cu, {I(pFire)}); // cOmbb::isFire
            t2 = static_cast<uint8_t>(c.v0());
            if (!(t2 != 0))
            {
                goto cont1;
            }
            {
                c.putQuad(o0, vf0);
            }
            c.unset(o1, 0x40u);
            c.call(0x147568u, 0x12A464u, {I(o1), I((self + 0x80u))}); // MtxInverse
            c.unset(o2, 0x10u);
            c.call(0x1B8720u, 0x12A46Cu, {I(pFire)}); // cOmbb::getPartsPos
            t3 = static_cast<uint32_t>(c.v0());
            {
                {
                    vf4 = c.quad(t3);
                    c.putQuad(o3, vf4);
                }
                {
                    c.call(0x30A2B0u, 0x12A484u, {I(o3), I(o1), I(o3)}); // sceVu0ApplyMatrix
                    t4 = o3;
                }
                {
                    vf4 = c.quad(t4);
                    c.putQuad(o2, vf4);
                }
            }
            {
                if (o0 != o2)
                {
                    c.putF(o0, c.f32(o2));
                    c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
                }
                t5 = o0;
            }
            if (flt(c.f32(o0), (-32.0f)))
            {
                goto cont1;
            }
            if (flt(3.0f, c.f32(o0)))
            {
                goto cont1;
            }
            if (flt(c.f32((o0 + 0x8u)), (-3.0f)))
            {
                goto cont1;
            }
            if (flt(3.0f, c.f32((o0 + 0x8u))))
            {
                goto cont1;
            }
            if (flt(c.f32((o0 + 0x4u)), (-0.5f)))
            {
                goto cont1;
            }
            if (flt(0.5f, c.f32((o0 + 0x4u))))
            {
                goto cont1;
            }
            c.call(0x1B8518u, 0x12A528u, {I(pFire)}); // cOmbb::clearFire
            goto done;
        }
        cont1:;
        i = i + 1u;
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// pl00::getFuturePos (func_0012A578)
template <class Env>
bool f12A578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    uint32_t value{};
    uint32_t self{};
    float rate{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    float s{};
    uint32_t t2{};
    float s_2{};
    __m128i g3{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    value = static_cast<uint32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    rate = c.argF(0);
    {
        c.putQuad(o0, vf0);
    }
    self_2 = c.u32((self + 0xF0u));
    o = (self + 0x630u);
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
    s = rate;
    {
        s_2 = s;
        {
            vf4 = c.quad(o0);
            g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
            vf5 = hold(_mm_castsi128_ps(g3));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o0, vf4);
        }
        t2 = o0;
    }
    o_2 = c.u32((self + 0xF0u));
    {
        vf4 = c.quad(o0);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o0, vf4);
        t4 = o0;
    }
    self_3 = value;
    {
        vf4 = c.quad(o0);
        c.putQuad(self_3, vf4);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(value);
    return c.leave();
}

// pl00::searchWeapon (func_0012A610)
template <class Env>
bool f12A610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x28u; // diff
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // to
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t pEnd{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t m{};
    uint32_t t7{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pNow{};
    uint32_t t8{};
    uint32_t pObj{};
    int32_t id{};
    uint8_t t9{};
    uint32_t pWeapon{};
    uint8_t t10{};
    uint32_t t11{};
    uint32_t self_4{};
    uint32_t t12{};
    float t13{};
    float height{};
    uint8_t t14{};
    uint8_t t15{};
    uint32_t self_5{};
    uint32_t t16{};
    uint32_t self_6{};
    uint32_t t17{};
    float t18{};
    float t19{};
    uint32_t o{};
    uint32_t t20{};
    uint32_t o_2{};
    uint32_t t21{};
    int32_t t22{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t3 = c.u32((self_2 + 0x4u));
            }
        }
    }
    p = t3;
    {
        {
            self_3 = c.u32(0x754C58u);
            {
                t6 = c.u32((self_3 + 0x8u));
            }
        }
    }
    pEnd = t6;
    c.putF(o0, 0.0f);
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 0.0f);
    m = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x12A668u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
        t7 = o0;
    }
    once0 = 0u;
    for (;;)
    {
        if (!(p != pEnd)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t8 = p;
            p = t8 + 4u;
            pNow = t8;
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
                t9 = static_cast<uint8_t>(((id >= 768) && (id < 1280)));
            }
            if (!(t9 != 0))
            {
                continue;
            }
            switch (static_cast<int32_t>(c.u16((pObj + 0x2FEu))))
            {
                case 865:;
                case 866:;
                case 867:;
                case 872:;
                case 877:;
                case 885:;
                case 887:;
                case 888:;
                case 889:;
                case 891:;
                case 896:;
                case 912:;
                case 936:;
                case 937:;
                case 938:;
                case 939:;
                case 941:;
                case 942:;
                case 943:;
                case 948:;
                case 951:;
                pWeapon = c.u32(pNow);
                c.call(0x1D07E0u, 0x12A6E8u, {I(pWeapon)}); // cOmWeapon::ckGetEnable
                t10 = static_cast<uint8_t>(c.v0());
                if (!(t10 != 0))
                {
                    continue;
                }
                self_4 = c.u32((pWeapon + 0xF0u));
                c.call(0x1F7EB0u, 0x12A6FCu, {I(o0), I(self_4)}); // capVu0MagnitudeSqXZ
                t13 = c.f0();
                if (flt(4.0f, t13))
                {
                    continue;
                }
                height = (fsub(c.f32((c.u32((pWeapon + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u))));
                c.call(0x1D07E8u, 0x12A730u, {I(pWeapon)}); // cOmWeapon::isOnGround
                t14 = static_cast<uint8_t>(c.v0());
                if (t14 != 0)
                {
                    height = fsub(height, 1.0f);
                }
                if (flt(1.7f, height))
                {
                    continue;
                }
                if (flt(height, (-0.5f)))
                {
                    continue;
                }
                c.call(0x1D07E8u, 0x12A78Cu, {I(pWeapon)}); // cOmWeapon::isOnGround
                t15 = static_cast<uint8_t>(c.v0());
                if (t15 != 0)
                {
                    self_5 = c.u32((self + 0xF0u));
                    self_6 = c.u32((pWeapon + 0xF0u));
                    c.call(0x2DA038u, 0x12A7B0u, {I(self_5), I(self_6)}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
                    t18 = c.f0();
                    c.putF(o1, t18);
                    {
                        t19 = ((flt(c.f32(o1), 0.0f)) ? fneg(c.f32(o1)) : c.f32(o1));
                    }
                    c.putF(o1, t19);
                    if (flt(0.5235988f, c.f32(o1)))
                    {
                        continue;
                    }
                }
                {
                    c.putQuad(o2, vf0);
                }
                {
                    c.putQuad(o3, vf0);
                }
                o = c.u32((self + 0xF0u));
                {
                    if (o2 != o)
                    {
                        c.putF(o2, c.f32(o));
                        c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t20 = o2;
                }
                o_2 = c.u32((pWeapon + 0xF0u));
                {
                    if (o3 != o_2)
                    {
                        c.putF(o3, c.f32(o_2));
                        c.putF((o3 + 0x4u), c.f32((o_2 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o_2 + 0x8u)));
                    }
                    t21 = o3;
                }
                c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.5f));
                c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 0.5f));
                c.put32(sp, 0x0u);
                c.put32((sp + 0x8u), 0x0u);
                c.put32((sp + 0x10u), 0u);
                c.put32((sp + 0x18u), 0x0u);
                c.put32((sp + 0x20u), 1u);
                c.call(0x131E10u, 0x12A89Cu, {I(o2), I(o3), I(0x0u), I(0x0u), I(7u), I(0x18u), I(0x0u), I(0u)}, {}, 5); // ChkLine
                t22 = static_cast<int32_t>(c.v0());
                if (t22 != 0)
                {
                    continue;
                }
                result = pWeapon;
                goto done;
            }
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::takeWeapon (func_0012A8D8)
template <class Env>
bool f12A8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    uint32_t self{};
    uint32_t t1{};
    float vx{};
    float vy{};
    float vx_2{};
    float vy_2{};
    float vx_3{};
    float vy_3{};
    float vx_4{};
    float vy_4{};
    float vx_5{};
    float vy_5{};
    float vx_6{};
    float vy_6{};
    float vx_7{};
    float vy_7{};
    float vx_8{};
    float vy_8{};
    float vx_9{};
    float vy_9{};
    float vx_10{};
    float vy_10{};
    float vx_11{};
    float vy_11{};
    float vx_12{};
    float vy_12{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32((self + 0x698u)) != 0))
    {
        c.call(0x12A610u, 0x12A8FCu, {I(self)}); // pl00::searchWeapon
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x698u), t1);
    }
    if (c.u32((self + 0x698u)) != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        {
            c.putQuad(o1, vf0);
        }
        switch (static_cast<int32_t>(c.u16((c.u32((self + 0x698u)) + 0x2FEu))))
        {
            default:;
            case 865:;
            case 866:;
            case 951:;
            vx = (-0.2f);
            vy = (-0.03f);
            {
                c.putF(o0, vx);
                c.putF((o0 + 0x4u), vy);
                c.putF((o0 + 0x8u), 0.3f);
            }
            break;
            case 872:;
            case 889:;
            vx_2 = (-0.24f);
            vy_2 = (-0.03f);
            {
                c.putF(o0, vx_2);
                c.putF((o0 + 0x4u), vy_2);
                c.putF((o0 + 0x8u), 0.42f);
            }
            break;
            case 943:;
            vx_3 = (-0.13f);
            vy_3 = (-0.03f);
            {
                c.putF(o0, vx_3);
                c.putF((o0 + 0x4u), vy_3);
                c.putF((o0 + 0x8u), 0.15f);
            }
            break;
            case 885:;
            vx_4 = (-0.25f);
            vy_4 = (-0.03f);
            {
                c.putF(o0, vx_4);
                c.putF((o0 + 0x4u), vy_4);
                c.putF((o0 + 0x8u), 0.45f);
            }
            break;
            case 887:;
            case 888:;
            vx_5 = (-0.24f);
            vy_5 = (-0.02f);
            {
                c.putF(o0, vx_5);
                c.putF((o0 + 0x4u), vy_5);
                c.putF((o0 + 0x8u), 0.46f);
            }
            break;
            case 941:;
            case 948:;
            vx_6 = (-0.31f);
            vy_6 = (-0.05f);
            {
                c.putF(o0, vx_6);
                c.putF((o0 + 0x4u), vy_6);
                c.putF((o0 + 0x8u), 0.6f);
            }
            break;
            case 937:;
            vx_7 = (-0.37f);
            vy_7 = (-0.05f);
            {
                c.putF(o0, vx_7);
                c.putF((o0 + 0x4u), vy_7);
                c.putF((o0 + 0x8u), 0.8f);
            }
            break;
            case 938:;
            case 939:;
            vx_8 = (-0.38f);
            vy_8 = (-0.03f);
            {
                c.putF(o0, vx_8);
                c.putF((o0 + 0x4u), vy_8);
                c.putF((o0 + 0x8u), 0.83f);
            }
            break;
            case 877:;
            case 942:;
            vx_9 = (-0.23f);
            vy_9 = (-0.03f);
            {
                c.putF(o0, vx_9);
                c.putF((o0 + 0x4u), vy_9);
                c.putF((o0 + 0x8u), 0.4f);
            }
            break;
            case 867:;
            vx_10 = (-0.3f);
            vy_10 = (-0.07f);
            {
                c.putF(o0, vx_10);
                c.putF((o0 + 0x4u), vy_10);
                c.putF((o0 + 0x8u), 0.4f);
            }
            break;
            case 936:;
            vx_11 = (-0.37f);
            vy_11 = (-0.04f);
            {
                c.putF(o0, vx_11);
                c.putF((o0 + 0x4u), vy_11);
                c.putF((o0 + 0x8u), 0.81f);
            }
            break;
            case 891:;
            case 912:;
            vx_12 = (-0.11f);
            vy_12 = (-0.05f);
            {
                c.putF(o0, vx_12);
                c.putF((o0 + 0x4u), vy_12);
                c.putF((o0 + 0x8u), 0.04f);
            }
            break;
        }
        switch (static_cast<int32_t>(c.u16((c.u32((self + 0x698u)) + 0x2FEu))))
        {
            default:;
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), (-0.34906584f));
            c.putF((o1 + 0x8u), 0.0f);
            break;
            case 887:;
            case 888:;
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.34906584f);
            c.putF((o1 + 0x8u), 3.1415927f);
            break;
            case 891:;
            case 912:;
            c.putF(o1, 0.3f);
            c.putF((o1 + 0x4u), 3.1415927f);
            c.putF((o1 + 0x8u), 1.5f);
            break;
        }
        c.call(0x1CF160u, 0x12AC14u, {I(c.u32((self + 0x698u))), I(self), I(0xAu), I(o0), I(o1)}); // cOmWeapon::setParent
    }
done:
    return c.leave();
}

// pl00::dropWeapon (CallWithAndClearField698_12AC28)
template <class Env>
bool f12AC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x698u)) != 0)
    {
        c.call(0x1CF4A8u, 0x12AC4Cu, {I(c.u32((self + 0x698u)))}); // cOmWeapon::setFall
        c.put32((self + 0x698u), 0x0u);
    }
done:
    return c.leave();
}

// pl00::DiscardWeapon (pl00_DiscardWeapon)
template <class Env>
bool f12AC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x698u)) != 0)
    {
        c.call(0x1CF8B0u, 0x12AC84u, {I(c.u32((self + 0x698u)))}); // cOmWeapon::setDiscard
        c.put32((self + 0x698u), 0x0u);
    }
done:
    return c.leave();
}

// pl00::throwWeapon (pl00_throwHeldWeapon)
template <class Env>
bool f12AC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // to
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // r
    uint32_t self{};
    uint32_t pHand{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t o{};
    uint32_t t3{};
    int32_t id{};
    uint8_t t4{};
    uint32_t lock{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t pBody{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t8{};
    uint8_t t9{};
    uint32_t o_2{};
    uint32_t t10{};
    uint32_t lock_2{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    float length{};
    float t15{};
    float rate{};
    uint32_t t16{};
    uint32_t t17{};
    float s{};
    __m128i g18{};
    uint32_t t19{};
    uint32_t self_3{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t self_4{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t self_5{};
    uint32_t t25{};
    uint32_t self_6{};
    uint32_t t26{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x698u)) != 0)
    {
        no = 10;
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
        pHand = t1;
        if (pHand != 0)
        {
            {
                c.putQuad(o3, vf0);
            }
            {
                c.putQuad(o4, vf0);
            }
            o = c.u32((pHand + 0xF0u));
            {
                if (o4 != o)
                {
                    c.putF(o4, c.f32(o));
                    c.putF((o4 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o4 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = o4;
            }
            if (c.u32((self + 0x640u)) != 0)
            {
                {
                    c.putQuad(o5, vf0);
                }
                id = static_cast<int32_t>(c.u16((c.u32((self + 0x640u)) + 0x2FEu)));
                {
                    t4 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
                }
                if (!(t4 != 0))
                {
                    t5 = c.u32((self + 0x640u));
                    t6 = c.u32((t5 + 0x214u)); // the table of cGameObj
                    c.callAt(c.u32((t6 + 0x6Cu)), 0x12AD5Cu, {I(t5 + static_cast<uint32_t>(c.s16((t6 + 0x68u))))}); // getLockOnPos__8cGameObj
                    t7 = static_cast<uint32_t>(c.v0());
                    lock = t7;
                    c.putF(o5, c.f32(lock));
                    c.putF((o5 + 0x4u), c.f32((lock + 0x4u)));
                    c.putF((o5 + 0x8u), c.f32((lock + 0x8u)));
                    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 1.0f));
                }
                else
                {
                    self_2 = c.u32((self + 0x640u));
                    no_2 = 0;
                    c.put32(o0, no_2);
                    {
                        c.put32(o6, 0);
                        c.put32(o7, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                        {
                            t9 = static_cast<uint8_t>(c.s32(o0) < c.s32(o7));
                        }
                        if (t9 != 0)
                        {
                            t8 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                            goto end8;
                        }
                        t8 = 0x0u;
                    }
                end8:;
                    pBody = t8;
                    if (pBody != 0)
                    {
                        o_2 = c.u32((pBody + 0xF0u));
                        {
                            if (o5 != o_2)
                            {
                                c.putF(o5, c.f32(o_2));
                                c.putF((o5 + 0x4u), c.f32((o_2 + 0x4u)));
                                c.putF((o5 + 0x8u), c.f32((o_2 + 0x8u)));
                            }
                            t10 = o5;
                        }
                        c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.5f));
                    }
                    else
                    {
                        t11 = c.u32((self + 0x640u));
                        t12 = c.u32((t11 + 0x214u)); // the table of cGameObj
                        c.callAt(c.u32((t12 + 0x6Cu)), 0x12ADE8u, {I(t11 + static_cast<uint32_t>(c.s16((t12 + 0x68u))))}); // getLockOnPos__8cGameObj
                        t13 = static_cast<uint32_t>(c.v0());
                        lock_2 = t13;
                        c.putF(o5, c.f32(lock_2));
                        c.putF((o5 + 0x4u), c.f32((lock_2 + 0x4u)));
                        c.putF((o5 + 0x8u), c.f32((lock_2 + 0x8u)));
                        c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 1.6f));
                    }
                }
                {
                    {
                        c.putQuad(o9, vf0);
                    }
                    vf4 = c.quad(o5);
                    vf5 = c.quad(o4);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o9, vf4);
                    {
                        vf4 = c.quad(o9);
                        c.putQuad(o8, vf4);
                    }
                }
                {
                    if (o3 != o8)
                    {
                        c.putF(o3, c.f32(o8));
                        c.putF((o3 + 0x4u), c.f32((o8 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o8 + 0x8u)));
                    }
                    t14 = o3;
                }
                c.unset(o10, 0x10u);
                {
                    {
                        c.putQuad(o11, vf0);
                    }
                    c.call(0x101E28u, 0x12AE5Cu, {I(o3)}); // cVec::magnitude
                    t15 = c.f0();
                    length = t15;
                    if (flt(0.0f, length))
                    {
                        rate = (fdiv(1.0f, length));
                        c.putF(o11, (fmul(c.f32(o3), rate)));
                        c.putF((o11 + 0x4u), (fmul(c.f32((o3 + 0x4u)), rate)));
                        c.putF((o11 + 0x8u), (fmul(c.f32((o3 + 0x8u)), rate)));
                        c.putF((o11 + 0xCu), c.f32((o3 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o11);
                        c.putQuad(o10, vf4);
                    }
                }
                {
                    if (o3 != o10)
                    {
                        c.putF(o3, c.f32(o10));
                        c.putF((o3 + 0x4u), c.f32((o10 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o10 + 0x8u)));
                    }
                    t16 = o3;
                }
                {
                    s = 0.7f;
                    {
                        vf4 = c.quad(o3);
                        g18 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                        vf5 = hold(_mm_castsi128_ps(g18));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o3, vf4);
                    }
                    t17 = o3;
                }
            }
            else
            {
                c.putF(o3, 0.0f);
                c.putF((o3 + 0x4u), 0.01f);
                c.putF((o3 + 0x8u), 0.7f);
                self_3 = (self + 0x80u);
                c.call(0x1F8350u, 0x12AF30u, {I(o3), I(self_3), I(o3)}); // capVu0ApplyMatrixXYZ
            }
            if (static_cast<int32_t>(c.u16((c.u32((self + 0x698u)) + 0x2FEu))) == 943)
            {
                c.putF(o3, 0.0f);
                c.putF((o3 + 0x4u), 0.3f);
                c.putF((o3 + 0x8u), 0.34f);
                self_4 = (self + 0x80u);
                c.call(0x1F8350u, 0x12AF78u, {I(o3), I(self_4), I(o3)}); // capVu0ApplyMatrixXYZ
            }
            self_5 = c.u32((c.u32((self + 0x698u)) + 0xF0u));
            {
                if (self_5 != o4)
                {
                    c.putF(self_5, c.f32(o4));
                    c.putF((self_5 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t25 = self_5;
            }
            self_6 = (c.u32((self + 0x698u)) + 0x490u);
            {
                if (self_6 != o4)
                {
                    c.putF(self_6, c.f32(o4));
                    c.putF((self_6 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t26 = self_6;
            }
            c.call(0x1CFC48u, 0x12AFCCu, {I(c.u32((self + 0x698u))), I(o3)}); // cOmWeapon::setThrowPL
            c.put32((self + 0x698u), 0x0u);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// pl00::throwWeapon (pl00_throwWeapon)
template <class Env>
bool f12AFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x30u; // to
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // r
    uint32_t self{};
    uint32_t pWeapon{};
    uint32_t pBody{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t pParts{};
    uint32_t self_3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t lock{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    float length{};
    float t11{};
    float rate{};
    uint32_t t12{};
    uint32_t t13{};
    float s{};
    __m128i g14{};
    uint32_t t15{};
    uint32_t self_4{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t self_5{};
    uint32_t t18{};
    uint32_t self_6{};
    uint32_t t19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pWeapon = static_cast<uint32_t>(c.arg(1));
    if (pWeapon != 0)
    {
        self_2 = pWeapon;
        no = 0;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pBody = t1;
        if (pBody != 0)
        {
            {
                c.putQuad(o3, vf0);
            }
            {
                c.putQuad(o4, vf0);
            }
            o = c.u32((pBody + 0xF0u));
            {
                if (o4 != o)
                {
                    c.putF(o4, c.f32(o));
                    c.putF((o4 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o4 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = o4;
            }
            if (c.u32((self + 0x640u)) != 0)
            {
                {
                    c.putQuad(o5, vf0);
                }
                self_3 = c.u32((self + 0x640u));
                no_2 = 0;
                c.put32(o0, no_2);
                {
                    c.put32(o6, 0);
                    c.put32(o7, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
                    {
                        t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o7));
                    }
                    if (t5 != 0)
                    {
                        t4 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end7;
                    }
                    t4 = 0x0u;
                }
            end7:;
                pParts = t4;
                if (pParts != 0)
                {
                    o_2 = c.u32((pParts + 0xF0u));
                    {
                        if (o5 != o_2)
                        {
                            c.putF(o5, c.f32(o_2));
                            c.putF((o5 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((o5 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t6 = o5;
                    }
                    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 0.5f));
                }
                else
                {
                    t7 = c.u32((self + 0x640u));
                    t8 = c.u32((t7 + 0x214u)); // the table of cGameObj
                    c.callAt(c.u32((t8 + 0x6Cu)), 0x12B0ECu, {I(t7 + static_cast<uint32_t>(c.s16((t8 + 0x68u))))}); // getLockOnPos__8cGameObj
                    t9 = static_cast<uint32_t>(c.v0());
                    lock = t9;
                    c.putF(o5, c.f32(lock));
                    c.putF((o5 + 0x4u), c.f32((lock + 0x4u)));
                    c.putF((o5 + 0x8u), c.f32((lock + 0x8u)));
                    c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), 1.6f));
                }
                {
                    {
                        c.putQuad(o9, vf0);
                    }
                    vf4 = c.quad(o5);
                    vf5 = c.quad(o4);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o9, vf4);
                    {
                        vf4 = c.quad(o9);
                        c.putQuad(o8, vf4);
                    }
                }
                {
                    if (o3 != o8)
                    {
                        c.putF(o3, c.f32(o8));
                        c.putF((o3 + 0x4u), c.f32((o8 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o8 + 0x8u)));
                    }
                    t10 = o3;
                }
                c.unset(o10, 0x10u);
                {
                    {
                        c.putQuad(o11, vf0);
                    }
                    c.call(0x101E28u, 0x12B160u, {I(o3)}); // cVec::magnitude
                    t11 = c.f0();
                    length = t11;
                    if (flt(0.0f, length))
                    {
                        rate = (fdiv(1.0f, length));
                        c.putF(o11, (fmul(c.f32(o3), rate)));
                        c.putF((o11 + 0x4u), (fmul(c.f32((o3 + 0x4u)), rate)));
                        c.putF((o11 + 0x8u), (fmul(c.f32((o3 + 0x8u)), rate)));
                        c.putF((o11 + 0xCu), c.f32((o3 + 0xCu)));
                    }
                    {
                        vf4 = c.quad(o11);
                        c.putQuad(o10, vf4);
                    }
                }
                {
                    if (o3 != o10)
                    {
                        c.putF(o3, c.f32(o10));
                        c.putF((o3 + 0x4u), c.f32((o10 + 0x4u)));
                        c.putF((o3 + 0x8u), c.f32((o10 + 0x8u)));
                    }
                    t12 = o3;
                }
                {
                    s = 0.7f;
                    {
                        vf4 = c.quad(o3);
                        g14 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                        vf5 = hold(_mm_castsi128_ps(g14));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o3, vf4);
                    }
                    t13 = o3;
                }
            }
            else
            {
                c.putF(o3, 0.0f);
                c.putF((o3 + 0x4u), 0.0f);
                c.putF((o3 + 0x8u), 0.7f);
                self_4 = (self + 0x80u);
                c.call(0x1F8350u, 0x12B228u, {I(o3), I(self_4), I(o3)}); // capVu0ApplyMatrixXYZ
            }
            self_5 = c.u32((pWeapon + 0xF0u));
            {
                if (self_5 != o4)
                {
                    c.putF(self_5, c.f32(o4));
                    c.putF((self_5 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t18 = self_5;
            }
            self_6 = (pWeapon + 0x490u);
            {
                if (self_6 != o4)
                {
                    c.putF(self_6, c.f32(o4));
                    c.putF((self_6 + 0x4u), c.f32((o4 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o4 + 0x8u)));
                }
                t19 = self_6;
            }
            c.call(0x1CFC48u, 0x12B274u, {I(pWeapon), I(o3)}); // cOmWeapon::setThrowPL
            c.call(0x2CBA48u, 0x12B2A0u, {I(0x5FEE00u), I(0u), I16(302), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CBA48u, 0x12B2C4u, {I(0x5FEE00u), I(0u), I16(260), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// pl00::damageWeapon (WeaponCarrier_damageHeldWeapon)
template <class Env>
bool f12B2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    t2 = c.u32((self + 0x698u)) != 0;
    if (t2 != 0)
    {
        c.call(0x1D07F0u, 0x12B304u, {I(c.u32((self + 0x698u))), I(damage)}); // cOmWeapon::SetDamage
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        c.call(0x1D0818u, 0x12B314u, {I(c.u32((self + 0x698u)))}); // cOmWeapon::SetBreak
        c.put32((self + 0x698u), 0x0u);
    }
done:
    return c.leave();
}

// pl00::searchThrowObj (func_0012B328)
template <class Env>
bool f12B328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // center
    [[maybe_unused]] const uint32_t o1 = sp + 0x28u; // height
    [[maybe_unused]] const uint32_t o2 = sp + 0x28u; // diff
    [[maybe_unused]] const uint32_t o3 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // to
    uint32_t self{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t pEnd{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t pNear{};
    uint32_t m{};
    uint32_t t7{};
    float distMin{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pNow{};
    uint32_t t8{};
    uint32_t pObj{};
    int32_t id{};
    uint8_t t9{};
    uint8_t t10{};
    float dist{};
    uint32_t t11{};
    uint32_t self_4{};
    uint32_t t12{};
    float t13{};
    float t14{};
    uint32_t self_5{};
    uint32_t t15{};
    uint32_t self_6{};
    uint32_t t16{};
    float t17{};
    float t18{};
    uint32_t o{};
    uint32_t t19{};
    uint32_t o_2{};
    uint32_t t20{};
    int32_t t21{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        {
            self_2 = c.u32(0x754C58u);
            {
                t3 = c.u32((self_2 + 0x4u));
            }
        }
    }
    p = t3;
    {
        {
            self_3 = c.u32(0x754C58u);
            {
                t6 = c.u32((self_3 + 0x8u));
            }
        }
    }
    pEnd = t6;
    pNear = 0x0u;
    c.putF(o0, 0.0f);
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 0.8f);
    m = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x12B3A4u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
        t7 = o0;
    }
    distMin = 2.25f;
    once0 = 0u;
    for (;;)
    {
        if (!(p != pEnd)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t8 = p;
            p = t8 + 4u;
            pNow = t8;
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
                t9 = static_cast<uint8_t>(((id >= 768) && (id < 1280)));
            }
            if (!(t9 != 0))
            {
                continue;
            }
            c.call(0x1B79D0u, 0x12B400u, {I(pObj)}); // cOmBase::canCarry
            t10 = static_cast<uint8_t>(c.v0());
            if (!(t10 != 0))
            {
                continue;
            }
            if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
            {
                continue;
            }
            self_4 = c.u32((c.u32(pNow) + 0xF0u));
            c.call(0x1F7EB0u, 0x12B420u, {I(o0), I(self_4)}); // capVu0MagnitudeSqXZ
            t13 = c.f0();
            dist = t13;
            if (flt(distMin, dist))
            {
                continue;
            }
            c.putF(o1, (fsub(c.f32((c.u32((self + 0xF0u)) + 0x4u)), c.f32((c.u32((pObj + 0xF0u)) + 0x4u)))));
            {
                t14 = ((flt(c.f32(o1), 0.0f)) ? fneg(c.f32(o1)) : c.f32(o1));
            }
            c.putF(o1, t14);
            if (flt(0.5f, c.f32(o1)))
            {
                continue;
            }
            self_5 = c.u32((self + 0xF0u));
            self_6 = c.u32((pObj + 0xF0u));
            c.call(0x2DA038u, 0x12B490u, {I(self_5), I(self_6)}, {c.f32((self + 0x104u)), 3.1415927f}); // Turn_dest
            t17 = c.f0();
            c.putF(o2, t17);
            {
                t18 = ((flt(c.f32(o2), 0.0f)) ? fneg(c.f32(o2)) : c.f32(o2));
            }
            c.putF(o2, t18);
            if (flt(1.0471976f, c.f32(o2)))
            {
                continue;
            }
            {
                c.putQuad(o3, vf0);
            }
            {
                c.putQuad(o4, vf0);
            }
            o = (self + 0x490u);
            {
                if (o3 != o)
                {
                    c.putF(o3, c.f32(o));
                    c.putF((o3 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o + 0x8u)));
                }
                t19 = o3;
            }
            o_2 = c.u32((pObj + 0xF0u));
            {
                if (o4 != o_2)
                {
                    c.putF(o4, c.f32(o_2));
                    c.putF((o4 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((o4 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t20 = o4;
            }
            c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 0.5f));
            c.putF((o4 + 0x4u), fadd(c.f32((o4 + 0x4u)), 0.5f));
            c.put32(sp, 0x0u);
            c.put32((sp + 0x8u), 0x0u);
            c.put32((sp + 0x10u), 0u);
            c.put32((sp + 0x18u), 0x0u);
            c.put32((sp + 0x20u), 1u);
            c.call(0x131E10u, 0x12B568u, {I(o3), I(o4), I(0x0u), I(0x0u), I(7u), I(0x10u), I(0x0u), I(0u)}, {}, 5); // ChkLine
            t21 = static_cast<int32_t>(c.v0());
            if (t21 != 0)
            {
                continue;
            }
            pNear = pObj;
            distMin = dist;
        }
    }
    result = pNear;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::takeThrowObj (cOm_attachThrown)
template <class Env>
bool f12B5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A4u)) != 0)
    {
        c.put32((self + 0x6A0u), c.u32((self + 0x6A4u)));
    }
    if (!(c.u32((self + 0x6A0u)) != 0))
    {
        c.call(0x12B328u, 0x12B5F0u, {I(self)}); // pl00::searchThrowObj
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x6A0u), t1);
    }
    if (c.u32((self + 0x6A0u)) != 0)
    {
        c.call(0x1C8AB0u, 0x12B604u, {I(c.u32((self + 0x6A0u))), I(self)}); // cOmThrow::SetParent
    }
done:
    return c.leave();
}

// pl00::throwObj (func_0012B618)
template <class Env>
bool f12B618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // to
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x30u; // r
    uint32_t self{};
    uint32_t o{};
    uint32_t t1{};
    int32_t id{};
    uint8_t t2{};
    uint32_t lock{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t pBody{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t o_2{};
    uint32_t t8{};
    uint32_t lock_2{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    float length{};
    float t13{};
    float rate{};
    uint32_t t14{};
    uint32_t t15{};
    float s{};
    __m128i g16{};
    uint32_t t17{};
    uint32_t self_3{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t self_4{};
    uint32_t t20{};
    uint32_t self_5{};
    uint32_t t21{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A0u)) != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        {
            c.putQuad(o1, vf0);
        }
        o = c.u32((self + 0xF0u));
        {
            if (o1 != o)
            {
                c.putF(o1, c.f32(o));
                c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = o1;
        }
        c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.6f));
        if (c.u32((self + 0x640u)) != 0)
        {
            {
                c.putQuad(o2, vf0);
            }
            id = static_cast<int32_t>(c.u16((c.u32((self + 0x640u)) + 0x2FEu)));
            {
                t2 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (!(t2 != 0))
            {
                t3 = c.u32((self + 0x640u));
                t4 = c.u32((t3 + 0x214u)); // the table of cGameObj
                c.callAt(c.u32((t4 + 0x6Cu)), 0x12B6CCu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x68u))))}); // getLockOnPos__8cGameObj
                t5 = static_cast<uint32_t>(c.v0());
                lock = t5;
                c.putF(o2, c.f32(lock));
                c.putF((o2 + 0x4u), c.f32((lock + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((lock + 0x8u)));
                c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 1.0f));
            }
            else
            {
                self_2 = c.u32((self + 0x640u));
                no = 0;
                c.put32(o3, no);
                {
                    c.put32(o4, 0);
                    c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                    {
                        t7 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
                    }
                    if (t7 != 0)
                    {
                        t6 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                        goto end6;
                    }
                    t6 = 0x0u;
                }
            end6:;
                pBody = t6;
                if (pBody != 0)
                {
                    o_2 = c.u32((pBody + 0xF0u));
                    {
                        if (o2 != o_2)
                        {
                            c.putF(o2, c.f32(o_2));
                            c.putF((o2 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((o2 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t8 = o2;
                    }
                    c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.5f));
                }
                else
                {
                    t9 = c.u32((self + 0x640u));
                    t10 = c.u32((t9 + 0x214u)); // the table of cGameObj
                    c.callAt(c.u32((t10 + 0x6Cu)), 0x12B758u, {I(t9 + static_cast<uint32_t>(c.s16((t10 + 0x68u))))}); // getLockOnPos__8cGameObj
                    t11 = static_cast<uint32_t>(c.v0());
                    lock_2 = t11;
                    c.putF(o2, c.f32(lock_2));
                    c.putF((o2 + 0x4u), c.f32((lock_2 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((lock_2 + 0x8u)));
                    c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 1.6f));
                }
            }
            {
                {
                    c.putQuad(o7, vf0);
                }
                vf4 = c.quad(o2);
                vf5 = c.quad(o1);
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
                t12 = o0;
            }
            c.unset(o8, 0x10u);
            {
                {
                    c.putQuad(o9, vf0);
                }
                c.call(0x101E28u, 0x12B7D8u, {I(o0)}); // cVec::magnitude
                t13 = c.f0();
                length = t13;
                if (flt(0.0f, length))
                {
                    rate = (fdiv(1.0f, length));
                    c.putF(o9, (fmul(c.f32(o0), rate)));
                    c.putF((o9 + 0x4u), (fmul(c.f32((o0 + 0x4u)), rate)));
                    c.putF((o9 + 0x8u), (fmul(c.f32((o0 + 0x8u)), rate)));
                    c.putF((o9 + 0xCu), c.f32((o0 + 0xCu)));
                }
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o8, vf4);
                }
            }
            {
                if (o0 != o8)
                {
                    c.putF(o0, c.f32(o8));
                    c.putF((o0 + 0x4u), c.f32((o8 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o8 + 0x8u)));
                }
                t14 = o0;
            }
            {
                s = 0.7f;
                {
                    vf4 = c.quad(o0);
                    g16 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                    vf5 = hold(_mm_castsi128_ps(g16));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o0, vf4);
                }
                t15 = o0;
            }
        }
        else
        {
            {
                c.putF(o0, 0.0f);
                c.putF((o0 + 0x4u), 0.01f);
                c.putF((o0 + 0x8u), 0.7f);
            }
            self_3 = (self + 0x80u);
            c.call(0x1F8350u, 0x12B8B0u, {I(o0), I(self_3), I(o0)}); // capVu0ApplyMatrixXYZ
        }
        c.call(0x1C8BE0u, 0x12B8BCu, {I(c.u32((self + 0x6A0u))), I(o0)}); // cOmThrow::SetThrow
        self_4 = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
        {
            if (self_4 != o1)
            {
                c.putF(self_4, c.f32(o1));
                c.putF((self_4 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t20 = self_4;
        }
        self_5 = (c.u32((self + 0x6A0u)) + 0x490u);
        {
            if (self_5 != o1)
            {
                c.putF(self_5, c.f32(o1));
                c.putF((self_5 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t21 = self_5;
        }
        c.put32((self + 0x6A0u), 0x0u);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// pl00::dropThrowObj (func_0012B928)
template <class Env>
bool f12B928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A0u)) != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.1f);
        c.putF((o0 + 0x8u), 0.0f);
        c.call(0x1C8CB8u, 0x12B964u, {I(c.u32((self + 0x6A0u)))}); // cOmThrow::SetFall
        self_2 = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
        o = c.u32((self + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
        t2 = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
        c.putF((t2 + 0x4u), fadd(c.f32((t2 + 0x4u)), 1.6f));
        self_3 = (c.u32((self + 0x6A0u)) + 0x490u);
        o_2 = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t3 = self_3;
        }
        c.put32((self + 0x6A0u), 0x0u);
    }
done:
    return c.leave();
}

// pl00::DiscardThrowObj (pl00_DiscardThrowObj)
template <class Env>
bool f12B9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A0u)) != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.1f);
        c.putF((o0 + 0x8u), 0.0f);
        c.call(0x1C8D48u, 0x12BA2Cu, {I(c.u32((self + 0x6A0u)))}); // cOmThrow::SetDiscard
        self_2 = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
        o = c.u32((self + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t1 = self_2;
        }
        t2 = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
        c.putF((t2 + 0x4u), fadd(c.f32((t2 + 0x4u)), 1.6f));
        self_3 = (c.u32((self + 0x6A0u)) + 0x490u);
        o_2 = c.u32((c.u32((self + 0x6A0u)) + 0xF0u));
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t3 = self_3;
        }
        c.put32((self + 0x6A0u), 0x0u);
    }
done:
    return c.leave();
}

// pl00::CkSubScreen (pl00_CkSubScreen)
template <class Env>
bool f12BAB8(Env &env, R5900Context *ctx)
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
    switch (static_cast<int32_t>(c.u8((self + 0x2F5u))))
    {
        default:;
        result = 0;
        c.loop();
        goto done;
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isEventStartOk (pl00_CkSubScreenOrForced)
template <class Env>
bool f12BAF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x15F4u)) & 1024) != 0)
    {
        result = 1u;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0u;
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F5u))))
    {
        default:;
        result = 0u;
        c.loop();
        goto done;
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        result = 1u;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// pl00::moveDizzyEffect (FxObj_updateStateEffect)
template <class Env>
bool f12BB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 1) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 6)))
    {
        if (!((c.s32((self + 0x15F4u)) & 64) != 0))
        {
            c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 64);
            c.call(0x306900u, 0x12BBA4u, {I(0u), I(4u), I(self), I(4), I(4)}, {0.0f, 0.0f, 0.0f, 1.0f}); // SetEffectParts
        }
    }
    else
    {
        if ((c.s32((self + 0x15F4u)) & 64) != 0)
        {
            c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) & (-65));
            c.call(0x306200u, 0x12BBD0u, {I(self), I(4), I(2u)}); // KillEffect
        }
    }
done:
    return c.leave();
}

// pl00::Trans_Extra (Tramp_func_0014EFA8_0012BBE0)
template <class Env>
bool f12BBE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14EFA8u, 0x12BBF0u, {I(self)}); // cObjBase::KageDraw
done:
    return c.leave();
}

// pl00::setOmBE (func_0012BC00)
template <class Env>
bool f12BC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // speed
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x64u; // a temporary
    uint32_t self{};
    int32_t type{};
    uint32_t no{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t m{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t m_2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t m_3{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t m_4{};
    uint32_t t9{};
    uint32_t pHand{};
    int32_t no_2{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t o{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t m_5{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t m_6{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t m_7{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t self_2{};
    uint32_t t20{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t21{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.call(0x30FA98u, 0x12BC30u, {I(0x3BEu), I(0xFFFFu)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    pObj = t1;
    if (pObj != 0)
    {
        c.unset(o0, 0x40u);
        {
            c.putQuad(o1, vf0);
        }
        {
            c.putQuad(o2, vf0);
        }
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        switch (type)
        {
            default:;
            case 41:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x147988u, 0x12BE74u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x12BE84u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t2 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.0f);
            m = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x12BEACu, {I(o1), I(m), I(o1)}); // sceVu0ApplyMatrix
                t3 = o1;
            }
            break;
            case 42:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x147988u, 0x12BCA8u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x12BCB8u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t4 = o2;
            }
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.0f);
            m_2 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x12BEACu, {I(o1), I(m_2), I(o1)}); // sceVu0ApplyMatrix
                t5 = o1;
            }
            break;
            case 43:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x147988u, 0x12BD00u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x12BD10u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t6 = o2;
            }
            c.putF(o1, (-1.0f));
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.0f);
            m_3 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x12BEACu, {I(o1), I(m_3), I(o1)}); // sceVu0ApplyMatrix
                t7 = o1;
            }
            break;
            case 47:;
            c.putF((o2 + 0x8u), 1.5f);
            c.call(0x147988u, 0x12BD54u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x12BD64u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t8 = o2;
            }
            c.putF(o1, (-1.0f));
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.0f);
            m_4 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x12BD94u, {I(o1), I(m_4), I(o1)}); // sceVu0ApplyMatrix
                t9 = o1;
            }
            no_2 = 10;
            c.put32(o3, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                    goto end12;
                }
                t10 = 0x0u;
            }
        end12:;
            pHand = t10;
            if (pHand != 0)
            {
                o = c.u32((pHand + 0xF0u));
                {
                    if (o1 != o)
                    {
                        c.putF(o1, c.f32(o));
                        c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t12 = o1;
                }
            }
            break;
            case 44:;
            c.putF((o2 + 0x8u), 1.5f);
            c.call(0x147988u, 0x12BE74u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x12BE84u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t13 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.0f);
            m_5 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x12BEACu, {I(o1), I(m_5), I(o1)}); // sceVu0ApplyMatrix
                t14 = o1;
            }
            break;
            case 45:;
            switch (no)
            {
                default:;
                case 0u:;
                c.putF(o2, 0.0f);
                break;
                case 1u:;
                c.putF(o2, 0.1f);
                break;
                case 2u:;
                c.putF(o2, (-0.1f));
                break;
            }
            c.putF((o2 + 0x8u), 1.5f);
            c.call(0x147988u, 0x12BE74u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x12BE84u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t15 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.0f);
            m_6 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x12BEACu, {I(o1), I(m_6), I(o1)}); // sceVu0ApplyMatrix
                t16 = o1;
            }
            break;
            case 46:;
            c.putF((o2 + 0x8u), 1.5f);
            c.call(0x147988u, 0x12BE74u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x12BE84u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t17 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.0f);
            m_7 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x12BEACu, {I(o1), I(m_7), I(o1)}); // sceVu0ApplyMatrix
                t18 = o1;
            }
            break;
        }
        t19 = c.u32((pObj + 0x214u)); // the table of cOmbe
        c.callAt(c.u32((t19 + 0x44u)), 0x12BEC4u, {I(pObj + static_cast<uint32_t>(c.s16((t19 + 0x40u))))}); // Initialize__5cOmbe
        self_2 = c.u32((pObj + 0xF0u));
        {
            if (self_2 != o1)
            {
                c.putF(self_2, c.f32(o1));
                c.putF((self_2 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t20 = self_2;
        }
        self_3 = (pObj + 0x490u);
        o_2 = c.u32((pObj + 0xF0u));
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t21 = self_3;
        }
        self_4 = (pObj + 0x100u);
        {
            c.putF(self_4, 0.0f);
            c.putF((self_4 + 0x4u), 0.0f);
            c.putF((self_4 + 0x8u), 0.0f);
        }
        c.call(0x1BB548u, 0x12BF30u, {I(pObj), I(self), I(o2), I(static_cast<uint32_t>(type))}); // cOmbe::SetSpeed
    }
done:
    return c.leave();
}

// pl00::ckAtkActBtnEnable (pl00_ckAtkActBtnEnable)
template <class Env>
bool f12BF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6A0u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x10B698u, 0x12BF80u, {I(self)}); // pl00::isGodReelEnd
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x293100u, 0x12BF94u, {I(0x5864F0u)}); // cEmManage::CkPlCatched
    t2 = static_cast<uint8_t>(c.v0());
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    if ((c.s32((self + 0x15F4u)) & 256) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::setJumpActBtn (cEm00_startJumpSetup)
template <class Env>
bool f12BFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32((self + 0x6A0u)) != 0))
    {
        c.call(0x2DC920u, 0x12BFDCu, {}); // SetActionJumpUp
        c.call(0x2DCAD8u, 0x12BFE4u, {}); // SetActionJumpDown
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 256);
    }
done:
    return c.leave();
}

// pl00::isComboEnd (func_0012C000)
template <class Env>
bool f12C000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t result{};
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
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    switch (no)
    {
        default:;
        case 0:;
        if (c.u8(0x5CB010u) != 0)
        {
            result = 0;
            goto done;
        }
        t3 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 0;
        if (t3 != 0)
        {
            t2 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave::getComboMax
            t1 = static_cast<int32_t>(c.v0());
            t3 = t2 >= t1;
        }
        if ((t3 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 1:;
        t6 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 1;
        if (t6 != 0)
        {
            t5 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave::getComboMax
            t4 = static_cast<int32_t>(c.v0());
            t6 = t5 >= t4;
        }
        if ((t6 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 2:;
        t9 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 2;
        if (t9 != 0)
        {
            t8 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave::getComboMax
            t7 = static_cast<int32_t>(c.v0());
            t9 = t8 >= t7;
        }
        if ((t9 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 3:;
        t12 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 3;
        if (t12 != 0)
        {
            t11 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave::getComboMax
            t10 = static_cast<int32_t>(c.v0());
            t12 = t11 >= t10;
        }
        if ((t12 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 4:;
        t15 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 4;
        if (t15 != 0)
        {
            t14 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave::getComboMax
            t13 = static_cast<int32_t>(c.v0());
            t15 = t14 >= t13;
        }
        if ((t15 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
        case 5:;
        t18 = static_cast<int32_t>(c.u16((self + 0x5E2u))) == 5;
        if (t18 != 0)
        {
            t17 = static_cast<int32_t>(c.u16((self + 0x5E0u)));
            c.call(0x1FB830u, 0x12C0B4u, {I(0x569B70u), I(static_cast<uint32_t>(c.u16((self + 0x5E2u))))}); // cCoreSave::getComboMax
            t16 = static_cast<int32_t>(c.v0());
            t18 = t17 >= t16;
        }
        if ((t18 != 0))
        {
            result = 1;
            goto done;
        }
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// pl00::setEventWait (pl00_setEventWait)
template <class Env>
bool f12C0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x45u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- ntb/edits/12C0F8/pl00.cpp

// pl00::addDamage (func_0012C0F8)
template <class Env>
bool f12C0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t hpOld{};
    int32_t damageOld{};
    float rate{};
    int32_t t1{};
    int32_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint16_t t5{};
    int32_t t6{};
    uint16_t t7{};
    uint16_t t8{};
    int32_t t9{};
    float gage{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    hpOld = static_cast<int32_t>(c.s16((self + 0x54Au)));
    damageOld = damage;
    c.call(0x1FA010u, 0x12C138u, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        default:;
        case 1:;
        rate = 0.6f;
        break;
        case 2:;
        rate = 0.8f;
        break;
        case 3:;
        case 4:;
        rate = 1.0f;
        break;
        case 5:;
        rate = 1.2f;
        break;
    }
    c.call(0x1FA678u, 0x12C1ACu, {I(0x569B70u)}); // cCoreSave::getGameDifficulty
    t2 = static_cast<int32_t>(c.v0());
    if (((t2 == 0) && (!((c.u32((c.u32(0x569B70u) + 0x14u)) & 0x4000000u) != 0))))
    {
        rate = fmul(rate, 0.5f);
    }
    else
    {
        rate = fmul(rate, 0.75f);
    }
    {
        c.call(0x1FA678u, 0x12C1ECu, {I(0x569B70u)}); // cCoreSave::getGameDifficulty
        t4 = static_cast<int32_t>(c.v0());
        t3 = static_cast<uint8_t>(t4 == 2);
    }
    t6 = !(t3 != 0);
    if (t6 != 0)
    {
        {
            t5 = static_cast<uint16_t>(c.s32(0x5CAC94u));
        }
        t6 = static_cast<int32_t>(t5) >= 2;
    }
    if ((t6 != 0))
    {
        {
            t7 = static_cast<uint16_t>(c.s32(0x5CAC94u));
        }
        if (static_cast<int32_t>(t7) >= 4)
        {
            rate = fmul(rate, 0.7f);
        }
        else
        {
            {
                t8 = static_cast<uint16_t>(c.s32(0x5CAC94u));
            }
            if (static_cast<int32_t>(t8) >= 3)
            {
                rate = fmul(rate, 0.8f);
            }
            else
            {
                rate = fmul(rate, 0.9f);
            }
        }
    }
    damage = toInt((fadd((fmul(toFloat(damage), rate)), 0.5f)));
    if (damage > 0x7D00)
    {
        damage = 0x7D00;
    }
    if (((damageOld > 0) && (damage <= 0)))
    {
        damage = 1;
    }
    c.put16((self + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x54Au))), damage)));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        c.put16((self + 0x54Au), 0);
    }
    t9 = km_player_hp(c, static_cast<int32_t>(c.s16((self + 0x54Au))));
    c.put16((self + 0x54Au), static_cast<int16_t>(t9));
    if (((hpOld > 10) && (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)))
    {
        c.put16((self + 0x54Au), 1);
    }
    if (damage > 0)
    {
        gage = (fmul((fmul(toFloat(damage), (fdiv(1.0f, toFloat(static_cast<int32_t>(c.s16((self + 0x548u)))))))), 1e+01f));
        if (flt(1e+01f, gage))
        {
            gage = 1e+01f;
        }
        c.call(0x2A9978u, 0x12C320u, {I(0x5CB000u), I(0u)}, {gage}); // cHeatSys::AddHeatGage
    }
    result = static_cast<int32_t>(c.s16((self + 0x54Au)));
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/pl00.cpp

// pl00::setVib (func_0012C348)
template <class Env>
bool f12C348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    {
        t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + (4u >> 5) * 4u)) & (0x80000000u >> ((4u & 0x1Fu) & 31u))) != 0u);
    }
    if (t1 != 0)
    {
        goto done;
    }
    switch (no)
    {
        default:;
        case 0u:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000u), I(static_cast<uint32_t>((shl(0x40000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u)))))}); // classPAD_WORK::Pad_act_set
        break;
        case 1u:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000u), I(static_cast<uint32_t>((shl(0x60000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u)))))}); // classPAD_WORK::Pad_act_set
        break;
        case 2u:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000u), I(static_cast<uint32_t>((shl(0xA0000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u)))))}); // classPAD_WORK::Pad_act_set
        break;
        case 3u:;
        c.call(0x31BB08u, 0x12C3E4u, {I(0x5E8140u), I(0x3FF0000u), I(static_cast<uint32_t>((shl(0xE0000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u)))))}); // classPAD_WORK::Pad_act_set
        break;
        case 4u:;
        c.call(0x31BB08u, 0x12C40Cu, {I(0x5E8140u), I(0x3280000u), I(static_cast<uint32_t>((shl(0x20000, (static_cast<uint32_t>(c.s32(0x747A04u)) & 31u)))))}); // classPAD_WORK::Pad_act_set
        break;
    }
done:
    return c.leave();
}

// pl00::reset (pl00_reset)
template <class Env>
bool f12C418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x124F60u, 0x12C434u, {I(self), I(0u), I(0u)}); // pl00::clearMotionCam
    c.call(0x126770u, 0x12C43Cu, {I(self)}); // pl00::clearActionButton
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.call(0x2A8578u, 0x12C478u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x2Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x12C480u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x12C488u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x12C494u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x12C49Cu, {I(self)}); // cModel::calcWorldParts
    if (c.u32((self + 0x6A8u)) != 0)
    {
        c.call(0x1CF3A8u, 0x12C4B0u, {I(c.u32((self + 0x6A8u)))}); // cOmWeapon::calcParentPos
        c.call(0x149EB8u, 0x12C4B8u, {I(c.u32((self + 0x6A8u)))}); // cModel::calcParts
    }
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) & (-17));
    c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 32);
    c.call(0x2A9CC8u, 0x12C4DCu, {I(0x5CB000u), I8(0u)}); // cHeatSys::SetHeatMode
    c.put32((self + 0x640u), 0x0u);
done:
    return c.leave();
}

// pl00::isDizzy (func_0012C4F0)
template <class Env>
bool f12C4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 1) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 6)))
    {
        result = 1;
        goto done;
    }
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 1) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 5)))
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isPl03 (Obj0000_IsSet_Field_15F4_Bit_1000_12C530)
template <class Env>
bool f12C530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t ret{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0u;
    if ((c.s32((self + 0x15F4u)) & 0x1000) != 0)
    {
        ret = 1u;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::changePl03 (func_0012C540)
template <class Env>
bool f12C540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t on{};
    uint32_t pPl{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    pPl = c.u32(0x586A88u);
    c.putF((self + 0x54Cu), 15.0f);
    c.call(0x306838u, 0x12C594u, {I(0xAAu), I(0xBu), I(0x0u), I(c.u32((self + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    c.call(0x2CBA48u, 0x12C5BCu, {I(0x5FEE00u), I(2u), I16(209), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    c.call(0x12C348u, 0x12C5C8u, {I(self), I(0u)}); // pl00::setVib
    switch (on)
    {
        default:;
        case 0:;
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFFDu);
        if (c.u32((self + 0x68Cu)) != 0)
        {
            t1 = c.u32((self + 0x68Cu));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) & 0xFFFFFFFDu);
        }
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) & (-4097));
        c.call(0x12C418u, 0x12C618u, {I(self)}); // pl00::reset
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x46u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x2A8578u, 0x12C65Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x6F8u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x6FCu)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.call(0x157C18u, 0x12C664u, {I(self)}); // moveMotion
        c.call(0x149EB8u, 0x12C66Cu, {I(self)}); // cModel::calcParts
        c.call(0x152A20u, 0x12C678u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
        c.call(0x14A038u, 0x12C680u, {I(self)}); // cModel::calcWorldParts
        if (pPl != 0)
        {
            c.call(0x103760u, 0x12C690u, {I(pPl), I(0)}); // pl03::change
        }
        break;
        case 1:;
        if (pPl != 0)
        {
            c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) & (-4097));
            c.call(0x124F60u, 0x12C6BCu, {I(self), I(0u), I(0u)}); // pl00::clearMotionCam
            c.call(0x126770u, 0x12C6C4u, {I(self)}); // pl00::clearActionButton
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 2u);
            c.call(0x103760u, 0x12C6DCu, {I(pPl), I(1)}); // pl03::change
            c.putF((pPl + 0x54Cu), 15.0f);
        }
        break;
    }
done:
    return c.leave();
}

// pl00::setPowerUp (func_0012C708)
template <class Env>
bool f12C708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x5FCu), 600);
    c.call(0x306528u, 0x12C738u, {I(0u), I(0x4Eu), I(self), I(0x0u), I(5), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// pl00::isPowerUp (Obj0000_Get_Field_5FC_NE_Zero_12C748)
template <class Env>
bool f12C748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(c.s32((self + 0x5FCu)) != 0);
done:
    c.returnI(result);
    return c.leave();
}

// pl00::checkSceAt13 (IsSpecialConditionMet_12C758)
template <class Env>
bool f12C758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 1544)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x698u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x6A0u)) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C2568u, 0x12C7A8u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I(0x0u)}); // cSceAtManager::isHitAt13
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x2DBE98u, 0x12C7BCu, {}); // SetActionCreateWeapon
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::setSuspend (pl00_setSuspend)
template <class Env>
bool f12C7D0(Env &env, R5900Context *ctx)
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
    c.call(0x2DB6C0u, 0x12C838u, {}); // GetJacket
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2DB6C0u, 0x12C848u, {}); // GetJacket
        t2 = static_cast<uint32_t>(c.v0());
        t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t3 + 0x64u)), 0x12C860u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x698u)) != 0)
    {
        t4 = c.u32((self + 0x698u));
        t5 = c.u32((t4 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t5 + 0x64u)), 0x12C880u, {I(t4 + static_cast<uint32_t>(c.s16((t5 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x6A0u)) != 0)
    {
        t6 = c.u32((self + 0x6A0u));
        t7 = c.u32((t6 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t7 + 0x64u)), 0x12C8A0u, {I(t6 + static_cast<uint32_t>(c.s16((t7 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
    if (c.u32((self + 0x6A8u)) != 0)
    {
        t8 = c.u32((self + 0x6A8u));
        t9 = c.u32((t8 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t9 + 0x64u)), 0x12C8C0u, {I(t8 + static_cast<uint32_t>(c.s16((t9 + 0x60u)))), I8(suspend)}); // setSuspend__8cGameObjb
    }
done:
    return c.leave();
}

// pl00::setPaper (pl00_setPaper)
template <class Env>
bool f12C8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t5{};
    uint32_t self_4{};
    float vz{};
    uint8_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u32((self + 0x6A8u)) != 0))
    {
        c.call(0x1FC120u, 0x12C908u, {I(0x569B70u)}); // cCoreSave::setPaper
        c.call(0x30FA98u, 0x12C914u, {I(0x376u), I(0xFFFFu)}); // CreateObj
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x6A8u), t1);
        if (c.u32((self + 0x6A8u)) != 0)
        {
            t2 = c.u32((self + 0x6A8u));
            t3 = c.u32((t2 + 0x214u)); // the table of cOmWeapon
            c.callAt(c.u32((t3 + 0x44u)), 0x12C934u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x40u))))}); // Initialize__9cOmWeapon
            self_2 = c.u32((c.u32((self + 0x6A8u)) + 0xF0u));
            o = c.u32((self + 0xF0u));
            {
                if (self_2 != o)
                {
                    c.putF(self_2, c.f32(o));
                    c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                }
                t4 = self_2;
            }
            self_3 = (c.u32((self + 0x6A8u)) + 0x490u);
            o_2 = c.u32((self + 0xF0u));
            {
                if (self_3 != o_2)
                {
                    c.putF(self_3, c.f32(o_2));
                    c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_3;
            }
            self_4 = (c.u32((self + 0x6A8u)) + 0x100u);
            {
                c.putF(self_4, 0.0f);
                c.putF((self_4 + 0x4u), 0.0f);
                c.putF((self_4 + 0x8u), 0.0f);
            }
            {
                c.putQuad(o0, vf0);
            }
            {
                c.putQuad(o1, vf0);
            }
            vz = (-0.14f);
            {
                c.putF(o0, 0.0f);
                c.putF((o0 + 0x4u), 0.047f);
                c.putF((o0 + 0x8u), vz);
            }
            c.call(0x1FC0A8u, 0x12C9D4u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
            t6 = static_cast<uint8_t>(c.v0());
            switch (static_cast<int32_t>(t6))
            {
                case 0:;
                case 1:;
                case 6:;
                case 7:;
                break;
                case 2:;
                case 3:;
                case 4:;
                case 5:;
                c.putF((o0 + 0x8u), (-0.155f));
                break;
            }
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 0.0f);
                c.putF((o1 + 0x8u), 0.0f);
            }
            c.call(0x1CF160u, 0x12CA34u, {I(c.u32((self + 0x6A8u))), I(self), I(2u), I(o0), I(o1)}); // cOmWeapon::setParent
        }
    }
done:
    return c.leave();
}

// pl00::isThrow (Obj0000_IsSet_Field_15F4_Bit_100000_12CA48)
template <class Env>
bool f12CA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t ret{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0u;
    if ((c.s32((self + 0x15F4u)) & 0x100000) != 0)
    {
        ret = 1u;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isLow (func_0012CA60)
template <class Env>
bool f12CA60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t result{};
    uint32_t pBody{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x15F4u)) & 0x200000) != 0)
    {
        result = 1;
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
    pBody = t1;
    if (((pBody != 0) && flt(c.f32((c.u32((pBody + 0xF0u)) + 0x4u)), (fadd(c.f32((c.u32((self + 0xF0u)) + 0x4u)), 0.8f)))))
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::checkFallDamage (cEm00_areaHitCheck)
template <class Env>
bool f12CAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint8_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x15D0u))))
    {
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        result = 0;
        goto done;
    }
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((3 >> 5)) * 4u))) >> (static_cast<uint32_t>((3 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
    }
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2C2490u, 0x12CB50u, {I(0x5FEA60u), I(c.u32((self + 0xF0u))), I((self + 0x15E0u))}); // cSceAtManager::isHitFall
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.putF((self + 0x15D0u), 9e+01f);
        if (static_cast<int32_t>(c.u8(0x747A51u)) == 5)
        {
            c.call(0x306528u, 0x12CB9Cu, {I(0u), I(0x4Bu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        }
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 10)
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x54Au))), 25)));
            if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
            {
                c.put16((self + 0x54Au), 1);
            }
        }
        else
        {
            c.put16((self + 0x54Au), 0);
        }
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 7u);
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

// pl00::endGodReelEffect (ClearLinkedTarget_12CC00)
template <class Env>
bool f12CC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((c.u32((self + 0x644u)) != 0) && (!((c.s32((self + 0x15F4u)) & 0x800000) != 0))))
    {
        if (c.s32((c.u32((self + 0x644u)) + 0x564u)) == 618)
        {
            c.call(0x306168u, 0x12CC48u, {I(0u), I(0x79u), I(2u)}); // KillEffect
        }
        c.call(0x306168u, 0x12CC58u, {I(0u), I(0x61u), I(2u)}); // KillEffect
        c.put32((self + 0x644u), 0x0u);
    }
done:
    return c.leave();
}

// pl00::setGodReelEffect (func_0012CC70)
template <class Env>
bool f12CC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pEm{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((!(c.u32((self + 0x644u)) != 0)) && (c.u32((self + 0x640u)) != 0)))
    {
        c.put32((self + 0x644u), c.u32((self + 0x640u)));
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 0x800000);
        if (c.s32((c.u32((self + 0x644u)) + 0x564u)) != 618)
        {
            c.call(0x306528u, 0x12CCD0u, {I(0u), I(0x61u), I(c.u32((self + 0x644u))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
        }
        else
        {
            c.call(0x306528u, 0x12CCF0u, {I(0u), I(0x79u), I(c.u32((self + 0x644u))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
            pEm = c.u32((self + 0x644u));
            if (c.u32((pEm + 0x748u)) != 0)
            {
                c.call(0x306528u, 0x12CD18u, {I(0u), I(0x79u), I(c.u32((pEm + 0x748u))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
            }
            if (c.u32((pEm + 0x74Cu)) != 0)
            {
                c.call(0x306528u, 0x12CD3Cu, {I(0u), I(0x79u), I(c.u32((pEm + 0x74Cu))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
            }
            if (c.u32((pEm + 0x750u)) != 0)
            {
                c.call(0x306528u, 0x12CD60u, {I(0u), I(0x79u), I(c.u32((pEm + 0x750u))), I(0x0u), I(6), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
    }
done:
    return c.leave();
}

// pl00::setJump (pl00_setJump)
template <class Env>
bool f12CD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float angY{};
    self = static_cast<uint32_t>(c.arg(0));
    angY = c.argF(0);
    c.putF((self + 0x670u), angY);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x33u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// pl00::setIgnition (pl00_setIgnition)
template <class Env>
bool f12CD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float angY{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    angY = c.argF(0);
    self_2 = (self + 0x660u);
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
    c.putF((self + 0x670u), angY);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x34u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// pl00::setPyramidIn (pl00_setPyramidIn)
template <class Env>
bool f12CDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x36u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// pl00::setFloorMove (StoreVec3Field_12CDF0)
template <class Env>
bool f12CDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x650u);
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
done:
    return c.leave();
}

// pl00::lookCliff (pl00_lookCliff)
template <class Env>
bool f12CE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    float angY{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    angY = c.argF(0);
    self_2 = (self + 0x660u);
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
    c.putF((self + 0x670u), angY);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x35u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// pl00::setPos (SetPositionMulti_12CE60)
template <class Env>
bool f12CE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    uint32_t t3{};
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
    if (c.u32((self + 0x68Cu)) != 0)
    {
        t3 = c.u32((self + 0x68Cu));
        c.put32((t3 + 0x2F0u), c.s32((t3 + 0x2F0u)) | 1);
    }
done:
    return c.leave();
}

// pl00::isThrowSubWeapon (Obj0000_IsSet_Field_15F4_Bit_1000000_12CED8)
template <class Env>
bool f12CED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t ret{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0u;
    if ((c.s32((self + 0x15F4u)) & 0x1000000) != 0)
    {
        ret = 1u;
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// pl00::isNoGround (Obj0000_Get_Byte_15F4_Bit7_12CEF0)
template <class Env>
bool f12CEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x15F4u)) & 128) != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cf.c

// GetOrInit_785518_12CF08
template <class Env>
bool f12CF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785518u) == 0)
    {
        c.call(0x100328u, 0x12CF2Cu, {}); // cPlBase__tf
        c.call(0x31EEA8u, 0x12CF44u, {I(0x785518u), I(0x41D2C0u), I(0x7854C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785518u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cCollisionScroll.cpp

// cCollisionScrollBoard::cCollisionScrollBoard (func_0012CF70)
template <class Env>
bool f12CF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    float width{};
    float height{};
    uint32_t attr{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_8{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_9{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_10{};
    uint32_t o_3{};
    uint32_t t5{};
    uint32_t self_11{};
    uint32_t o_4{};
    uint32_t t6{};
    float x{};
    float t7{};
    float x_2{};
    float t8{};
    uint32_t flag{};
    uint32_t flag_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    width = c.argF(0);
    height = c.argF(1);
    attr = static_cast<uint32_t>(c.arg(5));
    {
        c.put32((self + 0x5Cu), 0x41D5A8u);
        c.put32((self + 0x8u), 0u);
        self_2 = (self + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (self + 0x20u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put32((self + 0x58u), 0x0u);
        c.put32((self + 0x30u), 0x0u);
        c.put32(self, 0x0u);
        c.put32((self + 0x54u), 0u);
        c.call(0x3A52F0u, 0x12CFF0u, {I((self + 0x34u)), I(0), I(0x20u)}); // memset
    }
    c.put32((self + 0x5Cu), 0x41D580u);
    self_4 = (self + 0x60u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x70u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x80u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0x90u);
    {
        c.putQuad(self_7, vf0);
    }
    t1 = (self + 0xC0u);
    t2 = 3;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x58u), mtx);
    c.put32((self + 0x4u), 1);
    c.put32((self + 0x30u), pObj);
    self_8 = (self + 0x60u);
    o = c.u32((pObj + 0xF0u));
    {
        if (self_8 != o)
        {
            c.putF(self_8, c.f32(o));
            c.putF((self_8 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_8 + 0x8u), c.f32((o + 0x8u)));
        }
        t3 = self_8;
    }
    self_9 = (self + 0x70u);
    o_2 = ofs;
    {
        if (self_9 != o_2)
        {
            c.putF(self_9, c.f32(o_2));
            c.putF((self_9 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_9 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t4 = self_9;
    }
    self_10 = (self + 0x80u);
    o_3 = (pObj + 0x100u);
    {
        if (self_10 != o_3)
        {
            c.putF(self_10, c.f32(o_3));
            c.putF((self_10 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_10 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t5 = self_10;
    }
    self_11 = (self + 0x90u);
    o_4 = rot;
    {
        if (self_11 != o_4)
        {
            c.putF(self_11, c.f32(o_4));
            c.putF((self_11 + 0x4u), c.f32((o_4 + 0x4u)));
            c.putF((self_11 + 0x8u), c.f32((o_4 + 0x8u)));
        }
        t6 = self_11;
    }
    x = width;
    {
        if (flt(x, 0.0f))
        {
            x = fneg(x);
        }
        t7 = x;
    }
    c.putF((self + 0xA0u), t7);
    x_2 = height;
    {
        if (flt(x_2, 0.0f))
        {
            x_2 = fneg(x_2);
        }
        t8 = x_2;
    }
    c.putF((self + 0xA4u), t8);
    c.copy((self + 0xA8u), attr, 0x10u);
    c.put16((self + 0xB0u), 0xFFFFu);
    c.put8((self + 0xB3u), 0u);
    c.put8((self + 0xB2u), 0u);
    flag = (self + 0x8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
    }
    flag_2 = (self + 0x8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
done:
    c.returnI(self);
    return c.leave();
}

// cCollisionScrollBoard::~cCollisionScrollBoard (SetField5CAndForward_12D178)
template <class Env>
bool f12D178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x5Cu), 0x41D580u);
    {
        c.put32((self + 0x5Cu), 0x41D5A8u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x12D19Cu, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// cCollisionScrollBoard::update (func_0012D1A8)
template <class Env>
bool f12D1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t6{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    flag = c.u32((self + 0x8u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x147B60u, 0x12D1F4u, {I(o0), I(c.u32((self + 0x58u))), I((self + 0x90u)), I8(0u)}); // MtxMulRotVec
        c.call(0x147B18u, 0x12D204u, {I(o0), I(o0), I((self + 0x70u))}); // MtxMulTransVec
    }
    else
    {
        c.call(0x1476D0u, 0x12D214u, {I(o0), I((self + 0x60u))}); // MtxInitTransVec
        c.call(0x147B60u, 0x12D228u, {I(o0), I(o0), I((self + 0x80u)), I8(0u)}); // MtxMulRotVec
        c.call(0x147B18u, 0x12D238u, {I(o0), I(o0), I((self + 0x70u))}); // MtxMulTransVec
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0xC0u), (fmul(c.f32((0x462F00u + static_cast<uint32_t>(i) * 16u)), c.f32((self + 0xA0u)))));
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0xC4u), (fmul(c.f32(((0x462F00u + static_cast<uint32_t>(i) * 16u) + 0x4u)), c.f32((self + 0xA4u)))));
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0xC8u), 0.0f);
            self_2 = ((self + static_cast<uint32_t>(i) * 16u) + 0xC0u);
            self_3 = ((self + static_cast<uint32_t>(i) * 16u) + 0xC0u);
            c.call(0x30A2B0u, 0x12D294u, {I(self_2), I(o0), I(self_3)}); // sceVu0ApplyMatrix
        }
        i = add(i, 1);
    }
    self_4 = (self + 0x10u);
    o = (self + 0xC0u);
    {
        if (self_4 != o)
        {
            c.putF(self_4, c.f32(o));
            c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
        }
        t5 = self_4;
    }
    self_5 = (self + 0x20u);
    o_2 = (self + 0x10u);
    {
        if (self_5 != o_2)
        {
            c.putF(self_5, c.f32(o_2));
            c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t6 = self_5;
    }
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC0u)), c.f32((self + 0x10u))))
            {
                c.putF((self + 0x10u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC0u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC4u)), c.f32((self + 0x14u))))
            {
                c.putF((self + 0x14u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC4u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC8u)), c.f32((self + 0x18u))))
            {
                c.putF((self + 0x18u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC8u)));
            }
            if (flt(c.f32((self + 0x20u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC0u))))
            {
                c.putF((self + 0x20u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC0u)));
            }
            if (flt(c.f32((self + 0x24u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC4u))))
            {
                c.putF((self + 0x24u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC4u)));
            }
            if (flt(c.f32((self + 0x28u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC8u))))
            {
                c.putF((self + 0x28u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0xC8u)));
            }
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// cCollisionScrollBoard::draw (func_0012D3C8)
template <class Env>
bool f12D3C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // line
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // face
    [[maybe_unused]] const uint32_t o2 = sp + 0x90u; // bit
    uint32_t self{};
    int32_t mode{};
    int32_t style{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_4{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t o_5{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t o_6{};
    uint32_t t10{};
    uint32_t self_6{};
    uint32_t o_7{};
    uint32_t t11{};
    uint32_t self_7{};
    uint32_t o_8{};
    uint32_t t12{};
    uint32_t self_8{};
    uint32_t o_9{};
    uint32_t t13{};
    uint32_t color{};
    uint32_t color_2{};
    int32_t no{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    style = static_cast<int32_t>(c.arg(2));
    c.unset(o0, 0x50u);
    t1 = o0;
    t2 = 4;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    o = (self + 0xC0u);
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t3 = o0;
    }
    self_2 = (o0 + 0x10u);
    o_2 = (self + 0xD0u);
    {
        if (self_2 != o_2)
        {
            c.putF(self_2, c.f32(o_2));
            c.putF((self_2 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t4 = self_2;
    }
    self_3 = (o0 + 0x20u);
    o_3 = (self + 0xE0u);
    {
        if (self_3 != o_3)
        {
            c.putF(self_3, c.f32(o_3));
            c.putF((self_3 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t5 = self_3;
    }
    self_4 = (o0 + 0x30u);
    o_4 = (self + 0xF0u);
    {
        if (self_4 != o_4)
        {
            c.putF(self_4, c.f32(o_4));
            c.putF((self_4 + 0x4u), c.f32((o_4 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_4 + 0x8u)));
        }
        t6 = self_4;
    }
    self_5 = (o0 + 0x40u);
    o_5 = (self + 0xC0u);
    {
        if (self_5 != o_5)
        {
            c.putF(self_5, c.f32(o_5));
            c.putF((self_5 + 0x4u), c.f32((o_5 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o_5 + 0x8u)));
        }
        t7 = self_5;
    }
    c.unset(o1, 0x40u);
    t8 = o1;
    t9 = 3;
    for (;;)
    {
        {
            c.putQuad(t8, vf0);
        }
        t8 += 16u;
        if (--t9 == -1) break;
        c.loop();
    }
    o_6 = (self + 0xC0u);
    {
        if (o1 != o_6)
        {
            c.putF(o1, c.f32(o_6));
            c.putF((o1 + 0x4u), c.f32((o_6 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o_6 + 0x8u)));
        }
        t10 = o1;
    }
    self_6 = (o1 + 0x10u);
    o_7 = (self + 0xF0u);
    {
        if (self_6 != o_7)
        {
            c.putF(self_6, c.f32(o_7));
            c.putF((self_6 + 0x4u), c.f32((o_7 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o_7 + 0x8u)));
        }
        t11 = self_6;
    }
    self_7 = (o1 + 0x20u);
    o_8 = (self + 0xD0u);
    {
        if (self_7 != o_8)
        {
            c.putF(self_7, c.f32(o_8));
            c.putF((self_7 + 0x4u), c.f32((o_8 + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((o_8 + 0x8u)));
        }
        t12 = self_7;
    }
    self_8 = (o1 + 0x30u);
    o_9 = (self + 0xE0u);
    {
        if (self_8 != o_9)
        {
            c.putF(self_8, c.f32(o_9));
            c.putF((self_8 + 0x4u), c.f32((o_9 + 0x4u)));
            c.putF((self_8 + 0x8u), c.f32((o_9 + 0x8u)));
        }
        t13 = self_8;
    }
    switch (mode)
    {
        case 0:;
        if ((static_cast<int32_t>(c.u16((self + 0xAAu))) & 1) != 0)
        {
            if (style == 0)
            {
                c.call(0x15EF10u, 0x12D914u, {I(o0), I(5u), I(0x80FF0000u), I8(1u)}); // Draw_Line2
            }
            else
            {
                if (style == 1)
                {
                    c.call(0x15EF10u, 0x12D5DCu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                    c.call(0x1334A8u, 0x12D5ECu, {I(o1), I(1), I(0x20FF0000u)}); // drawFace
                }
            }
        }
        else
        {
            if ((static_cast<int32_t>(c.u16((self + 0xAAu))) & 2) != 0)
            {
                if (style == 0)
                {
                    c.call(0x15EF10u, 0x12D914u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                }
                else
                {
                    if (style == 1)
                    {
                        c.call(0x15EF10u, 0x12D8D8u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                        c.call(0x1334A8u, 0x12D8ECu, {I(o1), I(1), I(0x20FFFFFFu)}); // drawFace
                    }
                }
            }
            else
            {
                if ((static_cast<int32_t>(c.u16((self + 0xAAu))) & 4) != 0)
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12D914u, {I(o0), I(5u), I(0x8000FFFFu), I8(1u)}); // Draw_Line2
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12D664u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                            c.call(0x1334A8u, 0x12D8ECu, {I(o1), I(1), I(0x2000FFFFu)}); // drawFace
                        }
                    }
                }
                else
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12D914u, {I(o0), I(5u), I(0x80808080u), I8(1u)}); // Draw_Line2
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12D6A4u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                            c.call(0x1334A8u, 0x12D6B8u, {I(o1), I(1), I(0x80808080u)}); // drawFace
                        }
                    }
                }
            }
        }
        break;
        case 1:;
        if (style == 0)
        {
            switch (static_cast<int32_t>(c.u16((self + 0xA8u))))
            {
                case 1:;
                color = 0x8000FFFFu;
                break;
                case 2:;
                color = 0x80FF0000u;
                break;
                case 3:;
                color = 0x80808080u;
                break;
                case 4:;
                color = 0x8000FF00u;
                break;
                case 5:;
                color = 0x80FFFFFFu;
                break;
                case 0:;
                case 6:;
                case 7:;
                case 8:;
                case 9:;
                default:;
                color = 0x800000FFu;
                break;
            }
            c.call(0x15EF10u, 0x12D914u, {I(o0), I(5u), I(color), I8(1u)}); // Draw_Line2
        }
        else
        {
            if (style == 1)
            {
                switch (static_cast<int32_t>(c.u16((self + 0xA8u))))
                {
                    case 1:;
                    color_2 = 0x2000FFFFu;
                    break;
                    case 2:;
                    color_2 = 0x20FF0000u;
                    break;
                    case 3:;
                    color_2 = 0x20808080u;
                    break;
                    case 4:;
                    color_2 = 0x2000FF00u;
                    break;
                    case 5:;
                    color_2 = 0x20FFFFFFu;
                    break;
                    case 0:;
                    case 6:;
                    case 7:;
                    case 8:;
                    case 9:;
                    default:;
                    color_2 = 0x200000FFu;
                    break;
                }
                c.call(0x15EF10u, 0x12D7C8u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                c.call(0x1334A8u, 0x12D7D8u, {I(o1), I(1), I(color_2)}); // drawFace
            }
        }
        break;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        case 7:;
        case 8:;
        case 9:;
        case 10:;
        case 11:;
        case 12:;
        case 13:;
        case 14:;
        case 15:;
        case 16:;
        case 17:;
        case 18:;
        case 19:;
        case 20:;
        case 21:;
        case 22:;
        case 23:;
        case 24:;
        case 25:;
        case 26:;
        case 27:;
        case 28:;
        case 29:;
        case 30:;
        case 31:;
        no = (sub(mode, 2));
        c.unset(o2, 0x80u);
        c.copy(o2, 0x41D2E0u, 0x80u);
        if ((c.u32((self + 0xACu)) & c.u32((o2 + static_cast<uint32_t>(no) * 4u))) != 0)
        {
            if (style == 0)
            {
                c.call(0x15EF10u, 0x12D914u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
            }
            else
            {
                if (style == 1)
                {
                    c.call(0x15EF10u, 0x12D8D8u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                    c.call(0x1334A8u, 0x12D8ECu, {I(o1), I(1), I(0x20FFFFFFu)}); // drawFace
                }
            }
        }
        else
        {
            if (style == 0)
            {
                c.call(0x15EF10u, 0x12D914u, {I(o0), I(5u), I(0x800000FFu), I8(1u)}); // Draw_Line2
            }
            else
            {
                if (style == 1)
                {
                    c.call(0x15EF10u, 0x12D93Cu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                    c.call(0x1334A8u, 0x12D950u, {I(o1), I(1), I(0x200000FFu)}); // drawFace
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// cCollisionScrollBox::cCollisionScrollBox (cHitRec_constructSixBlob)
template <class Env>
bool f12D970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t attr0{};
    uint32_t attr1{};
    uint32_t attr2{};
    uint32_t attr3{};
    uint32_t attr4{};
    uint32_t attr5{};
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
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_10{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_11{};
    uint32_t o_3{};
    uint32_t t5{};
    uint32_t self_12{};
    uint32_t o_4{};
    uint32_t t6{};
    float x{};
    float t7{};
    float x_2{};
    float t8{};
    float x_3{};
    float t9{};
    uint32_t flag{};
    uint32_t flag_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    size = static_cast<uint32_t>(c.arg(5));
    attr0 = static_cast<uint32_t>(c.arg(6));
    attr1 = static_cast<uint32_t>(c.arg(7));
    attr2 = c.u32(c.frame.entrySp);
    attr3 = c.u32((c.frame.entrySp + 0x8u));
    attr4 = c.u32((c.frame.entrySp + 0x10u));
    attr5 = c.u32((c.frame.entrySp + 0x18u));
    {
        c.put32((self + 0x5Cu), 0x41D5A8u);
        c.put32((self + 0x8u), 0u);
        self_2 = (self + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        self_3 = (self + 0x20u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put32((self + 0x58u), 0x0u);
        c.put32((self + 0x30u), 0x0u);
        c.put32(self, 0x0u);
        c.put32((self + 0x54u), 0u);
        c.call(0x3A52F0u, 0x12D9F0u, {I((self + 0x34u)), I(0), I(0x20u)}); // memset
    }
    c.put32((self + 0x5Cu), 0x41D558u);
    self_4 = (self + 0x60u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x70u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x80u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0x90u);
    {
        c.putQuad(self_7, vf0);
    }
    self_8 = (self + 0xA0u);
    {
        c.putQuad(self_8, vf0);
    }
    t1 = (self + 0x110u);
    t2 = 7;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x58u), mtx);
    c.put32((self + 0x4u), 2);
    c.put32((self + 0x30u), pObj);
    self_9 = (self + 0x60u);
    o = c.u32((pObj + 0xF0u));
    {
        if (self_9 != o)
        {
            c.putF(self_9, c.f32(o));
            c.putF((self_9 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_9 + 0x8u), c.f32((o + 0x8u)));
        }
        t3 = self_9;
    }
    self_10 = (self + 0x70u);
    o_2 = ofs;
    {
        if (self_10 != o_2)
        {
            c.putF(self_10, c.f32(o_2));
            c.putF((self_10 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_10 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t4 = self_10;
    }
    self_11 = (self + 0x80u);
    o_3 = (pObj + 0x100u);
    {
        if (self_11 != o_3)
        {
            c.putF(self_11, c.f32(o_3));
            c.putF((self_11 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_11 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t5 = self_11;
    }
    self_12 = (self + 0x90u);
    o_4 = rot;
    {
        if (self_12 != o_4)
        {
            c.putF(self_12, c.f32(o_4));
            c.putF((self_12 + 0x4u), c.f32((o_4 + 0x4u)));
            c.putF((self_12 + 0x8u), c.f32((o_4 + 0x8u)));
        }
        t6 = self_12;
    }
    x = c.f32(size);
    {
        if (flt(x, 0.0f))
        {
            x = fneg(x);
        }
        t7 = x;
    }
    c.putF((self + 0xA0u), t7);
    x_2 = c.f32((size + 0x4u));
    {
        if (flt(x_2, 0.0f))
        {
            x_2 = fneg(x_2);
        }
        t8 = x_2;
    }
    c.putF((self + 0xA4u), t8);
    x_3 = c.f32((size + 0x8u));
    {
        if (flt(x_3, 0.0f))
        {
            x_3 = fneg(x_3);
        }
        t9 = x_3;
    }
    c.putF((self + 0xA8u), t9);
    c.copy((self + 0xB0u), attr0, 0x10u);
    c.put16((self + 0xB8u), 0xFFFFu);
    c.put8((self + 0xBBu), 0u);
    c.put8((self + 0xBAu), 0u);
    c.copy((self + 0xC0u), attr1, 0x10u);
    c.put16((self + 0xC8u), 0xFFFFu);
    c.put8((self + 0xCBu), 0u);
    c.put8((self + 0xCAu), 0u);
    c.copy((self + 0xD0u), attr2, 0x10u);
    c.put16((self + 0xD8u), 0xFFFFu);
    c.put8((self + 0xDBu), 0u);
    c.put8((self + 0xDAu), 0u);
    c.copy((self + 0xE0u), attr3, 0x10u);
    c.put16((self + 0xE8u), 0xFFFFu);
    c.put8((self + 0xEBu), 0u);
    c.put8((self + 0xEAu), 0u);
    c.copy((self + 0xF0u), attr4, 0x10u);
    c.put16((self + 0xF8u), 0xFFFFu);
    c.put8((self + 0xFBu), 0u);
    c.put8((self + 0xFAu), 0u);
    c.copy((self + 0x100u), attr5, 0x10u);
    c.put16((self + 0x108u), 0xFFFFu);
    c.put8((self + 0x10Bu), 0u);
    c.put8((self + 0x10Au), 0u);
    flag = (self + 0x8u);
    {
        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
    }
    flag_2 = (self + 0x8u);
    {
        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
    }
done:
    c.returnI(self);
    return c.leave();
}

// cCollisionScrollBox::~cCollisionScrollBox (SetField5CAndForwardAlt_12DC88)
template <class Env>
bool f12DC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x5Cu), 0x41D558u);
    {
        c.put32((self + 0x5Cu), 0x41D5A8u);
        if ((how & 1) != 0)
        {
            c.call(0x30F5A0u, 0x12DCACu, {I(self)}); // operator delete
        }
    }
done:
    return c.leave();
}

// cCollisionScrollBox::update (func_0012DCB8)
template <class Env>
bool f12DCB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t6{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    flag = c.u32((self + 0x8u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
    }
    if (t1 != 0)
    {
        c.call(0x147B60u, 0x12DD04u, {I(o0), I(c.u32((self + 0x58u))), I((self + 0x90u)), I8(0u)}); // MtxMulRotVec
        c.call(0x147B18u, 0x12DD14u, {I(o0), I(o0), I((self + 0x70u))}); // MtxMulTransVec
    }
    else
    {
        c.call(0x1476D0u, 0x12DD24u, {I(o0), I((self + 0x60u))}); // MtxInitTransVec
        c.call(0x147B60u, 0x12DD38u, {I(o0), I(o0), I((self + 0x80u)), I8(0u)}); // MtxMulRotVec
        c.call(0x147B18u, 0x12DD48u, {I(o0), I(o0), I((self + 0x70u))}); // MtxMulTransVec
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0x110u), (fmul(c.f32((0x462F40u + static_cast<uint32_t>(i) * 16u)), c.f32((self + 0xA0u)))));
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0x114u), (fmul(c.f32(((0x462F40u + static_cast<uint32_t>(i) * 16u) + 0x4u)), c.f32((self + 0xA4u)))));
            c.putF(((self + static_cast<uint32_t>(i) * 16u) + 0x118u), (fmul(c.f32(((0x462F40u + static_cast<uint32_t>(i) * 16u) + 0x8u)), c.f32((self + 0xA8u)))));
            self_2 = ((self + static_cast<uint32_t>(i) * 16u) + 0x110u);
            self_3 = ((self + static_cast<uint32_t>(i) * 16u) + 0x110u);
            c.call(0x30A2B0u, 0x12DDB0u, {I(self_2), I(o0), I(self_3)}); // sceVu0ApplyMatrix
        }
        i = add(i, 1);
    }
    self_4 = (self + 0x10u);
    o = (self + 0x110u);
    {
        if (self_4 != o)
        {
            c.putF(self_4, c.f32(o));
            c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
        }
        t5 = self_4;
    }
    self_5 = (self + 0x20u);
    o_2 = (self + 0x10u);
    {
        if (self_5 != o_2)
        {
            c.putF(self_5, c.f32(o_2));
            c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t6 = self_5;
    }
    i_2 = 1;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 8)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u)), c.f32((self + 0x10u))))
            {
                c.putF((self + 0x10u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u)), c.f32((self + 0x14u))))
            {
                c.putF((self + 0x14u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u)));
            }
            if (flt(c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u)), c.f32((self + 0x18u))))
            {
                c.putF((self + 0x18u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u)));
            }
            if (flt(c.f32((self + 0x20u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u))))
            {
                c.putF((self + 0x20u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x110u)));
            }
            if (flt(c.f32((self + 0x24u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u))))
            {
                c.putF((self + 0x24u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x114u)));
            }
            if (flt(c.f32((self + 0x28u)), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u))))
            {
                c.putF((self + 0x28u), c.f32(((self + static_cast<uint32_t>(i_2) * 16u) + 0x118u)));
            }
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// cCollisionScrollBox::draw (func_0012DEF0)
template <class Env>
bool f12DEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // line
    [[maybe_unused]] const uint32_t o1 = sp + 0x50u; // face
    [[maybe_unused]] const uint32_t o2 = sp + 0x90u; // bit
    uint32_t self{};
    int32_t mode{};
    int32_t style{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t o_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_4{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t o_5{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    uint32_t o_6{};
    uint32_t t10{};
    uint32_t self_6{};
    uint32_t o_7{};
    uint32_t t11{};
    uint32_t self_7{};
    uint32_t o_8{};
    uint32_t t12{};
    uint32_t self_8{};
    uint32_t o_9{};
    uint32_t t13{};
    uint32_t color{};
    uint32_t color_2{};
    int32_t no{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    style = static_cast<int32_t>(c.arg(2));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.unset(o0, 0x50u);
            t1 = o0;
            t2 = 4;
            for (;;)
            {
                {
                    c.putQuad(t1, vf0);
                }
                t1 += 16u;
                if (--t2 == -1) break;
                c.loop();
            }
            o = ((self + static_cast<uint32_t>(c.s32((0x41D640u + i * 16u))) * 16u) + 0x110u);
            {
                if (o0 != o)
                {
                    c.putF(o0, c.f32(o));
                    c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = o0;
            }
            self_2 = (o0 + 0x10u);
            o_2 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x4u))) * 16u) + 0x110u);
            {
                if (self_2 != o_2)
                {
                    c.putF(self_2, c.f32(o_2));
                    c.putF((self_2 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t4 = self_2;
            }
            self_3 = (o0 + 0x20u);
            o_3 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x8u))) * 16u) + 0x110u);
            {
                if (self_3 != o_3)
                {
                    c.putF(self_3, c.f32(o_3));
                    c.putF((self_3 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t5 = self_3;
            }
            self_4 = (o0 + 0x30u);
            o_4 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0xCu))) * 16u) + 0x110u);
            {
                if (self_4 != o_4)
                {
                    c.putF(self_4, c.f32(o_4));
                    c.putF((self_4 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t6 = self_4;
            }
            self_5 = (o0 + 0x40u);
            o_5 = ((self + static_cast<uint32_t>(c.s32((0x41D640u + i * 16u))) * 16u) + 0x110u);
            {
                if (self_5 != o_5)
                {
                    c.putF(self_5, c.f32(o_5));
                    c.putF((self_5 + 0x4u), c.f32((o_5 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_5 + 0x8u)));
                }
                t7 = self_5;
            }
            c.unset(o1, 0x40u);
            t8 = o1;
            t9 = 3;
            for (;;)
            {
                {
                    c.putQuad(t8, vf0);
                }
                t8 += 16u;
                if (--t9 == -1) break;
                c.loop();
            }
            o_6 = ((self + static_cast<uint32_t>(c.s32((0x41D640u + i * 16u))) * 16u) + 0x110u);
            {
                if (o1 != o_6)
                {
                    c.putF(o1, c.f32(o_6));
                    c.putF((o1 + 0x4u), c.f32((o_6 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o_6 + 0x8u)));
                }
                t10 = o1;
            }
            self_6 = (o1 + 0x10u);
            o_7 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0xCu))) * 16u) + 0x110u);
            {
                if (self_6 != o_7)
                {
                    c.putF(self_6, c.f32(o_7));
                    c.putF((self_6 + 0x4u), c.f32((o_7 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_7 + 0x8u)));
                }
                t11 = self_6;
            }
            self_7 = (o1 + 0x20u);
            o_8 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x4u))) * 16u) + 0x110u);
            {
                if (self_7 != o_8)
                {
                    c.putF(self_7, c.f32(o_8));
                    c.putF((self_7 + 0x4u), c.f32((o_8 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o_8 + 0x8u)));
                }
                t12 = self_7;
            }
            self_8 = (o1 + 0x30u);
            o_9 = ((self + static_cast<uint32_t>(c.s32(((0x41D640u + i * 16u) + 0x8u))) * 16u) + 0x110u);
            {
                if (self_8 != o_9)
                {
                    c.putF(self_8, c.f32(o_9));
                    c.putF((self_8 + 0x4u), c.f32((o_9 + 0x4u)));
                    c.putF((self_8 + 0x8u), c.f32((o_9 + 0x8u)));
                }
                t13 = self_8;
            }
            switch (mode)
            {
                case 0:;
                if ((static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB2u))) & 1) != 0)
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80FF0000u), I8(1u)}); // Draw_Line2
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12E204u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                            c.call(0x1334A8u, 0x12E214u, {I(o1), I(1), I(0x20FF0000u)}); // drawFace
                        }
                    }
                }
                else
                {
                    if ((static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB2u))) & 2) != 0)
                    {
                        if (style == 0)
                        {
                            c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                        }
                        else
                        {
                            if (style == 1)
                            {
                                c.call(0x15EF10u, 0x12E510u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                                c.call(0x1334A8u, 0x12E524u, {I(o1), I(1), I(0x20FFFFFFu)}); // drawFace
                            }
                        }
                    }
                    else
                    {
                        if ((static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB2u))) & 4) != 0)
                        {
                            if (style == 0)
                            {
                                c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x8000FFFFu), I8(1u)}); // Draw_Line2
                            }
                            else
                            {
                                if (style == 1)
                                {
                                    c.call(0x15EF10u, 0x12E28Cu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                                    c.call(0x1334A8u, 0x12E524u, {I(o1), I(1), I(0x2000FFFFu)}); // drawFace
                                }
                            }
                        }
                        else
                        {
                            if (style == 0)
                            {
                                c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80808080u), I8(1u)}); // Draw_Line2
                            }
                            else
                            {
                                if (style == 1)
                                {
                                    c.call(0x15EF10u, 0x12E2CCu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                                    c.call(0x1334A8u, 0x12E2E0u, {I(o1), I(1), I(0x80808080u)}); // drawFace
                                }
                            }
                        }
                    }
                }
                break;
                case 1:;
                if (style == 0)
                {
                    switch (static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB0u))))
                    {
                        case 1:;
                        color = 0x8000FFFFu;
                        break;
                        case 2:;
                        color = 0x80FF0000u;
                        break;
                        case 3:;
                        color = 0x80808080u;
                        break;
                        case 4:;
                        color = 0x8000FF00u;
                        break;
                        case 5:;
                        color = 0x80FFFFFFu;
                        break;
                        case 0:;
                        color = 0x800000FFu;
                        break;
                        case 6:;
                        color = 0x800000FFu;
                        break;
                        case 7:;
                        color = 0x800000FFu;
                        break;
                        case 8:;
                        color = 0x800000FFu;
                        break;
                        case 9:;
                        color = 0x800000FFu;
                        break;
                        default:;
                        color = 0x800000FFu;
                        break;
                    }
                    c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(color), I8(1u)}); // Draw_Line2
                }
                else
                {
                    if (style == 1)
                    {
                        switch (static_cast<int32_t>(c.u16(((self + i * 16u) + 0xB0u))))
                        {
                            case 1:;
                            color_2 = 0x2000FFFFu;
                            break;
                            case 2:;
                            color_2 = 0x20FF0000u;
                            break;
                            case 3:;
                            color_2 = 0x20808080u;
                            break;
                            case 4:;
                            color_2 = 0x2000FF00u;
                            break;
                            case 5:;
                            color_2 = 0x20FFFFFFu;
                            break;
                            case 0:;
                            color_2 = 0x200000FFu;
                            break;
                            case 6:;
                            color_2 = 0x200000FFu;
                            break;
                            case 7:;
                            color_2 = 0x200000FFu;
                            break;
                            case 8:;
                            color_2 = 0x200000FFu;
                            break;
                            case 9:;
                            color_2 = 0x200000FFu;
                            break;
                            default:;
                            color_2 = 0x200000FFu;
                            break;
                        }
                        c.call(0x15EF10u, 0x12E3F4u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                        c.call(0x1334A8u, 0x12E404u, {I(o1), I(1), I(color_2)}); // drawFace
                    }
                }
                break;
                case 2:;
                case 3:;
                case 4:;
                case 5:;
                case 6:;
                case 7:;
                case 8:;
                case 9:;
                case 10:;
                case 11:;
                case 12:;
                case 13:;
                case 14:;
                case 15:;
                case 16:;
                case 17:;
                case 18:;
                case 19:;
                case 20:;
                case 21:;
                case 22:;
                case 23:;
                case 24:;
                case 25:;
                case 26:;
                case 27:;
                case 28:;
                case 29:;
                case 30:;
                case 31:;
                no = (sub(mode, 2));
                c.unset(o2, 0x80u);
                c.copy(o2, 0x41D2E0u, 0x80u);
                if ((c.u32(((self + i * 16u) + 0xB4u)) & c.u32((o2 + static_cast<uint32_t>(no) * 4u))) != 0)
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12E510u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                            c.call(0x1334A8u, 0x12E524u, {I(o1), I(1), I(0x20FFFFFFu)}); // drawFace
                        }
                    }
                }
                else
                {
                    if (style == 0)
                    {
                        c.call(0x15EF10u, 0x12E54Cu, {I(o0), I(5u), I(0x800000FFu), I8(1u)}); // Draw_Line2
                    }
                    else
                    {
                        if (style == 1)
                        {
                            c.call(0x15EF10u, 0x12E574u, {I(o0), I(5u), I(0x80FFFFFFu), I8(1u)}); // Draw_Line2
                            c.call(0x1334A8u, 0x12E588u, {I(o1), I(1), I(0x200000FFu)}); // drawFace
                        }
                    }
                }
                break;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cCollisionScroll::cCollisionScroll (cCollisionScroll__ctor)
template <class Env>
bool f12E5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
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
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x198u), 0x41D540u);
    self_2 = (self + 0x30u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x40u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x50u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x90u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0xA0u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0xB0u);
    {
        c.putQuad(self_7, vf0);
    }
    self_8 = (self + 0xC0u);
    {
        c.putQuad(self_8, vf0);
    }
    self_9 = (self + 0xD0u);
    {
        c.putQuad(self_9, vf0);
    }
    self_10 = (self + 0xE0u);
    {
        c.putQuad(self_10, vf0);
    }
    self_11 = (self + 0xF0u);
    {
        c.putQuad(self_11, vf0);
    }
    self_12 = (self + 0x100u);
    {
        c.putQuad(self_12, vf0);
    }
    self_13 = (self + 0x120u);
    {
        c.putQuad(self_13, vf0);
    }
    self_14 = (self + 0x130u);
    {
        c.putQuad(self_14, vf0);
    }
    self_15 = (self + 0x150u);
    {
        c.putQuad(self_15, vf0);
    }
    self_16 = (self + 0x160u);
    {
        c.putQuad(self_16, vf0);
    }
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x18u), 0x0u);
    c.put32((self + 0x1Cu), 0x0u);
    c.put32((self + 0x190u), 0x0u);
    c.put32((self + 0x194u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// cCollisionScroll::~cCollisionScroll (SetField198AndForward_12E640)
template <class Env>
bool f12E640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x198u), 0x41D540u);
    if ((how & 1) != 0)
    {
        c.call(0x30F5A0u, 0x12E664u, {I(self)}); // operator delete
    }
done:
    return c.leave();
}

// cCollisionScroll::setData (func_0012E670)
template <class Env>
bool f12E670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pFile{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32(self) != 0)
    {
        goto done;
    }
    c.call(0x31CCF0u, 0x12E6A4u, {I(c.u32(0x747A4Cu)), I(0x41D418u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pFile = t1;
    if (!(pFile != 0))
    {
        goto done;
    }
    c.call(0x31CCF0u, 0x12E6BCu, {I(pFile), I(0x41D420u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    c.put32(self, t2);
    if (!(c.u32(self) != 0))
    {
        goto done;
    }
    c.put32(c.u32(self), (c.u32(self) + c.u32(c.u32(self))));
    c.put32((c.u32(self) + 0x4u), (c.u32(self) + c.u32((c.u32(self) + 0x4u))));
    c.put32((c.u32(self) + 0x8u), (c.u32(self) + c.u32((c.u32(self) + 0x8u))));
    c.put32((c.u32(self) + 0xCu), (c.u32(self) + c.u32((c.u32(self) + 0xCu))));
    c.put32((c.u32(self) + 0x10u), (c.u32(self) + c.u32((c.u32(self) + 0x10u))));
    c.put32((c.u32(self) + 0x14u), (c.u32(self) + c.u32((c.u32(self) + 0x14u))));
    c.put32((c.u32(self) + 0x18u), (c.u32(self) + c.u32((c.u32(self) + 0x18u))));
    c.put32((c.u32(self) + 0x1Cu), (c.u32(self) + c.u32((c.u32(self) + 0x1Cu))));
    c.put32((self + 0x4u), c.u32(c.u32(self)));
    c.put32((self + 0x8u), c.u32((c.u32(self) + 0x4u)));
    c.put32((self + 0xCu), c.u32((c.u32(self) + 0x8u)));
    c.put32((self + 0x10u), c.u32((c.u32(self) + 0xCu)));
    c.put32((self + 0x14u), c.u32((c.u32(self) + 0x10u)));
    c.put32((self + 0x18u), c.u32((c.u32(self) + 0x14u)));
    c.put32((self + 0x1Cu), c.u32((c.u32(self) + 0x18u)));
    c.put32((self + 0x20u), c.u32((c.u32(self) + 0x1Cu)));
    c.put32((self + 0x60u), static_cast<uint32_t>(c.u16((c.u32(self) + 0x60u))));
    c.put32((self + 0x64u), static_cast<uint32_t>(c.u16((c.u32(self) + 0x62u))));
    c.put32((self + 0x68u), static_cast<uint32_t>(c.u16((c.u32(self) + 0x64u))));
    c.putF((self + 0x50u), c.f32((c.u32(self) + 0x48u)));
    c.putF((self + 0x54u), c.f32((c.u32(self) + 0x4Cu)));
    c.putF((self + 0x58u), c.f32((c.u32(self) + 0x50u)));
    c.putF((self + 0x30u), c.f32((c.u32(self) + 0x30u)));
    c.putF((self + 0x34u), c.f32((c.u32(self) + 0x34u)));
    c.putF((self + 0x38u), c.f32((c.u32(self) + 0x38u)));
    c.putF((self + 0x40u), c.f32((c.u32(self) + 0x3Cu)));
    c.putF((self + 0x44u), c.f32((c.u32(self) + 0x40u)));
    c.putF((self + 0x48u), c.f32((c.u32(self) + 0x44u)));
    c.call(0x12ECF0u, 0x12E7F0u, {I(self)}); // cCollisionScroll::releaseAll
done:
    return c.leave();
}

// cCollisionScroll::clearData (InitZeroAndSetup_12E800)
template <class Env>
bool f12E800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 0x0u);
    c.put32((self + 0x8u), 0x0u);
    c.put32((self + 0xCu), 0x0u);
    c.put32((self + 0x10u), 0x0u);
    c.put32((self + 0x14u), 0x0u);
    c.put32((self + 0x18u), 0x0u);
    c.put32((self + 0x1Cu), 0x0u);
    c.put32((self + 0x20u), 0x0u);
    c.call(0x12ECF0u, 0x12E834u, {I(self)}); // cCollisionScroll::releaseAll
done:
    return c.leave();
}

// cCollisionScroll::move (ListOwner_updateFollowFocus)
template <class Env>
bool f12E840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pPl{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t p_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    p = c.u32((self + 0x190u));
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = c.u32((p + 0x5Cu)); // the table of cCollisionScrollSolid
            c.callAt(c.u32((t1 + 0x1Cu)), 0x12E878u, {I(p + static_cast<uint32_t>(c.s16((t1 + 0x18u))))}); // update__21cCollisionScrollSolid
        }
        p = c.u32(p);
    }
    {
        t2 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((91 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((91 & 31)) & 31u))))) != 0u);
    }
    if (t2 != 0)
    {
        c.call(0x2DB6B0u, 0x12E8A8u, {}); // Getplayer
        t3 = static_cast<uint32_t>(c.v0());
        pPl = t3;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF((o0 + 0xCu), 1.0f);
        }
        c.call(0x138F88u, 0x12E8D4u, {I(0x463050u), I(0x10u)}); // cCamManager::isCk_CamClass
        t4 = static_cast<uint32_t>(c.v0());
        if (t4 != 0)
        {
            if (c.u32(0x5CAFF0u) != 0)
            {
                o = (c.u32(0x5CAFF0u) + 0x200u);
                {
                    if (o0 != o)
                    {
                        c.putF(o0, c.f32(o));
                        c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t5 = o0;
                }
            }
        }
        else
        {
            if (pPl != 0)
            {
                o_2 = c.u32((pPl + 0xF0u));
                {
                    if (o0 != o_2)
                    {
                        c.putF(o0, c.f32(o_2));
                        c.putF((o0 + 0x4u), c.f32((o_2 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o_2 + 0x8u)));
                    }
                    t6 = o0;
                }
            }
        }
        c.call(0x1325A0u, 0x12E940u, {I(self), I(o0)}); // cCollisionScroll::draw
        p_2 = c.u32((self + 0x190u));
        once1 = 0u;
        for (;;)
        {
            if (!(p_2 != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t7 = c.u32((p_2 + 0x5Cu)); // the table of cCollisionScrollSolid
                c.callAt(c.u32((t7 + 0x14u)), 0x12E968u, {I(p_2 + static_cast<uint32_t>(c.s16((t7 + 0x10u)))), I(0), I(0)}); // draw__21cCollisionScrollSolidii
            }
            p_2 = c.u32(p_2);
        }
    }
done:
    return c.leave();
}

// cCollisionScroll::createBoard (func_0012E990)
template <class Env>
bool f12E990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    float width{};
    float height{};
    uint32_t attr{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    width = c.argF(0);
    height = c.argF(1);
    attr = static_cast<uint32_t>(c.arg(5));
    if (pObj != 0)
    {
        if (c.u32((self + 0x190u)) != 0)
        {
            p = c.u32((self + 0x190u));
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32(p) != 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    p = c.u32(p);
                }
            }
            c.call(0x30F550u, 0x12EA20u, {I(256u)}); // operator new
            t1 = static_cast<uint32_t>(c.v0());
            {
                c.call(0x12CF70u, 0x12EA44u, {I(t1), I(pObj), I(mtx), I(ofs), I(rot), I(attr)}, {width, height}); // cCollisionScrollBoard::cCollisionScrollBoard
                t1 = static_cast<uint32_t>(c.v0());
            }
            c.put32(p, t1);
            if (c.u32(p) != 0)
            {
                c.put32((self + 0x194u), c.u32((self + 0x194u)) + 1u);
                result = c.u32(p);
                goto done;
            }
        }
        else
        {
            c.call(0x30F550u, 0x12EA68u, {I(256u)}); // operator new
            t2 = static_cast<uint32_t>(c.v0());
            {
                c.call(0x12CF70u, 0x12EA8Cu, {I(t2), I(pObj), I(mtx), I(ofs), I(rot), I(attr)}, {width, height}); // cCollisionScrollBoard::cCollisionScrollBoard
                t2 = static_cast<uint32_t>(c.v0());
            }
            c.put32((self + 0x190u), t2);
            if (c.u32((self + 0x190u)) != 0)
            {
                c.put32((self + 0x194u), c.u32((self + 0x194u)) + 1u);
                result = c.u32((self + 0x190u));
                goto done;
            }
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionScroll::createBox (func_0012EAD8)
template <class Env>
bool f12EAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    uint32_t mtx{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t attr0{};
    uint32_t attr1{};
    uint32_t attr2{};
    uint32_t attr3{};
    uint32_t attr4{};
    uint32_t attr5{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pObj = static_cast<uint32_t>(c.arg(1));
    mtx = static_cast<uint32_t>(c.arg(2));
    ofs = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    size = static_cast<uint32_t>(c.arg(5));
    attr0 = static_cast<uint32_t>(c.arg(6));
    attr1 = static_cast<uint32_t>(c.arg(7));
    attr2 = c.u32(c.frame.entrySp);
    attr3 = c.u32((c.frame.entrySp + 0x8u));
    attr4 = c.u32((c.frame.entrySp + 0x10u));
    attr5 = c.u32((c.frame.entrySp + 0x18u));
    if (pObj != 0)
    {
        if (c.u32((self + 0x190u)) != 0)
        {
            p = c.u32((self + 0x190u));
            once0 = 0u;
            for (;;)
            {
                if (!(c.u32(p) != 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    p = c.u32(p);
                }
            }
            c.call(0x30F550u, 0x12EB68u, {I(400u)}); // operator new
            t1 = static_cast<uint32_t>(c.v0());
            {
                c.put32(sp, attr2);
                c.put32((sp + 0x8u), attr3);
                c.put32((sp + 0x10u), attr4);
                c.put32((sp + 0x18u), attr5);
                c.call(0x12D970u, 0x12EBA8u, {I(t1), I(pObj), I(mtx), I(ofs), I(rot), I(size), I(attr0), I(attr1)}, {}, 4); // cCollisionScrollBox::cCollisionScrollBox
                t1 = static_cast<uint32_t>(c.v0());
            }
            c.put32(p, t1);
            if (c.u32(p) != 0)
            {
                c.put32((self + 0x194u), c.u32((self + 0x194u)) + 1u);
                result = c.u32(p);
                goto done;
            }
        }
        else
        {
            c.call(0x30F550u, 0x12EBCCu, {I(400u)}); // operator new
            t2 = static_cast<uint32_t>(c.v0());
            {
                c.put32(sp, attr2);
                c.put32((sp + 0x8u), attr3);
                c.put32((sp + 0x10u), attr4);
                c.put32((sp + 0x18u), attr5);
                c.call(0x12D970u, 0x12EC0Cu, {I(t2), I(pObj), I(mtx), I(ofs), I(rot), I(size), I(attr0), I(attr1)}, {}, 4); // cCollisionScrollBox::cCollisionScrollBox
                t2 = static_cast<uint32_t>(c.v0());
            }
            c.put32((self + 0x190u), t2);
            if (c.u32((self + 0x190u)) != 0)
            {
                c.put32((self + 0x194u), c.u32((self + 0x194u)) + 1u);
                result = c.u32((self + 0x190u));
                goto done;
            }
        }
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionScroll::release (func_0012EC58)
template <class Env>
bool f12EC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pBox{};
    uint32_t p{};
    uint32_t pPrev{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pBox = static_cast<uint32_t>(c.arg(1));
    p = c.u32((self + 0x190u));
    pPrev = 0x0u;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(p != 0)) break;
        {
            if (pBox == p)
            {
                break;
            }
            pPrev = p;
            p = c.u32(p);
        }
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (p != 0)
    {
        if (p != c.u32((self + 0x190u)))
        {
            c.put32(pPrev, c.u32(p));
        }
        else
        {
            c.put32((self + 0x190u), c.u32(p));
        }
        t1 = p;
        if (t1 != 0u)
        {
            t2 = c.u32((t1 + 0x5Cu));
            c.callAt(c.u32((t2 + 0xCu)), 0x12ECD4u, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x8u)))), I(3)});
        }
        c.put32((self + 0x194u), c.u32((self + 0x194u)) - 1u);
    }
done:
    return c.leave();
}

// cCollisionScroll::releaseAll (ClearLinkedNodeList_12ECF0)
template <class Env>
bool f12ECF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pNext{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        if (!(c.u32((self + 0x190u)) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            pNext = c.u32(c.u32((self + 0x190u)));
            t1 = c.u32((self + 0x190u));
            if (t1 != 0u)
            {
                t2 = c.u32((t1 + 0x5Cu));
                c.callAt(c.u32((t2 + 0xCu)), 0x12ED34u, {I(t1 + static_cast<uint32_t>(c.s16((t2 + 0x8u)))), I(3)});
            }
            c.put32((self + 0x190u), pNext);
            c.put32((self + 0x194u), c.u32((self + 0x194u)) - 1u);
        }
    }
done:
    return c.leave();
}

// cCollisionScroll::checkLine (func_0012ED60)
template <class Env>
bool f12ED60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t from{};
    uint32_t to{};
    uint32_t pHit{};
    uint32_t pNormal{};
    uint32_t mask{};
    uint32_t noMask{};
    uint32_t ppInfo{};
    uint32_t infoMax{};
    uint32_t pInfoNum{};
    uint32_t ppObj{};
    uint32_t objMax{};
    uint32_t pObjNum{};
    uint8_t isFirst{};
    int32_t result{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t3{};
    uint32_t self_5{};
    uint32_t t4{};
    uint32_t self_6{};
    uint32_t o_3{};
    float length{};
    float t5{};
    float rate{};
    uint32_t self_7{};
    uint32_t t6{};
    uint32_t self_8{};
    uint32_t t7{};
    uint32_t self_9{};
    uint32_t t8{};
    float t9{};
    float x{};
    float y{};
    float z{};
    uint8_t t10{};
    uint32_t x_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t y_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t z_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pCell{};
    uint32_t pList{};
    uint32_t pNo{};
    uint32_t n{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t pNo_2{};
    uint32_t n_2{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t pNo_3{};
    uint32_t n_3{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t self_10{};
    uint32_t o_4{};
    uint32_t t17{};
    uint32_t self_11{};
    float length_2{};
    float t18{};
    float rate_2{};
    uint32_t self_12{};
    uint32_t t19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<uint32_t>(c.arg(1));
    to = static_cast<uint32_t>(c.arg(2));
    pHit = static_cast<uint32_t>(c.arg(3));
    pNormal = static_cast<uint32_t>(c.arg(4));
    mask = static_cast<uint32_t>(c.arg(5));
    noMask = static_cast<uint32_t>(c.arg(6));
    ppInfo = static_cast<uint32_t>(c.arg(7));
    infoMax = c.u32(c.frame.entrySp);
    pInfoNum = c.u32((c.frame.entrySp + 0x8u));
    ppObj = c.u32((c.frame.entrySp + 0x10u));
    objMax = c.u32((c.frame.entrySp + 0x18u));
    pObjNum = c.u32((c.frame.entrySp + 0x20u));
    isFirst = c.u8((c.frame.entrySp + 0x28u));
    if (!(c.u32(self) != 0))
    {
        result = 0;
        goto done;
    }
    self_2 = (self + 0xE0u);
    o = from;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (self + 0xB0u);
    {
        if (self_3 != t1)
        {
            c.putF(self_3, c.f32(t1));
            c.putF((self_3 + 0x4u), c.f32((t1 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((t1 + 0x8u)));
        }
        t2 = self_3;
    }
    self_4 = (self + 0xF0u);
    o_2 = to;
    {
        if (self_4 != o_2)
        {
            c.putF(self_4, c.f32(o_2));
            c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t3 = self_4;
    }
    self_5 = (self + 0xC0u);
    {
        if (self_5 != t3)
        {
            c.putF(self_5, c.f32(t3));
            c.putF((self_5 + 0x4u), c.f32((t3 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((t3 + 0x8u)));
        }
        t4 = self_5;
    }
    c.unset(o0, 0x10u);
    self_6 = (self + 0xC0u);
    o_3 = (self + 0xB0u);
    {
        {
            c.putQuad(o2, vf0);
        }
        vf4 = c.quad(self_6);
        vf5 = c.quad(o_3);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o2, vf4);
        {
            vf4 = c.quad(o2);
            c.putQuad(o1, vf4);
        }
    }
    {
        {
            c.putQuad(o3, vf0);
        }
        c.call(0x101E28u, 0x12EE6Cu, {I(o1)}); // cVec::magnitude
        t5 = c.f0();
        length = t5;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o3, (fmul(c.f32(o1), rate)));
            c.putF((o3 + 0x4u), (fmul(c.f32((o1 + 0x4u)), rate)));
            c.putF((o3 + 0x8u), (fmul(c.f32((o1 + 0x8u)), rate)));
            c.putF((o3 + 0xCu), c.f32((o1 + 0xCu)));
        }
        {
            vf4 = c.quad(o3);
            c.putQuad(o0, vf4);
        }
    }
    self_7 = (self + 0xD0u);
    {
        if (self_7 != o0)
        {
            c.putF(self_7, c.f32(o0));
            c.putF((self_7 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t6 = self_7;
    }
    c.put32((self + 0x174u), mask);
    self_8 = from;
    self_9 = to;
    {
        x = (fsub(c.f32(self_8), c.f32(self_9)));
        y = (fsub(c.f32((self_8 + 0x4u)), c.f32((self_9 + 0x4u))));
        z = (fsub(c.f32((self_8 + 0x8u)), c.f32((self_9 + 0x8u))));
        t9 = (fadd((fadd((fmul(x, x)), (fmul(y, y)))), (fmul(z, z))));
    }
    c.putF((self + 0x184u), t9);
    c.putF((self + 0x188u), c.f32((self + 0x184u)));
    c.put32((self + 0x18Cu), ppInfo);
    c.put32((self + 0x140u), infoMax);
    c.put8((self + 0x181u), isFirst);
    c.put32((self + 0x178u), noMask);
    c.put32((self + 0x17Cu), 0u);
    c.put8((self + 0x180u), 0u);
    c.call(0x12F288u, 0x12EF60u, {I(self), I((self + 0xB0u)), I((self + 0xC0u))}); // cCollisionScroll::setCheckArea
    t10 = static_cast<uint8_t>(c.v0());
    if (!(t10 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x12F4C8u, 0x12EF90u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x6Cu)))), I(static_cast<uint32_t>(c.s32((self + 0x78u)))), I(static_cast<uint32_t>(c.s32((self + 0x70u)))), I(static_cast<uint32_t>(c.s32((self + 0x7Cu)))), I(static_cast<uint32_t>(c.s32((self + 0x74u)))), I(static_cast<uint32_t>(c.s32((self + 0x80u)))), I(c.u32((self + 0x174u)))}); // cCollisionScroll::clearChecked
    c.unset(o4, 0xCu);
    x_2 = static_cast<uint32_t>(c.s32((self + 0x6Cu)));
    once0 = 0u;
    for (;;)
    {
        if (!(x_2 <= static_cast<uint32_t>(c.s32((self + 0x78u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(o4, ((x_2 * c.u32((self + 0x64u))) * c.u32((self + 0x68u))));
            y_2 = static_cast<uint32_t>(c.s32((self + 0x70u)));
            once1 = 0u;
            for (;;)
            {
                if (!(y_2 <= static_cast<uint32_t>(c.s32((self + 0x7Cu))))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32((o4 + 0x4u), (y_2 * c.u32((self + 0x68u))));
                    z_2 = static_cast<uint32_t>(c.s32((self + 0x74u)));
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(z_2 <= static_cast<uint32_t>(c.s32((self + 0x80u))))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            pCell = (c.u32((self + 0x18u)) + ((c.u32(o4) + c.u32((o4 + 0x4u))) + z_2) * 8u);
                            if (c.u32(pCell) == 0xFFFFFFFFu)
                            {
                                goto cont17;
                            }
                            pList = (c.u32((self + 0x1Cu)) + c.u32(pCell) * 2u);
                            if ((c.u32((self + 0x174u)) & 1u) != 0)
                            {
                                pNo = pList;
                                n = static_cast<uint32_t>(c.u8((pCell + 0x4u)));
                                once3 = 0u;
                                for (;;)
                                {
                                    t11 = n;
                                    n = t11 - 1u;
                                    if (!(t11 != 0)) break;
                                    if (once3 != 0u) c.loop();
                                    once3 = 1u;
                                    {
                                        t12 = pNo;
                                        pNo = t12 + 2u;
                                        c.call(0x12F750u, 0x12F068u, {I(self), I(static_cast<int32_t>(c.u16(t12)))}); // cCollisionScroll::checkLineFace
                                    }
                                }
                            }
                            if ((c.u32((self + 0x174u)) & 2u) != 0)
                            {
                                pNo_2 = (pList + static_cast<uint32_t>(static_cast<int32_t>(c.u8((pCell + 0x4u)))) * 2u);
                                n_2 = static_cast<uint32_t>(c.u8((pCell + 0x5u)));
                                once4 = 0u;
                                for (;;)
                                {
                                    t13 = n_2;
                                    n_2 = t13 - 1u;
                                    if (!(t13 != 0)) break;
                                    if (once4 != 0u) c.loop();
                                    once4 = 1u;
                                    {
                                        t14 = pNo_2;
                                        pNo_2 = t14 + 2u;
                                        c.call(0x12F750u, 0x12F0B8u, {I(self), I(static_cast<int32_t>(c.u16(t14)))}); // cCollisionScroll::checkLineFace
                                    }
                                }
                            }
                            if ((c.u32((self + 0x174u)) & 4u) != 0)
                            {
                                pNo_3 = ((pList + static_cast<uint32_t>(static_cast<int32_t>(c.u8((pCell + 0x4u)))) * 2u) + static_cast<uint32_t>(static_cast<int32_t>(c.u8((pCell + 0x5u)))) * 2u);
                                n_3 = static_cast<uint32_t>(c.u8((pCell + 0x6u)));
                                once5 = 0u;
                                for (;;)
                                {
                                    t15 = n_3;
                                    n_3 = t15 - 1u;
                                    if (!(t15 != 0)) break;
                                    if (once5 != 0u) c.loop();
                                    once5 = 1u;
                                    {
                                        t16 = pNo_3;
                                        pNo_3 = t16 + 2u;
                                        c.call(0x12F750u, 0x12F110u, {I(self), I(static_cast<int32_t>(c.u16(t16)))}); // cCollisionScroll::checkLineFace
                                    }
                                }
                            }
                        }
                        cont17:;
                        z_2 = z_2 + 1u;
                    }
                }
                y_2 = y_2 + 1u;
            }
        }
        x_2 = x_2 + 1u;
    }
    c.call(0x130700u, 0x12F168u, {I(self), I(ppObj), I(objMax), I(pObjNum)}); // cCollisionScroll::checkLineSolid
    if (c.u8((self + 0x180u)) != 0)
    {
        if (pHit != 0)
        {
            self_10 = pHit;
            o_4 = (self + 0x120u);
            {
                if (self_10 != o_4)
                {
                    c.putF(self_10, c.f32(o_4));
                    c.putF((self_10 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_10 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t17 = self_10;
            }
        }
        if (pNormal != 0)
        {
            c.unset(o5, 0x10u);
            self_11 = (self + 0x130u);
            {
                {
                    c.putQuad(o6, vf0);
                }
                c.call(0x101E28u, 0x12F1B4u, {I(self_11)}); // cVec::magnitude
                t18 = c.f0();
                length_2 = t18;
                if (flt(0.0f, length_2))
                {
                    rate_2 = (fdiv(1.0f, length_2));
                    c.putF(o6, (fmul(c.f32(self_11), rate_2)));
                    c.putF((o6 + 0x4u), (fmul(c.f32((self_11 + 0x4u)), rate_2)));
                    c.putF((o6 + 0x8u), (fmul(c.f32((self_11 + 0x8u)), rate_2)));
                    c.putF((o6 + 0xCu), c.f32((self_11 + 0xCu)));
                }
                {
                    vf4 = c.quad(o6);
                    c.putQuad(o5, vf4);
                }
            }
            self_12 = pNormal;
            {
                if (self_12 != o5)
                {
                    c.putF(self_12, c.f32(o5));
                    c.putF((self_12 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((self_12 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t19 = self_12;
            }
        }
        if (pInfoNum != 0)
        {
            c.put32(pInfoNum, c.u32((self + 0x17Cu)));
        }
    }
    result = static_cast<int32_t>(c.u8((self + 0x180u)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cCollisionScroll::setCheckArea (func_0012F288)
template <class Env>
bool f12F288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t from{};
    uint32_t to{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t t3{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    from = static_cast<uint32_t>(c.arg(1));
    to = static_cast<uint32_t>(c.arg(2));
    self_2 = (self + 0x90u);
    o = from;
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
    o_2 = to;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    c.call(0x133948u, 0x12F2F0u, {I(self), I((self + 0x90u)), I((self + 0xA0u))}); // cCollisionScroll::sortMinMax
    c.call(0x133408u, 0x12F308u, {I(self), I((self + 0x30u)), I((self + 0x40u)), I((self + 0x90u)), I((self + 0xA0u))}); // cCollisionScroll::isOverlap
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0u;
        goto done;
    }
    c.put32((self + 0x6Cu), toInt((fdiv((fsub(c.f32((self + 0x90u)), c.f32((self + 0x30u)))), c.f32((self + 0x50u))))));
    c.put32((self + 0x70u), toInt((fdiv((fsub(c.f32((self + 0x94u)), c.f32((self + 0x34u)))), c.f32((self + 0x54u))))));
    c.put32((self + 0x74u), toInt((fdiv((fsub(c.f32((self + 0x98u)), c.f32((self + 0x38u)))), c.f32((self + 0x58u))))));
    if (c.s32((self + 0x6Cu)) < 0)
    {
        c.put32((self + 0x6Cu), 0);
    }
    if (c.s32((self + 0x70u)) < 0)
    {
        c.put32((self + 0x70u), 0);
    }
    if (c.s32((self + 0x74u)) < 0)
    {
        c.put32((self + 0x74u), 0);
    }
    if ((((static_cast<uint32_t>(c.s32((self + 0x6Cu))) >= c.u32((self + 0x60u))) || (static_cast<uint32_t>(c.s32((self + 0x70u))) >= c.u32((self + 0x64u)))) || (static_cast<uint32_t>(c.s32((self + 0x74u))) >= c.u32((self + 0x68u)))))
    {
        result = 0u;
        goto done;
    }
    c.put32((self + 0x78u), toInt((fdiv((fsub(c.f32((self + 0xA0u)), c.f32((self + 0x30u)))), c.f32((self + 0x50u))))));
    c.put32((self + 0x7Cu), toInt((fdiv((fsub(c.f32((self + 0xA4u)), c.f32((self + 0x34u)))), c.f32((self + 0x54u))))));
    c.put32((self + 0x80u), toInt((fdiv((fsub(c.f32((self + 0xA8u)), c.f32((self + 0x38u)))), c.f32((self + 0x58u))))));
    if (static_cast<uint32_t>(c.s32((self + 0x78u))) > (c.u32((self + 0x60u)) - 1u))
    {
        c.put32((self + 0x78u), static_cast<int32_t>((c.u32((self + 0x60u)) - 1u)));
    }
    if (static_cast<uint32_t>(c.s32((self + 0x7Cu))) > (c.u32((self + 0x64u)) - 1u))
    {
        c.put32((self + 0x7Cu), static_cast<int32_t>((c.u32((self + 0x64u)) - 1u)));
    }
    if (static_cast<uint32_t>(c.s32((self + 0x80u))) > (c.u32((self + 0x68u)) - 1u))
    {
        c.put32((self + 0x80u), static_cast<int32_t>((c.u32((self + 0x68u)) - 1u)));
    }
    if ((((c.s32((self + 0x78u)) < 0) || (c.s32((self + 0x7Cu)) < 0)) || (c.s32((self + 0x80u)) < 0)))
    {
        result = 0u;
        goto done;
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// cCollisionScroll::clearChecked (func_0012F4C8)
template <class Env>
bool f12F4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    uint32_t self{};
    uint32_t startX{};
    uint32_t endX{};
    uint32_t startY{};
    uint32_t endY{};
    uint32_t startZ{};
    uint32_t endZ{};
    uint32_t mask{};
    uint32_t x{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t y{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t z{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t pCell{};
    self = static_cast<uint32_t>(c.arg(0));
    startX = static_cast<uint32_t>(c.arg(1));
    endX = static_cast<uint32_t>(c.arg(2));
    startY = static_cast<uint32_t>(c.arg(3));
    endY = static_cast<uint32_t>(c.arg(4));
    startZ = static_cast<uint32_t>(c.arg(5));
    endZ = static_cast<uint32_t>(c.arg(6));
    mask = static_cast<uint32_t>(c.arg(7));
    c.unset(o0, 0xCu);
    x = startX;
    once0 = 0u;
    for (;;)
    {
        if (!(x <= endX)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(o0, ((x * c.u32((self + 0x64u))) * c.u32((self + 0x68u))));
            y = startY;
            once1 = 0u;
            for (;;)
            {
                if (!(y <= endY)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32((o0 + 0x4u), ((y * c.u32((self + 0x68u))) + c.u32(o0)));
                    z = startZ;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(z <= endZ)) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            pCell = (c.u32((self + 0x18u)) + (c.u32((o0 + 0x4u)) + z) * 8u);
                            if (c.u32(pCell) != 0xFFFFFFFFu)
                            {
                                c.call(0x12F600u, 0x12F59Cu, {I(self), I(pCell), I(mask)}); // cCollisionScroll::clearCheckedCell
                            }
                        }
                        z = z + 1u;
                    }
                }
                y = y + 1u;
            }
        }
        x = x + 1u;
    }
done:
    return c.leave();
}

// cCollisionScroll::clearCheckedCell (func_0012F600)
template <class Env>
bool f12F600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pCell{};
    uint32_t mask{};
    uint32_t pList{};
    uint32_t pNo{};
    uint32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t pNo_2{};
    uint32_t n_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t pNo_3{};
    uint32_t n_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    pCell = static_cast<uint32_t>(c.arg(1));
    mask = static_cast<uint32_t>(c.arg(2));
    pList = (c.u32((self + 0x1Cu)) + c.u32(pCell) * 2u);
    if ((mask & 1u) != 0)
    {
        pNo = pList;
        n = static_cast<uint32_t>(c.u8((pCell + 0x4u)));
        once0 = 0u;
        for (;;)
        {
            t1 = n;
            n = t1 - 1u;
            if (!(t1 != 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t2 = pNo;
                pNo = t2 + 2u;
                t3 = (c.u32((self + 0x14u)) + c.u16(t2) * 20u);
                c.put32((t3 + 0x10u), c.u32((t3 + 0x10u)) & 0xFFFFFFFBu);
            }
        }
    }
    if ((mask & 2u) != 0)
    {
        pNo_2 = (pList + static_cast<uint32_t>(static_cast<int32_t>(c.u8((pCell + 0x4u)))) * 2u);
        n_2 = static_cast<uint32_t>(c.u8((pCell + 0x5u)));
        once1 = 0u;
        for (;;)
        {
            t4 = n_2;
            n_2 = t4 - 1u;
            if (!(t4 != 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                t5 = pNo_2;
                pNo_2 = t5 + 2u;
                t6 = (c.u32((self + 0x14u)) + c.u16(t5) * 20u);
                c.put32((t6 + 0x10u), c.u32((t6 + 0x10u)) & 0xFFFFFFFBu);
            }
        }
    }
    if ((mask & 4u) != 0)
    {
        pNo_3 = ((pList + static_cast<uint32_t>(static_cast<int32_t>(c.u8((pCell + 0x4u)))) * 2u) + static_cast<uint32_t>(static_cast<int32_t>(c.u8((pCell + 0x5u)))) * 2u);
        n_3 = static_cast<uint32_t>(c.u8((pCell + 0x6u)));
        once2 = 0u;
        for (;;)
        {
            t7 = n_3;
            n_3 = t7 - 1u;
            if (!(t7 != 0)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t8 = pNo_3;
                pNo_3 = t8 + 2u;
                t9 = (c.u32((self + 0x14u)) + c.u16(t8) * 20u);
                c.put32((t9 + 0x10u), c.u32((t9 + 0x10u)) & 0xFFFFFFFBu);
            }
        }
    }
done:
    return c.leave();
}
}

extern const Function kCode12[100] = {
    {"StepPlayerMode2ByPhase_122C48", 0x122C48u, &callEntry<&f122C48<kamite::native::RealEnv>>},
    {"func_00123160", 0x123160u, &callEntry<&f123160<kamite::native::RealEnv>>},
    {"func_001236E8", 0x1236E8u, &callEntry<&f1236E8<kamite::native::RealEnv>>},
    {"func_00123908", 0x123908u, &callEntry<&f123908<kamite::native::RealEnv>>},
    {"func_00123938", 0x123938u, &callEntry<&f123938<kamite::native::RealEnv>>},
    {"pl00_catchTarget", 0x124540u, &callEntry<&f124540<kamite::native::RealEnv>>},
    {"func_00124C30", 0x124C30u, &callEntry<&f124C30<kamite::native::RealEnv>>},
    {"Obj0000_Clear_Fields_640_648_124E58", 0x124E58u, &leafEntry<&f124E58<kamite::native::RealEnv>>},
    {"InvokeVirtualAtField214AndForward_124E68", 0x124E68u, &callEntry<&f124E68<kamite::native::RealEnv>>},
    {"func_00124EC0", 0x124EC0u, &callEntry<&f124EC0<kamite::native::RealEnv>>},
    {"pl00_clearMotionCam", 0x124F60u, &callEntry<&f124F60<kamite::native::RealEnv>>},
    {"pl00_ckMotionCam", 0x124FC8u, &leafEntry<&f124FC8<kamite::native::RealEnv>>},
    {"cGameObj_isDownedEnemy", 0x124FD8u, &callEntry<&f124FD8<kamite::native::RealEnv>>},
    {"func_00125048", 0x125048u, &callEntry<&f125048<kamite::native::RealEnv>>},
    {"func_00125F38", 0x125F38u, &callEntry<&f125F38<kamite::native::RealEnv>>},
    {"func_00126770", 0x126770u, &callEntry<&f126770<kamite::native::RealEnv>>},
    {"FreeFieldObject_1267F8", 0x1267F8u, &callEntry<&f1267F8<kamite::native::RealEnv>>},
    {"SetFirstFreeSlot_Field_1644_1268B0", 0x1268B0u, &loopEntry<&f1268B0<kamite::native::RealEnv>>},
    {"func_001268F0", 0x1268F0u, &loopEntry<&f1268F0<kamite::native::RealEnv>>},
    {"ComboObj_startNext", 0x126918u, &callEntry<&f126918<kamite::native::RealEnv>>},
    {"func_001269E0", 0x1269E0u, &callEntry<&f1269E0<kamite::native::RealEnv>>},
    {"pl00_addComboHit", 0x129430u, &callEntry<&f129430<kamite::native::RealEnv>>},
    {"func_00129578", 0x129578u, &callEntry<&f129578<kamite::native::RealEnv>>},
    {"func_00129630", 0x129630u, &callEntry<&f129630<kamite::native::RealEnv>>},
    {"func_00129718", 0x129718u, &callEntry<&f129718<kamite::native::RealEnv>>},
    {"func_001299F0", 0x1299F0u, &callEntry<&f1299F0<kamite::native::RealEnv>>},
    {"Owner_spawnEffect", 0x129BA0u, &callEntry<&f129BA0<kamite::native::RealEnv>>},
    {"func_00129CC8", 0x129CC8u, &callEntry<&f129CC8<kamite::native::RealEnv>>},
    {"func_00129EB0", 0x129EB0u, &callEntry<&f129EB0<kamite::native::RealEnv>>},
    {"func_0012A108", 0x12A108u, &callEntry<&f12A108<kamite::native::RealEnv>>},
    {"cGameObj_findBurningPos", 0x12A2E0u, &callEntry<&f12A2E0<kamite::native::RealEnv>>},
    {"func_0012A3C0", 0x12A3C0u, &callEntry<&f12A3C0<kamite::native::RealEnv>>},
    {"func_0012A578", 0x12A578u, &leafEntry<&f12A578<kamite::native::RealEnv>>},
    {"func_0012A610", 0x12A610u, &callEntry<&f12A610<kamite::native::RealEnv>>},
    {"func_0012A8D8", 0x12A8D8u, &callEntry<&f12A8D8<kamite::native::RealEnv>>},
    {"CallWithAndClearField698_12AC28", 0x12AC28u, &callEntry<&f12AC28<kamite::native::RealEnv>>},
    {"pl00_DiscardWeapon", 0x12AC60u, &callEntry<&f12AC60<kamite::native::RealEnv>>},
    {"pl00_throwHeldWeapon", 0x12AC98u, &callEntry<&f12AC98<kamite::native::RealEnv>>},
    {"pl00_throwWeapon", 0x12AFE8u, &callEntry<&f12AFE8<kamite::native::RealEnv>>},
    {"WeaponCarrier_damageHeldWeapon", 0x12B2E0u, &callEntry<&f12B2E0<kamite::native::RealEnv>>},
    {"func_0012B328", 0x12B328u, &callEntry<&f12B328<kamite::native::RealEnv>>},
    {"cOm_attachThrown", 0x12B5C0u, &callEntry<&f12B5C0<kamite::native::RealEnv>>},
    {"func_0012B618", 0x12B618u, &callEntry<&f12B618<kamite::native::RealEnv>>},
    {"func_0012B928", 0x12B928u, &callEntry<&f12B928<kamite::native::RealEnv>>},
    {"pl00_DiscardThrowObj", 0x12B9F0u, &callEntry<&f12B9F0<kamite::native::RealEnv>>},
    {"pl00_CkSubScreen", 0x12BAB8u, &loopEntry<&f12BAB8<kamite::native::RealEnv>>},
    {"pl00_CkSubScreenOrForced", 0x12BAF0u, &loopEntry<&f12BAF0<kamite::native::RealEnv>>},
    {"FxObj_updateStateEffect", 0x12BB38u, &callEntry<&f12BB38<kamite::native::RealEnv>>},
    {"Tramp_func_0014EFA8_0012BBE0", 0x12BBE0u, &callEntry<&f12BBE0<kamite::native::RealEnv>>},
    {"func_0012BC00", 0x12BC00u, &callEntry<&f12BC00<kamite::native::RealEnv>>},
    {"pl00_ckAtkActBtnEnable", 0x12BF50u, &callEntry<&f12BF50<kamite::native::RealEnv>>},
    {"cEm00_startJumpSetup", 0x12BFB8u, &callEntry<&f12BFB8<kamite::native::RealEnv>>},
    {"func_0012C000", 0x12C000u, &callEntry<&f12C000<kamite::native::RealEnv>>},
    {"pl00_setEventWait", 0x12C0D8u, &leafEntry<&f12C0D8<kamite::native::RealEnv>>},
    {"func_0012C0F8", 0x12C0F8u, &callEntry<&f12C0F8<kamite::native::RealEnv>>},
    {"func_0012C348", 0x12C348u, &callEntry<&f12C348<kamite::native::RealEnv>>},
    {"pl00_reset", 0x12C418u, &callEntry<&f12C418<kamite::native::RealEnv>>},
    {"func_0012C4F0", 0x12C4F0u, &leafEntry<&f12C4F0<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_1000_12C530", 0x12C530u, &leafEntry<&f12C530<kamite::native::RealEnv>>},
    {"func_0012C540", 0x12C540u, &callEntry<&f12C540<kamite::native::RealEnv>>},
    {"func_0012C708", 0x12C708u, &callEntry<&f12C708<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_5FC_NE_Zero_12C748", 0x12C748u, &leafEntry<&f12C748<kamite::native::RealEnv>>},
    {"IsSpecialConditionMet_12C758", 0x12C758u, &callEntry<&f12C758<kamite::native::RealEnv>>},
    {"pl00_setSuspend", 0x12C7D0u, &callEntry<&f12C7D0<kamite::native::RealEnv>>},
    {"pl00_setPaper", 0x12C8D8u, &callEntry<&f12C8D8<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_100000_12CA48", 0x12CA48u, &leafEntry<&f12CA48<kamite::native::RealEnv>>},
    {"func_0012CA60", 0x12CA60u, &leafEntry<&f12CA60<kamite::native::RealEnv>>},
    {"cEm00_areaHitCheck", 0x12CAE0u, &callEntry<&f12CAE0<kamite::native::RealEnv>>},
    {"ClearLinkedTarget_12CC00", 0x12CC00u, &callEntry<&f12CC00<kamite::native::RealEnv>>},
    {"func_0012CC70", 0x12CC70u, &callEntry<&f12CC70<kamite::native::RealEnv>>},
    {"pl00_setJump", 0x12CD70u, &leafEntry<&f12CD70<kamite::native::RealEnv>>},
    {"pl00_setIgnition", 0x12CD90u, &leafEntry<&f12CD90<kamite::native::RealEnv>>},
    {"pl00_setPyramidIn", 0x12CDD0u, &leafEntry<&f12CDD0<kamite::native::RealEnv>>},
    {"StoreVec3Field_12CDF0", 0x12CDF0u, &leafEntry<&f12CDF0<kamite::native::RealEnv>>},
    {"pl00_lookCliff", 0x12CE20u, &leafEntry<&f12CE20<kamite::native::RealEnv>>},
    {"SetPositionMulti_12CE60", 0x12CE60u, &leafEntry<&f12CE60<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_15F4_Bit_1000000_12CED8", 0x12CED8u, &leafEntry<&f12CED8<kamite::native::RealEnv>>},
    {"Obj0000_Get_Byte_15F4_Bit7_12CEF0", 0x12CEF0u, &leafEntry<&f12CEF0<kamite::native::RealEnv>>},
    {"GetOrInit_785518_12CF08", 0x12CF08u, &callEntry<&f12CF08<kamite::native::RealEnv>>},
    {"func_0012CF70", 0x12CF70u, &callEntry<&f12CF70<kamite::native::RealEnv>>},
    {"SetField5CAndForward_12D178", 0x12D178u, &callEntry<&f12D178<kamite::native::RealEnv>>},
    {"func_0012D1A8", 0x12D1A8u, &callEntry<&f12D1A8<kamite::native::RealEnv>>},
    {"func_0012D3C8", 0x12D3C8u, &callEntry<&f12D3C8<kamite::native::RealEnv>>},
    {"cHitRec_constructSixBlob", 0x12D970u, &callEntry<&f12D970<kamite::native::RealEnv>>},
    {"SetField5CAndForwardAlt_12DC88", 0x12DC88u, &callEntry<&f12DC88<kamite::native::RealEnv>>},
    {"func_0012DCB8", 0x12DCB8u, &callEntry<&f12DCB8<kamite::native::RealEnv>>},
    {"func_0012DEF0", 0x12DEF0u, &callEntry<&f12DEF0<kamite::native::RealEnv>>},
    {"cCollisionScroll__ctor", 0x12E5C8u, &leafEntry<&f12E5C8<kamite::native::RealEnv>>},
    {"SetField198AndForward_12E640", 0x12E640u, &callEntry<&f12E640<kamite::native::RealEnv>>},
    {"func_0012E670", 0x12E670u, &callEntry<&f12E670<kamite::native::RealEnv>>},
    {"InitZeroAndSetup_12E800", 0x12E800u, &callEntry<&f12E800<kamite::native::RealEnv>>},
    {"ListOwner_updateFollowFocus", 0x12E840u, &callEntry<&f12E840<kamite::native::RealEnv>>},
    {"func_0012E990", 0x12E990u, &callEntry<&f12E990<kamite::native::RealEnv>>},
    {"func_0012EAD8", 0x12EAD8u, &callEntry<&f12EAD8<kamite::native::RealEnv>>},
    {"func_0012EC58", 0x12EC58u, &callEntry<&f12EC58<kamite::native::RealEnv>>},
    {"ClearLinkedNodeList_12ECF0", 0x12ECF0u, &callEntry<&f12ECF0<kamite::native::RealEnv>>},
    {"func_0012ED60", 0x12ED60u, &callEntry<&f12ED60<kamite::native::RealEnv>>},
    {"func_0012F288", 0x12F288u, &callEntry<&f12F288<kamite::native::RealEnv>>},
    {"func_0012F4C8", 0x12F4C8u, &callEntry<&f12F4C8<kamite::native::RealEnv>>},
    {"func_0012F600", 0x12F600u, &loopEntry<&f12F600<kamite::native::RealEnv>>},
};
}
