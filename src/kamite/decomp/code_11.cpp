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

// ---- ntb/edits/114608/pl00.cpp

// pl00::R1_godReel (func_00114608)
template <class Env>
bool f114608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t motion{};
    uint32_t seq{};
    uint8_t isFar{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    float t6{};
    int32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    int32_t t10{};
    float t11{};
    float t12{};
    uint8_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    int32_t t17{};
    int32_t t18{};
    int32_t t19{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2F6u))))
    {
        case 0:;
        c.put16((self + 0x5E0u), 0u);
        c.put16((self + 0x5E2u), 0u);
        c.call(0x124E58u, 0x114670u, {I(self)}); // pl00::clearTarget
        c.call(0x124540u, 0x11467Cu, {I(self), I(3)}); // pl00::searchTarget
        if (c.u32((self + 0x640u)) != 0)
        {
            c.call(0x124EC0u, 0x114690u, {I(self)}); // pl00::setPartsCam
        }
        isFar = 0u;
        t7 = c.u32((self + 0x640u)) != 0;
        if (t7 != 0)
        {
            self_2 = c.u32((self + 0xF0u));
            t2 = c.u32((self + 0x640u));
            t3 = c.u32((t2 + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t3 + 0x6Cu)), 0x1146B4u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x68u))))}); // getLockOnPos__8cGameObj
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x1F7EB0u, 0x1146C0u, {I(self_2), I(t4)}); // capVu0MagnitudeSqXZ
            t6 = c.f0();
            t7 = flt(64.0f, t6);
        }
        if ((t7 != 0))
        {
            isFar = 1u;
        }
        if (isFar != 0)
        {
            motion = (c.u32((c.u32((self + 0x304u)) + 0x228u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x22Cu)) + c.u32((self + 0x304u)));
        }
        else
        {
            motion = (c.u32((c.u32((self + 0x304u)) + 0x220u)) + c.u32((self + 0x304u)));
            seq = (c.u32((c.u32((self + 0x304u)) + 0x224u)) + c.u32((self + 0x304u)));
        }
        c.call(0x2A8578u, 0x114718u, {I(self), I(motion), I(seq), I(3u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        c.put32((self + 0x15B0u), 102);
        c.put32((self + 0x15B4u), 1);
        c.put32((self + 0x15B8u), 0);
        c.put32((self + 0x15BCu), 1);
        c.put16((self + 0x568u), 5);
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        c.put32((self + 0x165Cu), 0x0u);
        c.put32((self + 0x161Cu), 0u);
        case 1:;
        c.call(0x124E68u, 0x114760u, {I(self)}, {0.19634955f}); // pl00::turnTarget
        if (c.u32((self + 0x640u)) != 0)
        {
            c.put8((self + 0x648u), 20);
            c.call(0x12CC70u, 0x114778u, {I(self)}); // pl00::setGodReelEffect
            c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 0x800000);
        }
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)
        {
            if (c.s32((self + 0x15B4u)) != 0)
            {
                if (c.u32((self + 0x165Cu)) == 0x0u)
                {
                    c.call(0x125048u, 0x1147B8u, {I(self)}); // pl00::moveGodReel
                    t8 = static_cast<uint32_t>(c.v0());
                    c.put32((self + 0x165Cu), t8);
                }
                if (c.s32((self + 0x15B0u)) != 0)
                {
                    t9 = km_roulette_tick(c, c.s32(0x7476B0u));
                    c.put32((self + 0x15B0u), sub(c.s32((self + 0x15B0u)), t9));
                    if (static_cast<int32_t>(c.u32((self + 0x161Cu))) == 0)
                    {
                        c.call(0x2CBA48u, 0x1147FCu, {I(0x5FEE00u), I(0u), I16(4), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                        t10 = static_cast<int32_t>(c.v0());
                        c.put32((self + 0x161Cu), static_cast<uint32_t>(t10));
                    }
                    c.call(0x292F38u, 0x11481Cu, {I(0x5864F0u)}, {0.03f}); // cEmManage::SetSpeedRate
                    t11 = km_roulette_cast(c, 0.03f);
                    c.putF((self + 0x5A8u), t11);
                    t12 = km_roulette_cast(c, 0.03f);
                    c.call(0x158288u, 0x11482Cu, {I(self)}, {t12}); // SetMotionStep
                    c.put32(0x5FEEB0u, c.u32(0x5FEEB0u) | 0x400000u);
                    c.put32(0x5FEEACu, c.u32(0x5FEEACu) | 0x400000u);
                    if (c.s32((self + 0x15BCu)) != 0)
                    {
                        c.put32((self + 0x15BCu), 0);
                        if ((c.s32((self + 0x15F4u)) & 32) != 0)
                        {
                            c.call(0x1FC0A8u, 0x114874u, {I(0x569B70u)}); // cCoreSave::getCostumeNo
                            t13 = static_cast<uint8_t>(c.v0());
                            switch (static_cast<int32_t>(t13))
                            {
                                default:;
                                case 0:;
                                case 2:;
                                case 4:;
                                case 6:;
                                c.call(0x306528u, 0x1148BCu, {I(0u), I(0xEu), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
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
            if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)
            {
                t14 = km_countdown_test(c, static_cast<int32_t>(c.s16((self + 0x568u))), 1, (self + 0x568u), c.s32(0x7476B0u));
                if (t14 != 0)
                {
                    t15 = km_tick(c, c.s32(0x7476B0u));
                    c.put16((self + 0x568u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x568u))), t15)));
                }
                else
                {
                    if (((c.s8((self + 0x626u)) != 0) && (c.s32((self + 0x15B8u)) == 0)))
                    {
                        c.put8((self + 0x626u), 0);
                        t16 = km_roulette_cancelled(c, 1569);
                        c.put8((self + static_cast<uint32_t>(t16)), 0u);
                        c.put8((self + 0x621u), 0);
                        c.put8((self + 0x622u), 0);
                        c.put8((self + 0x623u), 0);
                        c.put32((self + 0x15B8u), 1);
                        c.call(0x126770u, 0x11491Cu, {I(self)}); // pl00::clearActionButton
                        c.call(0x124F60u, 0x11492Cu, {I(self), I(1u), I(0u)}); // pl00::clearMotionCam
                        c.put8((self + 0x2F6u), 2u);
                    }
                }
            }
        }
        if (((c.s32((self + 0x15B0u)) == 0) && (c.s32((self + 0x15B8u)) == 0)))
        {
            c.call(0x1267F8u, 0x114954u, {I(self)}); // pl00::okActionButton
        }
        c.call(0x157C18u, 0x11495Cu, {I(self)}); // moveMotion
        t17 = static_cast<int32_t>(c.v0());
        if (t17 != 0)
        {
            c.call(0x124F60u, 0x114970u, {I(self), I(1u), I(0u)}); // pl00::clearMotionCam
            c.call(0x126770u, 0x114978u, {I(self)}); // pl00::clearActionButton
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        c.call(0x14F9F0u, 0x11499Cu, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
        c.call(0x14F928u, 0x1149A8u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 256) != 0)
        {
            c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | 2048));
            c.putF((self + 0x674u), 0.05f);
        }
        break;
        case 2:;
        c.put16((self + 0x5E0u), 0u);
        c.put16((self + 0x5E2u), 0u);
        c.call(0x2A8578u, 0x114A08u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x220u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x224u)) + c.u32((self + 0x304u)))), I(0xAu), I16(0u), I16(0u)}, {21.0f}); // SetMotion
        km_step_into(c, self, (add(static_cast<int32_t>(c.u8((self + 0x2F6u))), 1)));
        c.put8((self + 0x2F6u), static_cast<uint8_t>(c.u8((self + 0x2F6u)) + 1));
        case 3:;
        c.call(0x157C18u, 0x114A1Cu, {I(self)}); // moveMotion
        t18 = static_cast<int32_t>(c.v0());
        if (t18 != 0)
        {
            c.call(0x126770u, 0x114A2Cu, {I(self)}); // pl00::clearActionButton
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
        }
        c.call(0x14F9F0u, 0x114A50u, {I(self)}, {1.0f}); // cObjBase::addNullSpeed_Rotation
        c.call(0x14F928u, 0x114A5Cu, {I(self)}, {1.0f}); // cObjBase::addNullSpeed
        break;
    }
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 16) != 0)
    {
        c.put32((self + 0x15F4u), c.s32((self + 0x15F4u)) | 0x400000);
    }
    c.call(0x123938u, 0x114A84u, {I(self), I(1)}); // pl00::checkCommand
    t19 = static_cast<int32_t>(c.v0());
    if (t19 != 0)
    {
        c.call(0x126770u, 0x114A94u, {I(self)}); // pl00::clearActionButton
        c.call(0x124F60u, 0x114AA4u, {I(self), I(1u), I(0u)}); // pl00::clearMotionCam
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
